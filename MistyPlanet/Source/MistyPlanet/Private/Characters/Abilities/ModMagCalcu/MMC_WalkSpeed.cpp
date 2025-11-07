// Fill out your copyright notice in the Description page of Project Settings.


#include "Characters/Abilities/ModMagCalcu/MMC_WalkSpeed.h"
#include "Characters/C_Character.h"

UMMC_WalkSpeed::UMMC_WalkSpeed()
{
	// 初始化属性捕获定义
	BaseMoveSpeedDef = FGameplayEffectAttributeCaptureDefinition(
		UCharacterAttributeSetBase::GetBaseMoveSpeedAttribute(),
		EGameplayEffectAttributeCaptureSource::Target,
		false); // 不捕获快照

	MoveSpeedMultDef = FGameplayEffectAttributeCaptureDefinition(
		UCharacterAttributeSetBase::GetMoveSpeedMultAttribute(),
		EGameplayEffectAttributeCaptureSource::Target,
		false); // 不捕获快照

	ItemMoveSpeedIncDef = FGameplayEffectAttributeCaptureDefinition(
		UCharacterAttributeSetBase::GetItemMoveSpeedIncAttribute(),
		EGameplayEffectAttributeCaptureSource::Target,
		false);

	// 注册要捕获的属性
	RelevantAttributesToCapture.Add(BaseMoveSpeedDef);
	RelevantAttributesToCapture.Add(MoveSpeedMultDef);
	RelevantAttributesToCapture.Add(ItemMoveSpeedIncDef);
}


float UMMC_WalkSpeed::CalculateBaseMagnitude_Implementation(const FGameplayEffectSpec& Spec) const
{
	// 准备评估参数
	FAggregatorEvaluateParameters EvaluationParameters;
	EvaluationParameters.SourceTags = Spec.CapturedSourceTags.GetAggregatedTags();
	EvaluationParameters.TargetTags = Spec.CapturedTargetTags.GetAggregatedTags();

	// 获取各属性值
	float BaseSpeed = 0.f;
	GetCapturedAttributeMagnitude(BaseMoveSpeedDef, Spec, EvaluationParameters, BaseSpeed);

	float SpeedMult = 0.1f; // 默认1.0
	GetCapturedAttributeMagnitude(MoveSpeedMultDef, Spec, EvaluationParameters, SpeedMult);

	float ItemSpeedInc = 0.f;
	GetCapturedAttributeMagnitude(ItemMoveSpeedIncDef, Spec, EvaluationParameters, ItemSpeedInc);

	// 计算公式: (Base * Mult) + Add
	return (BaseSpeed * (1 + SpeedMult)) + ItemSpeedInc;
}
