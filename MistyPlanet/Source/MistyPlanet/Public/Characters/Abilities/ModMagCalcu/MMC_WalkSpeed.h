// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameplayModMagnitudeCalculation.h"
#include "MMC_WalkSpeed.generated.h"

/**
 * 
 */
UCLASS()
class MISTYPLANET_API UMMC_WalkSpeed : public UGameplayModMagnitudeCalculation
{
	GENERATED_BODY()
	UMMC_WalkSpeed();
	virtual float CalculateBaseMagnitude_Implementation(const FGameplayEffectSpec& Spec) const override;

private:
	// 定义要捕获的属性
	FGameplayEffectAttributeCaptureDefinition BaseMoveSpeedDef;
	FGameplayEffectAttributeCaptureDefinition MoveSpeedMultDef;
	FGameplayEffectAttributeCaptureDefinition ItemMoveSpeedIncDef;
};
