// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameplayModMagnitudeCalculation.h"
#include "MMC_NatuHealthRecvy.generated.h"

/**
 * 
 */
UCLASS()
class MISTYPLANET_API UMMC_NatuHealthRecvy : public UGameplayModMagnitudeCalculation
{
	GENERATED_BODY()
	virtual float CalculateBaseMagnitude_Implementation(const FGameplayEffectSpec& Spec) const override;
};
