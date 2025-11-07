// Fill out your copyright notice in the Description page of Project Settings.


#include "Characters/Abilities/ModMagCalcu/MMC_RequiredExp.h"
#include "Characters/Abilities/Attribute/CharacterAttributeSetBase.h"


UMMC_RequiredExp::UMMC_RequiredExp()
{
	CurLevelDef = FGameplayEffectAttributeCaptureDefinition(
		UCharacterAttributeSetBase::GetCurLevelAttribute(),
		EGameplayEffectAttributeCaptureSource::Target,
		true);

	RelevantAttributesToCapture.Add(CurLevelDef);
}

float UMMC_RequiredExp::CalculateBaseMagnitude_Implementation(const FGameplayEffectSpec& Spec) const
{
	FAggregatorEvaluateParameters EvaluationParameters;
	float CurLevel = 1.f;
	GetCapturedAttributeMagnitude(CurLevelDef, Spec, EvaluationParameters, CurLevel);
	
	return FMath::Pow(2, (CurLevel + 1) + 8);
}