// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "AbilitySystemComponent.h"
#include "Characters/Abilities/CharacterGameplayAbility.h"
#include "CharacterAbilitySystemComponent.generated.h"


DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FReceivedDamageDelegate, UCharacterAbilitySystemComponent*, SourceASC, float, UnmitigatedDamage, float, MitigatedDamage);

UCLASS()
class MISTYPLANET_API UCharacterAbilitySystemComponent : public UAbilitySystemComponent
{
    GENERATED_BODY()
public:
    bool CharacterAbilitiesGiven = false;
    bool StartupEffectsApplied = false;
    
    FReceivedDamageDelegate ReceivedDamage;
    virtual void ReceiveDamage(UCharacterAbilitySystemComponent* SourceASC//谁的AbilitySystemComponent打的我
                                , float UnmitigatedDamage//原始的伤害
                                , float MitigatedDamage);//实际受到的伤害
    void AbilityInputTagPressed(const FGameplayTag& InputTag);
    void AbilityInputTagHeld(const FGameplayTag& InputTag);
    void AbilityInputTagReleased(const FGameplayTag& InputTag);
	void AddCharacterAbilities(const TArray<TSubclassOf<UCharacterGameplayAbility>>& StartupAbilities);
	

};