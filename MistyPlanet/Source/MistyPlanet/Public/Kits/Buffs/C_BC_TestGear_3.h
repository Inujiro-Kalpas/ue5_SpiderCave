// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Kits/C_BuffBaseComp.h"
#include "C_BC_TestGear_3.generated.h"

/**
 * 
 */
UCLASS(Blueprintable, ClassGroup = (Custom), meta = (BlueprintSpawnableComponent))
class MISTYPLANET_API UC_BC_TestGear_3 : public UC_BuffBaseComp
{
	GENERATED_BODY()
	

public:
	UC_BC_TestGear_3();

	virtual void RunImmediately(int32 ItemNumber, float AddValue, FString GearName) override;

	UFUNCTION(BlueprintCallable)
		void CauseHit_C_BC_TestGear_3(AActor* TargetActor, UC_AttributeComp* OwningComp);


protected:
	virtual void BeginPlay() override;

};
