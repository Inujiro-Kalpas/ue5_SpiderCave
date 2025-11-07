// Fill out your copyright notice in the Description page of Project Settings.


#include "Player/Weapon/FloatingOrb.h"
#include "GameFramework/ProjectileMovementComponent.h"
#include "Kismet/GameplayStatics.h"
#include "GameFramework/Character.h"
#include "TimerManager.h"
#include "Struct/ProJectileParams.h"
#include "Characters/C_Character.h"
#include "Characters/C_CharacterBase.h"
#include "Characters/C_EnemyBase.h"

AFloatingOrb::AFloatingOrb()
{
	PrimaryActorTick.bCanEverTick = true;

    // 创建球体网格
    OrbMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("OrbMesh"));
    RootComponent = OrbMesh;

    // 创建并设置运动组件
    ProjectileMovement = CreateDefaultSubobject<UProjectileMovementComponent>(TEXT("ProjectileMovement"));
    ProjectileMovement->bAutoActivate = false;  // 默认不启用，只有在攻击时才激活

    InitialOffset = FVector(100.0f, 100.0f, 100.0f);  // 球体在玩家右上方的偏移
    Damage = 20.0f;
    bIsAttacking = false;

    // 绑定碰撞事件
    OrbMesh->OnComponentHit.AddDynamic(this, &AFloatingOrb::OnOrbHit);

}

void AFloatingOrb::InitializeOrb(AActor* InPlayer, float InDamage)
{
    PlayerCharacter = InPlayer;
    Damage = InDamage;

    // 将球体放置在玩家的右上方
    if (PlayerCharacter)
    {
        SetActorLocation(PlayerCharacter->GetActorLocation() + InitialOffset);
    }
}

void AFloatingOrb::BeginPlay()
{
	Super::BeginPlay();
    DataTable = Cast<UDataTable>(StaticLoadObject(UDataTable::StaticClass(),nullptr, 
        TEXT("/Script/Engine.DataTable'/Game/MistyPlanet/Data/Launcher/DT_LauncherParams.DT_LauncherParams'")));
	
}

void AFloatingOrb::ReadAllDataTableRows(int32 MyItemID)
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
}

void AFloatingOrb::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	// 跟随玩家移动，保持在玩家的右上方
    if (PlayerCharacter && !bIsAttacking)
    {
        SetActorLocation(PlayerCharacter->GetActorLocation() + InitialOffset);
    }

	TryAttackNearestEnemy();

}

void AFloatingOrb::TryAttackNearestEnemy()
{
    if (bIsAttacking || GetWorld()->GetTimerManager().IsTimerActive(AttackCooldownTimerHandle))
    {
        return;  // 正在攻击或在冷却中
    }

    // 查找最近的敌人
    TArray<AActor*> EnemyActors;
    UGameplayStatics::GetAllActorsOfClass(GetWorld(), ACharacter::StaticClass(), EnemyActors);
    float MinDistance = FLT_MAX;
    AActor* NearestEnemy = nullptr;

    for (AActor* Enemy : EnemyActors)
    {
        if (Enemy && Enemy != PlayerCharacter)
        {
            float Distance = FVector::Dist(Enemy->GetActorLocation(), GetActorLocation());
            if (Distance < MinDistance && Distance < 500.0f) // 限制范围，例如500单位
            {
                MinDistance = Distance;
                NearestEnemy = Enemy;
            }
        }
    }

    if (NearestEnemy)
    {
        AttackEnemy(NearestEnemy);
    }
}

void AFloatingOrb::AttackEnemy(AActor* Enemy)
{
    bIsAttacking = true;
    CurrentTarget = Enemy;

    // 激活运动组件，使球体朝向目标移动
    ProjectileMovement->SetUpdatedComponent(OrbMesh);
    ProjectileMovement->Velocity = (Enemy->GetActorLocation() - GetActorLocation()).GetSafeNormal() * ProjectileMovement->InitialSpeed;
    ProjectileMovement->Activate();
	ProjectileMovement->bIsHomingProjectile = true;
    ProjectileMovement->HomingTargetComponent = Enemy->GetRootComponent();
    ProjectileMovement->HomingAccelerationMagnitude = 2000.0f;

    AC_Character* MyPlayer = Cast<AC_Character>(PlayerCharacter);
    //攻击属性
    if (HunterAttribute != nullptr)
    {
        float Mag = MyPlayer->GetAttribute(HunterAttribute);
        // 可能会对敌人造成伤害
        AC_EnemyBase* AttackEnemy = Cast<AC_EnemyBase>(Enemy);
        if (AttackEnemy)
        {
            AttackEnemy->SetAttribute(EnemyAttribute, AtkPercentage * Mag);
        }
    }
    //加buff
    if(isAddBuff)
    {
        if(isBuffToSelf)
        {

            MyPlayer->SetGPTagCount(BuffType, 1.f);    
        }
        else
        {
            AC_EnemyBase* AttackEnemy = Cast<AC_EnemyBase>(Enemy);
            if (AttackEnemy)
            {
                AttackEnemy->SetGPTagCount(BuffType, 1.f);
            }
        }
    }
}

void AFloatingOrb::ReturnToPlayer()
{
    bIsAttacking = false;
    CurrentTarget = nullptr;

    // 停止运动组件并重置位置
    ProjectileMovement->Deactivate();
    SetActorLocation(PlayerCharacter->GetActorLocation() + InitialOffset);

    // 开启冷却计时器
    GetWorld()->GetTimerManager().SetTimer(AttackCooldownTimerHandle, this, &AFloatingOrb::ResetAttackCooldown, 2.0f, false);
}

void AFloatingOrb::ResetAttackCooldown()
{
    // 允许再次攻击
    bIsAttacking = false;
}

void AFloatingOrb::OnOrbHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit)
{
    if (bIsAttacking && OtherActor == CurrentTarget)
    {
        // 造成伤害
        UGameplayStatics::ApplyDamage(CurrentTarget, Damage, PlayerCharacter->GetInstigatorController(), this, nullptr);

        // 攻击结束后返回玩家身边
        ReturnToPlayer();
    }
	else
	{
		ProjectileMovement->Deactivate();
    	SetActorLocation(PlayerCharacter->GetActorLocation() + InitialOffset);
		ResetAttackCooldown();
	}
}

/*
void AFloatingOrb::SetParams(int32 MyItemID)
{
    
}
*/
