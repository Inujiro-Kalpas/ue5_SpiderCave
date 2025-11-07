// Fill out your copyright notice in the Description page of Project Settings.


#include "Characters/Abilities/ModMagCalcu/MMC_PmnShieldRcv.h"
#include "Characters/C_Character.h"

float UMMC_PmnShieldRcv::CalculateBaseMagnitude_Implementation(const FGameplayEffectSpec& Spec) const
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
		float PermanentShieldMax = TarCharacter->GetPermanentShieldMax();
		if (PermanentShieldMax > 0.0f)
		{
			return PermanentShieldMax * TarCharacter->PmnShieldRecPer;
		}
	}

	return 0.0f;
}
