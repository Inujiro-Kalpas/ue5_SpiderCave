// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameplayModMagnitudeCalculation.h"
#include "MMC_BaseHealth.generated.h"

/**
 * 
 */
UCLASS()
class MISTYPLANET_API UMMC_BaseHealth : public UGameplayModMagnitudeCalculation
{
	GENERATED_BODY()
	UMMC_BaseHealth();
	virtual float CalculateBaseMagnitude_Implementation(const FGameplayEffectSpec& Spec) const override;

private:
	FGameplayEffectAttributeCaptureDefinition StartHealthDef;
	FGameplayEffectAttributeCaptureDefinition CurLevelDef;
};