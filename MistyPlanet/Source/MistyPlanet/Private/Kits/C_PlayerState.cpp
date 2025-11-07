// Fill out your copyright notice in the Description page of Project Settings.


#include "Kits/C_PlayerState.h"
#include "Characters/Abilities/CharacterAbilitySystemComponent.h"
#include "Characters/Abilities/Attribute/CharacterAttributeSetBase.h"
#include "Characters/C_CharacterBase.h"
#include "GameFramework/Character.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "GameplayEffectTypes.h"
AC_PlayerState::AC_PlayerState()
{
    AbilitySystemComponent = CreateDefaultSubobject<UCharacterAbilitySystemComponent>(TEXT("AbilitySystemComponent"));
    AbilitySystemComponent->SetIsReplicated(true);//组件的状态将在服务器和客户端之间同步(网络相关不用管)
    AbilitySystemComponent->SetReplicationMode(EGameplayEffectReplicationMode::Mixed);//混合模式，根据需要复制详细信息和基本信息
    AttributeSetBase = CreateDefaultSubobject<UCharacterAttributeSetBase>(TEXT("AttributeSetBase"));
    isIniti = false;
    NetUpdateFrequency = 100.0f;
    DeadTag = FGameplayTag::RequestGameplayTag(FName("State.Dead"));
}
UAbilitySystemComponent* AC_PlayerState::GetAbilitySystemComponent() const
{
    return AbilitySystemComponent;
}

UCharacterAttributeSetBase* AC_PlayerState::GetAttributeSetBase() const
{
    return AttributeSetBase;
}

bool AC_PlayerState::IsAlive() const
{
    return GetHealth() > 0.0f;
}
void AC_PlayerState::ShowAbilityConfirmCancelText(bool ShowText)
{
    // 显示或隐藏能力确认取消文本的逻辑
    //TODO -- HUD相关逻辑
}

//Get函数实现
#pragma region
// Resources
float AC_PlayerState::GetCoin() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetCoin();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetCoin: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetSourcePoint() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSourcePoint();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetSourcePoint: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetCurExp() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetCurExp();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetCurExp: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetCurLevel() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetCurLevel();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetCurLevel: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetTargetLevel() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetTargetLevel();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetTargetLevel: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

// Health
float AC_PlayerState::GetHealth() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetHealth();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetHealth: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetStartHealth() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetStartHealth();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetStartHealth: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemHealthInc() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemHealthInc();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemHealthInc: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetMaxMind() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetMaxMind();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetMaxMind: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetCurMind() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetCurMind();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetCurMind: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemChariWeakMult() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemChariWeakMult();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemChariWeakMult: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetHealthResistance() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetHealthResistance();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetHealthResistance: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetShield() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetShield();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetShield: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetMaxShield() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetMaxShield();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetMaxShield: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetPermanentShield() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetPermanentShield();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetPermanentShield: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetPermanentShieldMax() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetPermanentShieldMax();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetPermanentShieldMax: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

// Thresholds
float AC_PlayerState::GetHighHealthThreshold() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetHighHealthThreshold();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetHighHealthThreshold: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetLowHealthThreshold() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetLowHealthThreshold();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetLowHealthThreshold: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetHighAggroThreshold() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetHighAggroThreshold();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetHighAggroThreshold: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetLowAggroThreshold() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetLowAggroThreshold();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetLowAggroThreshold: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetHighMindThreshold() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetHighMindThreshold();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetHighMindThreshold: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetLowMindThreshold() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetLowMindThreshold();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetLowMindThreshold: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

// Attack and Defense
float AC_PlayerState::GetArmor() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetArmor();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetArmor: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetArmorPiercing() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetArmorPiercing();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetArmorPiercing: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetLifeSteal() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetLifeSteal();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetLifeSteal: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetBaseArmor() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetBaseArmor();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetBaseArmor: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemArmorInc() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemArmorInc();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemArmorInc: AttributeSetBase is not valid"));
        return     0.0f;
    }
}

float AC_PlayerState::GetItemAttackWeakMult() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemAttackWeakMult();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemAttackWeakMult: AttributeSetBase is not valid"));
        return 0.0f;
    }
}


float AC_PlayerState::GetAtkCritRate() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetAtkCritRate();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetAtkCritRate: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemAtkBaseRatio() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemAtkBaseRatio();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemAtkBaseRatio: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemAtkFinalRatio() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemAtkFinalRatio();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemAtkFinalRatio: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetInitAtkPower() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetInitAtkPower();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetInitAtkPower: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetAtkGrowthMult() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetAtkGrowthMult();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetAtkGrowthMult: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetBaseCritRate() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetBaseCritRate();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetBaseCritRate: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetBaseCritDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetBaseCritDmg();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetBaseCritDmg: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetAtkCritDmgRate() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetAtkCritDmgRate();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetAtkCritDmgRate: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemAtkPowMult() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemAtkPowMult();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemAtkPowMult: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

// Movement
float AC_PlayerState::GetBaseMoveSpeed() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetBaseMoveSpeed();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetBaseMoveSpeed: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetMoveSpeedMult() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetMoveSpeedMult();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetMoveSpeedMult: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemMoveSpeedInc() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemMoveSpeedInc();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemMoveSpeedInc: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetRunSpeedMult() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetRunSpeedMult();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetRunSpeedMult: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetMaxJumpNum() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetMaxJumpNum();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetMaxJumpNum: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetBaseJumpImpulse() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetBaseJumpImpulse();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetBaseJumpImpulse: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemJumpImpulse() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemJumpImpulse();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemJumpImpulse: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemFwdImpulse() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemFwdImpulse();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemFwdImpulse: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

bool AC_PlayerState::GetCanFly() const
{
    if (AttributeSetBase)
    {
        if(AttributeSetBase->GetCanFly() <= 0.0f) return false;
        return true;
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetCanFly: AttributeSetBase is not valid"));
        return false;
    }
}

float AC_PlayerState::GetFlyTime() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetFlyTime();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetFlyTime: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetCurFlyTime() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetCurFlyTime();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetCurFlyTime: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetFlyRecoveryRate() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetFlyRecoveryRate();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetFlyRecoveryRate: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

// Skills
float AC_PlayerState::GetAttackRate() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetAttackRate();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetAttackRate: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetBaseAtkDuration() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetBaseAtkDuration();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetBaseAtkDuration: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetSuddenAttackRate() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSuddenAttackRate();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetSuddenAttackRate: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetSkill_CurNum1() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CurNum1();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetSkill_CurNum1: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetSkill_CurNum2() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CurNum2();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetSkill_CurNum2: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetSkill_CurNum3() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CurNum3();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetSkill_CurNum3: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetSkill_CurNum4() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CurNum4();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetSkill_CurNum4: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetSkill_CurNum5() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CurNum5();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetSkill_CurNum5: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetSkill_CurNum6() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CurNum6();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetSkill_CurNum6: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetSkill_MaxNum1() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_MaxNum1();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetSkill_MaxNum1: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetSkill_MaxNum2() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_MaxNum2();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetSkill_MaxNum2: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetSkill_MaxNum3() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_MaxNum3();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetSkill_MaxNum3: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetSkill_MaxNum4() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_MaxNum4();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetSkill_MaxNum4: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetSkill_MaxNum5() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_MaxNum5();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetSkill_MaxNum5: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetSkill_MaxNum6() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_MaxNum6();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetSkill_MaxNum6: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetSkill_CDBase1() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CDBase1();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetSkill_CDBase1: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetSkill_CDBase2() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CDBase2();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetSkill_CDBase2: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetSkill_CDBase3() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CDBase3();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetSkill_CDBase3: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetSkill_CDBase4() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CDBase4();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetSkill_CDBase4: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetSkill_CDBase5() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CDBase5();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetSkill_CDBase5: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetSkill_CDBase6() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CDBase6();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetSkill_CDBase6: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetSkill_CDReduction1() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CDReduction1();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetSkill_CDReduction1: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetReduceCDRate() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetReduceCDRate();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetReduceCDRate: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

// Mind and Charisma
float AC_PlayerState::GetMind() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetMind();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetMind: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemChariRedBaseVal() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemChariRedBaseVal();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemChariRedBaseVal: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemChariRedFinalVal() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemChariRedFinalVal();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemChariRedFinalVal: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetBaseChariCritRate() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetBaseChariCritRate();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetBaseChariCritRate: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetInitChariVal() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetInitChariVal();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetInitChariVal: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetChariGrowthMult() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetChariGrowthMult();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetChariGrowthMult: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemChariMult() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemChariMult();
    }
    else
    {
        UE_LOG(LogTemp    , Error, TEXT("AC_PlayerState_GetItemChariMult: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemChariInc() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemChariInc();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemChariInc: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemChariCritRateInc() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemChariCritRateInc();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemChariCritRateInc: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetFinalChariDmgNoCrit() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetFinalChariDmgNoCrit();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetFinalChariDmgNoCrit: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetBaseChariCritDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetBaseChariCritDmg();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetBaseChariCritDmg: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemChariCritDmgMult() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemChariCritDmgMult();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemChariCritDmgMult: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetChariCritDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetChariCritDmg();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetChariCritDmg: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetChariRedCritDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetChariRedCritDmg();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetChariRedCritDmg: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetMaxAggro() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetMaxAggro();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetMaxAggro: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetCurAggro() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetCurAggro();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetCurAggro: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

// Special Attributes
float AC_PlayerState::GetAttackType() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetAttackType();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetAttackType: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetDefReviveCount() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetDefReviveCount();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetDefReviveCount: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemReviveCount() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemReviveCount();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemReviveCount: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetCurReviveCount() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetCurReviveCount();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetCurReviveCount: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemTriggerCoeff() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemTriggerCoeff();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemTriggerCoeff: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemBaseDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemBaseDmg();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemBaseDmg: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemBaseChari() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemBaseChari();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemBaseChari: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetSleepTime() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSleepTime();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetSleepTime: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetTest_BaseAttackBuff_1() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetTest_BaseAttackBuff_1();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetTest_BaseAttackBuff_1: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

// Derived Attributes
float AC_PlayerState::GetExp() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetExp();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetExp: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetBaseHealth() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetBaseHealth();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetBaseHealth: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetBaseAttack() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetBaseAttack();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetBaseAttack: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetFinalCritRate() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetFinalCritRate();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetFinalCritRate: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetAttackVulnerability() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetAttackVulnerability();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetAttackVulnerability: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetAttackDuration() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetAttackDuration();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetAttackDuration: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetWalkSpeed() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetWalkSpeed();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetWalkSpeed: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetRunSpeed() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetRunSpeed();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetRunSpeed: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetTotalImpulse() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetTotalImpulse();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetTotalImpulse: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetBaseChariReduction() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetBaseChariReduction();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetBaseChariReduction: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetFinalChariCritRate() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetFinalChariCritRate();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetFinalChariCritRate: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetFinalChariCritDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetFinalChariCritDmg();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetFinalChariCritDmg: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetChariVulnerability() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetChariVulnerability();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetChariVulnerability: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetFinalReviveCount() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetFinalReviveCount();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetFinalReviveCount: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemTriggerProb() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemTriggerProb();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemTriggerProb: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetFinalTriggerProb() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetFinalTriggerProb();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetFinalTriggerProb: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetNatuRecoveryPer() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetNatuRecoveryPer();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetNatuRecoveryPer: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetDamageTaken() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetDamageTaken();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetDamageTaken: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetMindDamageTaken() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetMindDamageTaken();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetMindDamageTaken: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemDmg();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemDmg: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemCritDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemCritDmg();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemCritDmg: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemChari() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemChari();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemChari: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetItemCritChari() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemCritChari();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetItemCritChari: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

// Tertiary Attributes
float AC_PlayerState::GetFinalHealth() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetFinalHealth();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetFinalHealth: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetMaxHealth() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetMaxHealth();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetMaxHealth: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetAtkDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetAtkDmg();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetAtkDmg: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetCritAtkDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetCritAtkDmg();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetCritAtkDmg: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetFinalChari() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetFinalChari();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetFinalChari: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetEnmTakenChari() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetEnmTakenChari();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetEnmTakenChari: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetHeroDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetHeroDmg();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetHeroDmg: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

float AC_PlayerState::GetHeroCritDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetHeroCritDmg();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState_GetHeroCritDmg: AttributeSetBase is not valid"));
        return 0.0f;
    }
}

    




#pragma endregion





void AC_PlayerState::BeginPlay()
{
    Super::BeginPlay();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: BeginPlay called"));
    if(AbilitySystemComponent)
    {
        UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: AbilitySystemComponent is valid"));
        //获取委托
        #pragma region
        //注册监听StunTag的事件，并且绑定函数
        AbilitySystemComponent->RegisterGameplayTagEvent(FGameplayTag::RequestGameplayTag(FName("State.Debuff.Stun")), //指定要监听的标签。
                                                         EGameplayTagEventType::NewOrRemoved//指定被触发的事件类型
                                                        ).AddUObject(this, &AC_PlayerState::StunTagChanged);//将成员函数绑定到这个事件上

        
        //运用这个委托中的Add函数来绑定委托中的Object和其中的函数（就是绑定本State与state中对应的函数到委托中）
        // Resources
        CoinChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetCoinAttribute()).AddUObject(this, &AC_PlayerState::CoinChanged);
        SourcePointChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetSourcePointAttribute()).AddUObject(this, &AC_PlayerState::SourcePointChanged);
        CurExpChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetCurExpAttribute()).AddUObject(this, &AC_PlayerState::CurExpChanged);
        CurLevelChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetCurLevelAttribute()).AddUObject(this, &AC_PlayerState::CurLevelChanged);
        TargetLevelChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetTargetLevelAttribute()).AddUObject(this, &AC_PlayerState::TargetLevelChanged);

        // Health
        HealthChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetHealthAttribute()).AddUObject(this, &AC_PlayerState::HealthChanged);
        StartHealthChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetStartHealthAttribute()).AddUObject(this, &AC_PlayerState::StartHealthChanged);
        ItemHealthIncChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemHealthIncAttribute()).AddUObject(this, &AC_PlayerState::ItemHealthIncChanged);
        MaxMindChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetMaxMindAttribute()).AddUObject(this, &AC_PlayerState::MaxMindChanged);
        CurMindChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetCurMindAttribute()).AddUObject(this, &AC_PlayerState::CurMindChanged);
        ItemChariWeakMultChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemChariWeakMultAttribute()).AddUObject(this, &AC_PlayerState::ItemChariWeakMultChanged);
        HealthResistanceChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetHealthResistanceAttribute()).AddUObject(this, &AC_PlayerState::HealthResistanceChanged);
        ShieldChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetShieldAttribute()).AddUObject(this, &AC_PlayerState::ShieldChanged);
        MaxShieldChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetMaxShieldAttribute()).AddUObject(this, &AC_PlayerState::MaxShieldChanged);
        PermanentShieldChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetPermanentShieldAttribute()).AddUObject(this, &AC_PlayerState::PermanentShieldChanged);
        PermanentShieldMaxChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetPermanentShieldMaxAttribute()).AddUObject(this, &AC_PlayerState::PermanentShieldMaxChanged);

        // Thresholds
        HighHealthThresholdChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetHighHealthThresholdAttribute()).AddUObject(this, &AC_PlayerState::HighHealthThresholdChanged);
        LowHealthThresholdChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetLowHealthThresholdAttribute()).AddUObject(this, &AC_PlayerState::LowHealthThresholdChanged);
        HighAggroThresholdChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetHighAggroThresholdAttribute()).AddUObject(this, &AC_PlayerState::HighAggroThresholdChanged);
        LowAggroThresholdChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetLowAggroThresholdAttribute()).AddUObject(this, &AC_PlayerState::LowAggroThresholdChanged);
        HighMindThresholdChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetHighMindThresholdAttribute()).AddUObject(this, &AC_PlayerState::HighMindThresholdChanged);
        LowMindThresholdChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetLowMindThresholdAttribute()).AddUObject(this, &AC_PlayerState::LowMindThresholdChanged);

        // Attack and Defense
        ArmorChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetArmorAttribute()).AddUObject(this, &AC_PlayerState::ArmorChanged);
        ArmorPiercingChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetArmorPiercingAttribute()).AddUObject(this, &AC_PlayerState::ArmorPiercingChanged);
        LifeStealChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetLifeStealAttribute()).AddUObject(this, &AC_PlayerState::LifeStealChanged);
        BaseArmorChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetBaseArmorAttribute()).AddUObject(this, &AC_PlayerState::BaseArmorChanged);
        ItemArmorIncChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemArmorIncAttribute()).AddUObject(this, &AC_PlayerState::ItemArmorIncChanged);
        ItemAttackWeakMultChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemAttackWeakMultAttribute()).AddUObject(this, &AC_PlayerState::ItemAttackWeakMultChanged);
        AtkCritRateChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetAtkCritRateAttribute()).AddUObject(this, &AC_PlayerState::AtkCritRateChanged);
        ItemAtkBaseRatioChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemAtkBaseRatioAttribute()).AddUObject(this, &AC_PlayerState::ItemAtkBaseRatioChanged);
        ItemAtkFinalRatioChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemAtkFinalRatioAttribute()).AddUObject(this, &AC_PlayerState::ItemAtkFinalRatioChanged);
        InitAtkPowerChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetInitAtkPowerAttribute()).AddUObject(this, &AC_PlayerState::InitAtkPowerChanged);
        AtkGrowthMultChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetAtkGrowthMultAttribute()).AddUObject(this, &AC_PlayerState::AtkGrowthMultChanged);
        BaseCritRateChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetBaseCritRateAttribute()).AddUObject(this, &AC_PlayerState::BaseCritRateChanged);
        BaseCritDmgChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetBaseCritDmgAttribute()).AddUObject(this, &AC_PlayerState::BaseCritDmgChanged);
        AtkCritDmgRateChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetAtkCritDmgRateAttribute()).AddUObject(this, &AC_PlayerState::AtkCritDmgRateChanged);
        ItemAtkPowMultChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemAtkPowMultAttribute()).AddUObject(this, &AC_PlayerState::ItemAtkPowMultChanged);
        ItemCritRateIncChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemCritRateIncAttribute()).AddUObject(this, &AC_PlayerState::ItemCritRateIncChanged);
        ItemAtkPowIncChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemAtkPowIncAttribute()).AddUObject(this, &AC_PlayerState::ItemAtkPowIncChanged);
        
        // Movement
        BaseMoveSpeedChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetBaseMoveSpeedAttribute()).AddUObject(this, &AC_PlayerState::BaseMoveSpeedChanged);
        MoveSpeedMultChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetMoveSpeedMultAttribute()).AddUObject(this, &AC_PlayerState::MoveSpeedMultChanged);
        ItemMoveSpeedIncChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemMoveSpeedIncAttribute()).AddUObject(this, &AC_PlayerState::ItemMoveSpeedIncChanged);
        RunSpeedMultChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetRunSpeedMultAttribute()).AddUObject(this, &AC_PlayerState::RunSpeedMultChanged);
        MaxJumpNumChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetMaxJumpNumAttribute()).AddUObject(this, &AC_PlayerState::MaxJumpNumChanged);
        BaseJumpImpulseChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetBaseJumpImpulseAttribute()).AddUObject(this, &AC_PlayerState::BaseJumpImpulseChanged);
        ItemJumpImpulseChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemJumpImpulseAttribute()).AddUObject(this, &AC_PlayerState::ItemJumpImpulseChanged);
        ItemFwdImpulseChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemFwdImpulseAttribute()).AddUObject(this, &AC_PlayerState::ItemFwdImpulseChanged);
        CanFlyChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetCanFlyAttribute()).AddUObject(this, &AC_PlayerState::CanFlyChanged);
        FlyTimeChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetFlyTimeAttribute()).AddUObject(this, &AC_PlayerState::FlyTimeChanged);
        CurFlyTimeChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetCurFlyTimeAttribute()).AddUObject(this, &AC_PlayerState::CurFlyTimeChanged);
        FlyRecoveryRateChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetFlyRecoveryRateAttribute()).AddUObject(this, &AC_PlayerState::FlyRecoveryRateChanged);

        // Skills
        AttackRateChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetAttackRateAttribute()).AddUObject(this, &AC_PlayerState::AttackRateChanged);
        BaseAtkDurationChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetBaseAtkDurationAttribute()).AddUObject(this, &AC_PlayerState::BaseAtkDurationChanged);
        SuddenAttackRateChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetSuddenAttackRateAttribute()).AddUObject(this, &AC_PlayerState::SuddenAttackRateChanged);
        Skill_CurNum1ChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetSkill_CurNum1Attribute()).AddUObject(this, &AC_PlayerState::Skill_CurNum1Changed);
        Skill_CurNum2ChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetSkill_CurNum2Attribute()).AddUObject(this, &AC_PlayerState::Skill_CurNum2Changed);
        Skill_CurNum3ChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetSkill_CurNum3Attribute()).AddUObject(this, &AC_PlayerState::Skill_CurNum3Changed);
        Skill_CurNum4ChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetSkill_CurNum4Attribute()).AddUObject(this, &AC_PlayerState::Skill_CurNum4Changed);
        Skill_CurNum5ChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetSkill_CurNum5Attribute()).AddUObject(this, &AC_PlayerState::Skill_CurNum5Changed);
        Skill_CurNum6ChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetSkill_CurNum6Attribute()).AddUObject(this, &AC_PlayerState::Skill_CurNum6Changed);
        Skill_MaxNum1ChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetSkill_MaxNum1Attribute()).AddUObject(this, &AC_PlayerState::Skill_MaxNum1Changed);
        Skill_MaxNum2ChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetSkill_MaxNum2Attribute()).AddUObject(this, &AC_PlayerState::Skill_MaxNum2Changed);
        Skill_MaxNum3ChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetSkill_MaxNum3Attribute()).AddUObject(this, &AC_PlayerState::Skill_MaxNum3Changed);
        Skill_MaxNum4ChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetSkill_MaxNum4Attribute()).AddUObject(this, &AC_PlayerState::Skill_MaxNum4Changed);
        Skill_MaxNum5ChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetSkill_MaxNum5Attribute()).AddUObject(this, &AC_PlayerState::Skill_MaxNum5Changed);
        Skill_MaxNum6ChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetSkill_MaxNum6Attribute()).AddUObject(this, &AC_PlayerState::Skill_MaxNum6Changed);
        Skill_CDBase1ChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetSkill_CDBase1Attribute()).AddUObject(this, &AC_PlayerState::Skill_CDBase1Changed);
        Skill_CDBase2ChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetSkill_CDBase2Attribute()).AddUObject(this, &AC_PlayerState::Skill_CDBase2Changed);
        Skill_CDBase3ChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetSkill_CDBase3Attribute()).AddUObject(this, &AC_PlayerState::Skill_CDBase3Changed);
        Skill_CDBase4ChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetSkill_CDBase4Attribute()).AddUObject(this, &AC_PlayerState::Skill_CDBase4Changed);
        Skill_CDBase5ChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetSkill_CDBase5Attribute()).AddUObject(this, &AC_PlayerState::Skill_CDBase5Changed);
        Skill_CDBase6ChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetSkill_CDBase6Attribute()).AddUObject(this, &AC_PlayerState::Skill_CDBase6Changed);
        Skill_CDReduction1ChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetSkill_CDReduction1Attribute()).AddUObject(this, &AC_PlayerState::Skill_CDReduction1Changed);
        ReduceCDRateChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetReduceCDRateAttribute()).AddUObject(this, &AC_PlayerState::ReduceCDRateChanged);

        // Mind and Charisma
        MindChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetMindAttribute()).AddUObject(this, &AC_PlayerState::MindChanged);
        ItemChariRedBaseValChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemChariRedBaseValAttribute()).AddUObject(this, &AC_PlayerState::ItemChariRedBaseValChanged);
        ItemChariRedFinalValChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemChariRedFinalValAttribute()).AddUObject(this, &AC_PlayerState::ItemChariRedFinalValChanged);
        BaseChariCritRateChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetBaseChariCritRateAttribute()).AddUObject(this, &AC_PlayerState::BaseChariCritRateChanged);
        InitChariValChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetInitChariValAttribute()).AddUObject(this, &AC_PlayerState::InitChariValChanged);
        ChariGrowthMultChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetChariGrowthMultAttribute()).AddUObject(this, &AC_PlayerState::ChariGrowthMultChanged);
        ItemChariMultChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemChariMultAttribute()).AddUObject(this, &AC_PlayerState::ItemChariMultChanged);
        ItemChariIncChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemChariIncAttribute()).AddUObject(this, &AC_PlayerState::ItemChariIncChanged);
        ItemChariCritRateIncChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemChariCritRateIncAttribute()).AddUObject(this, &AC_PlayerState::ItemChariCritRateIncChanged);
        FinalChariDmgNoCritChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetFinalChariDmgNoCritAttribute()).AddUObject(this, &AC_PlayerState::FinalChariDmgNoCritChanged);
        BaseChariCritDmgChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetBaseChariCritDmgAttribute()).AddUObject(this, &AC_PlayerState::BaseChariCritDmgChanged);
        ItemChariCritDmgMultChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemChariCritDmgMultAttribute()).AddUObject(this, &AC_PlayerState::ItemChariCritDmgMultChanged);
        ChariCritDmgChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetChariCritDmgAttribute()).AddUObject(this, &AC_PlayerState::ChariCritDmgChanged);
        ChariRedCritDmgChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetChariRedCritDmgAttribute()).AddUObject(this, &AC_PlayerState::ChariRedCritDmgChanged);
        MaxAggroChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetMaxAggroAttribute()).AddUObject(this, &AC_PlayerState::MaxAggroChanged);
        CurAggroChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetCurAggroAttribute()).AddUObject(this, &AC_PlayerState::CurAggroChanged);

        // Special Attributes
        AttackTypeChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetAttackTypeAttribute()).AddUObject(this, &AC_PlayerState::AttackTypeChanged);
        DefReviveCountChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetDefReviveCountAttribute()).AddUObject(this, &AC_PlayerState::DefReviveCountChanged);
        ItemReviveCountChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemReviveCountAttribute()).AddUObject(this, &AC_PlayerState::ItemReviveCountChanged);
        CurReviveCountChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetCurReviveCountAttribute()).AddUObject(this, &AC_PlayerState::CurReviveCountChanged);
        ItemTriggerCoeffChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemTriggerCoeffAttribute()).AddUObject(this, &AC_PlayerState::ItemTriggerCoeffChanged);
        ItemBaseDmgChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemBaseDmgAttribute()).AddUObject(this, &AC_PlayerState::ItemBaseDmgChanged);
        ItemBaseChariChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemBaseChariAttribute()).AddUObject(this, &AC_PlayerState::ItemBaseChariChanged);
        SleepTimeChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetSleepTimeAttribute()).AddUObject(this, &AC_PlayerState::SleepTimeChanged);
        Test_BaseAttackBuff_1ChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetTest_BaseAttackBuff_1Attribute()).AddUObject(this, &AC_PlayerState::Test_BaseAttackBuff_1Changed);

        // Derived Attributes
        ExpChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetExpAttribute()).AddUObject(this, &AC_PlayerState::ExpChanged);
        BaseHealthChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetBaseHealthAttribute()).AddUObject(this, &AC_PlayerState::BaseHealthChanged);
        BaseAttackChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetBaseAttackAttribute()).AddUObject(this, &AC_PlayerState::BaseAttackChanged);
        FinalCritRateChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetFinalCritRateAttribute()).AddUObject(this, &AC_PlayerState::FinalCritRateChanged);
        AttackVulnerabilityChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetAttackVulnerabilityAttribute()).AddUObject(this, &AC_PlayerState::AttackVulnerabilityChanged);
        AttackDurationChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetAttackDurationAttribute()).AddUObject(this, &AC_PlayerState::AttackDurationChanged);
        WalkSpeedChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetWalkSpeedAttribute()).AddUObject(this, &AC_PlayerState::WalkSpeedChanged);
        RunSpeedChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetRunSpeedAttribute()).AddUObject(this, &AC_PlayerState::RunSpeedChanged);
        TotalImpulseChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetTotalImpulseAttribute()).AddUObject(this, &AC_PlayerState::TotalImpulseChanged);
        BaseChariReductionChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetBaseChariReductionAttribute()).AddUObject(this, &AC_PlayerState::BaseChariReductionChanged);
        FinalChariCritRateChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetFinalChariCritRateAttribute()).AddUObject(this, &AC_PlayerState::FinalChariCritRateChanged);
        FinalChariCritDmgChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetFinalChariCritDmgAttribute()).AddUObject(this, &AC_PlayerState::FinalChariCritDmgChanged);
        ChariVulnerabilityChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetChariVulnerabilityAttribute()).AddUObject(this, &AC_PlayerState::ChariVulnerabilityChanged);
        FinalReviveCountChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetFinalReviveCountAttribute()).AddUObject(this, &AC_PlayerState::FinalReviveCountChanged);
        ItemTriggerProbChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemTriggerProbAttribute()).AddUObject(this, &AC_PlayerState::ItemTriggerProbChanged);
        FinalTriggerProbChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetFinalTriggerProbAttribute()).AddUObject(this, &AC_PlayerState::FinalTriggerProbChanged);
        NatuRecoveryPerChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetNatuRecoveryPerAttribute()).AddUObject(this, &AC_PlayerState::NatuRecoveryPerChanged);
        DamageTakenChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetDamageTakenAttribute()).AddUObject(this, &AC_PlayerState::DamageTakenChanged);
        MindDamageTakenChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetMindDamageTakenAttribute()).AddUObject(this, &AC_PlayerState::MindDamageTakenChanged);
        ItemDmgChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemDmgAttribute()).AddUObject(this, &AC_PlayerState::ItemDmgChanged);
        ItemCritDmgChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemCritDmgAttribute()).AddUObject(this, &AC_PlayerState::ItemCritDmgChanged);
        ItemChariChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemChariAttribute()).AddUObject(this, &AC_PlayerState::ItemChariChanged);
        ItemCritChariChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetItemCritChariAttribute()).AddUObject(this, &AC_PlayerState::ItemCritChariChanged);

        // Tertiary Attributes
        FinalHealthChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetFinalHealthAttribute()).AddUObject(this, &AC_PlayerState::FinalHealthChanged);
        MaxHealthChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetMaxHealthAttribute()).AddUObject(this, &AC_PlayerState::MaxHealthChanged);
        AtkDmgChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetAtkDmgAttribute()).AddUObject(this, &AC_PlayerState::AtkDmgChanged);
        CritAtkDmgChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetCritAtkDmgAttribute()).AddUObject(this, &AC_PlayerState::CritAtkDmgChanged);
        FinalChariChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetFinalChariAttribute()).AddUObject(this, &AC_PlayerState::FinalChariChanged);
        EnmTakenChariChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetEnmTakenChariAttribute()).AddUObject(this, &AC_PlayerState::EnmTakenChariChanged);
        HeroDmgChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetHeroDmgAttribute()).AddUObject(this, &AC_PlayerState::HeroDmgChanged);
        HeroCritDmgChangedDelegateHandle = AbilitySystemComponent->GetGameplayAttributeValueChangeDelegate(AttributeSetBase->GetHeroCritDmgAttribute()).AddUObject(this, &AC_PlayerState::HeroCritDmgChanged);

        #pragma endregion
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("AC_PlayerState: AbilitySystemComponent is null"));
    }
}

//Changed函数的实现
#pragma region
// Resources
void AC_PlayerState::CoinChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetCoin();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Coin Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::SourcePointChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetSourcePoint();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: SourcePoint Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::CurExpChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetCurExp();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: CurExp Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::CurLevelChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetCurLevel();
    // Update the target level based on the current level
    if(isIniti)
    {
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetTargetLevelAttribute(), CurrentValue + 1);
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetBaseHealthAttribute(), AttributeSetBase->GetStartHealth() + (CurrentValue -1) * 30);
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetSleepTimeAttribute(), (CurrentValue - 1) * AttributeSetBase->GetAtkGrowthMult());
        float BaseChariReduction = (GetInitChariVal() + (GetCurLevel() - 1) * GetChariGrowthMult()) * GetItemChariMult();
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetBaseChariReductionAttribute(), BaseChariReduction);
    }

    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: CurLevel Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::TargetLevelChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetTargetLevel();
    if(isIniti)
    {
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetExpAttribute(), FMath::Pow(2, CurrentValue + 8));
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: TargetLevel Changed!! Current Value: %f"), CurrentValue);
}

// Health
void AC_PlayerState::HealthChanged(const FOnAttributeChangeData&Data)
{
    float CurrentValue=GetHealth();//获取当前的生命值
    if(GetHealth() == GetMaxHealth())
    {
        AbilitySystemComponent->SetLooseGameplayTagCount(FGameplayTag::RequestGameplayTag(FName("State.Combat.HealthFull")), 1);
    }else
    {
        AbilitySystemComponent->SetLooseGameplayTagCount(FGameplayTag::RequestGameplayTag(FName("State.Combat.HealthFull")), 0);
    }
    
    UE_LOG(LogTemp,Display,TEXT("AC_PlayerState:HealthChange::Heathischanged"));

    UE_LOG(LogTemp,Warning,TEXT("AC_PlayerState:HealthChanged!!CurrentValue:%f"),CurrentValue);
}

void AC_PlayerState::StunTagChanged(const FGameplayTag CallbackTag,int32 NewCount)
{
    if(NewCount>0)
    {
        FGameplayTagContainer AbilityTagsToCancel;
        AbilityTagsToCancel.AddTag(FGameplayTag::RequestGameplayTag(FName("Ability")));
        FGameplayTagContainer AbilityTagsToIgnore;
        AbilityTagsToIgnore.AddTag(FGameplayTag::RequestGameplayTag(FName("Ability.NotCanceledByStun")));
        AbilitySystemComponent->CancelAbilities(&AbilityTagsToCancel,&AbilityTagsToIgnore);
    }
    UE_LOG(LogTemp,Warning,TEXT("AC_PlayerState:StunTagChanged!!NewCount:%d"),NewCount);
}


void AC_PlayerState::StartHealthChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetStartHealth();
    if(isIniti)
    {
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetBaseHealthAttribute(), CurrentValue + (AttributeSetBase->GetCurLevel()-1) * 30);
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: StartHealth Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemHealthIncChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemHealthInc();
    if(isIniti)
    {
        float FinalHealth = GetBaseHealth() + GetItemHealthInc();
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetFinalHealthAttribute(), FinalHealth);
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetMaxHealthAttribute(), FinalHealth);
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemHealthInc Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::MaxMindChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetMaxMind();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: MaxMind Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::CurMindChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetCurMind();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: CurMind Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemChariWeakMultChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemChariWeakMult();
    if(isIniti)
    {
        float FinalChariVulnerability = 1.0f + GetItemChariWeakMult();
        AbilitySystemComponent->SetNumericAttributeBase(
            AttributeSetBase->GetChariVulnerabilityAttribute(),
            FinalChariVulnerability
        );
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemChariWeakMult Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::HealthResistanceChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetHealthResistance();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: HealthResistance Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ShieldChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetShield();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Shield Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::MaxShieldChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetMaxShield();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: MaxShield Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::PermanentShieldChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetPermanentShield();
    if(GetPermanentShield() == GetPermanentShieldMax())
    {
        AbilitySystemComponent->SetLooseGameplayTagCount(FGameplayTag::RequestGameplayTag(FName("State.Combat.PermntShieldFull")), 1);
    }else
    {
        AbilitySystemComponent->SetLooseGameplayTagCount(FGameplayTag::RequestGameplayTag(FName("State.Combat.PermntShieldFull")), 0);
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: PermanentShield Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::PermanentShieldMaxChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetPermanentShieldMax();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: PermanentShieldMax Changed!! Current Value: %f"), CurrentValue);
}

// Thresholds
void AC_PlayerState::HighHealthThresholdChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetHighHealthThreshold();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: HighHealthThreshold Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::LowHealthThresholdChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetLowHealthThreshold();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: LowHealthThreshold Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::HighAggroThresholdChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetHighAggroThreshold();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: HighAggroThreshold Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::LowAggroThresholdChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetLowAggroThreshold();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: LowAggroThreshold Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::HighMindThresholdChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetHighMindThreshold();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: HighMindThreshold Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::LowMindThresholdChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetLowMindThreshold();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: LowMindThreshold Changed!! Current Value: %f"), CurrentValue);
}

// Attack and Defense
void AC_PlayerState::ArmorChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetArmor();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Armor Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ArmorPiercingChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetArmorPiercing();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ArmorPiercing Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::LifeStealChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetLifeSteal();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: LifeSteal Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::BaseArmorChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetBaseArmor();
    if(isIniti)
    {
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetArmorAttribute(), GetBaseArmor() + GetItemArmorInc());
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: BaseArmor Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemArmorIncChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemArmorInc();
    if(isIniti)
    {
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetArmorAttribute(), GetBaseArmor() + GetItemArmorInc());
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemArmorInc Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemAttackWeakMultChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemAttackWeakMult();
    if(isIniti)
    {
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetAttackVulnerabilityAttribute(), 1.0f + GetItemAttackWeakMult());
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemAttackWeakMult Changed!! Current Value: %f"), CurrentValue);
}


void AC_PlayerState::AtkCritRateChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetAtkCritRate();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: AtkCritRate Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemAtkBaseRatioChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemAtkBaseRatio();
    if(isIniti)
    {
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetItemAtkFinalRatioAttribute(), GetItemAtkBaseRatio() * GetItemAtkPowMult());
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemAtkBaseRatio Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemAtkFinalRatioChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemAtkFinalRatio();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemAtkFinalRatio Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::InitAtkPowerChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetInitAtkPower();
    if(isIniti)
    {
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetBaseAttackAttribute(), (GetInitAtkPower() + GetSleepTime()) * (GetItemAtkPowMult() + 1) );
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: InitAtkPower Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::AtkGrowthMultChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetAtkGrowthMult();
    if(isIniti)
    {
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetSleepTimeAttribute(), (AttributeSetBase->GetCurLevel() - 1) * CurrentValue);
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: AtkGrowthMult Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::BaseCritRateChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetBaseCritRate();
    if(isIniti)
    {
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetFinalCritRateAttribute(), GetBaseCritRate() + AttributeSetBase->GetItemCritRateInc());
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: BaseCritRate Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::BaseCritDmgChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetBaseCritDmg();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: BaseCritDmg Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::AtkCritDmgRateChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetAtkCritDmgRate();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: AtkCritDmgRate Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemAtkPowMultChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemAtkPowMult();
    if(isIniti)
    {
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetBaseAttackAttribute(), (GetInitAtkPower() + GetSleepTime()) * (GetItemAtkPowMult() + 1) );
        UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemAtkPowMultChanged BaseAttack IS  SET  Current Value : %f, set value (%f + %f) * (%f + 1) =  %f"), GetBaseAttack(),GetInitAtkPower(), GetSleepTime(),GetItemAtkPowMult(), (GetInitAtkPower() + GetSleepTime()) * (GetItemAtkPowMult() + 1) );
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetItemAtkFinalRatioAttribute(), GetItemAtkBaseRatio() * CurrentValue);
        UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemAtkPowMultChanged ItemAtkFinalRatio IS  SET  Current Value: %f, set value is %f"), GetItemAtkFinalRatio(), GetItemAtkBaseRatio() * GetItemAtkPowMult());
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemAtkPowMult Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemCritRateIncChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = AttributeSetBase->GetItemCritRateInc();
    if(isIniti)
    {
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetFinalCritRateAttribute(), GetBaseCritRate() + AttributeSetBase->GetItemCritRateInc());
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemAtkPowMult Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemAtkPowIncChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = AttributeSetBase->GetItemAtkPowInc();
    if(isIniti)
    {
        float AtkDmg = (GetBaseAttack() + AttributeSetBase->GetItemAtkPowInc()) * GetAttackVulnerability();
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetAtkDmgAttribute(), AtkDmg);
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemAtkPowInc Changed!! Current Value: %f"), CurrentValue);
}

// Movement
void AC_PlayerState::BaseMoveSpeedChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetBaseMoveSpeed();
    if(isIniti)
    {
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetWalkSpeedAttribute(), GetBaseMoveSpeed() * (GetMoveSpeedMult() + 1) + GetItemMoveSpeedInc());
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: BaseMoveSpeed Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::MoveSpeedMultChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetMoveSpeedMult();
    if(isIniti)
    {
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetWalkSpeedAttribute(), GetBaseMoveSpeed() * (GetMoveSpeedMult() + 1) + GetItemMoveSpeedInc());
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: MoveSpeedMult Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemMoveSpeedIncChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemMoveSpeedInc();
    if(isIniti)
    {
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetWalkSpeedAttribute(), GetBaseMoveSpeed() * (GetMoveSpeedMult() + 1) + GetItemMoveSpeedInc());
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemMoveSpeedInc Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::RunSpeedMultChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetRunSpeedMult();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: RunSpeedMult Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::MaxJumpNumChanged(const FOnAttributeChangeData& Data)
{
    APawn* ControlledPawn = GetPawn();
    if(ControlledPawn)
    {
        AC_CharacterBase*Character=Cast<AC_CharacterBase>(ControlledPawn);
        if(Character)
        {

            ACharacter*MyCharacter=Cast<ACharacter>(Character);
            if(MyCharacter)
            {
                MyCharacter->JumpMaxCount=GetMaxJumpNum();
            }
            UE_LOG(LogTemp,Warning,TEXT("AC_PlayerState:MaxJumpNumChanged!!MaxJumpNumber:%f"),GetMaxJumpNum());
        }
        else
        {
            UE_LOG(LogTemp,Error,TEXT("AC_PlayerState:MaxJumpNumChanged:ControlledPawnisnotoftypeAC_CharacterBase."));
        }
    }
    else
    {
        UE_LOG(LogTemp,Error,TEXT("AC_PlayerState:NoPawniscontrolled."));
    }
    float CurrentValue = GetMaxJumpNum();//获取当前的MaxJumpNum值
    UE_LOG(LogTemp,Warning,TEXT("AC_PlayerState:MaxJumpNumChanged!!CurrentValue:%f"),CurrentValue);

    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: MaxJumpNum Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::BaseJumpImpulseChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetBaseJumpImpulse();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: BaseJumpImpulse Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemJumpImpulseChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemJumpImpulse();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemJumpImpulse Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemFwdImpulseChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemFwdImpulse();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemFwdImpulse Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::CanFlyChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetCanFly();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: CanFly Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::FlyTimeChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetFlyTime();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: FlyTime Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::CurFlyTimeChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetCurFlyTime();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: CurFlyTime Changed!! Current Value: %f"), CurrentValue);
    if (AbilitySystemComponent)
    {
        //UE_LOG(LogTemp, Warning, TEXT("CurFlyTime Changed!! New Value: %f, Called From: %s"), CurrentValue, *FString(__FUNCTION__));

        // 如果当前飞行时间等于最大飞行时间，添加 "State.JetPack.FullEnergy" 标签
        if (CurrentValue >= GetFlyTime())
        {
            AbilitySystemComponent->SetLooseGameplayTagCount(FGameplayTag::RequestGameplayTag(FName("State.JetPack.FullEnergy")), 1);
            AbilitySystemComponent->SetLooseGameplayTagCount(FGameplayTag::RequestGameplayTag(FName("State.JetPack.RecoveringEnergy")), 0);
        }
        else if(CurrentValue <= 0.0f)
        {
            AbilitySystemComponent->SetLooseGameplayTagCount(FGameplayTag::RequestGameplayTag(FName("State.JetPack.OutEnergy")), 1);
            AbilitySystemComponent->SetLooseGameplayTagCount(FGameplayTag::RequestGameplayTag(FName("State.JetPack.UsingEnergy")), 0);
        }
        else
        {
            AbilitySystemComponent->SetLooseGameplayTagCount(FGameplayTag::RequestGameplayTag(FName("State.JetPack.OutEnergy")), 0);
            AbilitySystemComponent->SetLooseGameplayTagCount(FGameplayTag::RequestGameplayTag(FName("State.JetPack.FullEnergy")), 0);
        }
    }
}

void AC_PlayerState::FlyRecoveryRateChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetFlyRecoveryRate();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: FlyRecoveryRate Changed!! Current Value: %f"), CurrentValue);
}

// Skills
void AC_PlayerState::AttackRateChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetAttackRate();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: AttackRate Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::BaseAtkDurationChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetBaseAtkDuration();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: BaseAtkDuration Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::SuddenAttackRateChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetSuddenAttackRate();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: SuddenAttackRate Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::Skill_CurNum1Changed(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetSkill_CurNum1();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Skill_CurNum1 Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::Skill_CurNum2Changed(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetSkill_CurNum2();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Skill_CurNum2 Changed!! Current Value: %f"), CurrentValue);

    if (AbilitySystemComponent)
    {
        //UE_LOG(LogTemp, Warning, TEXT("CurFlyTime Changed!! New Value: %f, Called From: %s"), CurrentValue, *FString(__FUNCTION__));

        // 如果当前飞行时间等于最大飞行时间，添加 "State.JetPack.FullEnergy" 标签
        if (CurrentValue >= GetSkill_MaxNum2())
        {
            AbilitySystemComponent->SetLooseGameplayTagCount(FGameplayTag::RequestGameplayTag(FName("State.FullSalvo.FullNum")), 1);
            AbilitySystemComponent->SetLooseGameplayTagCount(FGameplayTag::RequestGameplayTag(FName("State.FullSalvo.EmptyNum")), 0);
            AbilitySystemComponent->SetLooseGameplayTagCount(FGameplayTag::RequestGameplayTag(FName("State.FullSalvo.RecoveringNum")), 0);
        }
        /*else if(CurrentValue <= 0.0f)
        {
            AbilitySystemComponent->SetLooseGameplayTagCount(FGameplayTag::RequestGameplayTag(FName("State.FullSalvo.FullNum")), 0);
            AbilitySystemComponent->SetLooseGameplayTagCount(FGameplayTag::RequestGameplayTag(FName("State.FullSalvo.EmptyNum")), 1);
            AbilitySystemComponent->SetLooseGameplayTagCount(FGameplayTag::RequestGameplayTag(FName("State.FullSalvo.RecoveringNum")), 0);
        }*/
    }
}

void AC_PlayerState::Skill_CurNum3Changed(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetSkill_CurNum3();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Skill_CurNum3 Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::Skill_CurNum4Changed(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetSkill_CurNum4();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Skill_CurNum4 Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::Skill_CurNum5Changed(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetSkill_CurNum5();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Skill_CurNum5 Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::Skill_CurNum6Changed(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetSkill_CurNum6();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Skill_CurNum6 Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::Skill_MaxNum1Changed(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetSkill_MaxNum1();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Skill_MaxNum1 Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::Skill_MaxNum2Changed(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetSkill_MaxNum2();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Skill_MaxNum2 Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::Skill_MaxNum3Changed(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetSkill_MaxNum3();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Skill_MaxNum3 Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::Skill_MaxNum4Changed(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetSkill_MaxNum4();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Skill_MaxNum4 Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::Skill_MaxNum5Changed(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetSkill_MaxNum5();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Skill_MaxNum5 Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::Skill_MaxNum6Changed(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetSkill_MaxNum6();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Skill_MaxNum6 Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::Skill_CDBase1Changed(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetSkill_CDBase1();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Skill_CDBase1 Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::Skill_CDBase2Changed(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetSkill_CDBase2();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Skill_CDBase2 Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::Skill_CDBase3Changed(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetSkill_CDBase3();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Skill_CDBase3 Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::Skill_CDBase4Changed(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetSkill_CDBase4();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Skill_CDBase4 Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::Skill_CDBase5Changed(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetSkill_CDBase5();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Skill_CDBase5 Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::Skill_CDBase6Changed(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetSkill_CDBase6();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Skill_CDBase6 Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::Skill_CDReduction1Changed(const FOnAttributeChangeData& Data)
{
    
    APawn* ControlledPawn = GetPawn();
    if(ControlledPawn)
    {
        AC_CharacterBase* Character = Cast<AC_CharacterBase>(ControlledPawn);
        if(Character)
        {
            UE_LOG(LogTemp,Display,TEXT("UCharacterAttributeSetBase::HandleCDReductionTaken HandleCDReductionTaken called"));
            float CDReBefr = 1.f - GetReduceCDRate();
            float CDOrigin1 = GetSkill_CDBase1() / CDReBefr;
            float CDOrigin2 = GetSkill_CDBase2() / CDReBefr;
            float CDOrigin3 = GetSkill_CDBase3() / CDReBefr;
            float CDOrigin4 = GetSkill_CDBase4() / CDReBefr;
            float CDOrigin5 = GetSkill_CDBase5() / CDReBefr;
            float CDOrigin6 = GetSkill_CDBase6() / CDReBefr;

            
            Character->SetReduceCDRate(FMath::Min(0.99f, GetSkill_CDReduction1()));
            //TCharacter->SetSkill_CDReduction1(0.f);

            float CDReMult = FMath::Clamp(1.f - GetReduceCDRate(), 0.01f, 100.0);
            Character->SetSkill_CDBase1(CDOrigin1 * CDReMult);
            Character->SetSkill_CDBase2(CDOrigin2 * CDReMult);
            Character->SetSkill_CDBase3(CDOrigin3 * CDReMult);
            Character->SetSkill_CDBase4(CDOrigin4 * CDReMult);
            Character->SetSkill_CDBase5(CDOrigin5 * CDReMult);
            Character->SetSkill_CDBase6(CDOrigin6 * CDReMult);

    
            //TCharacter->SetSkill_CDBase1(FMath::Clamp(NewHealth, 0.f, CDOrigin1));
            UE_LOG(LogTemp, Warning, TEXT("UCharacterAttributeSetBase::HandleCDReductionTaken: Character CDChanged %s"), *Character->GetName());
       
        }
        else
        {
            UE_LOG(LogTemp,Error,TEXT("AC_PlayerState:ReduceCDRateChanged:ControlledPawnisnotoftypeAC_CharacterBase."));
        }
    }
    else
    {
        UE_LOG(LogTemp,Error,TEXT("AC_PlayerState:NoPawniscontrolled."));
    }
    float CurrentValue = GetSkill_CDReduction1();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Skill_CDReduction1 Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ReduceCDRateChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetReduceCDRate();
    APawn*ControlledPawn=GetPawn();
    if(ControlledPawn)
    {
        AC_CharacterBase*Character=Cast<AC_CharacterBase>(ControlledPawn);
        if(Character)
        {
            //计算并更新技能冷却时间
            float ReduceCDRate = GetReduceCDRate();//获取当前的ReduceCDRate值
            //假设有多个技能的CD时间需要更新

            float OriginalCD1=Character->GetSkill_CDBase1();//获取当前技能的原始冷却时间
            float NewCD1=OriginalCD1*(1- ReduceCDRate);//计算新的冷却时间
            Character->SetSkill_CDBase1(NewCD1);//更新技能冷却时间
            float OriginalCD2=Character->GetSkill_CDBase2();//获取当前技能的原始冷却时间
            float NewCD2=OriginalCD2*(1 - ReduceCDRate);//计算新的冷却时间
            Character->SetSkill_CDBase2(NewCD2);//更新技能冷却时间
            float OriginalCD3=Character->GetSkill_CDBase3();//获取当前技能的原始冷却时间
            float NewCD3=OriginalCD3*(1- ReduceCDRate);//计算新的冷却时间
            Character->SetSkill_CDBase3(NewCD3);//更新技能冷却时间
            float OriginalCD4=Character->GetSkill_CDBase4();//获取当前技能的原始冷却时间
            float NewCD4=OriginalCD4*(1 - ReduceCDRate);//计算新的冷却时间
            Character->SetSkill_CDBase4(NewCD4);//更新技能冷却时间
            float OriginalCD5=Character->GetSkill_CDBase5();//获取当前技能的原始冷却时间
            float NewCD5=OriginalCD5*(1- ReduceCDRate);//计算新的冷却时间
            Character->SetSkill_CDBase5(NewCD5);//更新技能冷却时间
            float OriginalCD6=Character->GetSkill_CDBase6();//获取当前技能的原始冷却时间
            float NewCD6=OriginalCD6*(1 - ReduceCDRate);//计算新的冷却时间
            Character->SetSkill_CDBase6(NewCD6);//更新技能冷却时间
            UE_LOG(LogTemp,Warning,TEXT("AC_PlayerState:ReduceCDRateChanged!!NewCDRate:%f"),ReduceCDRate);
        }
        else
        {
            UE_LOG(LogTemp,Error,TEXT("AC_PlayerState:ReduceCDRateChanged:ControlledPawnisnotoftypeAC_CharacterBase."));
        }
    }
    else
    {
        UE_LOG(LogTemp,Error,TEXT("AC_PlayerState:NoPawniscontrolled."));
    }

    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ReduceCDRate Changed!! Current Value: %f"), CurrentValue);
}

// Mind and Charisma
void AC_PlayerState::MindChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetMind();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Mind Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemChariRedBaseValChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemChariRedBaseVal();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemChariRedBaseVal Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemChariRedFinalValChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemChariRedFinalVal();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemChariRedFinalVal Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::BaseChariCritRateChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetBaseChariCritRate();
    if(isIniti)
    {
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetFinalChariCritRateAttribute(), GetBaseChariCritRate() + GetItemChariCritRateInc());
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: BaseChariCritRate Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::InitChariValChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetInitChariVal();
    if(isIniti)
    {
        float BaseChariReduction = (GetInitChariVal() + (GetCurLevel() - 1) * GetChariGrowthMult()) * GetItemChariMult();
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetBaseChariReductionAttribute(), BaseChariReduction);
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: InitChariVal Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ChariGrowthMultChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetChariGrowthMult();
    if(isIniti)
    {
        float BaseChariReduction = (GetInitChariVal() + (GetCurLevel() - 1) * GetChariGrowthMult()) * GetItemChariMult();
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetBaseChariReductionAttribute(), BaseChariReduction);
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ChariGrowthMult Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemChariMultChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemChariMult();
    if(isIniti)
    {
        float BaseChariReduction = (GetInitChariVal() + (GetCurLevel() - 1) * GetChariGrowthMult()) * GetItemChariMult();
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetBaseChariReductionAttribute(), BaseChariReduction);
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemChariMult Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemChariIncChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemChariInc();
    if(isIniti)
    {
        float FinalChari = (GetBaseChariReduction() + GetItemChariInc()) * GetChariVulnerability();
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetFinalChariAttribute(), FinalChari);
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemChariInc Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemChariCritRateIncChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemChariCritRateInc();
    if(isIniti)
    {
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetFinalChariCritRateAttribute(), GetBaseChariCritRate() + GetItemChariCritRateInc());
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemChariCritRateInc Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::FinalChariDmgNoCritChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetFinalChariDmgNoCrit();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: FinalChariDmgNoCrit Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::BaseChariCritDmgChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetBaseChariCritDmg();
    if(isIniti)
    {
        float FinalChariCritDmg = GetBaseChariCritDmg() * GetItemChariCritDmgMult();
        AbilitySystemComponent->SetNumericAttributeBase(
            AttributeSetBase->GetFinalChariCritDmgAttribute(), 
            FinalChariCritDmg
        );
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: BaseChariCritDmg Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemChariCritDmgMultChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemChariCritDmgMult();
    if(isIniti)
    {
        float FinalChariCritDmg = GetBaseChariCritDmg() * GetItemChariCritDmgMult();
        AbilitySystemComponent->SetNumericAttributeBase(
            AttributeSetBase->GetFinalChariCritDmgAttribute(), 
            FinalChariCritDmg
        );
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemChariCritDmgMult Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ChariCritDmgChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetChariCritDmg();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ChariCritDmg Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ChariRedCritDmgChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetChariRedCritDmg();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ChariRedCritDmg Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::MaxAggroChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetMaxAggro();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: MaxAggro Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::CurAggroChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetCurAggro();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: CurAggro Changed!! Current Value: %f"), CurrentValue);
}

// Special Attributes
void AC_PlayerState::AttackTypeChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetAttackType();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: AttackType Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::DefReviveCountChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetDefReviveCount();
    if(isIniti)
    {
        float FinalReviveCount = GetDefReviveCount() + GetItemReviveCount();
        // 更新到属性系统（注意：复活次数通常用整数，需确认属性类型）
        AbilitySystemComponent->SetNumericAttributeBase(
            AttributeSetBase->GetFinalReviveCountAttribute(),
            FinalReviveCount  // 如果属性是float则转换
        );
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: DefReviveCount Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemReviveCountChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemReviveCount();
    if(isIniti)
    {
        float FinalReviveCount = GetDefReviveCount() + GetItemReviveCount();
        // 更新到属性系统（注意：复活次数通常用整数，需确认属性类型）
        AbilitySystemComponent->SetNumericAttributeBase(
            AttributeSetBase->GetFinalReviveCountAttribute(),
            FinalReviveCount  // 如果属性是float则转换
        );
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemReviveCount Changed!! Current Value: %f"), CurrentValue);
}
void AC_PlayerState::CurReviveCountChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetCurReviveCount();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemReviveCount Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemTriggerCoeffChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemTriggerCoeff();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemTriggerCoeff Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemBaseDmgChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemBaseDmg();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemBaseDmg Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemBaseChariChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemBaseChari();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemBaseChari Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::SleepTimeChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetSleepTime();
    if(isIniti)
    {
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetBaseAttackAttribute(), (GetInitAtkPower() + GetSleepTime()) * (GetItemAtkPowMult() + 1) );
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: SleepTime Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::Test_BaseAttackBuff_1Changed(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetTest_BaseAttackBuff_1();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Test_BaseAttackBuff_1 Changed!! Current Value: %f"), CurrentValue);
}

// Derived Attributes
void AC_PlayerState::ExpChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetExp();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: Exp Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::BaseHealthChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetBaseHealth();
    if(isIniti)
    {
        float FinalHealth = GetBaseHealth() + GetItemHealthInc();
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetFinalHealthAttribute(), FinalHealth);
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetMaxHealthAttribute(), FinalHealth);
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: BaseHealth Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::BaseAttackChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetBaseAttack();
    if(isIniti)
    {
        float AtkDmg = (GetBaseAttack() + AttributeSetBase->GetItemAtkPowInc()) * GetAttackVulnerability();
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetAtkDmgAttribute(), AtkDmg);
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: BaseAttack Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::FinalCritRateChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetFinalCritRate();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: FinalCritRate Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::AttackVulnerabilityChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetAttackVulnerability();
    if(isIniti)
    {
        float AtkDmg = (GetBaseAttack() + AttributeSetBase->GetItemAtkPowInc()) * GetAttackVulnerability();
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetAtkDmgAttribute(), AtkDmg);
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: AttackVulnerability Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::AttackDurationChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetAttackDuration();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: AttackDuration Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::WalkSpeedChanged(const FOnAttributeChangeData& Data)
{
    APawn*ControlledPawn=GetPawn();
    if(ControlledPawn)
    {
        AC_CharacterBase* Character=Cast<AC_CharacterBase>(ControlledPawn);
        if(Character)
        {
            float NewMoveSpeed = GetWalkSpeed();

            //更新Character的移动速度
            ACharacter* MyCharacter = Cast<ACharacter>(Character);
            if(MyCharacter)
            {
                UCharacterMovementComponent* MovementComponent = MyCharacter->GetCharacterMovement();
                if(MovementComponent)
                {
                    MovementComponent->MaxWalkSpeed = NewMoveSpeed;
                    float CurrentValue = MovementComponent->MaxWalkSpeed;
                    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: WalkSpeed Changed!! Current Value: %f"), CurrentValue);
                }
            }
            UE_LOG(LogTemp,Warning,TEXT("AC_PlayerState:NowMoveSpeedAddChanged!!NewMoveSpeed:%f"),NewMoveSpeed);
        }
        else
        {
            UE_LOG(LogTemp,Error,TEXT("AC_PlayerState:NowMoveSpeedAddChanged:ControlledPawnisnotoftypeAC_CharacterBase."));
        }
    }
    else
    {
        UE_LOG(LogTemp,Error,TEXT("AC_PlayerState:NoPawniscontrolled."));
    }
    
}

void AC_PlayerState::RunSpeedChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetRunSpeed();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: RunSpeed Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::TotalImpulseChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetTotalImpulse();
    
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: TotalImpulse Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::BaseChariReductionChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetBaseChariReduction();
    if(isIniti)
    {
        float FinalChari = (GetBaseChariReduction() + GetItemChariInc()) * GetChariVulnerability();
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetFinalChariAttribute(), FinalChari);
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: BaseChariReduction Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::FinalChariCritRateChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetFinalChariCritRate();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: FinalChariCritRate Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::FinalChariCritDmgChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetFinalChariCritDmg();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: FinalChariCritDmg Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ChariVulnerabilityChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetChariVulnerability();
    if(isIniti)
    {
        float FinalChari = (GetBaseChariReduction() + GetItemChariInc()) * GetChariVulnerability();
        AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetFinalChariAttribute(), FinalChari);
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ChariVulnerability Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::FinalReviveCountChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetFinalReviveCount();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: FinalReviveCount Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemTriggerProbChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemTriggerProb();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemTriggerProb Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::FinalTriggerProbChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetFinalTriggerProb();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: FinalTriggerProb Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::NatuRecoveryPerChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetNatuRecoveryPer();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: NatuRecoveryPer Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::DamageTakenChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetDamageTaken();
    OnTakeDamage.Broadcast(CurrentValue);
    if(CurrentValue >= 0)
    {
        AbilitySystemComponent->SetLooseGameplayTagCount(FGameplayTag::RequestGameplayTag(FName("State.Combat.Rest")), 0);
        AbilitySystemComponent->SetLooseGameplayTagCount(FGameplayTag::RequestGameplayTag(FName("State.Combat.Battleing")), 1);   
    }
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: DamageTaken Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::MindDamageTakenChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetMindDamageTaken();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: MindDamageTaken Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemDmgChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemDmg();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemDmg Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemCritDmgChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemCritDmg();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemCritDmg Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemChariChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemChari();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemChari Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::ItemCritChariChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetItemCritChari();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: ItemCritChari Changed!! Current Value: %f"), CurrentValue);
}

// Tertiary Attributes
void AC_PlayerState::FinalHealthChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetFinalHealth();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: FinalHealth Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::MaxHealthChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetMaxHealth();
    //AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetNatuRecoveryPerAttribute(), GetMaxHealth()* GetNatuRecoveryPer());
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: MaxHealth Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::AtkDmgChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetAtkDmg();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: AtkDmg Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::CritAtkDmgChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetCritAtkDmg();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: CritAtkDmg Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::FinalChariChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetFinalChari();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: FinalChari Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::EnmTakenChariChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetEnmTakenChari();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: EnmTakenChari Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::HeroDmgChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetHeroDmg();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: HeroDmg Changed!! Current Value: %f"), CurrentValue);
}

void AC_PlayerState::HeroCritDmgChanged(const FOnAttributeChangeData& Data)
{
    float CurrentValue = GetHeroCritDmg();
    UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: HeroCritDmg Changed!! Current Value: %f"), CurrentValue);
}


#pragma endregion

