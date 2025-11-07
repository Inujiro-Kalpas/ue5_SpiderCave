// Fill out your copyright notice in the Description page of Project Settings.


#include "Characters/Abilities/ModMagCalcu/MMC_BaseAttack.h"
#include "Characters/C_Character.h"

float UMMC_BaseAttack::CalculateBaseMagnitude_Implementation(const FGameplayEffectSpec& Spec) const
{
	// Get the target actor from the effect context
	AActor* TargetActor = Spec.GetContext().GetEffectCauser();
	if (!TargetActor)
	{
		return 0.0f;
	}

	// Cast to character class to access Skill_CDBase2 property
	AC_Character* TarCharacter = Cast<AC_Character>(TargetActor);
	if (TarCharacter)
	{
		float BaseAttack = TarCharacter->GetBaseAttack();
		float InitAtkPower = TarCharacter->GetInitAtkPower();
		float Curlevel = TarCharacter->GetCurLevel();
		float AtkGrowthMult = TarCharacter->GetAtkGrowthMult();
		float ItemAtkPowMult = TarCharacter->GetItemAtkPowMult();
		BaseAttack = (InitAtkPower + ((Curlevel-1) * AtkGrowthMult)) * (ItemAtkPowMult + 1);
		return BaseAttack;
	}

	return Super::CalculateBaseMagnitude_Implementation(Spec);
}
