// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerState.h"
#include "AbilitySystemInterface.h"
#include "Characters/Abilities/Attribute/CharacterAttributeSetBase.h"
#include "Characters/Abilities/CharacterAbilitySystemComponent.h"
#include "GameplayEffectTypes.h"
#include "C_PlayerState.generated.h"


DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FTakeDamangeDelegate, float, LeftHealth);
/**
 * 
 */
UCLASS()
class MISTYPLANET_API AC_PlayerState : public APlayerState , public IAbilitySystemInterface
{
	GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, Category = "TakeDamange")
    FTakeDamangeDelegate OnTakeDamage; 
    AC_PlayerState();
    virtual UAbilitySystemComponent* GetAbilitySystemComponent() const override;
    class UCharacterAttributeSetBase* GetAttributeSetBase() const;

    UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState")
    bool IsAlive() const;
    
    UFUNCTION(BlueprintCallable, Category = "Demo_C_PlayerState_UI")
    void ShowAbilityConfirmCancelText(bool ShowText);
    UPROPERTY(BlueprintReadWrite, EditAnywhere)
    bool isIniti;
//Get函数定义
#pragma region
   // Resources
UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetCoin() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetSourcePoint() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetCurExp() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetCurLevel() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetTargetLevel() const;

// Health
UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetHealth() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetStartHealth() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemHealthInc() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetMaxMind() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetCurMind() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemChariWeakMult() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetHealthResistance() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetShield() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetMaxShield() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetPermanentShield() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetPermanentShieldMax() const;

// Thresholds
UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetHighHealthThreshold() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetLowHealthThreshold() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetHighAggroThreshold() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetLowAggroThreshold() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetHighMindThreshold() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetLowMindThreshold() const;

// Attack and Defense
UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetArmor() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetArmorPiercing() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetLifeSteal() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetBaseArmor() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemArmorInc() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemAttackWeakMult() const;
    
UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetAtkCritRate() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemAtkBaseRatio() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemAtkFinalRatio() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetInitAtkPower() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetAtkGrowthMult() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetBaseCritRate() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetBaseCritDmg() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetAtkCritDmgRate() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemAtkPowMult() const;

// Movement
UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetBaseMoveSpeed() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetMoveSpeedMult() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemMoveSpeedInc() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetRunSpeedMult() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetMaxJumpNum() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetBaseJumpImpulse() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemJumpImpulse() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemFwdImpulse() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
bool GetCanFly() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetFlyTime() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetCurFlyTime() const;


UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetFlyRecoveryRate() const;

// Skills
UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetAttackRate() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetBaseAtkDuration() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetSuddenAttackRate() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetSkill_CurNum1() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetSkill_CurNum2() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetSkill_CurNum3() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetSkill_CurNum4() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetSkill_CurNum5() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetSkill_CurNum6() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetSkill_MaxNum1() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetSkill_MaxNum2() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetSkill_MaxNum3() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetSkill_MaxNum4() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetSkill_MaxNum5() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetSkill_MaxNum6() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetSkill_CDBase1() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetSkill_CDBase2() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetSkill_CDBase3() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetSkill_CDBase4() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetSkill_CDBase5() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetSkill_CDBase6() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetSkill_CDReduction1() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetReduceCDRate() const;

// Mind and Charisma
UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetMind() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemChariRedBaseVal() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemChariRedFinalVal() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetBaseChariCritRate() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetInitChariVal() const;
    

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetChariGrowthMult() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemChariMult() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemChariInc() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemChariCritRateInc() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetFinalChariDmgNoCrit() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetBaseChariCritDmg() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemChariCritDmgMult() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetChariCritDmg() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetChariRedCritDmg() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetMaxAggro() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetCurAggro() const;

// Special Attributes
UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetAttackType() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetDefReviveCount() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemReviveCount() const;
    
UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetCurReviveCount() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemTriggerCoeff() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemBaseDmg() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemBaseChari() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetSleepTime() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetTest_BaseAttackBuff_1() const;

// Derived Attributes
UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetExp() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetBaseHealth() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetBaseAttack() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetFinalCritRate() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetAttackVulnerability() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetAttackDuration() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetWalkSpeed() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetRunSpeed() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetTotalImpulse() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetBaseChariReduction() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetFinalChariCritRate() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetFinalChariCritDmg() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetChariVulnerability() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetFinalReviveCount() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemTriggerProb() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetFinalTriggerProb() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetNatuRecoveryPer() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetDamageTaken() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetMindDamageTaken() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemDmg() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemCritDmg() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemChari() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetItemCritChari() const;

// Tertiary Attributes
UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetFinalHealth() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetMaxHealth() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetAtkDmg() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetCritAtkDmg() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetFinalChari() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetEnmTakenChari() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetHeroDmg() const;

UFUNCTION(BlueprintCallable, Category = "MistyPlanet_C_PlayerState_Attribute")
float GetHeroCritDmg() const;


#pragma endregion
 

protected:
    UPROPERTY()
    class UCharacterAbilitySystemComponent* AbilitySystemComponent;
    UPROPERTY()
    class UCharacterAttributeSetBase* AttributeSetBase;
    FGameplayTag DeadTag;
    //FGameplayTag EffectRemoveOnDeathTag;
    



    virtual void BeginPlay() override;

//Changed函数定义
#pragma region
    virtual void StunTagChanged(const FGameplayTag CallbackTag,int32 NewCount);
    
    // Resources
    virtual void CoinChanged(const FOnAttributeChangeData& Data);
    virtual void SourcePointChanged(const FOnAttributeChangeData& Data);
    virtual void CurExpChanged(const FOnAttributeChangeData& Data);
    virtual void CurLevelChanged(const FOnAttributeChangeData& Data);
    virtual void TargetLevelChanged(const FOnAttributeChangeData& Data);

    // Health
    virtual void HealthChanged(const FOnAttributeChangeData& Data);
    virtual void StartHealthChanged(const FOnAttributeChangeData& Data);
    virtual void ItemHealthIncChanged(const FOnAttributeChangeData& Data);
    virtual void MaxMindChanged(const FOnAttributeChangeData& Data);
    virtual void CurMindChanged(const FOnAttributeChangeData& Data);
    virtual void ItemChariWeakMultChanged(const FOnAttributeChangeData& Data);
    virtual void HealthResistanceChanged(const FOnAttributeChangeData& Data);
    virtual void ShieldChanged(const FOnAttributeChangeData& Data);
    virtual void MaxShieldChanged(const FOnAttributeChangeData& Data);
    virtual void PermanentShieldChanged(const FOnAttributeChangeData& Data);
    virtual void PermanentShieldMaxChanged(const FOnAttributeChangeData& Data);

    // Thresholds
    virtual void HighHealthThresholdChanged(const FOnAttributeChangeData& Data);
    virtual void LowHealthThresholdChanged(const FOnAttributeChangeData& Data);
    virtual void HighAggroThresholdChanged(const FOnAttributeChangeData& Data);
    virtual void LowAggroThresholdChanged(const FOnAttributeChangeData& Data);
    virtual void HighMindThresholdChanged(const FOnAttributeChangeData& Data);
    virtual void LowMindThresholdChanged(const FOnAttributeChangeData& Data);

    // Attack and Defense
    virtual void ArmorChanged(const FOnAttributeChangeData& Data);
    virtual void ArmorPiercingChanged(const FOnAttributeChangeData& Data);
    virtual void LifeStealChanged(const FOnAttributeChangeData& Data);
    virtual void BaseArmorChanged(const FOnAttributeChangeData& Data);
    virtual void ItemArmorIncChanged(const FOnAttributeChangeData& Data);
    virtual void ItemAttackWeakMultChanged(const FOnAttributeChangeData& Data);
    virtual void AtkCritRateChanged(const FOnAttributeChangeData& Data);
    virtual void ItemAtkBaseRatioChanged(const FOnAttributeChangeData& Data);
    virtual void ItemAtkFinalRatioChanged(const FOnAttributeChangeData& Data);
    virtual void InitAtkPowerChanged(const FOnAttributeChangeData& Data);
    virtual void AtkGrowthMultChanged(const FOnAttributeChangeData& Data);
    virtual void BaseCritRateChanged(const FOnAttributeChangeData& Data);
    virtual void BaseCritDmgChanged(const FOnAttributeChangeData& Data);
    virtual void AtkCritDmgRateChanged(const FOnAttributeChangeData& Data);
    virtual void ItemAtkPowMultChanged(const FOnAttributeChangeData& Data);
    virtual void ItemCritRateIncChanged(const FOnAttributeChangeData& Data);
    virtual void ItemAtkPowIncChanged(const FOnAttributeChangeData& Data);

    // Movement
    virtual void BaseMoveSpeedChanged(const FOnAttributeChangeData& Data);
    virtual void MoveSpeedMultChanged(const FOnAttributeChangeData& Data);
    virtual void ItemMoveSpeedIncChanged(const FOnAttributeChangeData& Data);
    virtual void RunSpeedMultChanged(const FOnAttributeChangeData& Data);
    virtual void MaxJumpNumChanged(const FOnAttributeChangeData& Data);
    virtual void BaseJumpImpulseChanged(const FOnAttributeChangeData& Data);
    virtual void ItemJumpImpulseChanged(const FOnAttributeChangeData& Data);
    virtual void ItemFwdImpulseChanged(const FOnAttributeChangeData& Data);
    virtual void CanFlyChanged(const FOnAttributeChangeData& Data);
    virtual void FlyTimeChanged(const FOnAttributeChangeData& Data);
    virtual void CurFlyTimeChanged(const FOnAttributeChangeData& Data);
    virtual void FlyRecoveryRateChanged(const FOnAttributeChangeData& Data);

    // Skills
    virtual void AttackRateChanged(const FOnAttributeChangeData& Data);
    virtual void BaseAtkDurationChanged(const FOnAttributeChangeData& Data);
    virtual void SuddenAttackRateChanged(const FOnAttributeChangeData& Data);
    virtual void Skill_CurNum1Changed(const FOnAttributeChangeData& Data);
    virtual void Skill_CurNum2Changed(const FOnAttributeChangeData& Data);
    virtual void Skill_CurNum3Changed(const FOnAttributeChangeData& Data);
    virtual void Skill_CurNum4Changed(const FOnAttributeChangeData& Data);
    virtual void Skill_CurNum5Changed(const FOnAttributeChangeData& Data);
    virtual void Skill_CurNum6Changed(const FOnAttributeChangeData& Data);
    virtual void Skill_MaxNum1Changed(const FOnAttributeChangeData& Data);
    virtual void Skill_MaxNum2Changed(const FOnAttributeChangeData& Data);
    virtual void Skill_MaxNum3Changed(const FOnAttributeChangeData& Data);
    virtual void Skill_MaxNum4Changed(const FOnAttributeChangeData& Data);
    virtual void Skill_MaxNum5Changed(const FOnAttributeChangeData& Data);
    virtual void Skill_MaxNum6Changed(const FOnAttributeChangeData& Data);
    virtual void Skill_CDBase1Changed(const FOnAttributeChangeData& Data);
    virtual void Skill_CDBase2Changed(const FOnAttributeChangeData& Data);
    virtual void Skill_CDBase3Changed(const FOnAttributeChangeData& Data);
    virtual void Skill_CDBase4Changed(const FOnAttributeChangeData& Data);
    virtual void Skill_CDBase5Changed(const FOnAttributeChangeData& Data);
    virtual void Skill_CDBase6Changed(const FOnAttributeChangeData& Data);
    virtual void Skill_CDReduction1Changed(const FOnAttributeChangeData& Data);
    virtual void ReduceCDRateChanged(const FOnAttributeChangeData& Data);

    // Mind and Charisma
    virtual void MindChanged(const FOnAttributeChangeData& Data);
    virtual void ItemChariRedBaseValChanged(const FOnAttributeChangeData& Data);
    virtual void ItemChariRedFinalValChanged(const FOnAttributeChangeData& Data);
    virtual void BaseChariCritRateChanged(const FOnAttributeChangeData& Data);
    virtual void InitChariValChanged(const FOnAttributeChangeData& Data);
    virtual void ChariGrowthMultChanged(const FOnAttributeChangeData& Data);
    virtual void ItemChariMultChanged(const FOnAttributeChangeData& Data);
    virtual void ItemChariIncChanged(const FOnAttributeChangeData& Data);
    virtual void ItemChariCritRateIncChanged(const FOnAttributeChangeData& Data);
    virtual void FinalChariDmgNoCritChanged(const FOnAttributeChangeData& Data);
    virtual void BaseChariCritDmgChanged(const FOnAttributeChangeData& Data);
    virtual void ItemChariCritDmgMultChanged(const FOnAttributeChangeData& Data);
    virtual void ChariCritDmgChanged(const FOnAttributeChangeData& Data);
    virtual void ChariRedCritDmgChanged(const FOnAttributeChangeData& Data);
    virtual void MaxAggroChanged(const FOnAttributeChangeData& Data);
    virtual void CurAggroChanged(const FOnAttributeChangeData& Data);

    // Special Attributes
    virtual void AttackTypeChanged(const FOnAttributeChangeData& Data);
    virtual void DefReviveCountChanged(const FOnAttributeChangeData& Data);
    virtual void ItemReviveCountChanged(const FOnAttributeChangeData& Data);
    virtual void CurReviveCountChanged(const FOnAttributeChangeData& Data);
    virtual void ItemTriggerCoeffChanged(const FOnAttributeChangeData& Data);
    virtual void ItemBaseDmgChanged(const FOnAttributeChangeData& Data);
    virtual void ItemBaseChariChanged(const FOnAttributeChangeData& Data);
    virtual void SleepTimeChanged(const FOnAttributeChangeData& Data);
    virtual void Test_BaseAttackBuff_1Changed(const FOnAttributeChangeData& Data);

    // Derived Attributes
    virtual void ExpChanged(const FOnAttributeChangeData& Data);
    virtual void BaseHealthChanged(const FOnAttributeChangeData& Data);
    virtual void BaseAttackChanged(const FOnAttributeChangeData& Data);
    virtual void FinalCritRateChanged(const FOnAttributeChangeData& Data);
    virtual void AttackVulnerabilityChanged(const FOnAttributeChangeData& Data);
    virtual void AttackDurationChanged(const FOnAttributeChangeData& Data);
    virtual void WalkSpeedChanged(const FOnAttributeChangeData& Data);
    virtual void RunSpeedChanged(const FOnAttributeChangeData& Data);
    virtual void TotalImpulseChanged(const FOnAttributeChangeData& Data);
    virtual void BaseChariReductionChanged(const FOnAttributeChangeData& Data);
    virtual void FinalChariCritRateChanged(const FOnAttributeChangeData& Data);
    virtual void FinalChariCritDmgChanged(const FOnAttributeChangeData& Data);
    virtual void ChariVulnerabilityChanged(const FOnAttributeChangeData& Data);
    virtual void FinalReviveCountChanged(const FOnAttributeChangeData& Data);
    virtual void ItemTriggerProbChanged(const FOnAttributeChangeData& Data);
    virtual void FinalTriggerProbChanged(const FOnAttributeChangeData& Data);
    virtual void NatuRecoveryPerChanged(const FOnAttributeChangeData& Data);
    virtual void DamageTakenChanged(const FOnAttributeChangeData& Data);
    virtual void MindDamageTakenChanged(const FOnAttributeChangeData& Data);
    virtual void ItemDmgChanged(const FOnAttributeChangeData& Data);
    virtual void ItemCritDmgChanged(const FOnAttributeChangeData& Data);
    virtual void ItemChariChanged(const FOnAttributeChangeData& Data);
    virtual void ItemCritChariChanged(const FOnAttributeChangeData& Data);

    // Tertiary Attributes
    virtual void FinalHealthChanged(const FOnAttributeChangeData& Data);
    virtual void MaxHealthChanged(const FOnAttributeChangeData& Data);
    virtual void AtkDmgChanged(const FOnAttributeChangeData& Data);
    virtual void CritAtkDmgChanged(const FOnAttributeChangeData& Data);
    virtual void FinalChariChanged(const FOnAttributeChangeData& Data);
    virtual void EnmTakenChariChanged(const FOnAttributeChangeData& Data);
    virtual void HeroDmgChanged(const FOnAttributeChangeData& Data);
    virtual void HeroCritDmgChanged(const FOnAttributeChangeData& Data);

#pragma endregion
    
public:
//FDelegateHandle的定义
#pragma region

    // Resources
    FDelegateHandle CoinChangedDelegateHandle;
    FDelegateHandle SourcePointChangedDelegateHandle;
    FDelegateHandle CurExpChangedDelegateHandle;
    FDelegateHandle CurLevelChangedDelegateHandle;
    FDelegateHandle TargetLevelChangedDelegateHandle;

    // Health
    FDelegateHandle HealthChangedDelegateHandle;
    FDelegateHandle StartHealthChangedDelegateHandle;
    FDelegateHandle ItemHealthIncChangedDelegateHandle;
    FDelegateHandle MaxMindChangedDelegateHandle;
    FDelegateHandle CurMindChangedDelegateHandle;
    FDelegateHandle ItemChariWeakMultChangedDelegateHandle;
    FDelegateHandle HealthResistanceChangedDelegateHandle;
    FDelegateHandle ShieldChangedDelegateHandle;
    FDelegateHandle MaxShieldChangedDelegateHandle;
    FDelegateHandle PermanentShieldChangedDelegateHandle;
    FDelegateHandle PermanentShieldMaxChangedDelegateHandle;

    // Thresholds
    FDelegateHandle HighHealthThresholdChangedDelegateHandle;
    FDelegateHandle LowHealthThresholdChangedDelegateHandle;
    FDelegateHandle HighAggroThresholdChangedDelegateHandle;
    FDelegateHandle LowAggroThresholdChangedDelegateHandle;
    FDelegateHandle HighMindThresholdChangedDelegateHandle;
    FDelegateHandle LowMindThresholdChangedDelegateHandle;

    // Attack and Defense
    FDelegateHandle ArmorChangedDelegateHandle;
    FDelegateHandle ArmorPiercingChangedDelegateHandle;
    FDelegateHandle LifeStealChangedDelegateHandle;
    FDelegateHandle BaseArmorChangedDelegateHandle;
    FDelegateHandle ItemArmorIncChangedDelegateHandle;
    FDelegateHandle ItemAttackWeakMultChangedDelegateHandle;
    FDelegateHandle AtkCritRateChangedDelegateHandle;
    FDelegateHandle ItemAtkBaseRatioChangedDelegateHandle;
    FDelegateHandle ItemAtkFinalRatioChangedDelegateHandle;
    FDelegateHandle InitAtkPowerChangedDelegateHandle;
    FDelegateHandle AtkGrowthMultChangedDelegateHandle;
    FDelegateHandle BaseCritRateChangedDelegateHandle;
    FDelegateHandle BaseCritDmgChangedDelegateHandle;
    FDelegateHandle AtkCritDmgRateChangedDelegateHandle;
    FDelegateHandle ItemAtkPowMultChangedDelegateHandle;
    FDelegateHandle ItemCritRateIncChangedDelegateHandle;
    FDelegateHandle ItemAtkPowIncChangedDelegateHandle;

    // Movement
    FDelegateHandle BaseMoveSpeedChangedDelegateHandle;
    FDelegateHandle MoveSpeedMultChangedDelegateHandle;
    FDelegateHandle ItemMoveSpeedIncChangedDelegateHandle;
    FDelegateHandle RunSpeedMultChangedDelegateHandle;
    FDelegateHandle MaxJumpNumChangedDelegateHandle;
    FDelegateHandle BaseJumpImpulseChangedDelegateHandle;
    FDelegateHandle ItemJumpImpulseChangedDelegateHandle;
    FDelegateHandle ItemFwdImpulseChangedDelegateHandle;
    FDelegateHandle CanFlyChangedDelegateHandle;
    FDelegateHandle FlyTimeChangedDelegateHandle;
    FDelegateHandle CurFlyTimeChangedDelegateHandle;
    FDelegateHandle FlyRecoveryRateChangedDelegateHandle;

    // Skills
    FDelegateHandle AttackRateChangedDelegateHandle;
    FDelegateHandle BaseAtkDurationChangedDelegateHandle;
    FDelegateHandle SuddenAttackRateChangedDelegateHandle;
    FDelegateHandle Skill_CurNum1ChangedDelegateHandle;
    FDelegateHandle Skill_CurNum2ChangedDelegateHandle;
    FDelegateHandle Skill_CurNum3ChangedDelegateHandle;
    FDelegateHandle Skill_CurNum4ChangedDelegateHandle;
    FDelegateHandle Skill_CurNum5ChangedDelegateHandle;
    FDelegateHandle Skill_CurNum6ChangedDelegateHandle;
    FDelegateHandle Skill_MaxNum1ChangedDelegateHandle;
    FDelegateHandle Skill_MaxNum2ChangedDelegateHandle;
    FDelegateHandle Skill_MaxNum3ChangedDelegateHandle;
    FDelegateHandle Skill_MaxNum4ChangedDelegateHandle;
    FDelegateHandle Skill_MaxNum5ChangedDelegateHandle;
    FDelegateHandle Skill_MaxNum6ChangedDelegateHandle;
    FDelegateHandle Skill_CDBase1ChangedDelegateHandle;
    FDelegateHandle Skill_CDBase2ChangedDelegateHandle;
    FDelegateHandle Skill_CDBase3ChangedDelegateHandle;
    FDelegateHandle Skill_CDBase4ChangedDelegateHandle;
    FDelegateHandle Skill_CDBase5ChangedDelegateHandle;
    FDelegateHandle Skill_CDBase6ChangedDelegateHandle;
    FDelegateHandle Skill_CDReduction1ChangedDelegateHandle;
    FDelegateHandle ReduceCDRateChangedDelegateHandle;

    // Mind and Charisma
    FDelegateHandle MindChangedDelegateHandle;
    FDelegateHandle ItemChariRedBaseValChangedDelegateHandle;
    FDelegateHandle ItemChariRedFinalValChangedDelegateHandle;
    FDelegateHandle BaseChariCritRateChangedDelegateHandle;
    FDelegateHandle InitChariValChangedDelegateHandle;
    FDelegateHandle ChariGrowthMultChangedDelegateHandle;
    FDelegateHandle ItemChariMultChangedDelegateHandle;
    FDelegateHandle ItemChariIncChangedDelegateHandle;
    FDelegateHandle ItemChariCritRateIncChangedDelegateHandle;
    FDelegateHandle FinalChariDmgNoCritChangedDelegateHandle;
    FDelegateHandle BaseChariCritDmgChangedDelegateHandle;
    FDelegateHandle ItemChariCritDmgMultChangedDelegateHandle;
    FDelegateHandle ChariCritDmgChangedDelegateHandle;
    FDelegateHandle ChariRedCritDmgChangedDelegateHandle;
    FDelegateHandle MaxAggroChangedDelegateHandle;
    FDelegateHandle CurAggroChangedDelegateHandle;

    // Special Attributes
    FDelegateHandle AttackTypeChangedDelegateHandle;
    FDelegateHandle DefReviveCountChangedDelegateHandle;
    FDelegateHandle ItemReviveCountChangedDelegateHandle;
    FDelegateHandle CurReviveCountChangedDelegateHandle;
    FDelegateHandle ItemTriggerCoeffChangedDelegateHandle;
    FDelegateHandle ItemBaseDmgChangedDelegateHandle;
    FDelegateHandle ItemBaseChariChangedDelegateHandle;
    FDelegateHandle SleepTimeChangedDelegateHandle;
    FDelegateHandle Test_BaseAttackBuff_1ChangedDelegateHandle;

    // Derived Attributes
    FDelegateHandle ExpChangedDelegateHandle;
    FDelegateHandle BaseHealthChangedDelegateHandle;
    FDelegateHandle BaseAttackChangedDelegateHandle;
    FDelegateHandle FinalCritRateChangedDelegateHandle;
    FDelegateHandle AttackVulnerabilityChangedDelegateHandle;
    FDelegateHandle AttackDurationChangedDelegateHandle;
    FDelegateHandle WalkSpeedChangedDelegateHandle;
    FDelegateHandle RunSpeedChangedDelegateHandle;
    FDelegateHandle TotalImpulseChangedDelegateHandle;
    FDelegateHandle BaseChariReductionChangedDelegateHandle;
    FDelegateHandle FinalChariCritRateChangedDelegateHandle;
    FDelegateHandle FinalChariCritDmgChangedDelegateHandle;
    FDelegateHandle ChariVulnerabilityChangedDelegateHandle;
    FDelegateHandle FinalReviveCountChangedDelegateHandle;
    FDelegateHandle ItemTriggerProbChangedDelegateHandle;
    FDelegateHandle FinalTriggerProbChangedDelegateHandle;
    FDelegateHandle NatuRecoveryPerChangedDelegateHandle;
    FDelegateHandle DamageTakenChangedDelegateHandle;
    FDelegateHandle MindDamageTakenChangedDelegateHandle;
    FDelegateHandle ItemDmgChangedDelegateHandle;
    FDelegateHandle ItemCritDmgChangedDelegateHandle;
    FDelegateHandle ItemChariChangedDelegateHandle;
    FDelegateHandle ItemCritChariChangedDelegateHandle;

    // Tertiary Attributes
    FDelegateHandle FinalHealthChangedDelegateHandle;
    FDelegateHandle MaxHealthChangedDelegateHandle;
    FDelegateHandle AtkDmgChangedDelegateHandle;
    FDelegateHandle CritAtkDmgChangedDelegateHandle;
    FDelegateHandle FinalChariChangedDelegateHandle;
    FDelegateHandle EnmTakenChariChangedDelegateHandle;
    FDelegateHandle HeroDmgChangedDelegateHandle;
    FDelegateHandle HeroCritDmgChangedDelegateHandle;

#pragma endregion
};