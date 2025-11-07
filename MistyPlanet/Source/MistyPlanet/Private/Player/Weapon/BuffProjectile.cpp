// Fill out your copyright notice in the Description page of Project Settings.

#include "Player/Weapon/BuffProjectile.h"
#include "Components/BoxComponent.h"
#include "Components/SphereComponent.h"
#include "Components/CapsuleComponent.h"
#include "Components/SkeletalMeshComponent.h"
#include "Characters/C_CharacterBase.h"
#include "Characters/C_Character.h"
#include "Characters/C_EnemyBase.h"
#include "GameFramework/ProjectileMovementComponent.h"
#include "Struct/ProJectileParams.h"
#include "DrawDebugHelpers.h"
#include "TimerManager.h"


// Sets default values
ABuffProjectile::ABuffProjectile()
{
 	PrimaryActorTick.bCanEverTick = false;
	bReplicates = true;

	BuffProjectileMesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("BuffProjectileMesh"));

	SetRootComponent(BuffProjectileMesh);

	BuffProjectileMesh->SetCollisionResponseToAllChannels(ECollisionResponse::ECR_Block);
	BuffProjectileMesh->SetCollisionResponseToChannel(ECollisionChannel::ECC_Pawn, ECollisionResponse::ECR_Ignore);
	BuffProjectileMesh->SetCollisionEnabled(ECollisionEnabled::NoCollision);

	AreaSphere = CreateDefaultSubobject<USphereComponent>(TEXT("AreaSphere"));
	AreaSphere->SetupAttachment(RootComponent);
	AreaSphere->SetCollisionResponseToAllChannels(ECollisionResponse::ECR_Ignore);
	AreaSphere->SetCollisionEnabled(ECollisionEnabled::NoCollision);
}

// Called when the game starts or when spawned
void ABuffProjectile::BeginPlay()
{
	Super::BeginPlay();

	if (HasAuthority())
	{
		AreaSphere->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
		AreaSphere->SetCollisionResponseToChannel(ECollisionChannel::ECC_Pawn, ECollisionResponse::ECR_Overlap);
		//AreaSphere->OnComponentBeginOverlap.AddDynamic(this, &ABuffProjectile::OnSphereOverlap);
		//AreaSphere->OnComponentEndOverlap.AddDynamic(this, &ABuffProjectile::OnSphereEndOverlap);
	}

	DataTable = Cast<UDataTable>(StaticLoadObject(UDataTable::StaticClass(),nullptr, 
        TEXT("/Script/Engine.DataTable'/Game/MistyPlanet/Data/Launcher/DT_Launcher.DT_Launcher'")));

    GetWorld()->GetTimerManager().SetTimer(BuffTimerHandle, this, &ABuffProjectile::DelateBuff, 5.f, true);
	
}

void ABuffProjectile::ReadAllDataTableRows(int32 MyItemID)
{
    if (MyItemID == 40100006)
    {
        UE_LOG(LogTemp, Display, TEXT("PheromoneAlphaCapsule"));
    }
    if (MyItemID == 40100007)
    {
        UE_LOG(LogTemp, Display, TEXT("PheromoneBetaCapsule"));
    }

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
        	BuffTime = Row->BuffTime;

            break;

        }
    }

    //判断是否跟踪目标
    if(isTrack)
    {
        UProjectileMovementComponent* ProjectileMovement = FindComponentByClass<UProjectileMovementComponent>();
        if (ProjectileMovement)
        {
            // 初始随机速度和方向
            //FVector RandomDirection = FMath::VRand();
            //ProjectileMovement->Velocity = FVector(FMath::FRand(), FMath::FRand(), FMath::FRand()) * ProjectileMovement->InitialSpeed;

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
            GetWorld()->GetTimerManager().SetTimer(TimerHandle, TimerDelegate, 0.2f, false);
        }
    }

    //判断是否为范围伤害
    if(isRange)
    {
        GetWorld()->GetTimerManager().SetTimer(ApplyEnemyAreaTimerHandle, this, &ABuffProjectile::ApplyEnemyArea, 1.f, true);
        GetWorld()->GetTimerManager().SetTimer(ApplyCharacterAreaTimerHandle, this, &ABuffProjectile::ApplyCharacterArea, 1.f, true);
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
			    &ABuffProjectile::DestroyProjectile,
			    DestroySec);
	    }
    }
    else
    {
        UWorld *World = GetWorld();
	    FTimerHandle TimerHandle;
	    if (World)
	    {
		    World->GetTimerManager().SetTimer(
			    TimerHandle,
			    this,
			    &ABuffProjectile::DestroyProjectile,
			    5.0f);
	    }
    }

    
}

/*
void ABuffProjectile::OnSphereOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	Super::BeginPlay();

	AC_Character* Character = Cast<AC_Character>(OtherActor);
	if (Character)
	{
		//UE_LOG(LogTemp, Display, TEXT("OnSphereOverlap"));
		//PickupWidget->SetVisibility(true);
	}
}

void ABuffProjectile::OnSphereEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
{
	AC_Character* Character = Cast<AC_Character>(OtherActor);
	if (Character)
	{
		//UE_LOG(LogTemp, Display, TEXT("OnSphereEndOverlap"));
		//Character->SetOverlappingWeapon(nullptr);
	}
}
*/

void ABuffProjectile::ApplyEnemyArea()
{
    EmenyTargets.Empty();
    
    // 查找范围内的所有玩家
    TArray<AActor*> OverlappingActors;
    UGameplayStatics::GetAllActorsOfClass(GetWorld(), AC_EnemyBase::StaticClass(), OverlappingActors);
    APawn *FiringPawn = GetInstigator();

    for (AActor* Actor : OverlappingActors)
    {
        // 获取Actor中的UCapsuleComponent
        UCapsuleComponent* CapsuleComp = Cast<UCapsuleComponent>(Actor->GetComponentByClass(UCapsuleComponent::StaticClass()));
        float HalfHeight = 0;  // 获取Capsule的Half Height（考虑缩放）
        float Radius = 0;      // 获取Capsule的Radius（考虑缩放）

        if (CapsuleComp)
        {
            // 获取Capsule的Half Height和Radius
            HalfHeight = CapsuleComp->GetScaledCapsuleHalfHeight();  // 获取Capsule的Half Height（考虑缩放）
            Radius = CapsuleComp->GetScaledCapsuleRadius();         // 获取Capsule的Radius（考虑缩放）

            // 输出结果
            //UE_LOG(LogTemp, Log, TEXT("Capsule Half Height: %f"), HalfHeight);
            //UE_LOG(LogTemp, Log, TEXT("Capsule Radius: %f"), Radius);
        }

        //Sphere
        if(RangeType.GetTagName().ToString() == "ItemBuff.Launcher.Range.Sphere")
        {        
            //DrawDebugSphere(GetWorld(), GetActorLocation(), RangeSize, 32, FColor::Red, false, 1.0f);
            UE_LOG(LogTemp, Display, TEXT("ItemBuff.Launcher.Range.Sphere"));
            if (Actor && FVector::Dist(Actor->GetActorLocation(), GetActorLocation()) <= (RangeSize + Radius / 2))
            {
                //TODO:这里写buff

                // 对范围内的玩家造成伤害
                //UGameplayStatics::ApplyDamage(Actor, DamageAmount, GetInstigatorController(), this, nullptr);
                    
                EmenyTargets.Add(Actor);
                LastEmenyTargets.Add(Actor);
                UE_LOG(LogTemp, Display, TEXT("EmenyTargets.Add(Actor)"));
                
                //Buff范围递减
	            if (FiringPawn)
	            {
		            AController *FiringController = FiringPawn->GetController();
		            if (FiringController)
		            {
			
			            UGameplayStatics::ApplyRadialDamageWithFalloff(
				            this, // World context object
				            100.f, // BaseDamage
				            10.f, // MinimumDamage
				            GetActorLocation(), // Origin
				            RangeSize, // DamageInnerRadius
				            RangeSize, // DamageOuterRadius
				            DecreaseDegree, // DamageFalloff
				            UDamageType::StaticClass(), // DamageTypeClass
				            TArray<AActor*>(), // IgnoreActors
				            this, // DamageCauser
				            FiringController // InstigatorController
			            );
		            }
	            }
            }
        }

        //Cylinder
        else if(RangeType.GetTagName().ToString() == "ItemBuff.Launcher.Range.Cylinder")
        {
            //DrawDebugCylinder(GetWorld(), GetActorLocation(), GetActorLocation() + FVector(0, 0, RangeSize / 2), RangeSize, 32, FColor::Red, false, 1.0f);
            UE_LOG(LogTemp, Display, TEXT("ItemBuff.Launcher.Range.Cylinder"));
            FVector ActorLocation = Actor->GetActorLocation();

            // 计算水平方向距离
            FVector HorizontalOffset = FVector(ActorLocation.X, ActorLocation.Y, 0) - FVector(GetActorLocation().X, GetActorLocation().Y, 0);
            float HorizontalDistance = HorizontalOffset.Size();

            // 判断是否在圆柱范围内
            if (HorizontalDistance <= (RangeSize + Radius / 2))
            {
                float VerticalDistance = FMath::Abs(ActorLocation.Z - GetActorLocation().Z); // 高度方向判断
                if (VerticalDistance <= (RangeSize / 2 + HalfHeight / 2))
                {
                    EmenyTargets.Add(Actor);
                    LastEmenyTargets.Add(Actor);
                    UE_LOG(LogTemp, Display, TEXT("EmenyTargets.Add(Actor)"));

                    //Buff范围递减
	                if (FiringPawn)
	                {
		                AController *FiringController = FiringPawn->GetController();
		                if (FiringController)
		                {
			
			                UGameplayStatics::ApplyRadialDamageWithFalloff(
				                this, // World context object
				                100.f, // BaseDamage
				                10.f, // MinimumDamage
				                GetActorLocation(), // Origin
				                RangeSize, // DamageInnerRadius
				                RangeSize, // DamageOuterRadius
				                DecreaseDegree, // DamageFalloff
				                UDamageType::StaticClass(), // DamageTypeClass
				                TArray<AActor*>(), // IgnoreActors
				                this, // DamageCauser
				                FiringController // InstigatorController
			                );
		                }
	                }   
                }
            }
        }

        //Cube
        else if(RangeType.GetTagName().ToString() == "ItemBuff.Launcher.Range.Cube")
        {
            //DrawDebugBox(GetWorld(), GetActorLocation(), FVector(RangeSize), FQuat::Identity, FColor::Red, false, 1.0f);

            UE_LOG(LogTemp, Display, TEXT("ItemBuff.Launcher.Range.Cube"));
            
            // 定义立方体范围（AABB轴对齐包围盒）
            FVector MinBounds = GetActorLocation() - FVector(RangeSize / 2);
            FVector MaxBounds = GetActorLocation() + FVector(RangeSize / 2);

            FVector ActorLocation = Actor->GetActorLocation();

            // 判断目标是否在立方体范围内
            if ((((ActorLocation.X+Radius) >= MinBounds.X) && ((ActorLocation.X-Radius) <= MaxBounds.X)) &&
                (((ActorLocation.Y+Radius) >= MinBounds.Y) && ((ActorLocation.Y-Radius) <= MaxBounds.Y)) &&
                (((ActorLocation.Z+HalfHeight) >= MinBounds.Z) && ((ActorLocation.Z-HalfHeight) <= MaxBounds.Z)))
            {
                EmenyTargets.Add(Actor);
                LastEmenyTargets.Add(Actor);
                UE_LOG(LogTemp, Display, TEXT("EmenyTargets.CubeAdd(Actor)"));

                //Buff范围递减
	            if (FiringPawn)
	            {
		            AController *FiringController = FiringPawn->GetController();
		            if (FiringController)
		            {
			
			            UGameplayStatics::ApplyRadialDamageWithFalloff(
				            this, // World context object
				            100.f, // BaseDamage
				            10.f, // MinimumDamage
				            GetActorLocation(), // Origin
				            RangeSize, // DamageInnerRadius
				            RangeSize, // DamageOuterRadius
				            DecreaseDegree, // DamageFalloff
				            UDamageType::StaticClass(), // DamageTypeClass
				            TArray<AActor*>(), // IgnoreActors
				            this, // DamageCauser
				            FiringController // InstigatorController
			            );
		            }
	            }
            }
        }

        //Fan
        else if(RangeType.GetTagName().ToString() == "ItemBuff.Launcher.Range.Fan")
        {
            
            // 将方向转换为向量
            FVector ForwardVector = GetActorRotation().Vector();

            FVector ActorLocation = Actor->GetActorLocation();
            FVector ToActor = (ActorLocation - GetActorLocation()).GetSafeNormal(); // 单位向量方向

            // 距离判断（限制在扇形半径内）
            float Distance = FVector::Dist(ActorLocation, GetActorLocation());
            if (Distance > (RangeSize + Radius / 2))
            {
                continue;
            }

            // 夹角判断（限制在扇形角度内）
            float CosAngle = FVector::DotProduct(ForwardVector, ToActor);
            float Angle = FMath::Acos(CosAngle) * (180.0f / PI); // 转换为角度
            
            //DrawDebugCone(GetWorld(), GetActorLocation(), GetActorRotation().Vector(), RangeSize, FMath::DegreesToRadians(Angle), FMath::DegreesToRadians(Angle), 32, FColor::Red, false, 1.0f);
            UE_LOG(LogTemp, Display, TEXT("ItemBuff.Launcher.Range.Fan"));
            if (Angle <= 360 / 2)
            {
                EmenyTargets.Add(Actor);
                LastEmenyTargets.Add(Actor);
                UE_LOG(LogTemp, Display, TEXT("EmenyTargets.Add(Actor)"));

                //Buff范围递减
	            if (FiringPawn)
	            {
		            AController *FiringController = FiringPawn->GetController();
		            if (FiringController)
		            {
			
			            UGameplayStatics::ApplyRadialDamageWithFalloff(
				            this, // World context object
				            100.f, // BaseDamage
				            10.f, // MinimumDamage
				            GetActorLocation(), // Origin
				            RangeSize, // DamageInnerRadius
				            RangeSize, // DamageOuterRadius
				            DecreaseDegree, // DamageFalloff
				            UDamageType::StaticClass(), // DamageTypeClass
				            TArray<AActor*>(), // IgnoreActors
				            this, // DamageCauser
				            FiringController // InstigatorController
			            );
		            }
	            }
            }
        }
    
        

    }

    //LastEmenyTargets = EmenyTargets;
    AttackAttribute(EmenyTargets);
    AddBuff(CharacterTargets, EmenyTargets);
    //DelateBuff();

    //FTimerHandle BuffTimerHandle;
    //GetWorld()->GetTimerManager().SetTimer(BuffTimerHandle, this, &ABuffProjectile::DelateBuff, 2.f, false);
}

void ABuffProjectile::ApplyCharacterArea()
{
    CharacterTargets.Empty();

    // 查找范围内的所有玩家
    TArray<AActor*> OverlappingActors;
    UGameplayStatics::GetAllActorsOfClass(GetWorld(), AC_CharacterBase::StaticClass(), OverlappingActors);
    APawn *FiringPawn = GetInstigator();

    for (AActor* Actor : OverlappingActors)
    {
        // 获取Actor中的UCapsuleComponent
        UCapsuleComponent* CapsuleComp = Cast<UCapsuleComponent>(Actor->GetComponentByClass(UCapsuleComponent::StaticClass()));
        float HalfHeight = 0;  // 获取Capsule的Half Height（考虑缩放）
        float Radius = 0;      // 获取Capsule的Radius（考虑缩放）

        if (CapsuleComp)
        {
            // 获取Capsule的Half Height和Radius
            HalfHeight = CapsuleComp->GetScaledCapsuleHalfHeight();  // 获取Capsule的Half Height（考虑缩放）
            Radius = CapsuleComp->GetScaledCapsuleRadius();         // 获取Capsule的Radius（考虑缩放）
        }

        //Sphere
        if(RangeType.GetTagName().ToString() == "ItemBuff.Launcher.Range.Sphere")
        {
            //DrawDebugSphere(GetWorld(), GetActorLocation(), RangeSize, 32, FColor::Red, false, 1.0f);
            if (Actor && FVector::Dist(Actor->GetActorLocation(), GetActorLocation()) <= (RangeSize + Radius / 2))
            {
                //TODO:这里写buff

                // 对范围内的玩家造成伤害
                //UGameplayStatics::ApplyDamage(Actor, DamageAmount, GetInstigatorController(), this, nullptr);
                    
                CharacterTargets.Add(Actor);
                LastCharacterTargets.Add(Actor);

                UE_LOG(LogTemp, Display, TEXT("CharacterTargets.Add(Actor)"));
                
                //Buff范围递减
	            if (FiringPawn)
	            {
		            AController *FiringController = FiringPawn->GetController();
		            if (FiringController)
		            {
			
			            UGameplayStatics::ApplyRadialDamageWithFalloff(
				            this, // World context object
				            100.f, // BaseDamage
				            10.f, // MinimumDamage
				            GetActorLocation(), // Origin
				            RangeSize, // DamageInnerRadius
				            RangeSize, // DamageOuterRadius
				            DecreaseDegree, // DamageFalloff
				            UDamageType::StaticClass(), // DamageTypeClass
				            TArray<AActor*>(), // IgnoreActors
				            this, // DamageCauser
				            FiringController // InstigatorController
			            );
		            }
	            }
            }
        }

        //Cylinder
        else if(RangeType.GetTagName().ToString() == "ItemBuff.Launcher.Range.Cylinder")
        {
            //DrawDebugCylinder(GetWorld(), GetActorLocation(), GetActorLocation() + FVector(0, 0, RangeSize / 2), RangeSize, 32, FColor::Red, false, 1.0f);

            FVector ActorLocation = Actor->GetActorLocation();

            // 计算水平方向距离
            FVector HorizontalOffset = FVector(ActorLocation.X, ActorLocation.Y, 0) - FVector(GetActorLocation().X, GetActorLocation().Y, 0);
            float HorizontalDistance = HorizontalOffset.Size();

            // 判断是否在圆柱范围内
            if (HorizontalDistance <= (RangeSize + Radius / 2))
            {
                float VerticalDistance = FMath::Abs(ActorLocation.Z - GetActorLocation().Z); // 高度方向判断
                if (VerticalDistance <= (RangeSize / 2 + HalfHeight / 2))
                {
                    CharacterTargets.Add(Actor);
                    LastCharacterTargets.Add(Actor);
                    UE_LOG(LogTemp, Display, TEXT("CharacterTargets.Add(Actor)"));

                    //Buff范围递减
	                if (FiringPawn)
	                {
		                AController *FiringController = FiringPawn->GetController();
		                if (FiringController)
		                {
			
			                UGameplayStatics::ApplyRadialDamageWithFalloff(
				                this, // World context object
				                100.f, // BaseDamage
				                10.f, // MinimumDamage
				                GetActorLocation(), // Origin
				                RangeSize, // DamageInnerRadius
				                RangeSize, // DamageOuterRadius
				                DecreaseDegree, // DamageFalloff
				                UDamageType::StaticClass(), // DamageTypeClass
				                TArray<AActor*>(), // IgnoreActors
				                this, // DamageCauser
				                FiringController // InstigatorController
			                );
		                }
	                }   
                }
            }
        }

        //Cube
        else if(RangeType.GetTagName().ToString() == "ItemBuff.Launcher.Range.Cube")
        {
            //DrawDebugBox(GetWorld(), GetActorLocation(), FVector(RangeSize), FQuat::Identity, FColor::Red, false, 1.0f);

            // 定义立方体范围（AABB轴对齐包围盒）
            FVector MinBounds = GetActorLocation() - FVector(RangeSize / 2);
            FVector MaxBounds = GetActorLocation() + FVector(RangeSize / 2);

            FVector ActorLocation = Actor->GetActorLocation();

            // 判断目标是否在立方体范围内
            if ((((ActorLocation.X+Radius) >= MinBounds.X) && ((ActorLocation.X-Radius) <= MaxBounds.X)) &&
                (((ActorLocation.Y+Radius) >= MinBounds.Y) && ((ActorLocation.Y-Radius) <= MaxBounds.Y)) &&
                (((ActorLocation.Z+HalfHeight) >= MinBounds.Z) && ((ActorLocation.Z-HalfHeight) <= MaxBounds.Z)))
            {
                CharacterTargets.Add(Actor);
                LastCharacterTargets.Add(Actor);
                UE_LOG(LogTemp, Display, TEXT("CharacterTargets.CubeAdd(Actor)"));
                
                //Buff范围递减
	            if (FiringPawn)
	            {
		            AController *FiringController = FiringPawn->GetController();
		            if (FiringController)
		            {
			
			            UGameplayStatics::ApplyRadialDamageWithFalloff(
				            this, // World context object
				            100.f, // BaseDamage
				            10.f, // MinimumDamage
				            GetActorLocation(), // Origin
				            RangeSize, // DamageInnerRadius
				            RangeSize, // DamageOuterRadius
				            DecreaseDegree, // DamageFalloff
				            UDamageType::StaticClass(), // DamageTypeClass
				            TArray<AActor*>(), // IgnoreActors
				            this, // DamageCauser
				            FiringController // InstigatorController
			            );
		            }
	            }
            }
        }

        //Fan
        else if(RangeType.GetTagName().ToString() == "ItemBuff.Launcher.Range.Fan")
        {
            // 将方向转换为向量
            FVector ForwardVector = GetActorRotation().Vector();

            FVector ActorLocation = Actor->GetActorLocation();
            FVector ToActor = (ActorLocation - GetActorLocation()).GetSafeNormal(); // 单位向量方向

            //UE_LOG(LogTemp, Display, TEXT("ItemBuff.Launcher.Range.Fan"));
            // 距离判断（限制在扇形半径内）
            float Distance = FVector::Dist(ActorLocation, GetActorLocation());
            if (Distance > (RangeSize + Radius / 2))
            {
                continue;
            }

            // 夹角判断（限制在扇形角度内）
            float CosAngle = FVector::DotProduct(ForwardVector, ToActor);
            float Angle = FMath::Acos(CosAngle) * (180.0f / PI); // 转换为角度
            //DrawDebugCone(GetWorld(), GetActorLocation(), GetActorRotation().Vector(), RangeSize, FMath::DegreesToRadians(Angle), FMath::DegreesToRadians(Angle), 32, FColor::Red, false, 1.0f);

            if (Angle <= 360 / 2)
            {
                CharacterTargets.Add(Actor);
                LastCharacterTargets.Add(Actor);
                UE_LOG(LogTemp, Display, TEXT("CharacterTargets.Add(Actor)"));

                //Buff范围递减
	            if (FiringPawn)
	            {
		            AController *FiringController = FiringPawn->GetController();
		            if (FiringController)
		            {
			
			            UGameplayStatics::ApplyRadialDamageWithFalloff(
				            this, // World context object
				            100.f, // BaseDamage
				            10.f, // MinimumDamage
				            GetActorLocation(), // Origin
				            RangeSize, // DamageInnerRadius
				            RangeSize, // DamageOuterRadius
				            DecreaseDegree, // DamageFalloff
				            UDamageType::StaticClass(), // DamageTypeClass
				            TArray<AActor*>(), // IgnoreActors
				            this, // DamageCauser
				            FiringController // InstigatorController
			            );
		            }
	            }
            }
        }
    
        
    }

    //LastCharacterTargets = CharacterTargets;
    AddBuff(CharacterTargets, EmenyTargets);
    //DelateBuff();
    //FTimerHandle BuffTimerHandle;
    //GetWorld()->GetTimerManager().SetTimer(BuffTimerHandle, this, &ABuffProjectile::DelateBuff, 2.f, false);
}

void ABuffProjectile::FollowPlayer()
{
	ACharacter* Player = UGameplayStatics::GetPlayerCharacter(this, 0);
    AC_Character* MyPlayer = Cast<AC_Character>(Player);
    // 如果玩家存在，使技能效果跟随玩家
    if (MyPlayer)
    {
        SetActorLocation(MyPlayer->GetActorLocation() + FVector(100.0f, 100.0f, 100.0f));
        SetActorRotation(MyPlayer->GetActorRotation());
    }
}

void ABuffProjectile::AddBuff(TArray<AActor*> CharacterActorTargets, TArray<AActor*> EmenyActorTargets)
{
    if(isAddBuff)
    {
        if(isBuffToSelf)
        {
            for (AActor* Actor : CharacterActorTargets)
            {
                UE_LOG(LogTemp, Display, TEXT("ABuffProjectile::AddBuff isBuffToSelf"));
                AC_Character* MyPlayer = Cast<AC_Character>(Actor);
                MyPlayer->SetGPTagCount(BuffType, 1.f);
            }            
        }
        for (AActor* Actor : EmenyActorTargets)
        {
            UE_LOG(LogTemp, Display, TEXT("ABuffProjectile::AddBuff"));
            AC_Character* Enemy = Cast<AC_Character>(Actor);
            Enemy->SetGPTagCount(BuffType, 1.f);
        }
    }

    //DelateBuff();
    //FTimerHandle BuffTimerHandle;
    GetWorld()->GetTimerManager().SetTimer(BuffTimerHandle, this, &ABuffProjectile::DelateBuff, BuffTime, false);
}

void ABuffProjectile::DelateBuff()
{
    if(isAddBuff)
    {
    	//UE_LOG(LogTemp, Display, TEXT("ABuffProjectile::Deleting Buff"));
        if(isBuffToSelf)
        {
            for (AActor* Actor : LastCharacterTargets)
            { 
                if(!CharacterTargets.Contains(Actor))
                {
                    UE_LOG(LogTemp, Display, TEXT("ABuffProjectile::DelateBuff"));
                    AC_Character* MyPlayer = Cast<AC_Character>(Actor);
                    MyPlayer->SetGPTagCount(BuffType, 0);
                }
            }            
        }
        for (AActor* Actor : LastEmenyTargets)
        {
        	//UE_LOG(LogTemp, Display, TEXT("ABuffProjectile::Enter Deleting Buff Enemy"));
            UE_LOG(LogTemp, Display, TEXT("ABuffProjectile::Delating Buff Enemy"));
            AC_Character* Enemy = Cast<AC_Character>(Actor);
            Enemy->SetGPTagCount(BuffType, 0);
        }
    }
    LastCharacterTargets.Empty();
    LastEmenyTargets.Empty();
}

void ABuffProjectile::AttackAttribute(TArray<AActor*> EmenyActorTargets)
{
    //TODO:改变属性值

    if(HunterAttribute != nullptr)
    {
        ACharacter* Player = UGameplayStatics::GetPlayerCharacter(this, 0);
        AC_Character* MyPlayer = Cast<AC_Character>(Player);
        float Mag = MyPlayer->GetAttribute(HunterAttribute);
        for (AActor* Actor : EmenyActorTargets)
        {
            UE_LOG(LogTemp, Display, TEXT("ABuffProjectile::AttackAttribute"));
            AC_Character* Enemy = Cast<AC_Character>(Actor);
            Enemy->SetAttribute(EnemyAttribute, AtkPercentage * Mag);
        } 
        
    }
}

void ABuffProjectile::DestroyProjectile()
{
    //判断是否生成新物体
    if(isGenerate)
    {
        UWorld *World = GetWorld();
	    FTimerHandle TimerGenerate;
	    if (World)
	    {
		    World->GetTimerManager().SetTimer(
			    TimerGenerate,
			    this,
			    &ABuffProjectile::GenerateItem,
			    GenTime);
	    }
        //MyCombat->Fire((Character->AimPoint(5000, 100)).ImpactPoint, GenID);
    }

    Destroy();

    DelateBuff();
}

/*
bool ABuffProjectile::IsInBuffArea(AActor* Actor)
{
    // 获取Actor中的UCapsuleComponent
    UCapsuleComponent* CapsuleComp = Cast<UCapsuleComponent>(Actor->GetComponentByClass(UCapsuleComponent::StaticClass()));
    float HalfHeight;  // 获取Capsule的Half Height（考虑缩放）
    float Radius;      // 获取Capsule的Radius（考虑缩放）

    if (CapsuleComp)
    {
        UE_LOG(LogTemp, Display, TEXT("IsInBuffArea::CapsuleComp"));
        // 获取Capsule的Half Height和Radius
        HalfHeight = CapsuleComp->GetScaledCapsuleHalfHeight();  // 获取Capsule的Half Height（考虑缩放）
        Radius = CapsuleComp->GetScaledCapsuleRadius();         // 获取Capsule的Radius（考虑缩放）
    
        //Sphere
        if(RangeType.GetTagName().ToString() == "ItemBuff.Launcher.Range.Sphere")
        {
            if (Actor && FVector::Dist(Actor->GetActorLocation(), GetActorLocation()) > (RangeSize + Radius / 2))
            {
                return false;
            }
        }
        //Cylinder
        else if(RangeType.GetTagName().ToString() == "ItemBuff.Launcher.Range.Cylinder")
        {
            UE_LOG(LogTemp, Display, TEXT("IsInBuffArea::ItemBuff.Launcher.Range.Cylinder"));

            FVector ActorLocation = Actor->GetActorLocation();

            // 计算水平方向距离
            FVector HorizontalOffset = FVector(ActorLocation.X, ActorLocation.Y, 0) - FVector(GetActorLocation().X, GetActorLocation().Y, 0);
            float HorizontalDistance = HorizontalOffset.Size();

            // 判断是否在圆柱范围内
            if (HorizontalDistance > (RangeSize + Radius / 2))
            {
                UE_LOG(LogTemp, Display, TEXT("IsInBuffArea::(HorizontalDistance > (RangeSize + Radius / 2))"));
                
                return false;

                float VerticalDistance = FMath::Abs(ActorLocation.Z - GetActorLocation().Z); // 高度方向判断
                if (VerticalDistance > (RangeSize / 2 + HalfHeight / 2))
                {
                    UE_LOG(LogTemp, Display, TEXT("IsInBuffArea::(VerticalDistance > (RangeSize / 2 + HalfHeight / 2))"));
                    return false;
                }
            }
        }
        //Cube
        else if(RangeType.GetTagName().ToString() == "ItemBuff.Launcher.Range.Cube")
        {
            // 定义立方体范围（AABB轴对齐包围盒）
            FVector MinBounds = GetActorLocation() - FVector(RangeSize / 2);
            FVector MaxBounds = GetActorLocation() + FVector(RangeSize / 2);

            FVector ActorLocation = Actor->GetActorLocation();

            // 判断目标是否在立方体范围内
            if (!((((ActorLocation.X+Radius) >= MinBounds.X) && ((ActorLocation.X-Radius) <= MaxBounds.X)) &&
                (((ActorLocation.Y+Radius) >= MinBounds.Y) && ((ActorLocation.Y-Radius) <= MaxBounds.Y)) &&
                (((ActorLocation.Z+HalfHeight) >= MinBounds.Z) && ((ActorLocation.Z-HalfHeight) <= MaxBounds.Z))))
            {
                return false;
            }
        }
        //Fan
        else if(RangeType.GetTagName().ToString() == "ItemBuff.Launcher.Range.Fan")
        {
            // 将方向转换为向量
            FVector ForwardVector = GetActorRotation().Vector();

            FVector ActorLocation = Actor->GetActorLocation();
            FVector ToActor = (ActorLocation - GetActorLocation()).GetSafeNormal(); // 单位向量方向

            //UE_LOG(LogTemp, Display, TEXT("ItemBuff.Launcher.Range.Fan"));
            // 距离判断（限制在扇形半径内）
            float Distance = FVector::Dist(ActorLocation, GetActorLocation());
            if (Distance < (RangeSize + Radius / 2))
            {
                return false;

                // 夹角判断（限制在扇形角度内）
                float CosAngle = FVector::DotProduct(ForwardVector, ToActor);
                float Angle = FMath::Acos(CosAngle) * (180.0f / PI); // 转换为角度

                if (Angle > 360 / 2)
                {
                    return false;
                }
            }
        }
    }

    return true;
}
*/

void ABuffProjectile::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

    //判断是否跟随玩家
    if(isFollow)
    {
        //GetWorld()->GetTimerManager().SetTimer(DamageTimerHandle, this, &ABuffProjectile::FollowPlayer, 1.f, true);
        FollowPlayer();
    }
    

}

void ABuffProjectile::GenerateItem()
{
    UE_LOG(LogTemp, Display, TEXT("ABuffProjectile::GenerateItem"));
    //MyCombat->LaunchProjectile(GetActorLocation(), GenID);
}

