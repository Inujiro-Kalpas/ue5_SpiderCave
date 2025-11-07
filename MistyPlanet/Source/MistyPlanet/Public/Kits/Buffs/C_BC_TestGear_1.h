// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Kits/C_BuffBaseComp.h"
#include "C_BC_TestGear_1.generated.h"

/**
 * 
 */
UCLASS()
class MISTYPLANET_API UC_BC_TestGear_1 : public UC_BuffBaseComp
{
	GENERATED_BODY()
	

public:
	UC_BC_TestGear_1();

	virtual void RunImmediately(int32 ItemNumber, float AddValue, FString GearName) override;


};
