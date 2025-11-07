// Fill out your copyright notice in the Description page of Project Settings.


#include "Player/Weapon/ConeProjectile.h"
#include "Kismet/GameplayStatics.h"
#include "GameFramework/Actor.h"
#include "DrawDebugHelpers.h"
#include "Characters/C_Character.h"
#include "Characters/C_EnemyBase.h"
#include "Characters/C_CharacterBase.h"
#include "GameFramework/ProjectileMovementComponent.h"
#include "Struct/ProJectileParams.h"
#include "Components/CapsuleComponent.h"
#include "TimerManager.h"

AConeProjectile::AConeProjectile()
{
	PrimaryActorTick.bCanEverTick = true;

}

void AConeProjectile::BeginPlay()
{
	Super::BeginPlay();

	DataTable = Cast<UDataTable>(StaticLoadObject(UDataTable::StaticClass(),nullptr, 
        TEXT("/Script/Engine.DataTable'/Game/MistyPlanet/Data/Launcher/DT_Launcher.DT_Launcher'")));

	
}

void AConeProjectile::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void AConeProjectile::ReadAllDataTableRows(int32 MyItemID)
{

    if (!DataTable)
    {
        //UE_LOG(LogTemp, Warning, TEXT("DataTable is not loaded!"));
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

    // 可视化锥形区域（仅用于调试）
    FVector OriginLocation = GetActorLocation() + FVector(0, 0, 100);
    FVector Forward = GetActorForwardVector();

    DrawDebugCone(GetWorld(), OriginLocation, Forward, RangeSize, FMath::DegreesToRadians(ConeAngle), FMath::DegreesToRadians(ConeAngle), 12, FColor::Red, false, DestroySec, 0, 2);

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
        //GetWorld()->GetTimerManager().SetTimer(ApplyEnemyAreaTimerHandle, this, &AConeProjectile::ApplyEnemyArea, 1.f, true);
        //GetWorld()->GetTimerManager().SetTimer(ApplyCharacterAreaTimerHandle, this, &AConeProjectile::ApplyCharacterArea, 1.f, true);
    }
    
    /*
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
			    &AConeProjectile::DestroyProjectile,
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
    */
    
    // 设置计时器，延迟触发爆炸
    FTimerHandle ExplodeTimer;
    FTimerDelegate TimerDel;
    TimerDel.BindUFunction(this, FName("Explode"));
    GetWorld()->GetTimerManager().SetTimer(ExplodeTimer, TimerDel, DestroySec, false);

    //Explode();
}

void AConeProjectile::Explode()
{
    UE_LOG(LogTemp, Display, TEXT("Explode"));
    
    // 播放爆炸效果
    if (ExplosionEffect)
    {
        UGameplayStatics::SpawnEmitterAtLocation(GetWorld(), ExplosionEffect, GetActorLocation());
    }

    ApplyEnemyArea();

    ApplyCharacterArea();

    // 销毁技能区域
    GetWorld()->GetTimerManager().SetTimer(BuffTimerHandle, this, &AConeProjectile::DestroyProjectile, 1.f, false);
    //Destroy();
}

void AConeProjectile::ApplyEnemyArea()
{
    EmenyTargets.Empty();
    
    // 获取技能位置和朝向
    FVector Origin = GetActorLocation() + FVector(0, 0, 100);
    //FVector Forward = GetActorForwardVector();
    FVector ForwardVector = GetActorRotation().Vector();

    // 查找锥形区域内的所有目标
    TArray<AActor*> OverlappingActors;
    UGameplayStatics::GetAllActorsOfClass(GetWorld(), AC_EnemyBase::StaticClass(), OverlappingActors); // 假设目标是Pawn

    for (AActor* Actor : OverlappingActors)
    {
        UE_LOG(LogTemp, Display, TEXT("OverlappingActors"));
        // 获取Actor中的UCapsuleComponent
        UCapsuleComponent* CapsuleComp = Cast<UCapsuleComponent>(Actor->GetComponentByClass(UCapsuleComponent::StaticClass()));
        float HalfHeight = 0;  // 获取Capsule的Half Height（考虑缩放）
        float Radius = 0;      // 获取Capsule的Radius（考虑缩放）

        if (CapsuleComp)
        {
            UE_LOG(LogTemp, Display, TEXT("CapsuleComp"));
            // 获取Capsule的Half Height和Radius
            HalfHeight = CapsuleComp->GetScaledCapsuleHalfHeight();  // 获取Capsule的Half Height（考虑缩放）
            Radius = CapsuleComp->GetScaledCapsuleRadius();         // 获取Capsule的Radius（考虑缩放）
        }

        FVector ActorLocation = Actor->GetActorLocation();
        FVector ToActor = (ActorLocation - Origin).GetSafeNormal(); // 单位向量方向

        //FVector ToTarget = Actor->GetActorLocation() - Origin;

        // 距离判断（限制在扇形半径内）
        float Distance = FVector::Dist(ActorLocation, Origin);

        if (Distance <= (RangeSize + Radius / 2))
        {
            UE_LOG(LogTemp, Display, TEXT("Distance <= (RangeSize + Radius / 2)"));
            // 计算角度是否在锥形范围内
            //FVector ToTargetNormalized = ToTarget.GetSafeNormal();
            //float DotProduct = FVector::DotProduct(Forward, ToTargetNormalized);
            //float Angle = FMath::RadiansToDegrees(FMath::Acos(DotProduct));

            // 夹角判断（限制在扇形角度内）
            float CosAngle = FVector::DotProduct(ForwardVector, ToActor);
            float Angle = FMath::Acos(CosAngle) * (180.0f / PI); // 转换为角度

            if (Angle <= ConeAngle)
            {
                UE_LOG(LogTemp, Display, TEXT("Angle <= ConeAngle"));
                EmenyTargets.Add(Actor);
                // 对目标造成伤害
                //UGameplayStatics::ApplyDamage(Actor, Damage, GetInstigatorController(), this, nullptr);
                
            }
        }
    }
    
    AttackAttribute(EmenyTargets);

    AddBuff(CharacterTargets, EmenyTargets);

    
}

void AConeProjectile::ApplyCharacterArea()
{
    CharacterTargets.Empty();
    
    // 获取技能位置和朝向
    FVector Origin = GetActorLocation() + FVector(0, 0, 100);
    //FVector Forward = GetActorForwardVector();
    FVector ForwardVector = GetActorRotation().Vector();

    // 查找锥形区域内的所有目标
    TArray<AActor*> OverlappingActors;
    UGameplayStatics::GetAllActorsOfClass(GetWorld(), AC_CharacterBase::StaticClass(), OverlappingActors); 

    for (AActor* Actor : OverlappingActors)
    {
        UE_LOG(LogTemp, Display, TEXT("OverlappingActors"));
        // 获取Actor中的UCapsuleComponent
        UCapsuleComponent* CapsuleComp = Cast<UCapsuleComponent>(Actor->GetComponentByClass(UCapsuleComponent::StaticClass()));
        float HalfHeight = 0;  // 获取Capsule的Half Height（考虑缩放）
        float Radius = 0;      // 获取Capsule的Radius（考虑缩放）

        if (CapsuleComp)
        {
            UE_LOG(LogTemp, Display, TEXT("CapsuleComp"));
            // 获取Capsule的Half Height和Radius
            HalfHeight = CapsuleComp->GetScaledCapsuleHalfHeight();  // 获取Capsule的Half Height（考虑缩放）
            Radius = CapsuleComp->GetScaledCapsuleRadius();         // 获取Capsule的Radius（考虑缩放）
        }

        FVector ActorLocation = Actor->GetActorLocation();
        FVector ToActor = (ActorLocation - Origin).GetSafeNormal(); // 单位向量方向

        //FVector ToTarget = Actor->GetActorLocation() - Origin;

        // 距离判断（限制在扇形半径内）
        float Distance = FVector::Dist(ActorLocation, Origin);

        if (Distance <= (RangeSize + Radius / 2))
        {
            UE_LOG(LogTemp, Display, TEXT("Distance <= (RangeSize + Radius / 2)"));
            // 计算角度是否在锥形范围内
            //FVector ToTargetNormalized = ToTarget.GetSafeNormal();
            //float DotProduct = FVector::DotProduct(Forward, ToTargetNormalized);
            //float Angle = FMath::RadiansToDegrees(FMath::Acos(DotProduct));

            // 夹角判断（限制在扇形角度内）
            float CosAngle = FVector::DotProduct(ForwardVector, ToActor);
            float Angle = FMath::Acos(CosAngle) * (180.0f / PI); // 转换为角度

            if (Angle <= ConeAngle)
            {
                UE_LOG(LogTemp, Display, TEXT("Angle <= ConeAngle"));
                CharacterTargets.Add(Actor);
                // 对目标造成伤害
                //UGameplayStatics::ApplyDamage(Actor, Damage, GetInstigatorController(), this, nullptr);
                
            }
        }
    }
     
    AddBuff(CharacterTargets, EmenyTargets);
    
}

void AConeProjectile::FollowPlayer()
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

void AConeProjectile::AddBuff(TArray<AActor*> CharacterActorTargets, TArray<AActor*> EmenyActorTargets)
{
    if(isAddBuff)
    {
        if(isBuffToSelf)
        {
            for (AActor* Actor : CharacterActorTargets)
            {
                UE_LOG(LogTemp, Display, TEXT("AConeProjectile::AddBuff"));
                AC_Character* MyPlayer = Cast<AC_Character>(Actor);
                MyPlayer->SetGPTagCount(BuffType, 1.f);
            }            
        }
        else
        {
            for (AActor* Actor : EmenyActorTargets)
            {
                UE_LOG(LogTemp, Display, TEXT("AConeProjectile::AddBuff"));
                AC_Character* Enemy = Cast<AC_Character>(Actor);
                Enemy->SetGPTagCount(BuffType, 1.f);
            }
        }
    }

    GetWorld()->GetTimerManager().SetTimer(BuffTimerHandle, this, &AConeProjectile::DelateBuff, 1.f, false);
    
}

void AConeProjectile::DelateBuff()
{
    if(isAddBuff)
    {
        if(isBuffToSelf)
        {
            for (AActor* Actor : CharacterTargets)
            {
                UE_LOG(LogTemp, Display, TEXT("AConeProjectile::DelateBuff"));
                AC_Character* MyPlayer = Cast<AC_Character>(Actor);
                MyPlayer->SetGPTagCount(BuffType, 0);
            }            
        }
        else
        {
            for (AActor* Actor : EmenyTargets)
            {
                UE_LOG(LogTemp, Display, TEXT("AConeProjectile::DelateBuff"));
                AC_Character* Enemy = Cast<AC_Character>(Actor);
                Enemy->SetGPTagCount(BuffType, 0);
            }
        }
    }
}

void AConeProjectile::AttackAttribute(TArray<AActor*> EmenyActorTargets)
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

void AConeProjectile::DestroyProjectile()
{
    DelateBuff();
    
    //判断是否生成新物体
    if(isGenerate)
    {
        UWorld *World = GetWorld();
	    if (World)
	    {
		    World->SpawnActor<AConeProjectile>(
			    AActor::StaticClass(),
			    GetActorLocation(),
			    GetActorRotation());
		
	    }
    }

    Destroy();
}

