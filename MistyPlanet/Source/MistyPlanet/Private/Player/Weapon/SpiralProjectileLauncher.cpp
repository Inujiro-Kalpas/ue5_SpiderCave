// Fill out your copyright notice in the Description page of Project Settings.


#include "Player/Weapon/SpiralProjectileLauncher.h"
#include "Player/Weapon/SpiralProjectile.h"
#include "Player/Weapon/SpiralProjectileNew.h"
#include "GameFramework/Actor.h"
#include "Struct/ProJectileParams.h"
#include "GameFramework/ProjectileMovementComponent.h"

ASpiralProjectileLauncher::ASpiralProjectileLauncher()
{
    PrimaryActorTick.bCanEverTick = true;
}

void ASpiralProjectileLauncher::BeginPlay()
{
    Super::BeginPlay();

    DataTable = Cast<UDataTable>(StaticLoadObject(UDataTable::StaticClass(),nullptr, 
        TEXT("/Script/Engine.DataTable'/Game/MistyPlanet/Data/Launcher/DT_Launcher.DT_Launcher'")));
}

void ASpiralProjectileLauncher::ReadAllDataTableRows(int32 MyItemID)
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
        if (MyItemID == Row->ItemNumber)
        {
            //读表
			ItemNumber = Row->ItemNumber;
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
            MissileSpeed = Row->InitialSpeed;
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

void ASpiralProjectileLauncher::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}

void ASpiralProjectileLauncher::FireMissile(FVector Location, FRotator Rotation, AActor* LauncherCharacter)
{
    if (MissileClass)
    {
        FActorSpawnParameters SpawnParams;
        SpawnParams.Owner = LauncherCharacter;
        SpawnParams.Instigator = LauncherCharacter->GetInstigator();

        // 生成导弹
        ASpiralProjectileNew* Missile = GetWorld()->SpawnActor<ASpiralProjectileNew>(MissileClass, Location, Rotation, SpawnParams);
        if (Missile)
        {
            // 初始化导弹的运动参数
            Missile->MyCombat = MyCombat;
            Missile->ReadAllDataTableRows(ItemNumber);
            Missile->InitializeMissile(Location, MissileSpeed, RangeSize, SpiralFrequency);
        }
    }
}


