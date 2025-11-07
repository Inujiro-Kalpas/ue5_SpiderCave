// Fill out your copyright notice in the Description page of Project Settings.


#include "Player/Weapon/TeleporterProjectile.h"
#include "Engine/World.h"
#include "TimerManager.h"
#include "GameFramework/PlayerController.h"
#include "Kismet/GameplayStatics.h"
#include "Player/Weapon/TeleportPoint.h"
#include "Struct/ProJectileParams.h"

ATeleporterProjectile::ATeleporterProjectile()
{
	PrimaryActorTick.bCanEverTick = true;


    // 创建球体网格
    OrbMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("OrbMesh"));
    RootComponent = OrbMesh;

	// 初始化变量
    PlacedItem = nullptr;
    CooldownTime = 5.0f;  // 假设冷却时间为5秒
    bIsOnCooldown = false;

}

void ATeleporterProjectile::BeginPlay()
{
	Super::BeginPlay();

    DataTable = Cast<UDataTable>(StaticLoadObject(UDataTable::StaticClass(),nullptr, 
        TEXT("/Script/Engine.DataTable'/Game/MistyPlanet/Data/Launcher/DT_Launcher.DT_Launcher'")));
	
}

void ATeleporterProjectile::ReadAllDataTableRows(int32 MyItemID)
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

        }
    }
}

void ATeleporterProjectile::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

//void ATeleporterProjectile::UseSkill(FVector const& UseSkillLocation, FRotator const& UseSkillRotation, const FActorSpawnParameters& UseSkillSpawnParameters)
void ATeleporterProjectile::UseSkill(const FVector &MyTargetLocation)
{
    if (bIsOnCooldown)
    {
        UE_LOG(LogTemp, Warning, TEXT("Skill is on cooldown!"));
        return;
    }

    // 判断是否已有放置的物品
    if (PlacedItem == nullptr)
    {
        // 第一次使用技能：放置物品
        //PlaceItem(UseSkillLocation, UseSkillRotation, UseSkillSpawnParameters);
        PlaceItem(MyTargetLocation);
    }
    else
    {
        // 第二次使用技能：传送并销毁物品，开始冷却
        TeleportAndDestroyItem();
        
        // 开始冷却
        bIsOnCooldown = true;
        GetWorld()->GetTimerManager().SetTimer(CooldownTimerHandle, this, &ATeleporterProjectile::ResetCooldown, CooldownTime, false);
    }
}

//void ATeleporterProjectile::PlaceItem(FVector const& PlaceLocation, FRotator const& PlaceRotation, const FActorSpawnParameters& PlaceSpawnParameters)
void ATeleporterProjectile::PlaceItem(const FVector &InTargetLocation)
{
    // 获取玩家位置和朝向，用于放置物品
    APlayerController* PlayerController = UGameplayStatics::GetPlayerController(this, 0);
    if (PlayerController)
    {
        FVector Location;
        FRotator Rotation;
        PlayerController->GetPlayerViewPoint(Location, Rotation);

        // 调整放置位置到玩家前方，例如向前100单位
        Location += Rotation.Vector() * 100.0f;

        // 生成物品的逻辑，假设我们要生成一个自定义类 `ATeleportPoint`
        FActorSpawnParameters SpawnParams;
        //PlacedItem = GetWorld()->SpawnActor<AActor>(TeleportPointClass, PlaceLocation, PlaceRotation, PlaceSpawnParameters);
        PlacedItem = GetWorld()->SpawnActor<AActor>(TeleportPointClass, Location, Rotation, SpawnParams);
        PlacedItem->SetActorLocation(InTargetLocation);

        UE_LOG(LogTemp, Log, TEXT("Placed item at location: %s"), *Location.ToString());
    }
}

void ATeleporterProjectile::TeleportAndDestroyItem()
{
    if (PlacedItem)
    {
        // 获取放置物品的位置
        FVector TeleportLocation = PlacedItem->GetActorLocation();

        // 将玩家传送到物品位置
        APlayerController* PlayerController = UGameplayStatics::GetPlayerController(this, 0);
        if (PlayerController && PlayerController->GetPawn())
        {
            PlayerController->GetPawn()->SetActorLocation(TeleportLocation);
            UE_LOG(LogTemp, Log, TEXT("Teleported to location: %s"), *TeleportLocation.ToString());
        }

        // 销毁放置的物品
        PlacedItem->Destroy();
        PlacedItem = nullptr;
    }
}

void ATeleporterProjectile::ResetCooldown()
{
    bIsOnCooldown = false;
    UE_LOG(LogTemp, Log, TEXT("Skill cooldown reset. Skill is ready to use again."));
}

