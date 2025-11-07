// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Player/Projectile/ProjectileBase.h"
#include "Struct/ProJectileParams.h"
#include "Characters/C_Character.h"
#include "GameFramework/ProjectileMovementComponent.h" 
#include "DelayProjectile.generated.h"

// 声明一个委托，允许蓝图和 C++ 调用
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnBulletHitDelegate, AActor*, TargetActor, int32, ProjectileID);
/**
 * 
 */
UCLASS()
class MISTYPLANET_API ADelayProjectile : public AProjectileBase
{
	GENERATED_BODY()
	
public:

	ADelayProjectile(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get());
	
	UFUNCTION(BlueprintCallable, Category = "Init")
	void InitializeProjetMovement(FProJectileParams Pams, FVector LaunchDirection);

	UFUNCTION(BlueprintCallable, Category = "Init")
	void SetTrackingTarget(AActor* Target);

	UFUNCTION(BlueprintCallable, Category = "Hit")
	void ApplyBuff(AC_Character* Target);

	

	UPROPERTY(BlueprintAssignable, Category = "Events")
	FOnBulletHitDelegate OnBulletHit;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Components")
	UProjectileMovementComponent* ProjectileMovement;
	
	UPROPERTY()
	FProJectileParams ProjectileParams;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Init")
	AC_Character* Spawner;

	
};