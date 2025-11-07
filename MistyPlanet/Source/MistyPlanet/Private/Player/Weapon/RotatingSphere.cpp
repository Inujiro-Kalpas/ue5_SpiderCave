// Fill out your copyright notice in the Description page of Project Settings.


#include "Player/Weapon/RotatingSphere.h"
#include "Components/StaticMeshComponent.h"
#include "Struct/ProJectileParams.h"

ARotatingSphere::ARotatingSphere()
{
	PrimaryActorTick.bCanEverTick = true;

	// 初始化球体网格
    SphereMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("SphereMesh"));
    RootComponent = SphereMesh;

    // 设置默认参数
    RotationSpeed = 90.0f;  // 每秒90度旋转
    OrbitDistance = 200.0f; // 距离角色200单位
    CurrentAngle = 0.0f;

}

void ARotatingSphere::BeginPlay()
{
	Super::BeginPlay();

    DataTable = Cast<UDataTable>(StaticLoadObject(UDataTable::StaticClass(),nullptr, 
        TEXT("/Script/Engine.DataTable'/Game/MistyPlanet/Data/Launcher/DT_LauncherParams.DT_LauncherParams'")));

	
}

void ARotatingSphere::ReadAllDataTableRows(int32 MyItemID)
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

void ARotatingSphere::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	// 如果有目标角色，更新球体的位置
    if (TargetActor)
    {
		//UE_LOG(LogTemp, Display, TEXT("HasTargetActor2"));
        CurrentAngle += RotationSpeed * DeltaTime;
        float Radians = FMath::DegreesToRadians(CurrentAngle);

        FVector NewLocation = TargetActor->GetActorLocation();
        NewLocation.X += FMath::Cos(Radians) * OrbitDistance;
        NewLocation.Y += FMath::Sin(Radians) * OrbitDistance;

        SetActorLocation(NewLocation);
    }

}

void ARotatingSphere::ActivateSkill(AActor* InTargetActor)
{
	TargetActor = InTargetActor;

    // 将球体位置设置为初始位置
    if (TargetActor)
    {
		//UE_LOG(LogTemp, Display, TEXT("HasTargetActor1"));
        FVector InitialLocation = TargetActor->GetActorLocation() + FVector(OrbitDistance, 0, 0);
        SetActorLocation(InitialLocation);
    }
}
