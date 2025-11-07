// Fill out your copyright notice in the Description page of Project Settings.


#include "Characters/Abilities/CharacterGameplayAbility.h"
#include "Characters/Abilities/TickAbilityTask.h"
#include "Characters/C_CharacterBase.h"
#include "Characters/Abilities/CharacterAbilitySystemComponent.h"

UCharacterGameplayAbility::UCharacterGameplayAbility()
{
   InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    // 所有的Tag都会被Dead和Stun挡住
    ActivationBlockedTags.AddTag(FGameplayTag::RequestGameplayTag(FName("State.Dead")));
    ActivationBlockedTags.AddTag(FGameplayTag::RequestGameplayTag(FName("State.Stun")));
    isInputPressed = false;
    InputTime = 0.f;
}

void UCharacterGameplayAbility::ActivateAbility(const FGameplayAbilitySpecHandle Handle, const FGameplayAbilityActorInfo* ActorInfo, const FGameplayAbilityActivationInfo ActivationInfo, const FGameplayEventData* TriggerEventData)
{
    Super::ActivateAbility(Handle, ActorInfo, ActivationInfo, TriggerEventData);
}

void UCharacterGameplayAbility::EndAbility(const FGameplayAbilitySpecHandle Handle, const FGameplayAbilityActorInfo* ActorInfo, const FGameplayAbilityActivationInfo ActivationInfo, bool bReplicateEndAbility, bool bWasCancelled)
{
    Super::EndAbility(Handle, ActorInfo, ActivationInfo, bReplicateEndAbility, bWasCancelled);
}



void UCharacterGameplayAbility::OnAvatarSet(const FGameplayAbilityActorInfo* ActorInfo, const FGameplayAbilitySpec& Spec)
{
    Super::OnAvatarSet(ActorInfo, Spec);
    if (ActivateAbilityOnGranted)
    {
        // 设置角色的引用
        //CharctrBsOwner = Cast<AC_CharacterBase>(ActorInfo->AvatarActor.Get());
        ActorInfo->AbilitySystemComponent->TryActivateAbility(Spec.Handle, false); // 第二个参数指是否应强制激活能力
    }
}

bool UCharacterGameplayAbility::GetisInputPress()
{
    return isInputPressed;
}

void UCharacterGameplayAbility::SetisInputPressed(bool SetValuePressed)
{
    isInputPressed = SetValuePressed;
}

void UCharacterGameplayAbility::SetTagCount(FGameplayTag Tag, int32 Count)
{
    if (UAbilitySystemComponent* ASC = GetAbilitySystemComponentFromActorInfo())
    {
        ASC->SetLooseGameplayTagCount(Tag, Count);
    }
}


void UCharacterGameplayAbility::AbilityInputTick(float DeltaTime, float PressedTime, AActor* MyOwner)
{
    // 调用蓝图中实现的函数
    OnAbilityInput(DeltaTime, PressedTime,MyOwner);
}
