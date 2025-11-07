// Fill out your copyright notice in the Description page of Project Settings.


#include "Characters/Abilities/ModMagCalcu/MMC_BaseHealth.h"
#include "Characters/Abilities/Attribute/CharacterAttributeSetBase.h"


UMMC_BaseHealth::UMMC_BaseHealth()
{
	
	StartHealthDef = FGameplayEffectAttributeCaptureDefinition(
		UCharacterAttributeSetBase::GetStartHealthAttribute(),
		EGameplayEffectAttributeCaptureSource::Target,
		true);

	CurLevelDef = FGameplayEffectAttributeCaptureDefinition(
		UCharacterAttributeSetBase::GetCurLevelAttribute(),
		EGameplayEffectAttributeCaptureSource::Target,
		true);

	RelevantAttributesToCapture.Add(StartHealthDef);
	RelevantAttributesToCapture.Add(CurLevelDef);
}

float UMMC_BaseHealth::CalculateBaseMagnitude_Implementation(const FGameplayEffectSpec& Spec) const
{
	FAggregatorEvaluateParameters EvaluationParameters;
	float StartHealth = 100000.f, CurLevel = 100000.f;
	GetCapturedAttributeMagnitude(StartHealthDef, Spec, EvaluationParameters, StartHealth);
	GetCapturedAttributeMagnitude(CurLevelDef, Spec, EvaluationParameters, CurLevel);
	
	return StartHealth + (CurLevel - 1) * 30;
	//return 300;
}