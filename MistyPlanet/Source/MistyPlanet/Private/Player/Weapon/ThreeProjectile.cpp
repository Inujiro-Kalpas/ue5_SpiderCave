// Fill out your copyright notice in the Description page of Project Settings.


#include "Player/Weapon/ThreeProjectile.h"
#include "GameFramework/ProjectileMovementComponent.h"
#include "Kismet/GameplayStatics.h"
#include "Struct/ProJectileParams.h"

AThreeProjectile::AThreeProjectile()
{
	PrimaryActorTick.bCanEverTick = false;

}

void AThreeProjectile::BeginPlay()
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

void AThreeProjectile::ReadAllDataTableRows(int32 MyItemID)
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

void AThreeProjectile::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void AThreeProjectile::ActivateSkill(FVector Location, FRotator Rotation, AActor* TargetActor)
{
    //FireStraightProjectile(Location, Rotation);
    //FireParabolicProjectile(Location, Rotation);
    FireHomingProjectile(Location, Rotation, TargetActor);
}

//直线
void AThreeProjectile::FireStraightProjectile(FVector Location, FRotator Rotation)
{
    if (StraightProjectileClass)
    {
        AActor* StraightProjectile = GetWorld()->SpawnActor<AActor>(StraightProjectileClass, Location + FVector(0, 0, 50), Rotation);
        if (StraightProjectile)
        {
            UProjectileMovementComponent* ProjectileMovement = StraightProjectile->FindComponentByClass<UProjectileMovementComponent>();
            if (ProjectileMovement)
            {
                ProjectileMovement->ProjectileGravityScale = 0.0f; // 无重力影响
                //ProjectileMovement->Velocity = Direction * ProjectileMovement->InitialSpeed;
            }
        }
    }
}

//抛物线
void AThreeProjectile::FireParabolicProjectile(FVector Location, FRotator Rotation)
{
    if (ParabolicProjectileClass)
    {
        AActor* ParabolicProjectile = GetWorld()->SpawnActor<AActor>(ParabolicProjectileClass, Location + FVector(0, 0, 100), Rotation);
        if (ParabolicProjectile)
        {
            UProjectileMovementComponent* ProjectileMovement = ParabolicProjectile->FindComponentByClass<UProjectileMovementComponent>();
            if (ProjectileMovement)
            {
                ProjectileMovement->ProjectileGravityScale = 0.5f; // 受重力影响
                //ProjectileMovement->Velocity = Direction * ProjectileMovement->InitialSpeed;
            }
        }
    }
}

//跟踪
void AThreeProjectile::FireHomingProjectile(FVector Location, FRotator Rotation, AActor* TargetActor)
{
    if (HomingProjectileClass && TargetActor)
    {
        AActor* HomingProjectile = GetWorld()->SpawnActor<AActor>(HomingProjectileClass, Location + FVector(0, 0, 150), Rotation);
        if (HomingProjectile)
        {
            UProjectileMovementComponent* ProjectileMovement = HomingProjectile->FindComponentByClass<UProjectileMovementComponent>();
            if (ProjectileMovement)
            {
                // 初始随机速度和方向
                //FVector RandomDirection = FMath::VRand();
                //ProjectileMovement->Velocity = FVector(FMath::FRand(), FMath::FRand(), FMath::FRand()) * ProjectileMovement->InitialSpeed;

                // 一秒后开始跟踪目标
                FTimerHandle TimerHandle;
                FTimerDelegate TimerDelegate;
                TimerDelegate.BindLambda([ProjectileMovement, TargetActor]() {
                    if (ProjectileMovement && TargetActor)
                    {
                        ProjectileMovement->bIsHomingProjectile = true;
                        ProjectileMovement->HomingTargetComponent = TargetActor->GetRootComponent();
                        ProjectileMovement->HomingAccelerationMagnitude = 2000.0f;
                    }
                });
                GetWorld()->GetTimerManager().SetTimer(TimerHandle, TimerDelegate, 0.2f, false);
            }
        }
    }
}
