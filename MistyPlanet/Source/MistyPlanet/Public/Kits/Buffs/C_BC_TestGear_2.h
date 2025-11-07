// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Kits/C_BuffBaseComp.h"
#include "C_BC_TestGear_2.generated.h"

/**
 * 
 */
UCLASS(Blueprintable, ClassGroup = (Custom), meta = (BlueprintSpawnableComponent))
class MISTYPLANET_API UC_BC_TestGear_2 : public UC_BuffBaseComp
{
	GENERATED_BODY()


public:
	UC_BC_TestGear_2();

	virtual void RunImmediately(int32 ItemNumber, float AddValue, FString GearName) override;

	UFUNCTION(BlueprintCallable)
		void OnHit_C_BC_TestGear_2(AActor* ShootActor, UC_AttributeComp* OwningComp);


protected:
	virtual void BeginPlay() override;

};
