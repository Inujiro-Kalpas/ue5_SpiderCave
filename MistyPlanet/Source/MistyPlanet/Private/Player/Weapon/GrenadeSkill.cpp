// Fill out your copyright notice in the Description page of Project Settings.


#include "Player/Weapon/GrenadeSkill.h"
#include "GameFramework/Actor.h"
#include "Kismet/GameplayStatics.h"
#include "Engine/World.h"
#include "Struct/ProJectileParams.h"

AGrenadeSkill::AGrenadeSkill()
{
	PrimaryActorTick.bCanEverTick = true;

}

void AGrenadeSkill::BeginPlay()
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

void AGrenadeSkill::ReadAllDataTableRows(int32 MyItemID)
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

void AGrenadeSkill::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void AGrenadeSkill::UseSkill(int32 MyItemID, FVector SkillLocation, FRotator SkillRotation)
{
    ThrowGrenade(MyItemID, SkillLocation, SkillRotation);
}

void AGrenadeSkill::ThrowGrenade(int32 MyItemID, FVector ThrowLocation, FRotator ThrowRotation)
{
    if (GrenadeClass)
    {
        FVector SpawnLocation = GetActorLocation() + FVector(0, 0, 100); // 手雷生成位置
        FRotator SpawnRotation = GetActorRotation();

        // 生成手雷
        AGrenade* Grenade = GetWorld()->SpawnActor<AGrenade>(GrenadeClass, ThrowLocation, ThrowRotation);
        Grenade->ReadAllDataTableRows(MyItemID);
        if (Grenade)
        {
            // 模拟投掷逻辑
            UPrimitiveComponent* GrenadeComponent = Cast<UPrimitiveComponent>(Grenade->GetRootComponent());
            if (GrenadeComponent)
            {
                FVector ThrowDirection = GetActorForwardVector() * 1000.0f + FVector(0, 0, 300.0f); // 水平投掷并稍微向上
                GrenadeComponent->AddImpulse(ThrowDirection, NAME_None, true);
            }
        }
    }
}

