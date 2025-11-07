// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "NiagaraFunctionLibrary.h"
#include "NiagaraComponent.h"
#include "NiagaraSystem.h"
#include "Gun.generated.h"

UCLASS()
class MISTYPLANET_API AGun : public AActor
{
		GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AGun();
    UFUNCTION(BlueprintCallable)
    void PullTrigger();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

public:
    //Base
    UPROPERTY(VisibleAnywhere, BlueprintReadWrite)
	USceneComponent* Root;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	USkeletalMeshComponent* Mesh;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	UNiagaraSystem* MuzzleFlash;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	UNiagaraSystem* HitFlash;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float MaxRange = 100000;



	//Projectile For One
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Projectile")
	int32 Pjt_OneShootCount = 1;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Projectile")
	float Pjt_Scatter = 0.0;

	//Projectile For Multible
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Projectile")
	int32 Pjt_ShootType = 0;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Projectile")
	float Pjt_ShootDuration = 0.3;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Projectile")
	int32 Pjt_ShootTime = 1;



};

