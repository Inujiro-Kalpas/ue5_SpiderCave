// Fill out your copyright notice in the Description page of Project Settings.

#include "CoreMinimal.h"
#include "Characters/Abilities/CharacterGameplayAbility.h"
#include "CGA_FullSalvo.generated.h"

/**
 * FullSalvo Ability Class
 */
UCLASS()
class MISTYPLANET_API UCGA_FullSalvo : public UCharacterGameplayAbility
{
	GENERATED_BODY()

public:
	UCGA_FullSalvo();

	UFUNCTION(BlueprintCallable, Category = "FullSalvo Ability")
	void BeforeAtk();

	UFUNCTION(BlueprintCallable, Category = "FullSalvo Ability")
	void AfterAtk();
};
