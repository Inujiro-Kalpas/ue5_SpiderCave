// Fill out your copyright notice in the Description page of Project Settings.


#include "Player/Weapon/LaserProjectile.h"
#include "Components/StaticMeshComponent.h"
#include "Kismet/GameplayStatics.h"
#include "TimerManager.h"
#include "GameFramework/Character.h"
#include "Struct/ProJectileParams.h"
#include "Characters/C_EnemyBase.h"
#include "Characters/C_Character.h"
#include "GameFramework/ProjectileMovementComponent.h"
#include "DrawDebugHelpers.h"
#include "NiagaraFunctionLibrary.h"  // 用于生成 Niagara

ALaserProjectile::ALaserProjectile()
{
	PrimaryActorTick.bCanEverTick = true;

	// 创建网格组件并将其设为根组件
    SkillMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("SkillMesh"));
    RootComponent = SkillMesh;
    SkillMesh->SetCollisionResponseToChannel(ECollisionChannel::ECC_Pawn, ECollisionResponse::ECR_Ignore);
    SkillMesh->SetCollisionResponseToChannel(ECollisionChannel::ECC_Camera, ECollisionResponse::ECR_Ignore);
    SkillMesh->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
    SkillMesh->SetCollisionResponseToAllChannels(ECR_Block);
    SkillMesh->SetCollisionResponseToChannel(ECC_Pawn, ECR_Ignore);

    // 创建 Niagara 组件
    NiagaraComp = CreateDefaultSubobject<UNiagaraComponent>(TEXT("NiagaraComponent"));
    NiagaraComp->SetupAttachment(RootComponent); // 绑定到 Actor 根组件

    // 设置默认值
    DamageAmount = 50.0f;  // 伤害数值
    DamageRadius = 300.0f; // 圆形伤害区域的半径

}

void ALaserProjectile::TriggerLaserAndDamage()
{
	// 加载 Niagara 特效  D:/UGit/Integrated/Content/Explosions_Niagara/Particles/P_Explosion01.uasset
    //C:/UGit/Integrated/Content/Explosions_Niagara/Particles/P_Explosion01.uasset
    UNiagaraSystem* NiagaraEffect = LoadObject<UNiagaraSystem>(nullptr, TEXT("/Game/Explosions_Niagara/Particles/P_Explosion01"));

    if (NiagaraEffect)
    {
        // 在指定位置生成 Niagara 特效
        UNiagaraFunctionLibrary::SpawnSystemAtLocation(
            GetWorld(),        // 世界上下文
            NiagaraEffect,     // Niagara 资源
            TargetLocation,     // 生成位置
            GetActorRotation()      // 旋转方向
        );
    }

    // 隐藏或销毁技能放置的物体
    SkillMesh->SetVisibility(false);

    TriggerShockwave();

    //读表
    ReadAllDataTableRows(ItemNumber);

    // 在目标位置应用圆形范围伤害
    //ApplyDamageInArea();

    // 销毁技能物体
    //Destroy();
}

void ALaserProjectile::ApplyDamageInArea()
{
	// 查找范围内的所有玩家
    TArray<AActor*> OverlappingActors;
    UGameplayStatics::GetAllActorsOfClass(GetWorld(), ACharacter::StaticClass(), OverlappingActors);

    for (AActor* Actor : OverlappingActors)
    {
        if (Actor && FVector::Dist(Actor->GetActorLocation(), TargetLocation) <= RangeSize)
        {
            // 对范围内的玩家造成伤害
            UGameplayStatics::ApplyDamage(Actor, DamageAmount, GetInstigatorController(), this, nullptr);

			UE_LOG(LogTemp, Display, TEXT("LaserDamageInArea"));
        }
    }
}

void ALaserProjectile::BeginPlay()
{
	Super::BeginPlay();

    DataTable = Cast<UDataTable>(StaticLoadObject(UDataTable::StaticClass(),nullptr, 
        TEXT("/Script/Engine.DataTable'/Game/MistyPlanet/Data/Launcher/DT_Launcher.DT_Launcher'")));
	
}

void ALaserProjectile::ReadAllDataTableRows(int32 MyItemID)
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

            break;

        }
    }

    //DrawDebugCylinder(GetWorld(), GetActorLocation(), GetActorLocation() + FVector(0, 0, RangeSize / 2), RangeSize, 32, FColor::Red, false, 1.0f);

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
        // 触发伤害
        GetWorld()->GetTimerManager().SetTimer(ApplyEnemyAreaTimerHandle, this, &ALaserProjectile::ApplyEnemyArea, 1.f, true);
        GetWorld()->GetTimerManager().SetTimer(ApplyCharacterAreaTimerHandle, this, &ALaserProjectile::ApplyCharacterArea, 1.f, true);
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
			    &ALaserProjectile::DestroyProjectile,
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
			    &AActor::K2_DestroyActor,
			    5.0f);
	    }
    }

    
}

void ALaserProjectile::ApplyEnemyArea()
{
    UE_LOG(LogTemp, Display, TEXT("LaserApplyEnemyArea"));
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

void ALaserProjectile::ApplyCharacterArea()
{
    //UE_LOG(LogTemp, Display, TEXT("LaserApplyCharacterArea"));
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

void ALaserProjectile::FollowPlayer()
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

void ALaserProjectile::AddBuff(TArray<AActor*> CharacterActorTargets, TArray<AActor*> EmenyActorTargets)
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

void ALaserProjectile::AttackAttribute(TArray<AActor*> EmenyActorTargets)
{
    //TODO:改变属性值
	UE_LOG(LogTemp, Log, TEXT("ALaserProjectile::AttackAttribute:Func Called!"));
    if(HunterAttribute != nullptr)
    {
        ACharacter* Player = UGameplayStatics::GetPlayerCharacter(this, 0);
        AC_Character* MyPlayer = Cast<AC_Character>(Player);
        //float Mag = MyPlayer->GetAttribute(HunterAttribute);
        for (AActor* Actor : EmenyActorTargets)
        {
        	UE_LOG(LogTemp, Log, TEXT("ALaserProjectile::FindEnemy and Set Attribute!"));
            AC_Character* Enemy = Cast<AC_Character>(Actor);
            Enemy->SetAttribute(EnemyAttribute, AtkPercentage * MyPlayer->GetAttribute(HunterAttribute));
        	UE_LOG(LogTemp, Log, TEXT("ALaserProjectile::AttackAttribute:Mag is %f"), AtkPercentage * MyPlayer->GetAttribute(HunterAttribute));
        } 
        
    }
}

void ALaserProjectile::DestroyProjectile()
{
    
    Destroy();

    //判断是否生成新物体
    if(isGenerate)
    {
        UWorld *World = GetWorld();
	    if (World)
	    {
		    World->SpawnActor<AActor>(
			    AActor::StaticClass(),
			    GetActorLocation(),
			    GetActorRotation());
		
	    }
    }
}

void ALaserProjectile::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

    //判断是否跟随玩家
    if(isFollow)
    {
        //GetWorld()->GetTimerManager().SetTimer(DamageTimerHandle, this, &ABuffProjectile::FollowPlayer, 1.f, true);
        FollowPlayer();
    }

}

void ALaserProjectile::ActivateSkill(const FVector &InTargetLocation, int32 ProjectileID)
{
    ItemNumber = ProjectileID;

	TargetLocation = InTargetLocation;
    SetActorLocation(TargetLocation);

    // 设定一个5秒的延迟，触发激光和伤害
    GetWorld()->GetTimerManager().SetTimer(SkillTimerHandle, this, &ALaserProjectile::TriggerLaserAndDamage, 5.0f, false);
}

void ALaserProjectile::TriggerShockwave()
{
    UE_LOG(LogTemp, Log, TEXT("Shockwave triggered!"));

    // 定义冲击波范围和击退力
    float ShockwaveRadius = 500.0f;
    float KnockbackForce = 1500.0f;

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

// 手动激活 Niagara 特效
//void ALaserProjectile::ActivateEffect()
//{
    //if (NiagaraComp)
    //{
        //NiagaraComp->ActivateSystem(); // 重新激活特效
    //}
//}
