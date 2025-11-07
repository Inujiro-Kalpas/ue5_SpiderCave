// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameplayModMagnitudeCalculation.h"
#include "MMC_RequiredExp.generated.h"

/**
 * 
 */

UCLASS()
class MISTYPLANET_API UMMC_RequiredExp : public UGameplayModMagnitudeCalculation
{
	GENERATED_BODY()
public:
	UMMC_RequiredExp();
	virtual float CalculateBaseMagnitude_Implementation(const FGameplayEffectSpec& Spec) const override;

	
private:
	FGameplayEffectAttributeCaptureDefinition CurLevelDef;
};