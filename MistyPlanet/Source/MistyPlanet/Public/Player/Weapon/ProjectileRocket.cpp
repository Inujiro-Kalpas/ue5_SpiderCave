// Fill out your copyright notice in the Description page of Project Settings.

#include "ProjectileRocket.h"
#include "Kismet/GameplayStatics.h"
#include "Components/StaticMeshComponent.h"
#include "GameFramework/ProjectileMovementComponent.h"
#include "Characters/C_EnemyBase.h"
#include "Characters/C_CharacterBase.h"
#include "Struct/ProJectileParams.h"
#include "TimerManager.h"
#include "Components/BoxComponent.h"
#include "Engine/SkeletalMeshSocket.h"

AProjectileRocket::AProjectileRocket()
{
	RocketMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Rocket Mesh"));
	RocketMesh->SetupAttachment(RootComponent);

	RocketMesh->SetCollisionResponseToChannel(ECollisionChannel::ECC_Camera, ECollisionResponse::ECR_Ignore);
    RocketMesh->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
    RocketMesh->SetCollisionResponseToAllChannels(ECR_Block);
    RocketMesh->SetCollisionResponseToChannel(ECC_Pawn, ECR_Ignore);
    //RocketMesh->SetCollisionResponseToChannel(ECC_Enemy, ECR_Ignore);

    RocketMesh->IgnoreActorWhenMoving(UGameplayStatics::GetPlayerCharacter(this, 0), true);
    RocketMesh->IgnoreActorWhenMoving(this, true);
    //RocketMesh->IgnoreActorWhenMoving(AC_EnemyBase::StaticClass(), true);

    RocketMesh->OnComponentHit.AddDynamic(this, &AProjectileRocket::OnHit);

    FScriptDelegate DelegateHit;
	DelegateHit.BindUFunction(this, "Destroyed");
    CollisionBox->OnComponentHit.Add(DelegateHit);
	
}

void AProjectileRocket::InitializeActor(float StartSpeed)
{

}

void AProjectileRocket::BeginPlay()
{
	Super::BeginPlay();

    DataTable = Cast<UDataTable>(StaticLoadObject(UDataTable::StaticClass(),nullptr, 
        TEXT("/Script/Engine.DataTable'/Game/MistyPlanet/Data/Launcher/DT_Launcher.DT_Launcher'")));
    if(DataTable)  UE_LOG(LogTemp, Log, TEXT("DataTable is valid"));
}

void AProjectileRocket::ReadAllDataTableRows(int32 MyItemID, FVector Direction)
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

            //设置弹道轨迹
            SetBallisticType(Direction);

            ProjectileMovementComponent->Activate(); // 激活移动
			break;
        }
    }
    /*
    //判断是否跟踪目标
    if(isTrack)
    {
        float TrackTime = 0.0f;
        if(isTrackImmediate)
        {
            TrackTime = 2.0f;
        }

        UProjectileMovementComponent* ProjectileMovement = FindComponentByClass<UProjectileMovementComponent>();
        if (ProjectileMovement)
        {
            UE_LOG(LogTemp, Display, TEXT("ProjectileMovement"));
            // 初始随机速度和方向
            //FVector RandomDirection = FMath::VRand();
            //ProjectileMovement->Velocity = FVector(FMath::FRand(), FMath::FRand(), FMath::FRand()) * ProjectileMovement->InitialSpeed;

            TArray<AActor*> OverlappingPlayers;
            UGameplayStatics::GetAllActorsOfClass(GetWorld(), AC_EnemyBase::StaticClass(), OverlappingPlayers);

            for (AActor* Actor : OverlappingPlayers)
            {
                float DistanceToPlayer = FVector::Dist(Actor->GetActorLocation(), GetActorLocation());
                if (DistanceToPlayer <= 5000)
                {
                    UE_LOG(LogTemp, Display, TEXT("EmenyTargets.Add"));
                    EmenyTargets.Add(Actor);
                }
            
            }
            
            
            // TrackTime秒后开始跟踪目标
            AActor* TargetActor = EmenyTargets[0];
            FTimerHandle TimerHandle;
            FTimerDelegate TimerDelegate;
            TimerDelegate.BindLambda([ProjectileMovement, TargetActor]() {
                if (ProjectileMovement && TargetActor)
                {
                    UE_LOG(LogTemp, Display, TEXT("ProjectileMovement && TargetActor"));
                    ProjectileMovement->bIsHomingProjectile = true;
                    ProjectileMovement->HomingTargetComponent = TargetActor->GetRootComponent();
                    ProjectileMovement->HomingAccelerationMagnitude = 2000.0f;
                }
            });
            GetWorld()->GetTimerManager().SetTimer(TimerHandle, TimerDelegate, TrackTime, false);
            
        }
    }
*/
    //判断是否跟踪目标
    if(isTrack)
    {
        UProjectileMovementComponent* ProjectileMovement = FindComponentByClass<UProjectileMovementComponent>();
        // 获取世界中所有角色
        TArray<AActor*> OverlappingPlayers;
        UGameplayStatics::GetAllActorsOfClass(GetWorld(), AC_EnemyBase::StaticClass(), OverlappingPlayers);

        for (AActor* Actor : OverlappingPlayers)
        {
            if (Actor)  // 排除中心玩家自己
            {
                float DistanceToPlayer = FVector::Dist(Actor->GetActorLocation(), GetActorLocation());
                if (DistanceToPlayer <= 5000)
                {
                    FTimerHandle TimerHandle;
                    FTimerDelegate TimerDelegate;
                
                    TimerDelegate.BindLambda([ProjectileMovement, Actor]() {
                    if (ProjectileMovement && Actor)
                    {
                        ProjectileMovement->bIsHomingProjectile = true;
                        ProjectileMovement->HomingTargetComponent = Actor->GetRootComponent();
                        ProjectileMovement->HomingAccelerationMagnitude = 2000.0f;
                    }
                    });
                    GetWorld()->GetTimerManager().SetTimer(TimerHandle, TimerDelegate, 2.0f, false);
                }
            }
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
			    &AProjectileRocket::Destroyed,
			    DestroySec);
	    }
    }
    
}


void AProjectileRocket::FollowPlayer()
{
	ACharacter* Player = UGameplayStatics::GetPlayerCharacter(this, 0);
    AC_Character* MyPlayer = Cast<AC_Character>(Player);
    // 如果玩家存在，使技能效果跟随玩家
    if (MyPlayer)
    {
        SetActorLocation(MyPlayer->GetActorLocation() + FVector(100.0f, 100.0f, 100.0f));
    }
}

void AProjectileRocket::DestroyActor()
{
	Destroy();
}

void AProjectileRocket::Destroyed()
{
    Destroy();

    if(DestroyTime == 0)
    {
        //判断是否生成新物体
        if(isGenerate && !isRange)
        {
            UWorld *World = GetWorld();
	        if (World)
	        {
                World->GetTimerManager().ClearTimer(TimerGenerate); // 先清除任何现有定时器
		        World->GetTimerManager().SetTimer(
			        TimerGenerate,
			        this,
			        &AProjectileRocket::GenerateItem,
			        GenTime);
	        }
        
            //MyCombat->GenerateProjectile(GetActorLocation(), GenID);
        }
        //判断是否为范围伤害
	    else if(isRange)
        {
            UWorld *World = GetWorld();
	        if (World)
	        {
		        BuffProjectile = World->SpawnActor<ABuffProjectile>(
			        DestroyedClass,
			        GetActorLocation(),
			        GetActorRotation());
		        //BuffProjectile->MyCombat = MyCombat;
		        BuffProjectile->ReadAllDataTableRows(ItemNumber);
	        }
        }
        DestroyTime++;
    }
	
}

void AProjectileRocket::OnHit(UPrimitiveComponent *HitComp, AActor *OtherActor, UPrimitiveComponent *OtherComp, FVector NormalImpulse, const FHitResult &Hit)
{
    //CollisionBox->SetSimulatePhysics(false);
    //CollisionBox->SetNotifyRigidBodyCollision(false);
    //CollisionBox->BodyInstance.SetInstanceNotifyRBCollision(false);
    //CollisionBox->BodyInstance.bNotifyRigidBodyCollision = false;
    //CollisionBox = nullptr;
    if(isRange && OtherActor->IsA(AC_Character::StaticClass()) && OtherActor->IsA(AProjectileRocket::StaticClass()) && OtherActor->IsA(AC_EnemyBase::StaticClass()))
    {
        return;
    }
    if(!isRange && !isGenerate)
    {
        if(OtherActor->IsA(AC_Character::StaticClass()) && OtherActor->IsA(AProjectileRocket::StaticClass()))
        {
            return;
        }
        if (HunterAttribute != nullptr && OtherActor && OtherActor->IsA(AC_EnemyBase::StaticClass()))
        {
            //ACharacter* Player = UGameplayStatics::GetPlayerCharacter(this, 0);
            //AC_Character* MyPlayer = Cast<AC_Character>(Player);
            float Mag = Character->GetAttribute(HunterAttribute);
            // 可能会对敌人造成伤害
            AC_EnemyBase* Enemy = Cast<AC_EnemyBase>(OtherActor);
            if (Enemy)
            {
                Enemy->SetAttribute(EnemyAttribute, AtkPercentage * Mag);
            }
        }
        if(isAddBuff)
        {
            if(isBuffToSelf)
            {
                Character->SetGPTagCount(BuffType, 1.f);
                if(OtherActor && OtherActor->IsA(AC_CharacterBase::StaticClass()))
                {
                    AC_Character* Player = Cast<AC_Character>(OtherActor);
                    Player->SetGPTagCount(BuffType, 1.f);
                }        
            }
            else if(OtherActor && OtherActor->IsA(AC_EnemyBase::StaticClass()))
            {
                AC_EnemyBase* Enemy = Cast<AC_EnemyBase>(OtherActor);
                if (Enemy)
                {
                    Enemy->SetGPTagCount(BuffType, 1.f);
                }
            }
        }

    }
    Destroyed();

}

void AProjectileRocket::SetBallisticType(FVector Direction)
{
    MyDirection = Direction;

    if(BallisticType.GetTagName().ToString() == "ItemBuff.Launcher.BallisticType.Parabola")
    {
        ProjectileMovementComponent->Velocity = (TargetDirection - Direction).GetSafeNormal() * InitialSpeed;

        ProjectileMovementComponent->ProjectileGravityScale = 1.0f; // 重力影响

        CollisionBox->SetNotifyRigidBodyCollision(true);
        CollisionBox->SetSimulatePhysics(true);
        CollisionBox->BodyInstance.SetInstanceNotifyRBCollision(true);

        // 模拟投掷逻辑
        UPrimitiveComponent* GrenadeComponent = Cast<UPrimitiveComponent>(GetRootComponent());
        if (GrenadeComponent)
        {
            FVector ThrowDirection = (TargetDirection - Direction) + FVector(0, 0, FallDegree); // 水平投掷并稍微向上
            GrenadeComponent->AddImpulse(ThrowDirection, NAME_None, true);
        }
    }
    else if(BallisticType.GetTagName().ToString() == "ItemBuff.Launcher.BallisticType.Line")
    {
        ProjectileMovementComponent->Velocity = (TargetDirection - Direction).GetSafeNormal() * InitialSpeed * 20;
        ProjectileMovementComponent->ProjectileGravityScale = 0.0f; // 无重力影响
    }
    else if(BallisticType.GetTagName().ToString() == "ItemBuff.Launcher.BallisticType.Spiral")
    {
        //isSpiral = true;
        //SetActorRotation();
        // 初始随机速度和方向
        float x = FMath::FRand();
        if(x > 0.5)
        {
            ProjectileMovementComponent->Velocity = FVector(FMath::FRand(), FMath::FRand(), FMath::FRand()) * InitialSpeed;
        }
        else
        {
            ProjectileMovementComponent->Velocity = FVector(-FMath::FRand(), -FMath::FRand(), FMath::FRand()) * InitialSpeed;
        }
        
        FTimerHandle FlyTimerHandle;
        GetWorld()->GetTimerManager().SetTimer(FlyTimerHandle, this, &AProjectileRocket::FlyToTarget, 1.f);
        //LaunchDirection = (TargetDirection - Direction);
        //MovementDirection = (TargetDirection - Direction);
    
    }
}

void AProjectileRocket::FlyToTarget()
{
    ProjectileMovementComponent->Velocity = (TargetDirection - GetActorLocation()) * (InitialSpeed / 200);
}

void AProjectileRocket::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

    //判断是否跟随玩家
    if(isFollow)
    {
        //GetWorld()->GetTimerManager().SetTimer(DamageTimerHandle, this, &ABuffProjectile::FollowPlayer, 1.f, true);
        FollowPlayer();
    }

    if(isSpiral)
    {
        // 增加螺旋角度
        TimeElapsed += DeltaTime;

        // 计算螺旋方向的偏移
        FVector SpiralOffset = FVector(
            RangeSize * FMath::Sin(Frequency * TimeElapsed),// x 移动
            -InitialSpeed * TimeElapsed, // y 偏移
            RangeSize * FMath::Cos(Frequency * TimeElapsed) // z 偏移
        );

        // 将螺旋偏移添加到运动方向
        MovementDirection = LaunchDirection + SpiralOffset;
        MovementDirection.Normalize(); // 确保方向向量单位化

        // 移动导弹
        //FVector NewLocation = MyDirection + ((TargetDirection-MyDirection).Rotation()).Vector().Normalize() * InitialSpeed * DeltaTime + SpiralOffset;
        FVector NewLocation = GetActorLocation() + MovementDirection * InitialSpeed * DeltaTime;
        SetActorLocation(NewLocation);

/*
        // 更新时间
        TimeElapsed += DeltaTime;

        // 基于时间计算螺旋轨迹
        FVector Offset = FVector(
            RangeSize * FMath::Sin(Frequency * TimeElapsed),// x 移动
            -InitialSpeed * TimeElapsed, // y 偏移
            RangeSize * FMath::Cos(Frequency * TimeElapsed) // z 偏移
        );

        FVector NewLocation = MyDirection + ((TargetDirection-MyDirection).Normalize() * InitialSpeed * DeltaTime) + Offset;
    
        //SetActorRotation((TargetDirection - MyDirection).Rotation());
        SetActorLocation(NewLocation);
        */
    }

}

void AProjectileRocket::GenerateItem()
{
    //MyCombat->LaunchProjectile(GetActorLocation(), GenID);
}
