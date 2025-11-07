// Fill out your copyright notice in the Description page of Project Settings.


#include "Player/Weapon/LightningGeneratorProjectile.h"
#include "Components/SphereComponent.h"
#include "Particles/ParticleSystemComponent.h"
#include "Kismet/GameplayStatics.h"
#include "GameFramework/Character.h"
#include "TimerManager.h"
#include "Struct/ProJectileParams.h"
#include "Characters/C_Character.h"
#include "Characters/C_CharacterBase.h"
#include "Characters/C_EnemyBase.h"

ALightningGeneratorProjectile::ALightningGeneratorProjectile()
{
	PrimaryActorTick.bCanEverTick = true;

	// 初始化技能视觉效果
    AuraEffect = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("AuraEffect"));
    RootComponent = AuraEffect;

    // 默认值
    DamageAmount = 10.0f;
    DamageInterval = 1.0f;  // 每秒造成一次伤害
    AuraRadius = 300.0f;

    // 设置 AuraEffect 大小
    AuraEffect->SetRelativeScale3D(FVector(AuraRadius / 100.0f));

}

void ALightningGeneratorProjectile::BeginPlay()
{
	Super::BeginPlay();

    DataTable = Cast<UDataTable>(StaticLoadObject(UDataTable::StaticClass(),nullptr, 
        TEXT("/Script/Engine.DataTable'/Game/MistyPlanet/Data/Launcher/DT_Launcher.DT_Launcher'")));

	
}

void ALightningGeneratorProjectile::ReadAllDataTableRows(int32 MyItemID)
{
    if (!DataTable)
    {
        return;
    }

    TArray<FProJectileParams*> AllRows;
    DataTable->GetAllRows<FProJectileParams>(TEXT("Context"), AllRows);

    for (const FProJectileParams* Row : AllRows)
    {
        if (MyItemID == Row->ItemNumber)
        {
            //UE_LOG(LogTemp, Log, TEXT("Name: %s, ID: %d, ItemNumber: %d"), *Row->GearName, Row->ID, Row->ItemNumber);
            //读表
            isConsume = Row->isConsume;
            SourceType = Row->SourceType;
            CostValue = Row->CostValue;
            isRange = Row->isRange;
            RangeType = Row->RangeType;
            RangeSize = Row->RangeSize;
            DecreaseDegree = Row->DecreaseDegree;
            HunterAttribute = Row->HunterAttribute;
            AtkPercentage = Row->AtkPercentage;
            EnemyAttribute = Row->EnemyAttribute;
            isAddBuff = Row->isAddBuff;
            BuffType = Row->BuffType;
            isBuffToSelf = Row->isBuffToSelf;
            isTrack = Row->isTrack;
            isTrackImmediate = Row->isTrackImmediate;
            isFollow = Row->isFollow;
            BallisticType = Row->BallisticType;
            InitialSpeed = Row->InitialSpeed;
            FallDegree = Row->FallDegree;
            isAutoDestroy = Row->isAutoDestroy;
            DestroySec = Row->DestroySec;
            isGenerate = Row->isGenerate;
            GenTime = Row->GenTime;
            GenID = Row->GenID;

            break;
        }
    }

    //判断是否自动销毁
    if(isAutoDestroy)
    {
        UWorld *World = GetWorld();
	    FTimerHandle TimerHandle;
	    if (World)
	    {
		    World->GetTimerManager().SetTimer(
			    TimerHandle,
			    this,
			    &AActor::K2_DestroyActor,
			    DestroySec);
	    }
    }
    else
    {
        
    }
}

void ALightningGeneratorProjectile::ApplyDamageToPlayers()
{
	// 获取世界中所有角色
    TArray<AActor*> OverlappingPlayers;
    UGameplayStatics::GetAllActorsOfClass(GetWorld(), ACharacter::StaticClass(), OverlappingPlayers);

    for (AActor* Actor : OverlappingPlayers)
    {
        if (Actor && Actor != PlayerCharacter)  // 排除中心玩家自己
        {
            float DistanceToPlayer = FVector::Dist(Actor->GetActorLocation(), GetActorLocation());
            if (DistanceToPlayer <= RangeSize)
            {
                // 对范围内的玩家造成伤害
                //UGameplayStatics::ApplyDamage(Actor, DamageAmount, PlayerCharacter->GetInstigatorController(), this, nullptr);
				//UE_LOG(LogTemp, Display, TEXT("ApplyDamage"));
                
                AC_Character* MyPlayer = Cast<AC_Character>(PlayerCharacter);

                if (HunterAttribute != nullptr && Actor->IsA(AC_EnemyBase::StaticClass()))
                {
                    //ACharacter* Player = UGameplayStatics::GetPlayerCharacter(this, 0);
                    //AC_Character* MyPlayer = Cast<AC_Character>(Player);
                    float Mag = MyPlayer->GetAttribute(HunterAttribute);
                    // 可能会对敌人造成伤害
                    AC_EnemyBase* Enemy = Cast<AC_EnemyBase>(Actor);
                    if (Enemy)
                    {
                        Enemy->SetAttribute(EnemyAttribute, AtkPercentage * Mag);
                    }
                }
                if(isAddBuff)
                {
                    if(isBuffToSelf)
                    {
                        MyPlayer->SetGPTagCount(BuffType, 1.f);
                        if(Actor->IsA(AC_CharacterBase::StaticClass()))
                        {
                            AC_Character* Player = Cast<AC_Character>(Actor);
                            Player->SetGPTagCount(BuffType, 1.f);
                        }        
                    }
                    else if(Actor->IsA(AC_EnemyBase::StaticClass()))
                    {
                        AC_EnemyBase* Enemy = Cast<AC_EnemyBase>(Actor);
                        if (Enemy)
                        {
                            Enemy->SetGPTagCount(BuffType, 1.f);
                        }
                    }
                }
            }
        }
    }
}

void ALightningGeneratorProjectile::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	// 如果玩家存在，使技能效果跟随玩家
    if (PlayerCharacter)
    {
        SetActorLocation(PlayerCharacter->GetActorLocation());
    }

}

void ALightningGeneratorProjectile::ActivateSkill(AActor *InPlayerCharacter)
{
	PlayerCharacter = InPlayerCharacter;

    // 开始定时对区域内玩家造成伤害
    GetWorld()->GetTimerManager().SetTimer(DamageTimerHandle, this, &ALightningGeneratorProjectile::ApplyDamageToPlayers, DamageInterval, true);
}

