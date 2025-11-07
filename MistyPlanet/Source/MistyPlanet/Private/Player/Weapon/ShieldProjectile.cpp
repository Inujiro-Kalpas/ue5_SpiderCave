// Fill out your copyright notice in the Description page of Project Settings.


#include "Player/Weapon/ShieldProjectile.h"
#include "Components/StaticMeshComponent.h"
#include "Components/SphereComponent.h"
#include "Kismet/GameplayStatics.h"
#include "Struct/ProJectileParams.h"


AShieldProjectile::AShieldProjectile()
{
	PrimaryActorTick.bCanEverTick = true;

	// 创建护盾网格
    ShieldMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("ShieldMesh"));
	ShieldMesh->SetCollisionResponseToChannel(ECollisionChannel::ECC_Camera, ECollisionResponse::ECR_Ignore);
    ShieldMesh->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
    ShieldMesh->SetCollisionResponseToAllChannels(ECR_Block);

    ShieldMesh->OnComponentHit.AddDynamic(this, &AShieldProjectile::OnProjectileHit);
	
    RootComponent = ShieldMesh;

	AreaSphere = CreateDefaultSubobject<USphereComponent>(TEXT("AreaSphere"));
	AreaSphere->SetupAttachment(RootComponent);
	AreaSphere->SetCollisionResponseToAllChannels(ECollisionResponse::ECR_Ignore);
	AreaSphere->SetCollisionEnabled(ECollisionEnabled::NoCollision);
    

    MaxShieldValue = 100.0f;
    ShieldValue = MaxShieldValue;
    ShieldRadius = 150.0f;

    bHasShield = false;

}

void AShieldProjectile::BeginPlay()
{
	Super::BeginPlay();

    DataTable = Cast<UDataTable>(StaticLoadObject(UDataTable::StaticClass(),nullptr, 
        TEXT("/Script/Engine.DataTable'/Game/MistyPlanet/Data/Launcher/DT_Launcher.DT_Launcher'")));
    if (DataTable)
    {
        UE_LOG(LogTemp, Display, TEXT("DataTableObj"));
        //DataTable = DataTableObj.Object;
        //ReadAllDataTableRows();
    }

}

void AShieldProjectile::ReadAllDataTableRows(int32 MyItemID)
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

void AShieldProjectile::FireBullet(FVector Location, FRotator Rotation)
{
	if (BulletClass)
    {
		FVector SpawnLocation = GetActorLocation();
        FRotator SpawnRotation = Rotation;

        GetWorld()->SpawnActor<AShieldToOther>(BulletClass, SpawnLocation, SpawnRotation);
    }
}

void AShieldProjectile::OnProjectileHit(UPrimitiveComponent *HitComponent, AActor *OtherActor, UPrimitiveComponent *OtherComp, FVector NormalImpulse, const FHitResult &Hit)
{
	if (ShieldValue > 0)
    {
        UE_LOG(LogTemp, Display, TEXT("OnProjectileHit"));
        ShieldValue -= 20; // 扣除一定护盾值
        if (ShieldValue <= 0)
        {
            bHasShield = false;
            Destroy();
        }
    }
}

void AShieldProjectile::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	// 如果有目标角色，更新球体的位置
    if (TargetActor)
    {
        FVector NewLocation = TargetActor->GetActorLocation();
        SetActorLocation(NewLocation);
    }

}

void AShieldProjectile::ActivateSkill(FVector Location, FRotator Rotation, AActor* InTargetActor)
{
	TargetActor = InTargetActor;

	if (!bHasShield)
    {
		if (TargetActor)
    	{
			ShieldMesh->SetWorldScale3D(FVector(ShieldRadius / 50.0f)); // 设置护盾大小
        	FVector InitialLocation = TargetActor->GetActorLocation();
        	SetActorLocation(InitialLocation);
    	}
        // 如果没有护盾，则生成护盾
        ShieldValue = MaxShieldValue;
        bHasShield = true;
    }
    else
    {
        // 如果已有护盾，发射子弹
        FireBullet(Location, Rotation);
    }
}
