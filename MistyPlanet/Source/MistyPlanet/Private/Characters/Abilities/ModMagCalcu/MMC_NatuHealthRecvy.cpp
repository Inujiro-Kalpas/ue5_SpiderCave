// Fill out your copyright notice in the Description page of Project Settings.


#include "Characters/Abilities/ModMagCalcu/MMC_NatuHealthRecvy.h"
#include "Characters/C_Character.h"

float UMMC_NatuHealthRecvy::CalculateBaseMagnitude_Implementation(const FGameplayEffectSpec& Spec) const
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
		float MaxHealth = TarCharacter->GetMaxHealth();
		if (MaxHealth > 0.0f)
		{
			return MaxHealth * TarCharacter->GetNatuRecoveryPer();
		}
	}

	return 0.0f;
}
