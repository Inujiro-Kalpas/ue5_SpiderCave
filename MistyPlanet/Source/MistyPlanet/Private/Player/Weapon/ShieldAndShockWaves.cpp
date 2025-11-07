// Fill out your copyright notice in the Description page of Project Settings.


#include "Player/Weapon/ShieldAndShockWaves.h"
#include "Engine/World.h"
#include "TimerManager.h"
#include "Kismet/GameplayStatics.h"
#include "GameFramework/Character.h"
#include "GameFramework/PlayerController.h"
#include "Components/SphereComponent.h"
#include "Particles/ParticleSystemComponent.h"
#include "Struct/ProJectileParams.h"

AShieldAndShockWaves::AShieldAndShockWaves()
{
	PrimaryActorTick.bCanEverTick = true;

	// 初始化变量
    bHasShield = false;
    bWaveOnCooldown = false;
    WaveCooldownTime = 5.0f;  // 假设冲击波冷却时间为5秒

	// 初始化技能视觉效果
    ShieldEffect = CreateDefaultSubobject<UParticleSystemComponent>(TEXT("ShieldEffect"));
    RootComponent = ShieldEffect;

}

void AShieldAndShockWaves::BeginPlay()
{
	Super::BeginPlay();

    DataTable = Cast<UDataTable>(StaticLoadObject(UDataTable::StaticClass(),nullptr, 
        TEXT("/Script/Engine.DataTable'/Game/MistyPlanet/Data/Launcher/DT_LauncherParams.DT_LauncherParams'")));
    if (DataTable)
    {
        UE_LOG(LogTemp, Display, TEXT("DataTableObj"));
        //DataTable = DataTableObj.Object;
        //ReadAllDataTableRows();
    }
	
}

void AShieldAndShockWaves::ReadAllDataTableRows(int32 MyItemID)
{
    if (!DataTable)
    {
        UE_LOG(LogTemp, Warning, TEXT("DataTable is not loaded!"));
        return;
    }

    TArray<FProJectileParams*> AllRows;
    DataTable->GetAllRows<FProJectileParams>(TEXT("Context"), AllRows);

    for (const FProJectileParams* Row : AllRows)
    {
        if (MyItemID == Row->ID)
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

        }
    }
}

void AShieldAndShockWaves::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	// 如果玩家存在，使技能效果跟随玩家
    if (PlayerCharacter)
    {
        SetActorLocation(PlayerCharacter->GetActorLocation());
    }

}

void AShieldAndShockWaves::ActivateShield(AActor *InPlayerCharacter)
{
	PlayerCharacter = InPlayerCharacter;

    if (!bHasShield)
    {
        bHasShield = true;
        UE_LOG(LogTemp, Log, TEXT("Shield activated!"));
        // 可以在这里添加护盾视觉效果
    }
}

void AShieldAndShockWaves::OnTakeDamage()
{
    if (bHasShield)
    {
        // 如果有护盾，触发冲击波并进入冷却
        if (!bWaveOnCooldown)
        {
            TriggerShockwave();

            // 开始冲击波冷却
            bWaveOnCooldown = true;
            GetWorld()->GetTimerManager().SetTimer(WaveCooldownTimerHandle, this, &AShieldAndShockWaves::ResetShockwaveCooldown, WaveCooldownTime, false);
        }

        // 护盾破裂，移除护盾
        bHasShield = false;
        UE_LOG(LogTemp, Log, TEXT("Shield broken!"));
    }
}

void AShieldAndShockWaves::TriggerShockwave()
{
    UE_LOG(LogTemp, Log, TEXT("Shockwave triggered!"));

    // 定义冲击波范围和击退力
    float ShockwaveRadius = 500.0f;
    float KnockbackForce = 1000.0f;

    // 获取玩家位置
    FVector PlayerLocation = GetActorLocation();

    // 创建一个球形区域，查找附近的敌人
    TArray<FHitResult> OverlapResults;
    FCollisionShape ShockwaveSphere = FCollisionShape::MakeSphere(ShockwaveRadius);
    bool bHasOverlapped = GetWorld()->SweepMultiByChannel(
        OverlapResults,
        PlayerLocation,
        PlayerLocation,
        FQuat::Identity,
        ECC_Pawn,
        ShockwaveSphere
    );

    // 对重叠的敌人应用击退效果
    if (bHasOverlapped)
    {
        for (auto& Result : OverlapResults)
        {
            ACharacter* HitCharacter = Cast<ACharacter>(Result.GetActor());
            if (HitCharacter && HitCharacter != PlayerCharacter) // 确保不会影响自己
            {
                FVector KnockbackDirection = HitCharacter->GetActorLocation() - PlayerLocation;
                KnockbackDirection.Z = 0.0f; // 保持水平击退
                KnockbackDirection.Normalize();

                // 应用击退力
                HitCharacter->LaunchCharacter(KnockbackDirection * KnockbackForce, true, true);
                UE_LOG(LogTemp, Log, TEXT("Knockback applied to %s"), *HitCharacter->GetName());
            }
        }
    }
}

void AShieldAndShockWaves::ResetShockwaveCooldown()
{
    bWaveOnCooldown = false;
    UE_LOG(LogTemp, Log, TEXT("Shockwave cooldown reset. Ready to trigger again."));
}

