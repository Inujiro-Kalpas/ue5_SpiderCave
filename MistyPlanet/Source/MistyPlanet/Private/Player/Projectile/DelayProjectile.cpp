 // Fill out your copyright notice in the Description page of Project Settings.


#include "Player/Projectile/DelayProjectile.h"



ADelayProjectile::ADelayProjectile(const FObjectInitializer& ObjectInitializer)
	: Super(ObjectInitializer)
{
	RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
	// 在构造函数中创建移动组件
	ProjectileMovement = CreateDefaultSubobject<UProjectileMovementComponent>(TEXT("ProjectileMovementComponent"));
	ProjectileMovement->bAutoActivate = false;  // 默认不激活，等待初始化
	ProjectileMovement->SetUpdatedComponent(RootComponent);

}

 void ADelayProjectile::InitializeProjetMovement(FProJectileParams Pams, FVector LaunchDirection)
 {
 	ProjectileParams = Pams;
	if(ProjectileMovement)
	{
		//设置速度相关
		ProjectileMovement->InitialSpeed = Pams.InitialSpeed;
		ProjectileMovement->MaxSpeed = Pams.MaxSpeed;
		ProjectileMovement->ProjectileGravityScale = Pams.FallDegree; // 下坠程度
		// 设置追踪相关
		ProjectileMovement->bIsHomingProjectile = Pams.isTrack;
		ProjectileMovement->HomingAccelerationMagnitude = Pams.TrackingSpeed; // 追踪速度
		ProjectileMovement->HomingTargetComponent = nullptr; // 追踪目标组件
		//设置子弹自旋转
		ProjectileMovement->bRotationFollowsVelocity = Pams.isRotFollowsVlot; // 是否会根据速度方向旋转自身方向

		//设置反弹相关
		ProjectileMovement->bShouldBounce = Pams.isShouldBounce; // 是否会反弹
		ProjectileMovement->Bounciness = Pams.Bounceiness; // 反弹的弹性，取值范围是 0 到 1。值越大，反弹的力度越强。

		if(!Pams.isTrack)
		{
			// LaunchDirection 是发射方向
			FVector FinalVelocity = LaunchDirection * ProjectileMovement->InitialSpeed;

			// 设置ProjectileMovement的速度
			//ProjectileMovement->SetVelocityInLocalSpace(FinalVelocity);
			ProjectileMovement->Velocity = FinalVelocity; // 设置Velocity来控制方向和速度
		}
	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("ADelayProjectile::InitializeProjetMovement：ProjectileMovementComponent is not initialized!"));
	}
 	
 }

 void ADelayProjectile::SetTrackingTarget(AActor* Target)
 {
 	if (ProjectileMovement)
 	{
 		ProjectileMovement->HomingTargetComponent = Target->GetRootComponent(); // 设置追踪目标组件
 		ProjectileMovement->Activate(); // 激活 ProjectileMovementComponent
 	}
 	else
 	{
 		UE_LOG(LogTemp, Warning, TEXT("ProjectileMovementComponent is not initialized!"));
 	}
 }

 void ADelayProjectile::ApplyBuff(AC_Character* Target)
 {
 	//执行伤害（数值变化）
 	/*Target->SetAttribute(ProjectileParams.EnemyAttribute,
 		ProjectileParams.AtkPercentage * Spawner->GetAttribute(ProjectileParams.HunterAttribute));*/

 	
 	if(ProjectileParams.isBuffToSelf)
 	{
 		Spawner->SetGPTagCount(ProjectileParams.BuffType,
	Spawner->GetGPTagCount(ProjectileParams.BuffType)+1);
 		FTimerHandle TempTimerHandle; // 使用局部的定时器句柄
 		GetWorld()->GetTimerManager().SetTimer(
			 TempTimerHandle, 
			 [this]() // 使用 Lambda 表达式来简化代码
			 {
				 // 定时器过期时减少 Buff 类型的 Tag 计数
				 Spawner->SetGPTagCount(ProjectileParams.BuffType, 
					 Spawner->GetGPTagCount(ProjectileParams.BuffType) - 1);
			 },
			 ProjectileParams.BuffTime, // Buff 持续时间
			 false // 只执行一次
		 );
 	
 	}else
 	{
 		Target->SetGPTagCount(ProjectileParams.BuffType,
	Target->GetGPTagCount(ProjectileParams.BuffType)+1);

 		FTimerHandle TempTimerHandle; // 使用局部的定时器句柄
 		GetWorld()->GetTimerManager().SetTimer(
			 TempTimerHandle, 
			 [this, Target]() // 使用 Lambda 表达式来简化代码
			 {
				 // 定时器过期时减少 Buff 类型的 Tag 计数
				 Target->SetGPTagCount(ProjectileParams.BuffType, 
					 Target->GetGPTagCount(ProjectileParams.BuffType) - 1);
			 },
			 ProjectileParams.BuffTime, // Buff 持续时间
			 false // 只执行一次
		 );
 	
 	}
 	
 }



