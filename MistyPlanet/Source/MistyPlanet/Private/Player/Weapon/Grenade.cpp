// Fill out your copyright notice in the Description page of Project Settings.


#include "Player/Weapon/Grenade.h"
#include "Kismet/GameplayStatics.h"
#include "GameFramework/Actor.h"
#include "Engine/World.h"
#include "Struct/ProJectileParams.h"
#include "GameFramework/ProjectileMovementComponent.h"
#include "Characters/C_EnemyBase.h"
#include "Characters/C_CharacterBase.h"
#include "TimerManager.h"
#include "GameFramework/Character.h"

AGrenade::AGrenade()
{
	PrimaryActorTick.bCanEverTick = true;

	GrenadeMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("GrenadeMesh"));

	SetRootComponent(GrenadeMesh);

	GrenadeMesh->SetCollisionResponseToAllChannels(ECollisionResponse::ECR_Block);
	GrenadeMesh->SetCollisionResponseToChannel(ECollisionChannel::ECC_Pawn, ECollisionResponse::ECR_Ignore);
	GrenadeMesh->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);

	ExplosionDelay = 3.0f; // 默认爆炸延迟3秒
    ExplosionRadius = 500.0f; // 爆炸范围
    ExplosionDamage = 50.0f; // 爆炸伤害

}

void AGrenade::BeginPlay()
{
	Super::BeginPlay();

    DataTable = Cast<UDataTable>(StaticLoadObject(UDataTable::StaticClass(),nullptr, 
        TEXT("/Script/Engine.DataTable'/Game/MistyPlanet/Data/Launcher/DT_LauncherParams.DT_LauncherParams'")));
	
}

void AGrenade::ReadAllDataTableRows(int32 MyItemID)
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

            break;

        }
    }
    
    // 设置爆炸计时器
    GetWorld()->GetTimerManager().SetTimer(ExplosionTimerHandle, this, &AGrenade::Explode, DestroySec, false);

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
                    ProjectileMovement->bIsHomingProjectile = true;
                    ProjectileMovement->HomingTargetComponent = TargetActor->GetRootComponent();
                    ProjectileMovement->HomingAccelerationMagnitude = 2000.0f;
                }
            });
            GetWorld()->GetTimerManager().SetTimer(TimerHandle, TimerDelegate, TrackTime, false);
            
        }
    }
}

void AGrenade::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void AGrenade::Explode()
{
    // 显示爆炸特效
    if (ExplosionEffect)
    {
        UGameplayStatics::SpawnEmitterAtLocation(GetWorld(), ExplosionEffect, GetActorLocation());
    }

    //判断是否为范围伤害
    if(isRange)
    {
        GetWorld()->GetTimerManager().SetTimer(ApplyEnemyAreaTimerHandle, this, &AGrenade::ApplyEnemyArea, 1.f, true);
        GetWorld()->GetTimerManager().SetTimer(ApplyCharacterAreaTimerHandle, this, &AGrenade::ApplyCharacterArea, 1.f, true);
    }

    // 检测爆炸范围内的敌人
    TArray<AActor*> IgnoredActors; // 可选：忽略特定Actor，例如投掷者
    IgnoredActors.Add(this); // 忽略手雷本身

    UGameplayStatics::ApplyRadialDamage(
        GetWorld(),
        ExplosionDamage,
        GetActorLocation(),
        RangeSize,
        nullptr, // 使用默认伤害类型
        IgnoredActors,
        this,
        GetInstigatorController(),
        true // 是否造成全体伤害
    );

    TriggerShockwave();

    // 销毁手雷
    Destroy();

    //判断是否生成新物体
    if(isGenerate)
    {
        //MyCombat->LaunchProjectile(GetActorLocation(), GenID);
    }
}

void AGrenade::TriggerShockwave()
{
    UE_LOG(LogTemp, Log, TEXT("Shockwave triggered!"));

    // 定义冲击波范围和击退力
    float ShockwaveRadius = 500.0f;
    float KnockbackForce = 10000.0f;

    // 获取玩家位置
    FVector GrenadeLocation = GetActorLocation();

    // 创建一个球形区域，查找附近的敌人
    TArray<FHitResult> OverlapResults;
    FCollisionShape ShockwaveSphere = FCollisionShape::MakeSphere(ShockwaveRadius);
    bool bHasOverlapped = GetWorld()->SweepMultiByChannel(
        OverlapResults,
        GrenadeLocation,
        GrenadeLocation,
        FQuat::Identity,
        ECC_Pawn,
        ShockwaveSphere
    );

    // 对重叠的敌人应用击退效果
    if (bHasOverlapped)
    {
        for (auto& Result : OverlapResults)
        {
            ACharacter* HitCharacter = Cast<ACharacter>(Result.GetActor());
            ACharacter* Player = UGameplayStatics::GetPlayerCharacter(this, 0);
            AC_Character* PlayerCharacter = Cast<AC_Character>(Player);
            if (HitCharacter && HitCharacter != PlayerCharacter) // 确保不会影响自己
            {
                FVector KnockbackDirection = HitCharacter->GetActorLocation() - GrenadeLocation;
                KnockbackDirection.Z = 0.0f; // 保持水平击退
                KnockbackDirection.Normalize();

                // 应用击退力
                HitCharacter->LaunchCharacter(KnockbackDirection * KnockbackForce, true, true);
                UE_LOG(LogTemp, Log, TEXT("Knockback applied to %s"), *HitCharacter->GetName());
            }
        }
    }
}

void AGrenade::ApplyEnemyArea()
{
    EmenyTargets.Empty();
    
    // 查找范围内的所有玩家
    TArray<AActor*> OverlappingActors;
    UGameplayStatics::GetAllActorsOfClass(GetWorld(), AC_EnemyBase::StaticClass(), OverlappingActors);
    APawn *FiringPawn = GetInstigator();

    for (AActor* Actor : OverlappingActors)
    {
        //Sphere
        if(RangeType.GetTagName().ToString() == "ItemBuff.Launcher.Range.Sphere")
        {        
            DrawDebugSphere(GetWorld(), GetActorLocation(), RangeSize, 32, FColor::Red, false, 10.0f);
            UE_LOG(LogTemp, Display, TEXT("ItemBuff.Launcher.Range.Sphere"));
            if (Actor && FVector::Dist(Actor->GetActorLocation(), GetActorLocation()) <= RangeSize)
            {
                //TODO:这里写buff

                // 对范围内的玩家造成伤害
                //UGameplayStatics::ApplyDamage(Actor, DamageAmount, GetInstigatorController(), this, nullptr);
                    
                EmenyTargets.Add(Actor);
                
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
            DrawDebugCylinder(GetWorld(), GetActorLocation(), GetActorLocation() + FVector(0, 0, RangeSize / 2), RangeSize, 32, FColor::Red, false, 10.0f);
            UE_LOG(LogTemp, Display, TEXT("ItemBuff.Launcher.Range.Cylinder"));
            FVector ActorLocation = Actor->GetActorLocation();

            // 计算水平方向距离
            FVector HorizontalOffset = FVector(ActorLocation.X, ActorLocation.Y, 0) - FVector(GetActorLocation().X, GetActorLocation().Y, 0);
            float HorizontalDistance = HorizontalOffset.Size();

            // 判断是否在圆柱范围内
            if (HorizontalDistance <= RangeSize)
            {
                float VerticalDistance = FMath::Abs(ActorLocation.Z - GetActorLocation().Z); // 高度方向判断
                if (VerticalDistance <= RangeSize / 2)
                {
                    EmenyTargets.Add(Actor);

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
            DrawDebugBox(GetWorld(), GetActorLocation(), FVector(RangeSize), FQuat::Identity, FColor::Red, false, 10.0f);

            UE_LOG(LogTemp, Display, TEXT("ItemBuff.Launcher.Range.Cube"));
            
            // 定义立方体范围（AABB轴对齐包围盒）
            FVector MinBounds = GetActorLocation() - FVector(RangeSize / 2);
            FVector MaxBounds = GetActorLocation() + FVector(RangeSize / 2);

            FVector ActorLocation = Actor->GetActorLocation();

            // 判断目标是否在立方体范围内
            if (ActorLocation.X >= MinBounds.X && ActorLocation.X <= MaxBounds.X &&
                ActorLocation.Y >= MinBounds.Y && ActorLocation.Y <= MaxBounds.Y &&
                ActorLocation.Z >= MinBounds.Z && ActorLocation.Z <= MaxBounds.Z)
            {
                EmenyTargets.Add(Actor);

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
            if (Distance > RangeSize)
            {
                continue;
            }

            // 夹角判断（限制在扇形角度内）
            float CosAngle = FVector::DotProduct(ForwardVector, ToActor);
            float Angle = FMath::Acos(CosAngle) * (180.0f / PI); // 转换为角度
            
            DrawDebugCone(GetWorld(), GetActorLocation(), GetActorRotation().Vector(), RangeSize, FMath::DegreesToRadians(Angle), FMath::DegreesToRadians(Angle), 32, FColor::Red, false, 10.0f);
            UE_LOG(LogTemp, Display, TEXT("ItemBuff.Launcher.Range.Fan"));
            if (Angle <= 360 / 2)
            {
                UE_LOG(LogTemp, Display, TEXT("Fan"));
                EmenyTargets.Add(Actor);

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
    
        AttackAttribute(EmenyTargets);

        AddBuff(CharacterTargets, EmenyTargets);

    }
}

void AGrenade::ApplyCharacterArea()
{
    CharacterTargets.Empty();

    // 查找范围内的所有玩家
    TArray<AActor*> OverlappingActors;
    UGameplayStatics::GetAllActorsOfClass(GetWorld(), AC_Character::StaticClass(), OverlappingActors);
    APawn *FiringPawn = GetInstigator();

    for (AActor* Actor : OverlappingActors)
    {

        //Sphere
        if(RangeType.GetTagName().ToString() == "ItemBuff.Launcher.Range.Sphere")
        {
            if (Actor && FVector::Dist(Actor->GetActorLocation(), GetActorLocation()) <= RangeSize)
            {
                //TODO:这里写buff

                // 对范围内的玩家造成伤害
                //UGameplayStatics::ApplyDamage(Actor, DamageAmount, GetInstigatorController(), this, nullptr);
                    
                CharacterTargets.Add(Actor);
                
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
            FVector ActorLocation = Actor->GetActorLocation();

            // 计算水平方向距离
            FVector HorizontalOffset = FVector(ActorLocation.X, ActorLocation.Y, 0) - FVector(GetActorLocation().X, GetActorLocation().Y, 0);
            float HorizontalDistance = HorizontalOffset.Size();

            // 判断是否在圆柱范围内
            if (HorizontalDistance <= RangeSize)
            {
                float VerticalDistance = FMath::Abs(ActorLocation.Z - GetActorLocation().Z); // 高度方向判断
                if (VerticalDistance <= RangeSize / 2)
                {
                    CharacterTargets.Add(Actor);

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
            // 定义立方体范围（AABB轴对齐包围盒）
            FVector MinBounds = GetActorLocation() - FVector(RangeSize / 2);
            FVector MaxBounds = GetActorLocation() + FVector(RangeSize / 2);

            FVector ActorLocation = Actor->GetActorLocation();

            // 判断目标是否在立方体范围内
            if (ActorLocation.X >= MinBounds.X && ActorLocation.X <= MaxBounds.X &&
                ActorLocation.Y >= MinBounds.Y && ActorLocation.Y <= MaxBounds.Y &&
                ActorLocation.Z >= MinBounds.Z && ActorLocation.Z <= MaxBounds.Z)
            {
                CharacterTargets.Add(Actor);
                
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
            if (Distance > RangeSize)
            {
                continue;
            }

            // 夹角判断（限制在扇形角度内）
            float CosAngle = FVector::DotProduct(ForwardVector, ToActor);
            float Angle = FMath::Acos(CosAngle) * (180.0f / PI); // 转换为角度

            if (Angle <= 360 / 2)
            {
                CharacterTargets.Add(Actor);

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
    
        AddBuff(CharacterTargets, EmenyTargets);
    }
}

void AGrenade::AddBuff(TArray<AActor*> CharacterActorTargets, TArray<AActor*> EmenyActorTargets)
{
    if(isAddBuff)
    {
        if(isBuffToSelf)
        {
            for (AActor* Actor : CharacterActorTargets)
            {
                AC_Character* MyPlayer = Cast<AC_Character>(Actor);
                MyPlayer->SetGPTagCount(BuffType, 1.f);
            }            
        }
        else
        {
            for (AActor* Actor : EmenyActorTargets)
            {
                AC_Character* Enemy = Cast<AC_Character>(Actor);
                Enemy->SetGPTagCount(BuffType, 1.f);
            }
        }
    }
}

void AGrenade::AttackAttribute(TArray<AActor*> EmenyActorTargets)
{
    //TODO:改变属性值

    if(HunterAttribute != nullptr)
    {
        ACharacter* Player = UGameplayStatics::GetPlayerCharacter(this, 0);
        AC_Character* MyPlayer = Cast<AC_Character>(Player);
        float Mag = MyPlayer->GetAttribute(HunterAttribute);
        for (AActor* Actor : EmenyActorTargets)
        {
            AC_Character* Enemy = Cast<AC_Character>(Actor);
            Enemy->SetAttribute(EnemyAttribute, AtkPercentage * Mag);
        } 
        
    }
}

