// Fill out your copyright notice in the Description page of Project Settings.


#include "Player/Weapon/SpiralProjectile.h"
#include "GameFramework/Actor.h"
#include "Kismet/GameplayStatics.h"
#include "Components/StaticMeshComponent.h"
#include "GameFramework/ProjectileMovementComponent.h"
#include "Characters/C_EnemyBase.h"
#include "Characters/C_CharacterBase.h"
#include "Struct/ProJectileParams.h"
#include "TimerManager.h"
#include "Components/BoxComponent.h"
#include "Engine/SkeletalMeshSocket.h"
#include "Components/SphereComponent.h"

ASpiralProjectile::ASpiralProjectile()
{
	PrimaryActorTick.bCanEverTick = true;
    bReplicates = true;

    SpiralMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Spiral Mesh"));
	SpiralMesh->SetupAttachment(RootComponent);

	SpiralMesh->SetCollisionResponseToChannel(ECollisionChannel::ECC_Camera, ECollisionResponse::ECR_Ignore);
    SpiralMesh->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
    SpiralMesh->SetCollisionResponseToAllChannels(ECR_Block);

    SpiralMesh->OnComponentHit.AddDynamic(this, &ASpiralProjectile::OnHit);

    AreaSphere = CreateDefaultSubobject<USphereComponent>(TEXT("AreaSphere"));
	AreaSphere->SetupAttachment(RootComponent);
	AreaSphere->SetCollisionResponseToAllChannels(ECollisionResponse::ECR_Ignore);
	AreaSphere->SetCollisionEnabled(ECollisionEnabled::NoCollision);

    ProjectileMovementComponent = CreateDefaultSubobject<UProjectileMovementComponent>(TEXT("ProjectileMovementComponent"));
	ProjectileMovementComponent->bRotationFollowsVelocity = true;

    isSpiral = true;

}

void ASpiralProjectile::BeginPlay()
{
	Super::BeginPlay();

    if (HasAuthority())
	{
		AreaSphere->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
		AreaSphere->SetCollisionResponseToChannel(ECollisionChannel::ECC_Pawn, ECollisionResponse::ECR_Overlap);
		AreaSphere->OnComponentBeginOverlap.AddDynamic(this, &ASpiralProjectile::OnSphereOverlap);
		//AreaSphere->OnComponentEndOverlap.AddDynamic(this, &ABuffProjectile::OnSphereEndOverlap);
	}

	TimeElapsed = 0.0f;

    DataTable = Cast<UDataTable>(StaticLoadObject(UDataTable::StaticClass(),nullptr, 
        TEXT("/Script/Engine.DataTable'/Game/MistyPlanet/Data/Launcher/DT_Launcher.DT_Launcher'")));
	
}

void ASpiralProjectile::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

    if(isSpiral)
    {
        // 更新时间
        TimeElapsed += DeltaTime;

        // 基于时间计算螺旋轨迹
        FVector Offset = FVector(
            Radius * FMath::Sin(Frequency * TimeElapsed),// x 移动
            -MoveSpeed * TimeElapsed, // y 偏移
            Radius * FMath::Cos(Frequency * TimeElapsed) // z 偏移
        );

        FVector NewLocation = LaunchDirection + (InitialDirection * MoveSpeed * DeltaTime) + Offset;

        SetActorLocation(NewLocation);
    }
	

}

void ASpiralProjectile::InitializeMissile(FVector Direction, float Speed, float SpiralRadius, float SpiralFrequency)
{
    LaunchDirection = Direction;
	
    InitialDirection = Direction.GetSafeNormal(); // 确保方向向量是单位向量
    MoveSpeed = Speed;
    Radius = SpiralRadius;
    Frequency = SpiralFrequency;
}

void ASpiralProjectile::ReadAllDataTableRows(int32 MyItemID)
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
            UE_LOG(LogTemp, Log, TEXT("Name: %s, ID: %d, ItemNumber: %d"), *Row->GearName, Row->ID, Row->ItemNumber);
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
    
    //判断是否跟踪目标
    if(isTrack)
    {
        float TrackTime = 0.0f;
        if(isTrackImmediate)
        {
            TrackTime = 2.0f;
        }
        isSpiral = false;
        UProjectileMovementComponent* ProjectileMovement = ProjectileMovementComponent;
        if (ProjectileMovement)
        {
            TArray<AActor*> OverlappingPlayers;
            UGameplayStatics::GetAllActorsOfClass(GetWorld(), AC_EnemyBase::StaticClass(), OverlappingPlayers);

            for (AActor* Actor : OverlappingPlayers)
            {
                float DistanceToPlayer = FVector::Dist(Actor->GetActorLocation(), GetActorLocation());
                if (DistanceToPlayer <= 5000)
                {
                    EmenyTargets.Add(Actor);
                }
            
            }
            
            
            // 一秒后开始跟踪目标
            AActor* TargetActor = EmenyTargets[0];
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
            GetWorld()->GetTimerManager().SetTimer(TimerHandle, TimerDelegate, TrackTime, false);
            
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
			    &ASpiralProjectile::Destroyed,
			    DestroySec);
	    }
    }
    else
    {
        
    }

    
}

void ASpiralProjectile::Destroyed()
{

    //判断是否生成新物体
    if(isGenerate)
    {
        
        GenerateItem();
        /*
        UWorld *World = GetWorld();
	    FTimerHandle TimerGenerate;
	    if (World)
	    {
		    World->GetTimerManager().SetTimer(
			    TimerGenerate,
			    this,
			    &ASpiralProjectile::GenerateItem,
			    GenTime);
	    }
        */
        
    }

    //判断是否为范围伤害
	if(isRange && !isGenerate)
    {
        UWorld *World = GetWorld();
	    if (World)
	    {
		    BuffProjectile = World->SpawnActor<ABuffProjectile>(
			    DestroyedClass,
			    GetActorLocation(),
			    GetActorRotation());
		    BuffProjectile->ReadAllDataTableRows(ItemNumber);
	    }
    }
    
	Destroy();
}

void ASpiralProjectile::OnHit(UPrimitiveComponent *HitComp, AActor *OtherActor, UPrimitiveComponent *OtherComp, FVector NormalImpulse, const FHitResult &Hit)
{

	Destroyed();

	// Super::OnHit(HitComp, OtherActor, OtherComp, NormalImpulse, Hit);
}

void ASpiralProjectile::OnSphereOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	//Super::BeginPlay();

	Destroyed();
}

void ASpiralProjectile::GenerateItem()
{
    /*
    UWorld *World = GetWorld();
	if (World)
	{
	    BuffProjectile = World->SpawnActor<ABuffProjectile>(
		    DestroyedClass,
		    GetActorLocation(),
		    GetActorRotation());
	    BuffProjectile->ReadAllDataTableRows(ItemNumber);
	}
    */
    //MyCombat->LaunchProjectile(GetActorLocation(), GenID);
}


