// Fill out your copyright notice in the Description page of Project Settings.

#include "Characters/Abilities/CharacterAbilitySystemComponent.h"
#include "Characters/C_Character.h"
#include "Characters/C_CharacterBase.h"
#include "Characters/Abilities/TickAbilityTask.h"
#include "Characters/Abilities/CharacterGameplayAbility.h"

void UCharacterAbilitySystemComponent::ReceiveDamage(UCharacterAbilitySystemComponent* SourceASC, float UnmitigatedDamage, float MitigatedDamage)
{
    ReceivedDamage.Broadcast(SourceASC, UnmitigatedDamage, MitigatedDamage);
}


void UCharacterAbilitySystemComponent::AbilityInputTagPressed(const FGameplayTag& InputTag)
{
    if (!InputTag.IsValid()) return;
    for (FGameplayAbilitySpec& AbilitySpec : GetActivatableAbilities())
    {

        if (AbilitySpec.DynamicAbilityTags.HasTagExact(InputTag))
        {
            AbilitySpecInputPressed(AbilitySpec);
            if (!AbilitySpec.IsActive())
            {
                UCharacterGameplayAbility* MyAbility = Cast<UCharacterGameplayAbility>(AbilitySpec.Ability);
                if (MyAbility)
                {
                    MyAbility->CharctrBsOwner = Cast<AC_CharacterBase>(Cast<AC_Character>(GetAvatarActor()));
                    MyAbility->isInputPressed = true;
                    MyAbility->InputTime = 0.f;
                }else
                {
                    UE_LOG(LogTemp, Error, TEXT("UCharacterAbilitySystemComponent::AbilityInputTagPressed: UCharacterGameplayAbility* MyAbility = Cast<UCharacterGameplayAbility>(AbilitySpec.Ability); fail"));
                }
                TryActivateAbility(AbilitySpec.Handle);
            }
            

        }

    }

}


void UCharacterAbilitySystemComponent::AbilityInputTagHeld(const FGameplayTag& InputTag)
{
    if (!InputTag.IsValid()) return;
    for (FGameplayAbilitySpec& AbilitySpec : GetActivatableAbilities())
    {
        if (AbilitySpec.DynamicAbilityTags.HasTagExact(InputTag))
        {
            UCharacterGameplayAbility* MyAbility = Cast<UCharacterGameplayAbility>(AbilitySpec.Ability);
            
            if (MyAbility && MyAbility->isInputPressed)
            {
                float DeltaTime = 100.0f;
                if (UWorld* World = GetWorld())
                {
                    DeltaTime = World->GetDeltaSeconds();
                    // ʹ�� DeltaTime ִ�������߼�
                }
                else
                {
                    UE_LOG(LogTemp, Error, TEXT("UCharacterAbilitySystemComponent::AbilityInputTagHeld: Cant Get deltatime"));
                }
                MyAbility->InputTime += DeltaTime;
                MyAbility->AbilityInputTick(DeltaTime, MyAbility->InputTime, GetAvatarActor());  // �������� Held �ӿ�
            }
        }
    }
}

void UCharacterAbilitySystemComponent::AbilityInputTagReleased(const FGameplayTag& InputTag)
{
    //UE_LOG(LogTemp, Warning, TEXT("AbilityInputTagReleased: Entered"));

    if (!InputTag.IsValid())
    {
        UE_LOG(LogTemp, Warning, TEXT("AbilityInputTagReleased: Invalid InputTag"));
        return;
    }

    for (FGameplayAbilitySpec& AbilitySpec : GetActivatableAbilities())
    {
        if (AbilitySpec.DynamicAbilityTags.HasTagExact(InputTag))
        {
            AbilitySpecInputReleased(AbilitySpec);

            UE_LOG(LogTemp, Warning, TEXT("AbilityInputTagReleased: Found matching tag, releasing ability"));
            AbilitySpecInputReleased(AbilitySpec);
            InvokeReplicatedEvent(EAbilityGenericReplicatedEvent::InputReleased, AbilitySpec.Handle, AbilitySpec.ActivationInfo.GetActivationPredictionKey());

            UCharacterGameplayAbility* MyAbility = Cast<UCharacterGameplayAbility>(AbilitySpec.Ability);
            if (MyAbility)
            {
                MyAbility->isInputPressed = false;
                MyAbility->InputTime = 0.f;
            }
        }
        else
        {
            //UE_LOG(LogTemp, Warning, TEXT("AbilityInputTagReleased: Tag did not match"));
        }
    }

    
}

void UCharacterAbilitySystemComponent::AddCharacterAbilities(
    const TArray<TSubclassOf<UCharacterGameplayAbility>>& StartupAbilities)
{
    /*for (const TSubclassOf<UGameplayAbility> AbilityClass : StartupAbilities)
    {
        FGameplayAbilitySpec AbilitySpec = FGameplayAbilitySpec(AbilityClass, 1);
        if (const UCharacterGameplayAbility* CharacterAbility = Cast<UCharacterGameplayAbility>(AbilitySpec.Ability))
        {
            AbilitySpec.DynamicAbilityTags.AddTag(CharacterAbility->StartupInputTag);
            //AbilitySpec.DynamicAbilityTags.AddTag(FMPGameplayTags::Get().Abilities_Status_Equipped);
            //AbilityHandle.Add(this->GiveAbility(AbilitySpec));
            GiveAbility(AbilitySpec);
        }
    }*/
    

    UE_LOG(LogTemp, Warning, TEXT("UCharacterAbilitySystemComponent::AddCharacterAbilities called "));
    
    if(CharacterAbilitiesGiven)
    {
        UE_LOG(LogTemp, Warning, TEXT("UCharacterAbilitySystemComponent::AddCharacterAbilities: Invalid conditions, aborting"));
        return;
    }
    for(const TSubclassOf<UCharacterGameplayAbility>& StartupAbility : StartupAbilities)
    {
        FGameplayAbilitySpec AbilitySpec = FGameplayAbilitySpec(StartupAbility, 1);
        if (const UCharacterGameplayAbility* CharacterAbility = Cast<UCharacterGameplayAbility>(AbilitySpec.Ability))
        {
            AbilitySpec.DynamicAbilityTags.AddTag(CharacterAbility->StartupInputTag);
            Cast<AC_Character>(AbilityActorInfo->AvatarActor.Get())->AbilityHandle.Add(GiveAbility(AbilitySpec));
        }
    }
    UE_LOG(LogTemp, Warning, TEXT("UCharacterAbilitySystemComponent::AddCharacterAbilities: Abilities added successfully"));
}
