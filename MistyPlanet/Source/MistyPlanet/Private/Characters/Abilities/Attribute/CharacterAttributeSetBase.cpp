// Fill out your copyright notice  in the Description page of Project Settings.


#include "Characters/Abilities/Attribute/CharacterAttributeSetBase.h"
#include "GameplayEffectExtension.h"
#include "IntVectorTypes.h"
#include "GameFramework/Character.h"
#include "characters/C_Character.h"
#include "Characters/C_CharacterBase.h"
#include "GameFramework/GameSession.h"
#include "Characters/C_EnemyBase.h"
#include "Net/UnrealNetwork.h"
#include "Player/C_PlayerHunter.h"

//OnRep_XX函数实现
#pragma region OnRep_XX

    // 一级属性
    #pragma region PrimaryAttributeSet

    void UCharacterAttributeSetBase::OnRep_Coin(const FGameplayAttributeData& OldCoin)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Coin, OldCoin);
    }

    void UCharacterAttributeSetBase::OnRep_SourcePoint(const FGameplayAttributeData& OldSourcePoint)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, SourcePoint, OldSourcePoint);
    }

    void UCharacterAttributeSetBase::OnRep_CurExp(const FGameplayAttributeData& OldCurExp)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, CurExp, OldCurExp);
    }

    void UCharacterAttributeSetBase::OnRep_CurLevel(const FGameplayAttributeData& OldCurLevel)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, CurLevel, OldCurLevel);
    }

    void UCharacterAttributeSetBase::OnRep_TargetLevel(const FGameplayAttributeData& OldTargetLevel)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, TargetLevel, OldTargetLevel);
    }


    void UCharacterAttributeSetBase::OnRep_Health(const FGameplayAttributeData& OldHealth)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Health, OldHealth);
    }

    void UCharacterAttributeSetBase::OnRep_StartHealth(const FGameplayAttributeData& OldStartHealth)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, StartHealth, OldStartHealth);
    }

    void UCharacterAttributeSetBase::OnRep_ItemHealthInc(const FGameplayAttributeData& OldItemHealthInc)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemHealthInc, OldItemHealthInc);
    }

    void UCharacterAttributeSetBase::OnRep_MaxMind(const FGameplayAttributeData& OldMaxMind)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, MaxMind, OldMaxMind);
    }

    void UCharacterAttributeSetBase::OnRep_CurMind(const FGameplayAttributeData& OldCurMind)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, CurMind, OldCurMind);
    }

    void UCharacterAttributeSetBase::OnRep_ItemChariWeakMult(const FGameplayAttributeData& OldItemChariWeakMult)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemChariWeakMult, OldItemChariWeakMult);
    }

    void UCharacterAttributeSetBase::OnRep_HealthResistance(const FGameplayAttributeData& OldHealthResistance)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, HealthResistance, OldHealthResistance);
    }

    void UCharacterAttributeSetBase::OnRep_Shield(const FGameplayAttributeData& OldShield)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Shield, OldShield);
    }

    void UCharacterAttributeSetBase::OnRep_MaxShield(const FGameplayAttributeData& OldMaxShield)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, MaxShield, OldMaxShield);
    }

    void UCharacterAttributeSetBase::OnRep_PermanentShield(const FGameplayAttributeData& OldPermanentShield)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, PermanentShield, OldPermanentShield);
    }

    void UCharacterAttributeSetBase::OnRep_PermanentShieldMax(const FGameplayAttributeData& OldPermanentShieldMax)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, PermanentShieldMax, OldPermanentShieldMax);
    }


    void UCharacterAttributeSetBase::OnRep_HighHealthThreshold(const FGameplayAttributeData& OldHighHealthThreshold)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, HighHealthThreshold, OldHighHealthThreshold);
    }

    void UCharacterAttributeSetBase::OnRep_LowHealthThreshold(const FGameplayAttributeData& OldLowHealthThreshold)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, LowHealthThreshold, OldLowHealthThreshold);
    }

    void UCharacterAttributeSetBase::OnRep_HighAggroThreshold(const FGameplayAttributeData& OldHighAggroThreshold)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, HighAggroThreshold, OldHighAggroThreshold);
    }

    void UCharacterAttributeSetBase::OnRep_LowAggroThreshold(const FGameplayAttributeData& OldLowAggroThreshold)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, LowAggroThreshold, OldLowAggroThreshold);
    }

    void UCharacterAttributeSetBase::OnRep_HighMindThreshold(const FGameplayAttributeData& OldHighMindThreshold)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, HighMindThreshold, OldHighMindThreshold);
    }

    void UCharacterAttributeSetBase::OnRep_LowMindThreshold(const FGameplayAttributeData& OldLowMindThreshold)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, LowMindThreshold, OldLowMindThreshold);
    }


    void UCharacterAttributeSetBase::OnRep_Armor(const FGameplayAttributeData& OldArmor)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Armor, OldArmor);
    }

    void UCharacterAttributeSetBase::OnRep_ArmorPiercing(const FGameplayAttributeData& OldArmorPiercing)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ArmorPiercing, OldArmorPiercing);
    }

    void UCharacterAttributeSetBase::OnRep_LifeSteal(const FGameplayAttributeData& OldLifeSteal)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, LifeSteal, OldLifeSteal);
    }

    void UCharacterAttributeSetBase::OnRep_BaseArmor(const FGameplayAttributeData& OldBaseArmor)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, BaseArmor, OldBaseArmor);
    }

    void UCharacterAttributeSetBase::OnRep_ItemArmorInc(const FGameplayAttributeData& OldItemArmorInc)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemArmorInc, OldItemArmorInc);
    }

    void UCharacterAttributeSetBase::OnRep_ItemAttackWeakMult(const FGameplayAttributeData& OldItemAttackWeakMult)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemAttackWeakMult, OldItemAttackWeakMult);
    }



    void UCharacterAttributeSetBase::OnRep_AtkCritRate(const FGameplayAttributeData& OldAtkCritRate)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, AtkCritRate, OldAtkCritRate);
    }

    void UCharacterAttributeSetBase::OnRep_ItemAtkBaseRatio(const FGameplayAttributeData& OldItemAtkBaseRatio)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemAtkBaseRatio, OldItemAtkBaseRatio);
    }

    void UCharacterAttributeSetBase::OnRep_ItemAtkFinalRatio(const FGameplayAttributeData& OldItemAtkFinalRatio)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemAtkFinalRatio, OldItemAtkFinalRatio);
    }

    void UCharacterAttributeSetBase::OnRep_InitAtkPower(const FGameplayAttributeData& OldInitAtkPower)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, InitAtkPower, OldInitAtkPower);
    }

    void UCharacterAttributeSetBase::OnRep_AtkGrowthMult(const FGameplayAttributeData& OldAtkGrowthMult)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, AtkGrowthMult, OldAtkGrowthMult);
    }

    void UCharacterAttributeSetBase::OnRep_BaseCritRate(const FGameplayAttributeData& OldBaseCritRate)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, BaseCritRate, OldBaseCritRate);
    }

    void UCharacterAttributeSetBase::OnRep_BaseCritDmg(const FGameplayAttributeData& OldBaseCritDmg)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, BaseCritDmg, OldBaseCritDmg);
    }

    void UCharacterAttributeSetBase::OnRep_AtkCritDmgRate(const FGameplayAttributeData& OldAtkCritDmgRate)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, AtkCritDmgRate, OldAtkCritDmgRate);
    }

    void UCharacterAttributeSetBase::OnRep_ItemAtkPowMult(const FGameplayAttributeData& OldItemAtkPowMult)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemAtkPowMult, OldItemAtkPowMult);
    }

    void UCharacterAttributeSetBase::OnRep_ItemAtkPowInc(const FGameplayAttributeData& OldItemAtkPowInc)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemAtkPowInc, OldItemAtkPowInc);
    }

    void UCharacterAttributeSetBase::OnRep_ItemCritRateInc(const FGameplayAttributeData& OldItemCritRateInc)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemCritRateInc, OldItemCritRateInc);
    }

    void UCharacterAttributeSetBase::OnRep_ItemCritDmgMult(const FGameplayAttributeData& OldItemCritDmgMult)
        {
            GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemCritDmgMult, OldItemCritDmgMult);
        }


    void UCharacterAttributeSetBase::OnRep_BaseMoveSpeed(const FGameplayAttributeData& OldBaseMoveSpeed)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, BaseMoveSpeed, OldBaseMoveSpeed);
    }

    void UCharacterAttributeSetBase::OnRep_MoveSpeedMult(const FGameplayAttributeData& OldMoveSpeedMult)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, MoveSpeedMult, OldMoveSpeedMult);
    }

    void UCharacterAttributeSetBase::OnRep_ItemMoveSpeedInc(const FGameplayAttributeData& OldItemMoveSpeedInc)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemMoveSpeedInc, OldItemMoveSpeedInc);
    }

    void UCharacterAttributeSetBase::OnRep_RunSpeedMult(const FGameplayAttributeData& OldRunSpeedMult)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, RunSpeedMult, OldRunSpeedMult);
    }

    void UCharacterAttributeSetBase::OnRep_MaxJumpNum(const FGameplayAttributeData& OldMaxJumpNum)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, MaxJumpNum, OldMaxJumpNum);
    }

    void UCharacterAttributeSetBase::OnRep_BaseJumpImpulse(const FGameplayAttributeData& OldBaseJumpImpulse)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, BaseJumpImpulse, OldBaseJumpImpulse);
    }

    void UCharacterAttributeSetBase::OnRep_ItemJumpImpulse(const FGameplayAttributeData& OldItemJumpImpulse)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemJumpImpulse, OldItemJumpImpulse);
    }

    void UCharacterAttributeSetBase::OnRep_ItemFwdImpulse(const FGameplayAttributeData& OldItemFwdImpulse)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemFwdImpulse, OldItemFwdImpulse);
    }

    void UCharacterAttributeSetBase::OnRep_CanFly(const FGameplayAttributeData& OldCanFly)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, CanFly, OldCanFly);
    }

    void UCharacterAttributeSetBase::OnRep_FlyTime(const FGameplayAttributeData& OldFlyTime)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, FlyTime, OldFlyTime);
    }

    void UCharacterAttributeSetBase::OnRep_CurFlyTime(const FGameplayAttributeData& OldCurFlyTime)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, CurFlyTime, OldCurFlyTime);
    }

    void UCharacterAttributeSetBase::OnRep_FlyRecoveryRate(const FGameplayAttributeData& OldFlyRecoveryRate)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, FlyRecoveryRate, OldFlyRecoveryRate);
    }

    void UCharacterAttributeSetBase::OnRep_AttackRate(const FGameplayAttributeData& OldAttackRate)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, AttackRate, OldAttackRate);
    }

    void UCharacterAttributeSetBase::OnRep_BaseAtkDuration(const FGameplayAttributeData& OldBaseAtkDuration)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, BaseAtkDuration, OldBaseAtkDuration);
    }

    void UCharacterAttributeSetBase::OnRep_SuddenAttackRate(const FGameplayAttributeData& OldSuddenAttackRate)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, SuddenAttackRate, OldSuddenAttackRate);
    }

    void UCharacterAttributeSetBase::OnRep_Skill_CurNum1(const FGameplayAttributeData& OldSkill_CurNum1)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Skill_CurNum1, OldSkill_CurNum1);
    }

    void UCharacterAttributeSetBase::OnRep_Skill_CurNum2(const FGameplayAttributeData& OldSkill_CurNum2)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Skill_CurNum2, OldSkill_CurNum2);
    }

    void UCharacterAttributeSetBase::OnRep_Skill_CurNum3(const FGameplayAttributeData& OldSkill_CurNum3)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Skill_CurNum3, OldSkill_CurNum3);
    }

    void UCharacterAttributeSetBase::OnRep_Skill_CurNum4(const FGameplayAttributeData& OldSkill_CurNum4)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Skill_CurNum4, OldSkill_CurNum4);
    }

    void UCharacterAttributeSetBase::OnRep_Skill_CurNum5(const FGameplayAttributeData& OldSkill_CurNum5)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Skill_CurNum5, OldSkill_CurNum5);
    }

    void UCharacterAttributeSetBase::OnRep_Skill_CurNum6(const FGameplayAttributeData& OldSkill_CurNum6)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Skill_CurNum6, OldSkill_CurNum6);
    }

    void UCharacterAttributeSetBase::OnRep_Skill_MaxNum1(const FGameplayAttributeData& OldSkill_MaxNum1)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Skill_MaxNum1, OldSkill_MaxNum1);
    }

    void UCharacterAttributeSetBase::OnRep_Skill_MaxNum2(const FGameplayAttributeData& OldSkill_MaxNum2)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Skill_MaxNum2, OldSkill_MaxNum2);
    }

    void UCharacterAttributeSetBase::OnRep_Skill_MaxNum3(const FGameplayAttributeData& OldSkill_MaxNum3)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Skill_MaxNum3, OldSkill_MaxNum3);
    }

    void UCharacterAttributeSetBase::OnRep_Skill_MaxNum4(const FGameplayAttributeData& OldSkill_MaxNum4)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Skill_MaxNum4, OldSkill_MaxNum4);
    }

    void UCharacterAttributeSetBase::OnRep_Skill_MaxNum5(const FGameplayAttributeData& OldSkill_MaxNum5)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Skill_MaxNum5, OldSkill_MaxNum5);
    }

    void UCharacterAttributeSetBase::OnRep_Skill_MaxNum6(const FGameplayAttributeData& OldSkill_MaxNum6)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Skill_MaxNum6, OldSkill_MaxNum6);
    }

    void UCharacterAttributeSetBase::OnRep_Skill_CDBase1(const FGameplayAttributeData& OldSkill_CDBase1)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Skill_CDBase1, OldSkill_CDBase1);
    }

    void UCharacterAttributeSetBase::OnRep_Skill_CDBase2(const FGameplayAttributeData& OldSkill_CDBase2)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Skill_CDBase2, OldSkill_CDBase2);
    }

    void UCharacterAttributeSetBase::OnRep_Skill_CDBase3(const FGameplayAttributeData& OldSkill_CDBase3)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Skill_CDBase3, OldSkill_CDBase3);
    }

    void UCharacterAttributeSetBase::OnRep_Skill_CDBase4(const FGameplayAttributeData& OldSkill_CDBase4)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Skill_CDBase4, OldSkill_CDBase4);
    }

    void UCharacterAttributeSetBase::OnRep_Skill_CDBase5(const FGameplayAttributeData& OldSkill_CDBase5)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Skill_CDBase5, OldSkill_CDBase5);
    }

    void UCharacterAttributeSetBase::OnRep_Skill_CDBase6(const FGameplayAttributeData& OldSkill_CDBase6)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Skill_CDBase6, OldSkill_CDBase6);
    }

    void UCharacterAttributeSetBase::OnRep_Skill_CDReduction1(const FGameplayAttributeData& OldSkill_CDReduction1)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Skill_CDReduction1, OldSkill_CDReduction1);
    }

    void UCharacterAttributeSetBase::OnRep_ReduceCDRate(const FGameplayAttributeData& OldReduceCDRate)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ReduceCDRate, OldReduceCDRate);
    }


    void UCharacterAttributeSetBase::OnRep_Mind(const FGameplayAttributeData& OldMind)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Mind, OldMind);
    }

    void UCharacterAttributeSetBase::OnRep_ItemChariRedBaseVal(const FGameplayAttributeData& OldItemChariRedBaseVal)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemChariRedBaseVal, OldItemChariRedBaseVal);
    }

    void UCharacterAttributeSetBase::OnRep_ItemChariRedFinalVal(const FGameplayAttributeData& OldItemChariRedFinalVal)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemChariRedFinalVal, OldItemChariRedFinalVal);
    }

    void UCharacterAttributeSetBase::OnRep_BaseChariCritRate(const FGameplayAttributeData& OldBaseChariCritRate)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, BaseChariCritRate, OldBaseChariCritRate);
    }

    void UCharacterAttributeSetBase::OnRep_InitChariVal(const FGameplayAttributeData& OldInitChariVal)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, InitChariVal, OldInitChariVal);
    }

    void UCharacterAttributeSetBase::OnRep_ChariGrowthMult(const FGameplayAttributeData& OldChariGrowthMult)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ChariGrowthMult, OldChariGrowthMult);
    }

    void UCharacterAttributeSetBase::OnRep_ItemChariMult(const FGameplayAttributeData& OldItemChariMult)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemChariMult, OldItemChariMult);
    }

    void UCharacterAttributeSetBase::OnRep_ItemChariInc(const FGameplayAttributeData& OldItemChariInc)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemChariInc, OldItemChariInc);
    }

    void UCharacterAttributeSetBase::OnRep_ItemChariCritRateInc(const FGameplayAttributeData& OldItemChariCritRateInc)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemChariCritRateInc, OldItemChariCritRateInc);
    }

    void UCharacterAttributeSetBase::OnRep_FinalChariDmgNoCrit(const FGameplayAttributeData& OldFinalChariDmgNoCrit)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, FinalChariDmgNoCrit, OldFinalChariDmgNoCrit);
    }

    void UCharacterAttributeSetBase::OnRep_BaseChariCritDmg(const FGameplayAttributeData& OldBaseChariCritDmg)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, BaseChariCritDmg, OldBaseChariCritDmg);
    }

    void UCharacterAttributeSetBase::OnRep_ItemChariCritDmgMult(const FGameplayAttributeData& OldItemChariCritDmgMult)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemChariCritDmgMult, OldItemChariCritDmgMult);
    }

    void UCharacterAttributeSetBase::OnRep_ChariCritDmg(const FGameplayAttributeData& OldChariCritDmg)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ChariCritDmg, OldChariCritDmg);
    }

    void UCharacterAttributeSetBase::OnRep_ChariRedCritDmg(const FGameplayAttributeData& OldChariRedCritDmg)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ChariRedCritDmg, OldChariRedCritDmg);
    }

    void UCharacterAttributeSetBase::OnRep_MaxAggro(const FGameplayAttributeData& OldMaxAggro)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, MaxAggro, OldMaxAggro);
    }

    void UCharacterAttributeSetBase::OnRep_CurAggro(const FGameplayAttributeData& OldCurAggro)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, CurAggro, OldCurAggro);
    }


    void UCharacterAttributeSetBase::OnRep_AttackType(const FGameplayAttributeData& OldAttackType)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, AttackType, OldAttackType);
    }

    void UCharacterAttributeSetBase::OnRep_DefReviveCount(const FGameplayAttributeData& OldDefReviveCount)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, DefReviveCount, OldDefReviveCount);
    }

    void UCharacterAttributeSetBase::OnRep_ItemReviveCount(const FGameplayAttributeData& OldItemReviveCount)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemReviveCount, OldItemReviveCount);
    }
    void UCharacterAttributeSetBase::OnRep_CurReviveCount(const FGameplayAttributeData& OldCurReviveCount)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, CurReviveCount, OldCurReviveCount);
    }

    void UCharacterAttributeSetBase::OnRep_ItemTriggerCoeff(const FGameplayAttributeData& OldItemTriggerCoeff)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemTriggerCoeff, OldItemTriggerCoeff);
    }

    void UCharacterAttributeSetBase::OnRep_ItemBaseDmg(const FGameplayAttributeData& OldItemBaseDmg)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemBaseDmg, OldItemBaseDmg);
    }

    void UCharacterAttributeSetBase::OnRep_ItemBaseChari(const FGameplayAttributeData& OldItemBaseChari)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemBaseChari, OldItemBaseChari);
    }

    void UCharacterAttributeSetBase::OnRep_SleepTime(const FGameplayAttributeData& OldSleepTime)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, SleepTime, OldSleepTime);
    }

    void UCharacterAttributeSetBase::OnRep_Test_BaseAttackBuff_1(const FGameplayAttributeData& OldTest_BaseAttackBuff_1)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Test_BaseAttackBuff_1, OldTest_BaseAttackBuff_1);
    }

    #pragma endregion

    #pragma region Second Attributes 

    void UCharacterAttributeSetBase::OnRep_Exp(const FGameplayAttributeData& OldExp)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, Exp, OldExp);
    }

    void UCharacterAttributeSetBase::OnRep_BaseHealth(const FGameplayAttributeData& OldBaseHealth)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, BaseHealth, OldBaseHealth);
    }

    void UCharacterAttributeSetBase::OnRep_BaseAttack(const FGameplayAttributeData& OldBaseAttack)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, BaseAttack, OldBaseAttack);
    }

    void UCharacterAttributeSetBase::OnRep_FinalCritRate(const FGameplayAttributeData& OldFinalCritRate)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, FinalCritRate, OldFinalCritRate);
    }

    void UCharacterAttributeSetBase::OnRep_AttackVulnerability(const FGameplayAttributeData& OldAttackVulnerability)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, AttackVulnerability, OldAttackVulnerability);
    }

    void UCharacterAttributeSetBase::OnRep_AttackDuration(const FGameplayAttributeData& OldAttackDuration)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, AttackDuration, OldAttackDuration);
    }

    void UCharacterAttributeSetBase::OnRep_WalkSpeed(const FGameplayAttributeData& OldWalkSpeed)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, WalkSpeed, OldWalkSpeed);
    }

    void UCharacterAttributeSetBase::OnRep_RunSpeed(const FGameplayAttributeData& OldRunSpeed)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, RunSpeed, OldRunSpeed);
    }

    void UCharacterAttributeSetBase::OnRep_TotalImpulse(const FGameplayAttributeData& OldTotalImpulse)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, TotalImpulse, OldTotalImpulse);
    }

    void UCharacterAttributeSetBase::OnRep_BaseChariReduction(const FGameplayAttributeData& OldBaseChariReduction)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, BaseChariReduction, OldBaseChariReduction);
    }

    void UCharacterAttributeSetBase::OnRep_FinalChariCritRate(const FGameplayAttributeData& OldFinalChariCritRate)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, FinalChariCritRate, OldFinalChariCritRate);
    }

    void UCharacterAttributeSetBase::OnRep_FinalChariCritDmg(const FGameplayAttributeData& OldFinalChariCritDmg)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, FinalChariCritDmg, OldFinalChariCritDmg);
    }

    void UCharacterAttributeSetBase::OnRep_ChariVulnerability(const FGameplayAttributeData& OldChariVulnerability)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ChariVulnerability, OldChariVulnerability);
    }

    void UCharacterAttributeSetBase::OnRep_FinalReviveCount(const FGameplayAttributeData& OldFinalReviveCount)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, FinalReviveCount, OldFinalReviveCount);
    }

    void UCharacterAttributeSetBase::OnRep_ItemTriggerProb(const FGameplayAttributeData& OldItemTriggerProb)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemTriggerProb, OldItemTriggerProb);
    }

    void UCharacterAttributeSetBase::OnRep_FinalTriggerProb(const FGameplayAttributeData& OldFinalTriggerProb)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, FinalTriggerProb, OldFinalTriggerProb);
    }

    void UCharacterAttributeSetBase::OnRep_NatuRecoveryPer(const FGameplayAttributeData& OldNatuRecoveryPer)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, NatuRecoveryPer, OldNatuRecoveryPer);
    }

    void UCharacterAttributeSetBase::OnRep_DamageTaken(const FGameplayAttributeData& OldDamageTaken)
    {
        GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, DamageTaken, OldDamageTaken);
    }

    void UCharacterAttributeSetBase::OnRep_MindDamageTaken(const FGameplayAttributeData& OldMindDamageTaken)
        {
            GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, MindDamageTaken, OldMindDamageTaken);
        }

    void UCharacterAttributeSetBase::OnRep_ItemDmg(const FGameplayAttributeData& OldItemDmg)
        {
            GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemDmg, OldItemDmg);
        }

    void UCharacterAttributeSetBase::OnRep_ItemCritDmg(const FGameplayAttributeData& OldItemCritDmg)
        {
            GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemCritDmg, OldItemCritDmg);
        }

    void UCharacterAttributeSetBase::OnRep_ItemChari(const FGameplayAttributeData& OldItemChari)
        {
            GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemChari, OldItemChari);
        }

    void UCharacterAttributeSetBase::OnRep_ItemCritChari(const FGameplayAttributeData& OldItemCritChari)
        {
            GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, ItemCritChari, OldItemCritChari);
        }

    #pragma endregion

    #pragma region Tertiary Attributes

    void UCharacterAttributeSetBase::OnRep_FinalHealth(const FGameplayAttributeData& OldFinalHealth)
        {
            GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, FinalHealth, OldFinalHealth);
        }

    void UCharacterAttributeSetBase::OnRep_MaxHealth(const FGameplayAttributeData& OldMaxHealth)
        {
            GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, MaxHealth, OldMaxHealth);
        }

    void UCharacterAttributeSetBase::OnRep_AtkDmg(const FGameplayAttributeData& OldAtkDmg)
        {
            GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, AtkDmg, OldAtkDmg);
        }

    void UCharacterAttributeSetBase::OnRep_CritAtkDmg(const FGameplayAttributeData& OldCritAtkDmg)
        {
            GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, CritAtkDmg, OldCritAtkDmg);
        }

    void UCharacterAttributeSetBase::OnRep_FinalChari(const FGameplayAttributeData& OldFinalChari)
        {
            GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, FinalChari, OldFinalChari);
        }

    void UCharacterAttributeSetBase::OnRep_EnmTakenChari(const FGameplayAttributeData& OldEnmTakenChari)
        {
            GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, EnmTakenChari, OldEnmTakenChari);
        }

    void UCharacterAttributeSetBase::OnRep_HeroDmg(const FGameplayAttributeData& OldHeroDmg)
        {
            GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, HeroDmg, OldHeroDmg);
        }

    void UCharacterAttributeSetBase::OnRep_HeroCritDmg(const FGameplayAttributeData& OldHeroCritDmg)
        {
            GAMEPLAYATTRIBUTE_REPNOTIFY(UCharacterAttributeSetBase, HeroCritDmg, OldHeroCritDmg);
        }

    #pragma endregion
#pragma endregion



void UCharacterAttributeSetBase::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
//网络同步定义
#pragma region
    // 一级属性
    // Resources
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Coin, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, SourcePoint, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, CurExp, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, CurLevel, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, TargetLevel, COND_None, REPNOTIFY_Always);

    // Health
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Health, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, StartHealth, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemHealthInc, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, MaxMind, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, CurMind, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemChariWeakMult, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, HealthResistance, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Shield, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, MaxShield, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, PermanentShield, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, PermanentShieldMax, COND_None, REPNOTIFY_Always);

    // Thresholds
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, HighHealthThreshold, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, LowHealthThreshold, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, HighAggroThreshold, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, LowAggroThreshold, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, HighMindThreshold, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, LowMindThreshold, COND_None, REPNOTIFY_Always);

    // Attack and Defense
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Armor, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ArmorPiercing, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, LifeSteal, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, BaseArmor, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemArmorInc, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemAttackWeakMult, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, AtkCritRate, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemAtkBaseRatio, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemAtkFinalRatio, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, InitAtkPower, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, AtkGrowthMult, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, BaseCritRate, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, BaseCritDmg, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, AtkCritDmgRate, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemAtkPowMult, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemAtkPowInc, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemCritRateInc, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemCritDmgMult, COND_None, REPNOTIFY_Always);

    // Movement
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, BaseMoveSpeed, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, MoveSpeedMult, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemMoveSpeedInc, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, RunSpeedMult, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, MaxJumpNum, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, BaseJumpImpulse, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemJumpImpulse, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemFwdImpulse, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, CanFly, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, FlyTime, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, CurFlyTime, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, FlyRecoveryRate, COND_None, REPNOTIFY_Always);

    // Skills
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, AttackRate, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, BaseAtkDuration, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, SuddenAttackRate, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Skill_CurNum1, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Skill_CurNum2, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Skill_CurNum3, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Skill_CurNum4, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Skill_CurNum5, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Skill_CurNum6, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Skill_MaxNum1, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Skill_MaxNum2, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Skill_MaxNum3, COND_None, REPNOTIFY_Always);DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Skill_MaxNum4, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Skill_MaxNum5, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Skill_MaxNum6, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Skill_CDBase1, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Skill_CDBase2, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Skill_CDBase3, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Skill_CDBase4, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Skill_CDBase5, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Skill_CDBase6, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Skill_CDReduction1, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ReduceCDRate, COND_None, REPNOTIFY_Always);

    // Mind and Charisma
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Mind, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemChariRedBaseVal, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemChariRedFinalVal, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, BaseChariCritRate, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, InitChariVal, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ChariGrowthMult, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemChariMult, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemChariInc, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemChariCritRateInc, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, FinalChariDmgNoCrit, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, BaseChariCritDmg, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemChariCritDmgMult, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ChariCritDmg, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ChariRedCritDmg, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, MaxAggro, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, CurAggro, COND_None, REPNOTIFY_Always);

    // Special Attributes
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, AttackType, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, DefReviveCount, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemReviveCount, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, CurReviveCount, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemTriggerCoeff, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemBaseDmg, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemBaseChari, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, SleepTime, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Test_BaseAttackBuff_1, COND_None, REPNOTIFY_Always);

    // 二级属性
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, Exp, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, BaseHealth, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, BaseAttack, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, FinalCritRate, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, AttackVulnerability, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, AttackDuration, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, WalkSpeed, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, RunSpeed, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, TotalImpulse, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, BaseChariReduction, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, FinalChariCritRate, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, FinalChariCritDmg, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ChariVulnerability, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, FinalReviveCount, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemTriggerProb, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, FinalTriggerProb, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, NatuRecoveryPer, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, DamageTaken, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, MindDamageTaken, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemDmg, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemCritDmg, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemChari, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, ItemCritChari, COND_None, REPNOTIFY_Always);
    // 三级属性
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, FinalHealth, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, MaxHealth, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, AtkDmg, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, CritAtkDmg, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, FinalChari, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, EnmTakenChari, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, HeroDmg, COND_None, REPNOTIFY_Always);
    DOREPLIFETIME_CONDITION_NOTIFY(UCharacterAttributeSetBase, HeroCritDmg, COND_None, REPNOTIFY_Always);
#pragma endregion
}


//Pre函数的实现
void UCharacterAttributeSetBase::PreAttributeChange(const FGameplayAttribute& Attribute, float& NewValue)
{
    Super::PreAttributeChange(Attribute, NewValue); // 调用父类的实现
    UE_LOG(LogTemp, Error, TEXT("UCharacterAttributeSetBase::PreAttributeChange: PreAttributeChange called for attribute: %s, NewValue: %f"), *Attribute.GetName(), NewValue);
    // 安全获取 PlayerState 和初始化标志
    /*bool bIsInitialized = false;
    /*检查 AbilitySystemComponent 是否有效，并打印相关信息
     if (UAbilitySystemComponent* ASC = GetOwningAbilitySystemComponent())
    {
        UE_LOG(LogTemp, Log, TEXT("ASC Owner: %s"), *GetNameSafe(ASC->GetOwner()));
        UE_LOG(LogTemp, Log, TEXT("ASC Avatar: %s"), *GetNameSafe(ASC->GetAvatarActor()));
    
        if (ASC->AbilityActorInfo.IsValid())
        {
            UE_LOG(LogTemp, Log, TEXT("AbilityActorInfo OwnerActor: %s"), 
                *GetNameSafe(ASC->AbilityActorInfo->OwnerActor.Get()));
        }
    }
    if (UAbilitySystemComponent* ASC = GetOwningAbilitySystemComponent())
    {
        if (AC_PlayerState* PS = Cast<AC_PlayerState>(ASC->GetOwner()))
        {
            bIsInitialized = PS->isIniti;
        }else
        {
            UE_LOG(LogTemp, Error, TEXT("UCharacterAttributeSetBase::PreAttributeChange: Failed to cast to AC_PlayerState"));
        }
    }else
    {
        UE_LOG(LogTemp, Error, TEXT("UCharacterAttributeSetBase::PreAttributeChange: Failed to get OwningAbilitySystemComponent"));
    }
    if(!bIsInitialized) return;*/
        
    // 1.资源类属性 (Resources)
    if (Attribute == GetCoinAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetSourcePointAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetCurExpAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetCurLevelAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetTargetLevelAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }

    // 2.生命类属性 (Health)
    else if (Attribute == GetHealthAttribute())
    {
        UE_LOG(LogTemp, Error, TEXT("UCharacterAttributeSetBase::PreAttributeChange: Health Attribute changed to %f"), NewValue);
        UE_LOG(LogTemp, Error, TEXT("UCharacterAttributeSetBase::PreAttributeChange: MaxHealth Attribute  =  %f"), GetMaxHealth());
        if(GetMaxHealth() > 0.1f)
        {
            //UE_LOG(LogTemp, Error, TEXT("UCharacterAttributeSetBase::PreAttributeChange: Before: GetMaxHealth() > 0.1f changed to %f"), NewValue);
            NewValue = FMath::Clamp(NewValue, 0.0f, GetMaxHealth());
            //UE_LOG(LogTemp, Error, TEXT("UCharacterAttributeSetBase::PreAttributeChange: After: etMaxHealth() > 0.1f changed to %f"), NewValue);
        }else
        {
            //UE_LOG(LogTemp, Error, TEXT("UCharacterAttributeSetBase::PreAttributeChange: Before: GetMaxHealth() < 0.1f changed to %f"), NewValue);
            NewValue = FMath::Clamp(NewValue, 0.0f, NewValue);
            //UE_LOG(LogTemp, Error, TEXT("UCharacterAttributeSetBase::PreAttributeChange: After: etMaxHealth() < 0.1f changed to %f"), NewValue);
        }
    }
    else if (Attribute == GetStartHealthAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetItemHealthIncAttribute())
    {
        //NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetMaxMindAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetCurMindAttribute())
    {
        if(GetMaxMind() > 0.1f)
        {
            NewValue = FMath::Clamp(NewValue, 0.0f, GetMaxMind());
        }else
        {
            NewValue = FMath::Clamp(NewValue, 0.0f, NewValue);
        }
    }
    else if (Attribute == GetItemChariWeakMultAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetHealthResistanceAttribute())
    {
        //NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetShieldAttribute())
    {
        if(GetMaxShield() > 0.1f)
        {
            NewValue = FMath::Clamp(NewValue, 0.0f, GetMaxShield());
        }else
        {
            NewValue = FMath::Clamp(NewValue, 0.0f, NewValue);
        }
        
    }
    else if (Attribute == GetMaxShieldAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetPermanentShieldAttribute())
    {
        if(GetPermanentShieldMax() > 0.1f)
        {
            NewValue = FMath::Clamp(NewValue, 0.0f, GetPermanentShieldMax());
        }else
        {
            NewValue = FMath::Clamp(NewValue, 0.0f, NewValue);
        }
        
    }
    else if (Attribute == GetPermanentShieldMaxAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }

    // 3.状态判定类属性 (Thresholds)
    else if (Attribute == GetHighHealthThresholdAttribute())
    {
        NewValue = FMath::Clamp(NewValue, 0.0f, 1.0f);
    }
    else if (Attribute == GetLowHealthThresholdAttribute())
    {
        NewValue = FMath::Clamp(NewValue, 0.0f, 1.0f);
    }
    else if (Attribute == GetHighAggroThresholdAttribute())
    {
        NewValue = FMath::Clamp(NewValue, 0.0f, 1.0f);
    }
    else if (Attribute == GetLowAggroThresholdAttribute())
    {
        NewValue = FMath::Clamp(NewValue, 0.0f, 1.0f);
    }
    else if (Attribute == GetHighMindThresholdAttribute())
    {
        NewValue = FMath::Clamp(NewValue, 0.0f, 1.0f);
    }
    else if (Attribute == GetLowMindThresholdAttribute())
    {
        NewValue = FMath::Clamp(NewValue, 0.0f, 1.0f);
    }

    // 4.攻击与防御类属性 (Attack and Defense)
    else if (Attribute == GetArmorAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetArmorPiercingAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetLifeStealAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetBaseArmorAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetItemArmorIncAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetItemAttackWeakMultAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetAtkCritRateAttribute())
    {
        NewValue = FMath::Clamp(NewValue, 0.0f, 1.0f);
    }
    else if (Attribute == GetItemAtkBaseRatioAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetItemAtkFinalRatioAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetInitAtkPowerAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetAtkGrowthMultAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetBaseCritRateAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetBaseCritDmgAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetAtkCritDmgRateAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetItemAtkPowMultAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetItemAtkPowIncAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetItemCritRateIncAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetItemCritDmgMultAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }

    // 5.移动与行动类属性 (Movement)
    else if (Attribute == GetBaseMoveSpeedAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetMoveSpeedMultAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);;
    }
    else if (Attribute == GetItemMoveSpeedIncAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetRunSpeedMultAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetMaxJumpNumAttribute())
    {
        NewValue = FMath::Clamp(NewValue, 0.0f, NewValue);
    }
    else if (Attribute == GetBaseJumpImpulseAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetItemJumpImpulseAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetItemFwdImpulseAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetCanFlyAttribute())
    {
        NewValue = FMath::Clamp(NewValue, -2.1f, 2.1f);
    }
    else if (Attribute == GetFlyTimeAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }else if (Attribute == GetCurFlyTimeAttribute())
    {
        if(GetFlyTime() > 0.1f)
        {
            NewValue = FMath::Clamp(NewValue, 0.f, GetFlyTime());
        }else
        {
            NewValue = FMath::Clamp(NewValue, 0.f, NewValue);
        }
        
    }
    else if (Attribute == GetFlyRecoveryRateAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }

    // 6.技能相关属性 (Skills)
    else if (Attribute == GetAttackRateAttribute())
    {
        //NewValue = FMath::Clamp(NewValue, 0.0f, NewValue);
    }
    else if (Attribute == GetBaseAtkDurationAttribute())
    {
        //NewValue = FMath::Clamp(NewValue, 0.0f, NewValue);
    }
    else if (Attribute == GetSuddenAttackRateAttribute())
    {
        //NewValue = FMath::Clamp(NewValue, 0.0f, NewValue);
    }
    else if (Attribute == GetSkill_CurNum1Attribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetSkill_CurNum2Attribute())
    {
        if(GetSkill_MaxNum2() > 0.1f)
        {
            NewValue = FMath::Clamp(NewValue, 0.f, GetSkill_MaxNum2());
        }else
        {
            NewValue = FMath::Clamp(NewValue, 0.f, NewValue);
        }
    }
    else if (Attribute == GetSkill_CurNum3Attribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetSkill_CurNum4Attribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetSkill_CurNum5Attribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetSkill_CurNum6Attribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetSkill_MaxNum1Attribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetSkill_MaxNum2Attribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetSkill_MaxNum3Attribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetSkill_MaxNum4Attribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetSkill_MaxNum5Attribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetSkill_MaxNum6Attribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetSkill_CDBase1Attribute())
    {
        NewValue = FMath::Max(0.1f, NewValue);
    }
    else if (Attribute == GetSkill_CDBase2Attribute())
    {
        NewValue = FMath::Max(0.1f, NewValue);
    }
    else if (Attribute == GetSkill_CDBase3Attribute())
    {
        NewValue = FMath::Max(0.1f, NewValue);
    }
    else if (Attribute == GetSkill_CDBase4Attribute())
    {
        NewValue = FMath::Max(0.1f, NewValue);
    }
    else if (Attribute == GetSkill_CDBase5Attribute())
    {
        NewValue = FMath::Max(0.1f, NewValue);
    }
    else if (Attribute == GetSkill_CDBase6Attribute())
    {
        NewValue = FMath::Max(0.1f, NewValue);
    }
    else if (Attribute == GetSkill_CDReduction1Attribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetReduceCDRateAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }

    // 7.心智与感化类属性 (Mind and Charisma)
    else if (Attribute == GetMindAttribute())
    {
        if(GetMaxMind() > 0.1f)
        {
            NewValue = FMath::Clamp(NewValue, 0.f, GetMaxMind());
        }else
        {
            NewValue = FMath::Clamp(NewValue, 0.f, NewValue);
        }
    }
    else if (Attribute == GetItemChariRedBaseValAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetItemChariRedFinalValAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetBaseChariCritRateAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetInitChariValAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetChariGrowthMultAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetItemChariMultAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetItemChariIncAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetItemChariCritRateIncAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetFinalChariDmgNoCritAttribute())
    {
        //NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetBaseChariCritDmgAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetItemChariCritDmgMultAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetChariCritDmgAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetChariRedCritDmgAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }

    // 8.特殊类属性 (Special)
    else if (Attribute == GetAttackTypeAttribute())
    {
        //NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetDefReviveCountAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetItemReviveCountAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetCurReviveCountAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetItemTriggerCoeffAttribute())
    {
        NewValue = FMath::Clamp(NewValue, 0.0f, NewValue);
    }
    else if (Attribute == GetItemBaseDmgAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetItemBaseChariAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetSleepTimeAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetTest_BaseAttackBuff_1Attribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }

    // 9.自然恢复相关属性 (Natural Recovery)
    else if (Attribute == GetNatuRecoveryPerAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }

    // 10.元属性 (Meta Attributes)
    else if (Attribute == GetDamageTakenAttribute())
    {
        //NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetMindDamageTakenAttribute())
    {
        //NewValue = FMath::Clamp(NewValue, 0.0f, NewValue);
    }
    else if (Attribute == GetItemDmgAttribute())
    {
        //NewValue = FMath::Clamp(NewValue, 0.0f, NewValue);
    }
    else if (Attribute == GetItemCritDmgAttribute())
    {
        //NewValue = FMath::Clamp(NewValue, 0.0f, NewValue);
    }
    else if (Attribute == GetItemChariAttribute())
    {
        //NewValue = FMath::Clamp(NewValue, 0.0f, NewValue);
    }
    else if (Attribute == GetItemCritChariAttribute())
    {
        //NewValue = FMath::Clamp(NewValue, 0.0f, NewValue);
    }

    // 11.三级属性 (Tertiary Attributes)
    else if (Attribute == GetFinalHealthAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetMaxHealthAttribute())
    {
        NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetAtkDmgAttribute())
    {
        //NewValue = FMath::Max(0.0f, NewValue);
    }
    else if (Attribute == GetCritAtkDmgAttribute())
    {
        //NewValue = FMath::Clamp(NewValue, 0.0f, NewValue);
    }
    else if (Attribute == GetFinalChariAttribute())
    {
        //NewValue = FMath::Clamp(NewValue, 0.0f, NewValue);
    }
    else if (Attribute == GetEnmTakenChariAttribute())
    {
        //NewValue = FMath::Clamp(NewValue, 0.0f, NewValue);
    }
    else if (Attribute == GetHeroDmgAttribute())
    {
        //NewValue = FMath::Clamp(NewValue, 0.0f, NewValue);
    }
    else if (Attribute == GetHeroCritDmgAttribute())
    {
        //NewValue = FMath::Clamp(NewValue, 0.0f, NewValue);
    }

}



void UCharacterAttributeSetBase::SetEffectProperties(const FGameplayEffectModCallbackData& Data, FEffectProperties& Props) const
    {
        // Source = causer of the effect, Target = target of the effect (owner of this AS)
        if(!Data.EffectSpec.GetEffectContext().GetEffectCauser())
        {
            UE_LOG(LogTemp, Error, TEXT("UCharacterAttributeSetBase::SetEffectProperties: Effect Causer is invalid!"));
            return;
        }
        UE_LOG(LogTemp, Error, TEXT("UCharacterAttributeSetBase::SetEffectProperties: Setting effect properties for %s"), *Data.EffectSpec.GetEffectContext().GetEffectCauser()->GetName());
        Props.EffectContextHandle = Data.EffectSpec.GetContext();
        Props.SourceASC = Props.EffectContextHandle.GetOriginalInstigatorAbilitySystemComponent();

        if (IsValid(Props.SourceASC) && Props.SourceASC->AbilityActorInfo.IsValid() && Props.SourceASC->AbilityActorInfo->AvatarActor.IsValid())
        {
            Props.SourceAvatarActor = Props.SourceASC->AbilityActorInfo->AvatarActor.Get();
            Props.SourceController = Props.SourceASC->AbilityActorInfo->PlayerController.Get();
            if (Props.SourceController == nullptr && Props.SourceAvatarActor != nullptr)
            {
                if (const APawn* Pawn = Cast<APawn>(Props.SourceAvatarActor))
                {
                    Props.SourceController = Pawn->GetController();
                }
            }
            if (Props.SourceController)
            {
                Props.SourceCharacter = Cast<ACharacter>(Props.SourceController->GetPawn());
                //UE_LOG(LogTemp, Warning, TEXT("UCharacterAttributeSetBase::SetEffectProperties: SourceCharacter is %s"), *Cast<ACharacter>(Props.SourceController->GetPawn())->GetName());
            }
        }

        if (Data.Target.AbilityActorInfo.IsValid() && Data.Target.AbilityActorInfo->AvatarActor.IsValid())
        {
            Props.TargetAvatarActor = Data.Target.AbilityActorInfo->AvatarActor.Get();
            Props.TargetController = Data.Target.AbilityActorInfo->PlayerController.Get();
            Props.TargetCharacter = Cast<ACharacter>(Props.TargetAvatarActor);
            //UE_LOG(LogTemp, Warning, TEXT("UCharacterAttributeSetBase::SetEffectProperties: TargetCharacter is %s"), *Cast<ACharacter>(Props.TargetAvatarActor)->GetName());
            const AC_Character* TmpAscGetter = Cast<AC_Character>(Props.TargetCharacter);
            Props.TargetASC = TmpAscGetter->GetAbilitySystemComponent();
        }
    }


void UCharacterAttributeSetBase::HandleDamageTaken(const FEffectProperties& Props)
{
    float LocalIncomingDamage = GetDamageTaken();
    UE_LOG(LogTemp, Warning, TEXT("UCharacterAttributeSetBase::HandleDamageTaken: HandleDamageTaken called with Incoming Damage: %f"), LocalIncomingDamage);
    SetDamageTaken(0.f);

    bool isStealLife = false;
    float LifeStealMag = 0.f;
    if (LocalIncomingDamage > 0.f)
    {
        ACharacter* TarCharacter = Props.TargetCharacter;
        if(AC_Character* TCharacter = Cast<AC_Character>(TarCharacter))
        {
            if (TCharacter->BeAtkedMontage && Cast<AC_CharacterBase>(TCharacter))
            {
                UE_LOG(LogTemp, Warning, TEXT("UCharacterAttributeSetBase::HandleDamageTaken: Play BeAtked Anim"));
                TCharacter->PlayAnimMontage(TCharacter->BeAtkedMontage);
            }
            
            UE_LOG(LogTemp, Warning, TEXT("UCharacterAttributeSetBase::HandleDamageTaken: Initial Incoming Damage: %f"), LocalIncomingDamage);
            //计算通过护甲与减伤之后的真实的伤害
            LocalIncomingDamage = FMath::Max(LocalIncomingDamage * (100 / (100 + TCharacter->GetArmor())) - TCharacter->GetHealthResistance(), 0.f);
            TCharacter->TakePhysicsDamage(LocalIncomingDamage);
            UE_LOG(LogTemp, Warning, TEXT("UCharacterAttributeSetBase::HandleDamageTaken: Damage after Armor and Resistance: %f"), LocalIncomingDamage);
            //定义临时的临时护盾，永久护盾以及生命值的新值
            float NewPermanentShield = TCharacter->GetPermanentShield();
            float NewHealth = TCharacter->GetHealth();
            float NewShield = TCharacter->GetShield();
            float DmgRemaining = LocalIncomingDamage;
            
            NewShield = TCharacter->GetShield() - DmgRemaining;
            if (NewShield < 0.f)//如果伤害大于剩余的临时护盾
            {
                DmgRemaining = -NewShield;//记录溢出值
                NewShield = 0.f;//临时护盾值归零

                //对永久护盾造成伤害
                NewPermanentShield = TCharacter->GetPermanentShield() - DmgRemaining;
                if (NewPermanentShield < 0.f)//如果伤害仍然大于临时护盾与永久护盾
                {
                    DmgRemaining = -NewPermanentShield;//记录溢出伤害
                    NewPermanentShield = 0.f;//将永久护盾清零

                    //对生命值造成伤害
                    NewHealth = TCharacter->GetHealth() - DmgRemaining;
                    if (NewHealth < 0.f)
                    {
                        DmgRemaining = -NewHealth;//记录整体溢出伤害
                        NewHealth = 0.f;//生命值归零
                        
                        TCharacter->SetShield(FMath::Clamp(NewShield, 0.f, TCharacter->GetMaxShield()));
                        TCharacter->SetPermanentShield(FMath::Clamp(NewPermanentShield, 0.f, TCharacter->GetPermanentShieldMax()));
                        TCharacter->SetHealth(FMath::Clamp(NewHealth, 0.f, TCharacter->GetMaxHealth()));
                    }else
                    {
                        TCharacter->SetShield(FMath::Clamp(NewShield, 0.f, TCharacter->GetMaxShield()));
                        TCharacter->SetPermanentShield(FMath::Clamp(NewPermanentShield, 0.f, TCharacter->GetPermanentShieldMax()));
                        TCharacter->SetHealth(FMath::Clamp(NewHealth, 0.f, TCharacter->GetMaxHealth()));
                    }
                    
                }else//如果临时护盾值不够，但是临时护盾加永久护盾够承受伤害。那么就把临时护盾清零，然后将永久护盾设置为正确的剩余值
                {
                    TCharacter->SetShield(FMath::Clamp(NewShield, 0.f, TCharacter->GetMaxShield()));
                    TCharacter->SetPermanentShield(FMath::Clamp(NewPermanentShield, 0.f, TCharacter->GetPermanentShieldMax()));
                }
            }else//如果临时护盾可以接受所有伤害，则直接承受后降低临时护盾值即可
            {
                TCharacter->SetShield(FMath::Clamp(NewShield, 0.f, TCharacter->GetMaxShield()));
            }

            
            UE_LOG(LogTemp, Warning, TEXT("UCharacterAttributeSetBase::HandleDamageTaken: Character damaged %s"), *TarCharacter->GetName());

            ACharacter* SourceActor = Props.SourceCharacter;
            if (SourceActor)
            {
                // 尝试将 SourceActor 转换为 C_Character 类
                if (AC_Character* SourceCharacter = Cast<AC_Character>(SourceActor))
                {
                    if (SourceActor != TarCharacter)
                    {
                        UE_LOG(LogTemp, Warning, TEXT("UCharacterAttributeSetBase::HandleDamageTaken:SourceCharacter is: %s"), *SourceCharacter->GetName());
                        /*
                        // 执行游戏逻辑，比如吸血或其他属性修改
                        //SourceCharacter->SetDamageTaken(-(LocalIncomingDamage * SourceCharacter->GetLifeSteal()));
                        
                        float LifeStealAmount = LocalIncomingDamage * SourceCharacter->GetLifeSteal();

                        // 设置吸血值（负值表示治疗）
                        SourceCharacter->SetDamageTaken(-LifeStealAmount);

                        // 构造“吸血”的新 Props，把 Source 和 Target 调换位置
                        FEffectProperties LifeStealProps;
                        //LifeStealProps.SourceCharacter = TCharacter;
                        //LifeStealProps.SourceASC = TCharacter->GetAbilitySystemComponent();
                        //LifeStealProps.SourceAvatarActor = TCharacter;
                        //LifeStealProps.SourceController = TCharacter->GetController();
                        LifeStealProps.TargetCharacter = SourceCharacter;
                        LifeStealProps.TargetASC = SourceCharacter->GetAbilitySystemComponent();
                        LifeStealProps.TargetAvatarActor = SourceCharacter;
                        LifeStealProps.TargetController = SourceCharacter->GetController();

                        //LifeStealProps.EffectContextHandle = FGameplayEffectContextHandle();

                        HandleDamageTaken(LifeStealProps);

                        */
                        isStealLife = true;
                        LifeStealMag = -(LocalIncomingDamage * SourceCharacter->GetLifeSteal());
                        
                        UE_LOG(LogTemp, Warning, TEXT("UCharacterAttributeSetBase::HandleDamageTaken:SourceCharacter LifeSteal: %f"), - LifeStealMag);
                    }
                    else
                    {
                        UE_LOG(LogTemp, Warning, TEXT("UCharacterAttributeSetBase::HandleDamageTaken:SourceActor is Self We cant suck our own blood"));
                    }

                }
                else
                {
                    UE_LOG(LogTemp, Warning, TEXT("UCharacterAttributeSetBase::HandleDamageTaken:SourceActor is not of type C_Character"));
                }
            }
            else
            {
                UE_LOG(LogTemp, Warning, TEXT("UCharacterAttributeSetBase::HandleDamageTaken:SourceActor is NULL"));
            }
            

            if(!TCharacter->IsAlive() && !TCharacter->isDead)//鼠了啦
            {
                TCharacter->Die();
            }
            
        }else
        {
            UE_LOG(LogTemp, Warning, TEXT("UCharacterAttributeSetBase::HandleDamageTaken: TCharacter Not valid" ));
        }
    }

    if( (isStealLife&&LifeStealMag < 0.f) || LocalIncomingDamage <= 0.f)
    {
        UE_LOG(LogTemp, Warning, TEXT("UCharacterAttributeSetBase::HandleDamageTaken: Healing!!!"));
        ACharacter* TarCharacter = Props.SourceCharacter;
        float HealRemaining = -LifeStealMag;
        if(LocalIncomingDamage <= 0.f)
        {
            HealRemaining = -LocalIncomingDamage;
            TarCharacter = Props.TargetCharacter;
        }
        if(AC_Character* TCharacter = Cast<AC_Character>(TarCharacter))
        {
            //定义临时的临时护盾，永久护盾以及生命值的新值
            float NewPermanentShield = TCharacter->GetPermanentShield();
            float NewHealth = TCharacter->GetHealth();
            float NewShield = TCharacter->GetShield();
            
            if (NewHealth + HealRemaining > TCharacter->GetMaxHealth())//如果治疗量超过最大生命值
            {
                HealRemaining -= TCharacter->GetMaxHealth() - NewHealth;//记录溢出治疗量
                NewHealth = TCharacter->GetMaxHealth();//加满血

                //治疗永久护盾
                if (NewPermanentShield + HealRemaining > TCharacter->GetPermanentShieldMax())//如果治疗量超过最大永久护盾量
                {
                    HealRemaining -= TCharacter->GetPermanentShieldMax() - NewPermanentShield;//记录溢出治疗量
                    NewPermanentShield = TCharacter->GetPermanentShieldMax();//加满永久护盾

                    if (NewShield + HealRemaining > TCharacter->GetMaxShield())//如果治疗量超过了生命值最大值，临时以及永久护盾值最大值
                    {
                        HealRemaining -= TCharacter->GetMaxShield() - NewShield;//记录溢出治疗量
                        NewShield = GetMaxShield();//加满临时护盾加满

                        UE_LOG(LogTemp, Warning, TEXT("UCharacterAttributeSetBase::HandleDamageTaken：Heal all Full!!!"));
                        TCharacter->SetShield(FMath::Clamp(NewShield, 0.f, TCharacter->GetMaxShield()));
                        TCharacter->SetPermanentShield(FMath::Clamp(NewPermanentShield, 0.f, TCharacter->GetPermanentShieldMax()));
                        TCharacter->SetHealth(FMath::Clamp(NewHealth, 0.f, TCharacter->GetMaxHealth()));
                    }else//如果治疗生命值后超过最大生命值的话，生命值加满，永久护盾超过最大永久护盾值，永久护盾加满，临时护盾加对应值
                    {
                        UE_LOG(LogTemp, Warning, TEXT("UCharacterAttributeSetBase::HandleDamageTaken：Heal HEALTH PMNSHIELD BUT SHIELD  Not FULL!!!"));
                        NewShield = NewShield + HealRemaining;
                        TCharacter->SetShield(FMath::Clamp(NewShield, 0.f, TCharacter->GetMaxShield()));
                        TCharacter->SetPermanentShield(FMath::Clamp(NewPermanentShield, 0.f, TCharacter->GetPermanentShieldMax()));
                        TCharacter->SetHealth(FMath::Clamp(NewHealth, 0.f, TCharacter->GetMaxHealth()));
                    }
                    
                }else//如果治疗生命值后超过最大生命值的话，生命值加满，永久护盾加对应的值
                {
                    UE_LOG(LogTemp, Warning, TEXT("UCharacterAttributeSetBase::HandleDamageTaken：HEALTH FULL!!!"));
                    NewPermanentShield = NewPermanentShield + HealRemaining;
                    TCharacter->SetHealth(FMath::Clamp(NewHealth, 0.f, TCharacter->GetMaxHealth()));
                    TCharacter->SetPermanentShield(FMath::Clamp(NewPermanentShield, 0.f, TCharacter->GetPermanentShieldMax()));
                }
            }else//如果治疗生命值后不超过最大生命值的话，就直接加生命值就可以
            {
                NewHealth = NewHealth + HealRemaining;
                UE_LOG(LogTemp, Warning, TEXT("UCharacterAttributeSetBase::HandleDamageTaken：Heal health!!!"));
                TCharacter->SetHealth(FMath::Clamp(NewHealth, 0.f, TCharacter->GetMaxHealth()));
            }

            //如果需要 可以对施加治疗的对象做一些事情
            /*ACharacter* SourceActor = Props.SourceCharacter;
            if (SourceActor)
            {
            }*/
        }
    }
}

void UCharacterAttributeSetBase::HandleMindTaken(const FEffectProperties& Props)
{
    float LocalIncomingMindDmg = GetMindDamageTaken();
    SetMindDamageTaken(0.f);
        
    ACharacter* TarCharacter = Props.TargetCharacter;
    if(AC_Character* TCharacter = Cast<AC_Character>(TarCharacter))
    {
        if (TCharacter->BeMindAtkedMontage)
        {
            TCharacter->PlayAnimMontage(TCharacter->BeMindAtkedMontage);
        }
        
        if(AC_CharacterBase* CharacterBase = Cast<AC_CharacterBase>(TarCharacter))//玩家处理逻辑，使用心智值
        {
            TCharacter->TakeMindDamage(LocalIncomingMindDmg);
            float CurrentValue = CharacterBase->GetCurMind() - LocalIncomingMindDmg;
            CharacterBase->SetCurMind(CurrentValue);
            UE_LOG(LogTemp, Warning,TEXT("UCharacterAttributeSetBase::HandleMindTaken:CharacterBase Mind Left: %f"), CurrentValue);
            if(CharacterBase->GetCurMind() <= 0.f)//被感化或者理智值归零
            {
                CharacterBase->Influenced();
                UE_LOG(LogTemp, Warning,TEXT("UCharacterAttributeSetBase::HandleMindTaken:CharacterBase Has Been Influenced"));
            }
        }else//怪物处理逻辑 用仇恨值而不是心智值
        {
            TCharacter->TakeMindDamage(LocalIncomingMindDmg);
            float CurrentValue = TCharacter->GetCurAggro() - LocalIncomingMindDmg;
            TCharacter->SetCurAggro(CurrentValue);
            UE_LOG(LogTemp, Warning,TEXT("UCharacterAttributeSetBase::HandleMindTaken:EnemyBase Aggro Left: %f"), CurrentValue);
            if(TCharacter->GetCurAggro() <= 0.f)//被感化或者理智值归零
            {
                TCharacter->Influenced();UE_LOG(LogTemp, Warning,TEXT("UCharacterAttributeSetBase::HandleMindTaken:EnemyBase Has Been Influenced"));
            }
        }
    }else
    {
        UE_LOG(LogTemp, Warning, TEXT("UCharacterAttributeSetBase::HandleMindTaken: TCharacter Not valid" ));
    }
        
     //UE_LOG(LogTemp,Error,TEXT("UCharacterAttributeSetBase::HandleMindTaken:hanle mind gongshi."));
}

void UCharacterAttributeSetBase::HandleCDReductionTaken(const FEffectProperties& Props)
{
    UE_LOG(LogTemp,Display,TEXT("UCharacterAttributeSetBase::HandleCDReductionTaken HandleCDReductionTaken called"));
    float CDReBefr = 1.f - GetReduceCDRate();
    float CDOrigin1 = GetSkill_CDBase1() / CDReBefr;
    float CDOrigin2 = GetSkill_CDBase2() / CDReBefr;
    float CDOrigin3 = GetSkill_CDBase3() / CDReBefr;
    float CDOrigin4 = GetSkill_CDBase4() / CDReBefr;
    float CDOrigin5 = GetSkill_CDBase5() / CDReBefr;
    float CDOrigin6 = GetSkill_CDBase6() / CDReBefr;

    ACharacter* TarCharacter = Props.TargetCharacter;
    if (AC_Character* TCharacter = Cast<AC_Character>(TarCharacter))
    {
        TCharacter->SetReduceCDRate(FMath::Min(0.99f, GetSkill_CDReduction1()));
        //TCharacter->SetSkill_CDReduction1(0.f);

        float CDReMult = FMath::Clamp(1.f - GetReduceCDRate(), 0.01f, 100.0);
        TCharacter->SetSkill_CDBase1(CDOrigin1 * CDReMult);
        TCharacter->SetSkill_CDBase2(CDOrigin2 * CDReMult);
        TCharacter->SetSkill_CDBase3(CDOrigin3 * CDReMult);
        TCharacter->SetSkill_CDBase4(CDOrigin4 * CDReMult);
        TCharacter->SetSkill_CDBase5(CDOrigin5 * CDReMult);
        TCharacter->SetSkill_CDBase6(CDOrigin6 * CDReMult);

        
        //TCharacter->SetSkill_CDBase1(FMath::Clamp(NewHealth, 0.f, CDOrigin1));
        UE_LOG(LogTemp, Warning, TEXT("UCharacterAttributeSetBase::HandleCDReductionTaken: Character CDChanged %s"), *TarCharacter->GetName());
    }
    else
    {
        UE_LOG(LogTemp, Warning, TEXT("UCharacterAttributeSetBase::HandleCDReductionTaken: TCharacter Not valid"));
    }

}


void UCharacterAttributeSetBase::PostGameplayEffectExecute(const FGameplayEffectModCallbackData& Data)
{
        
    Super::PostGameplayEffectExecute(Data);
    UE_LOG(LogTemp,Error,TEXT("UCharacterAttributeSetBase::PostGameplayEffectExecute Post called"));

    FEffectProperties Props;
    SetEffectProperties(Data, Props);
        

    if(Health.GetCurrentValue() <= 0.0f) return;
    
    if (Data.EvaluatedData.Attribute == GetHealthAttribute())
    {
        SetHealth(FMath::Clamp(GetHealth(), 0.f, GetMaxHealth()));
    }

    if (Data.EvaluatedData.Attribute == GetMaxHealthAttribute())
    {
        SetHealth(FMath::Clamp(GetHealth(), 0.f, GetMaxHealth()));
    }
    if (Data.EvaluatedData.Attribute == GetMindAttribute())
    {
        SetMind(FMath::Clamp(GetMind(), 0.f, GetMaxMind()));
    }
    if (Data.EvaluatedData.Attribute == GetMaxMindAttribute())
    {
        SetMind(FMath::Clamp(GetMind(), 0.f, GetMaxMind()));
    }
    if (Data.EvaluatedData.Attribute == GetShieldAttribute())
    {
        SetShield(FMath::Clamp(GetShield(), 0.f, GetMaxShield()));
    }
    if (Data.EvaluatedData.Attribute == GetMaxShieldAttribute())
    {
        SetShield(FMath::Clamp(GetShield(), 0.f, GetMaxShield()));
    }
    if (Data.EvaluatedData.Attribute == GetPermanentShieldAttribute())
    {
        SetPermanentShield(FMath::Clamp(GetPermanentShield(), 0.f, GetPermanentShieldMax()));
    }
    if (Data.EvaluatedData.Attribute == GetPermanentShieldMaxAttribute())
    {
        SetPermanentShield(FMath::Clamp(GetPermanentShield(), 0.f, GetPermanentShieldMax()));
    }
    if (Data.EvaluatedData.Attribute == GetCurAggroAttribute())
    {
        SetCurAggro(FMath::Clamp(GetCurAggro(), 0.f, GetMaxAggro()));
    }
    if (Data.EvaluatedData.Attribute == GetMaxAggroAttribute())
    {
        SetCurAggro(FMath::Clamp(GetCurAggro(), 0.f, GetMaxAggro()));
    }
    if (Data.EvaluatedData.Attribute == GetCurFlyTimeAttribute())
    {
        SetCurFlyTime(FMath::Clamp(GetCurFlyTime(), 0.f, GetFlyTime()));
    }
    if (Data.EvaluatedData.Attribute == GetFlyTimeAttribute())
    {
        SetCurFlyTime(FMath::Clamp(GetCurFlyTime(), 0.f, GetFlyTime()));
    }
    if (Data.EvaluatedData.Attribute == GetDamageTakenAttribute())
    {
        HandleDamageTaken(Props);
    }
    if (Data.EvaluatedData.Attribute == GetMindDamageTakenAttribute())
    {
        UE_LOG(LogTemp, Warning,TEXT("UCharacterAttributeSetBase::HandleMindTaken:Mind Damage TakenCALLED"));
        HandleMindTaken(Props);
    }
    if (Data.EvaluatedData.Attribute == GetCurExpAttribute())
    {
        while(GetCurExp() >= GetExp())
        {
            SetCurExp(GetCurExp() - GetExp());
            SetCurLevel(GetCurLevel() + 1);
            //SetExp(pow(2, GetTargetLevel()));
        }
    }
    if(Data.EvaluatedData.Attribute == GetMaxJumpNumAttribute())
    {
        ACharacter* OwningCharacter = Props.TargetCharacter;
        if(OwningCharacter)
        {
            AC_Character* Character = Cast<AC_Character>(OwningCharacter);
            if(Character)
            {
                Character->JumpMaxCount = GetMaxJumpNum();
                UE_LOG(LogTemp,Display,TEXT("UCharacterAttributeSetBase::HandleDamageTaken Iamgonadie"));
            }
            else
            {
                UE_LOG(LogTemp,Error,TEXT("UCharacterAttributeSetBase::HandleDamageTaken:OwnerisnotoftypeAC_CharacterBase."));
            }
        }
        
        float CurrentValue = GetMaxJumpNum();//获取当前的MaxJumpNum值
        UE_LOG(LogTemp,Warning,TEXT("AC_PlayerState:MaxJumpNumChanged!!CurrentValue:%f"),CurrentValue);

        UE_LOG(LogTemp, Warning, TEXT("AC_PlayerState: MaxJumpNum Changed!! Current Value: %f"), CurrentValue);
    }
    if (Data.EvaluatedData.Attribute == GetSkill_CDReduction1Attribute())
    {
        UE_LOG(LogTemp,Display,TEXT("UCharacterAttributeSetBase::HandleCDReductionTaken HandleCDReductionTaken call"));
        HandleCDReductionTaken(Props);
    }

}


