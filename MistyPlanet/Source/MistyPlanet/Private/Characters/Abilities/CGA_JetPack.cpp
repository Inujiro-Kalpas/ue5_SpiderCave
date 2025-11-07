
#include "Characters/Abilities/CGA_JetPack.h"
#include "Characters/Abilities/CharacterAbilitySystemComponent.h"
#include "Characters/C_CharacterBase.h"
#include "GameFramework/Character.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "TimerManager.h"


UCGA_JetPack::UCGA_JetPack()
{
    InstancingPolicy = EGameplayAbilityInstancingPolicy::InstancedPerActor;
    
}



void UCGA_JetPack::SetFlyingState(bool bEnable)
{
    if (CharctrBsOwner)
    {
        UAbilitySystemComponent* ASC = CharctrBsOwner->GetAbilitySystemComponent();
        if (bEnable)
        {
            bIsJetPackActive = true;
            // 在修改之前存储原始的重力和空中控制值
            OriginalGravityScale = CharctrBsOwner->GetCharacterMovement()->GravityScale;
            OriginalAirControl = CharctrBsOwner->GetCharacterMovement()->AirControl;

            CharctrBsOwner->GetCharacterMovement()->GravityScale = FlyingGravityScale; // 设置飞行时的重力
            CharctrBsOwner->GetCharacterMovement()->AirControl = FlyingAirControl; // 增加飞行时的空中控制

            // 添加 "State.JetPack.UsingEnergy" 标签
            SetTagCount(FGameplayTag::RequestGameplayTag(FName("State.JetPack.RecoveringEnergy")), 0);
            SetTagCount(FGameplayTag::RequestGameplayTag(FName("State.JetPack.UsingEnergy")), 1);
        }
        else
        {
            bIsJetPackActive = false;
            // 恢复原始的重力和空中控制值
            CharctrBsOwner->GetCharacterMovement()->GravityScale = 1.0;
            CharctrBsOwner->GetCharacterMovement()->AirControl = 0.05;
            // 移除 "State.JetPack.UsingEnergy" 标签并添加 "State.JetPack.RecoveringEnergy" 标签
            SetTagCount(FGameplayTag::RequestGameplayTag(FName("State.JetPack.UsingEnergy")), 0);
            SetTagCount(FGameplayTag::RequestGameplayTag(FName("State.JetPack.RecoveringEnergy")), 1);
        }
    }
}

