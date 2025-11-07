// Fill out your copyright notice in the Description page of Project Settings.


#include "Player/Weapon/ShieldToOther.h"
#include "Characters/C_Character.h"
#include "Player/Weapon/ShieldProjectileToOther.h"
#include "Kismet/GameplayStatics.h"
#include "Struct/ProJectileParams.h"

AShieldToOther::AShieldToOther()
{
	ShieldProjectileMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ShieldProjectile Mesh"));
	ShieldProjectileMesh->SetupAttachment(RootComponent);
	ShieldProjectileMesh->SetCollisionEnabled(ECollisionEnabled::NoCollision);
}

void AShieldToOther::BeginPlay()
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

void AShieldToOther::OnHit(UPrimitiveComponent *HitComp, AActor *OtherActor, UPrimitiveComponent *OtherComp, FVector NormalImpulse, const FHitResult &Hit)
{
    //AC_Character* HitCharacter = Cast<AC_Character>(OtherActor);
    AActor* HitCharacter = Cast<AActor>(OtherActor);
    // 如果命中玩家，为该玩家生成护盾
    if (HitCharacter)
    {
        if (!ShieldProjectileToOther)
        {
            ShieldProjectileToOther = GetWorld()->SpawnActor<AShieldProjectileToOther>(
                ShieldProjectileToOtherClass, 
                GetActorLocation(), 
                FRotator::ZeroRotator);
        }
    
        if (ShieldProjectileToOther)
        {
            ShieldProjectileToOther->ActivateSkill(HitCharacter);
        }
    }

    Destroy(); // 子弹销毁
}

void AShieldToOther::ReadAllDataTableRows(int32 MyItemID)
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