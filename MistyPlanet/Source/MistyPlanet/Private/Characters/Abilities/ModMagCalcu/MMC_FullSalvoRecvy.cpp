#include "Characters/Abilities/ModMagCalcu/MMC_FullSalvoRecvy.h"
#include "Characters/C_Character.h"

UMMC_FullSalvoRecvy::UMMC_FullSalvoRecvy()
{
	// Constructor logic if needed
}

float UMMC_FullSalvoRecvy::CalculateBaseMagnitude_Implementation(const FGameplayEffectSpec& Spec) const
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
		float Skill_CDBase2 = TarCharacter->GetSkill_CDBase2();
		if (Skill_CDBase2 > 0.0f)
		{
			return 0.05f / Skill_CDBase2;
		}
	}

	return 0.0f;
}