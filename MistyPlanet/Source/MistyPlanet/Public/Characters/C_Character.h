// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "AbilitySystemInterface.h"
#include "GameplayTagContainer.h"
#include "Kits/C_PlayerState.h"
#include "Struct/StartAttributeSet.h"
#include "Containers/Map.h"
#include "Templates/Function.h"
#include "C_Character.generated.h"
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FCharacterDiedDelegate, AC_Character*, Character);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FCharacterInfluencedDelegate, AC_Character*, Character);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FCharacterMindDamaged, AC_Character*, Character, float, MindDamageValue);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FCharacterDamagedDelegate, AC_Character*, Character, float, DamageValue);
UCLASS()
class MISTYPLANET_API AC_Character : public ACharacter, public IAbilitySystemInterface
{
	GENERATED_BODY()


/*GAS添加后添加或者修改的函数*/
public:
    AC_Character(const class FObjectInitializer& ObjectInitializer);
    // 声明一个定时器句柄
    FTimerHandle TimerHandle_DyingDelay;

    /**动画资源*/
    UPROPERTY(BlueprintReadWrite, EditAnyWhere, Category = "GAS_Animation")
    UAnimMontage* DeathMontage;
    UPROPERTY(BlueprintReadWrite, EditAnyWhere, Category = "GAS_Animation")
    UAnimMontage* BeAtkedMontage;
    UPROPERTY(BlueprintReadWrite, EditAnyWhere, Category = "GAS_Animation")
    UAnimMontage* BeMindAtkedMontage;
    UPROPERTY(BlueprintReadWrite, EditAnyWhere, Category = "GAS_Animation")
    UAnimMontage* BePoisonedMontage;
    UPROPERTY(BlueprintReadWrite, EditAnyWhere, Category = "GAS_Animation")
    UAnimMontage* BeInfluencedMontage;
    UPROPERTY(BlueprintReadWrite, EditAnyWhere, Category = "GAS_Animation")
    UAnimMontage* BeStunMontage;
    // Sets default values for this character's properties
    //AGASCharacterBase(const class FObjectInitializer& ObjectInitializer);
    // Called every frame
    //virtual void Tick(float DeltaTime) override;
    // Called to bind functionality to input
    //virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;
    UPROPERTY(BlueprintReadWrite, EditAnyWhere, Category = "GAS_Character")
    float PmnShieldRecPer;

    bool isDead;
    
    virtual UAbilitySystemComponent* GetAbilitySystemComponent() const override;

    UPROPERTY(BlueprintAssignable, Category = "GAS_Character")
    FCharacterDiedDelegate OnCharacterDied;
    UPROPERTY(BlueprintAssignable, Category = "GAS_Character")
    FCharacterInfluencedDelegate OnCharacterInfluenced;
    UPROPERTY(BlueprintAssignable, Category = "GAS_Character")
    FCharacterDamagedDelegate OnCharacterDamaged;
    UPROPERTY(BlueprintAssignable, Category = "GAS_Character")
    FCharacterMindDamaged OnCharacterMindDamaged;
    
    
    UFUNCTION(BlueprintCallable, Category = "GAS_Character")
    virtual bool IsAlive() const;

    UFUNCTION(BlueprintCallable, Category = "GAS_Character")
    virtual void ApplyGEToTarget(UAbilitySystemComponent* TargetASC, TSubclassOf<UGameplayEffect> ApplyGE);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character")
    virtual void ApplyGEWithMagnitude(float GEMagnitude, FGameplayTag GETag,  UAbilitySystemComponent* TargetASC, TSubclassOf<UGameplayEffect> ApplyGE);
    
    UFUNCTION(BlueprintCallable, Category = "GAS_Character")
    virtual void RemoveCharacterAbilities();

    virtual  void Influenced();
    virtual void Die();
    virtual void TakePhysicsDamage(float DMGValue);
    virtual void TakeMindDamage(float MDMGValue);
    UFUNCTION(BlueprintCallable, Category = "GAS_Character")
    virtual void FinishDying();
    virtual void PossessedBy(AController* NewController) override;//配置玩家控制角色时被调用
    UFUNCTION(BlueprintCallable, Category = "GAS_Character")
    virtual void RefreshAttribute();
    UFUNCTION(BlueprintCallable, Category = "GAS_Character")
    void InitializeAttributeMap();
    UFUNCTION(BlueprintCallable, Category = "GAS_Character")
    virtual void SetAttribute(FGameplayAttribute AttributeType,float Magnitude);
    UFUNCTION(BlueprintCallable, Category = "GAS_Character")
    virtual float GetAttribute(FGameplayAttribute AttributeType);
    UFUNCTION(BlueprintCallable, Category = "GAS_Character")
    virtual void SetAttributeWithDT();
    UFUNCTION(BlueprintCallable, Category = "GAS_Character")
    virtual void UpdateAttributeSnT();
    UFUNCTION(BlueprintCallable, Category = "GAS_Character")
    float AttackDmg(float ChanceToCrit);
    UFUNCTION(BlueprintCallable, Category = "GAS_Character")
    float AttackMindDmg(float ChanceToCrit);
    UFUNCTION(BlueprintCallable, Category = "GAS_Character")
    void SetGPTagCount(FGameplayTag TagType,int Count);
    UFUNCTION(BlueprintCallable, Category = "GAS_Character")
    int GetGPTagCount(FGameplayTag TagType);
    UFUNCTION(BlueprintCallable, Category = "GAS_Character")
    void GotStunFor(float StunTime);
    UFUNCTION(BlueprintCallable, Category = "GAS_Character")
    void RemoveStunTags();
    UFUNCTION(BlueprintCallable, Category = "GAS_Character")
    void SetInputCtrl(bool bEnableInput);
    
    
//Get与Set的定义
#pragma region
    // Resources
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetCoin() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetCoin(float CoinValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetSourcePoint() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetSourcePoint(float SourcePointValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetCurExp() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetCurExp(float CurExpValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetCurLevel() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetCurLevel(float CurLevelValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetTargetLevel() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetTargetLevel(float TargetLevelValue);

    // Health
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetHealth() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetHealth(float HealthValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetStartHealth() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetStartHealth(float StartHealthValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemHealthInc() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemHealthInc(float ItemHealthIncValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetMaxMind() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetMaxMind(float MaxMindValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetCurMind() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetCurMind(float CurMindValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemChariWeakMult() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemChariWeakMult(float ItemChariWeakMultValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetHealthResistance() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetHealthResistance(float HealthResistanceValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetShield() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetShield(float ShieldValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetMaxShield() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetMaxShield(float MaxShieldValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetPermanentShield() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetPermanentShield(float PermanentShieldValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetPermanentShieldMax() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetPermanentShieldMax(float PermanentShieldMaxValue);

    // Thresholds
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetHighHealthThreshold() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetHighHealthThreshold(float HighHealthThresholdValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetLowHealthThreshold() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetLowHealthThreshold(float LowHealthThresholdValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetHighAggroThreshold() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetHighAggroThreshold(float HighAggroThresholdValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetLowAggroThreshold() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetLowAggroThreshold(float LowAggroThresholdValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetHighMindThreshold() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetHighMindThreshold(float HighMindThresholdValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetLowMindThreshold() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetLowMindThreshold(float LowMindThresholdValue);

    // Attack and Defense
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetArmor() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetArmor(float ArmorValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetArmorPiercing() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetArmorPiercing(float ArmorPiercingValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetLifeSteal() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetLifeSteal(float LifeStealValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetBaseArmor() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetBaseArmor(float BaseArmorValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemArmorInc() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemArmorInc(float ItemArmorIncValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemAttackWeakMult() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemAttackWeakMult(float ItemAttackWeakMultValue);
    

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetAtkCritRate() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetAtkCritRate(float AtkCritRateValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemAtkBaseRatio() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemAtkBaseRatio(float ItemAtkBaseRatioValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemAtkFinalRatio() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemAtkFinalRatio(float ItemAtkFinalRatioValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetInitAtkPower() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetInitAtkPower(float InitAtkPowerValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetAtkGrowthMult() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetAtkGrowthMult(float AtkGrowthMultValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetBaseCritRate() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetBaseCritRate(float BaseCritRateValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetBaseCritDmg() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetBaseCritDmg(float BaseCritDmgValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetAtkCritDmgRate() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetAtkCritDmgRate(float AtkCritDmgRateValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemAtkPowMult() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemAtkPowMult(float ItemAtkPowMultValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemAtkPowInc() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemAtkPowInc(float ItemAtkPowIncValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemCritRateInc() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemCritRateInc(float ItemCritRateIncValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemCritDmgMult() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemCritDmgMult(float ItemCritDmgMultValue);

    // Movement
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetBaseMoveSpeed() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetBaseMoveSpeed(float BaseMoveSpeedValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetMoveSpeedMult() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetMoveSpeedMult(float MoveSpeedMultValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemMoveSpeedInc() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemMoveSpeedInc(float ItemMoveSpeedIncValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetRunSpeedMult() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetRunSpeedMult(float RunSpeedMultValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetMaxJumpNum() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetMaxJumpNum(float MaxJumpNumValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetBaseJumpImpulse() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetBaseJumpImpulse(float BaseJumpImpulseValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemJumpImpulse() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemJumpImpulse(float ItemJumpImpulseValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemFwdImpulse() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemFwdImpulse(float ItemFwdImpulseValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    bool GetCanFly() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetCanFly(bool CanFlyValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetFlyTime() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetFlyTime(float FlyTimeValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetCurFlyTime() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetCurFlyTime(float CurFlyTimeValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetFlyRecoveryRate() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetFlyRecoveryRate(float FlyRecoveryRateValue);

    // Skills
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetAttackRate() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetAttackRate(float AttackRateValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetBaseAtkDuration() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetBaseAtkDuration(float BaseAtkDurationValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetSuddenAttackRate() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetSuddenAttackRate(float SuddenAttackRateValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetSkill_CurNum1() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetSkill_CurNum1(float Skill_CurNum1Value);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetSkill_CurNum2() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetSkill_CurNum2(float Skill_CurNum2Value);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetSkill_CurNum3() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetSkill_CurNum3(float Skill_CurNum3Value);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetSkill_CurNum4() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetSkill_CurNum4(float Skill_CurNum4Value);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetSkill_CurNum5() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetSkill_CurNum5(float Skill_CurNum5Value);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetSkill_CurNum6() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetSkill_CurNum6(float Skill_CurNum6Value);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetSkill_MaxNum1() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetSkill_MaxNum1(float Skill_MaxNum1Value);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetSkill_MaxNum2() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetSkill_MaxNum2(float Skill_MaxNum2Value);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetSkill_MaxNum3() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetSkill_MaxNum3(float Skill_MaxNum3Value);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetSkill_MaxNum4() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetSkill_MaxNum4(float Skill_MaxNum4Value);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetSkill_MaxNum5() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetSkill_MaxNum5(float Skill_MaxNum5Value);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetSkill_MaxNum6() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetSkill_MaxNum6(float Skill_MaxNum6Value);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetSkill_CDBase1() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetSkill_CDBase1(float Skill_CDBase1Value);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetSkill_CDBase2() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetSkill_CDBase2(float Skill_CDBase2Value);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetSkill_CDBase3() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetSkill_CDBase3(float Skill_CDBase3Value);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetSkill_CDBase4() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetSkill_CDBase4(float Skill_CDBase4Value);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetSkill_CDBase5() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetSkill_CDBase5(float Skill_CDBase5Value);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetSkill_CDBase6() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetSkill_CDBase6(float Skill_CDBase6Value);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetSkill_CDReduction1() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetSkill_CDReduction1(float Skill_CDReduction1Value);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetReduceCDRate() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetReduceCDRate(float ReduceCDRateValue);

    // Mind and Charisma
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetMind() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetMind(float MindValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemChariRedBaseVal() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemChariRedBaseVal(float ItemChariRedBaseValValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemChariRedFinalVal() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemChariRedFinalVal(float ItemChariRedFinalValValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetBaseChariCritRate() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetBaseChariCritRate(float BaseChariCritRateValue);
    
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetInitChariVal() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetInitChariVal(float InitChariValValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetChariGrowthMult() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetChariGrowthMult(float ChariGrowthMultValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemChariMult() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemChariMult(float ItemChariMultValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemChariInc() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemChariInc(float ItemChariIncValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemChariCritRateInc() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemChariCritRateInc(float ItemChariCritRateIncValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetFinalChariDmgNoCrit() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetFinalChariDmgNoCrit(float FinalChariDmgNoCritValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetBaseChariCritDmg() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetBaseChariCritDmg(float BaseChariCritDmgValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemChariCritDmgMult() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemChariCritDmgMult(float ItemChariCritDmgMultValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetChariCritDmg() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetChariCritDmg(float ChariCritDmgValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetChariRedCritDmg() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetChariRedCritDmg(float ChariRedCritDmgValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetMaxAggro() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetMaxAggro(float MaxAggroValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetCurAggro() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetCurAggro(float CurAggroValue);

    // Special Attributes
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetAttackType() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetAttackType(float AttackTypeValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetDefReviveCount() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetDefReviveCount(float DefReviveCountValue);
    

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemReviveCount() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemReviveCount(float ItemReviveCountValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetCurReviveCount() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetCurReviveCount(float CurReviveCountValue);
    
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemTriggerCoeff() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemTriggerCoeff(float ItemTriggerCoeffValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemBaseDmg() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemBaseDmg(float ItemBaseDmgValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemBaseChari() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemBaseChari(float ItemBaseChariValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetSleepTime() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetSleepTime(float SleepTimeValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetTest_BaseAttackBuff_1() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetTest_BaseAttackBuff_1(float Test_BaseAttackBuff_1Value);

    // Derived Attributes
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetExp() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetExp(float ExpValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetBaseHealth() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetBaseHealth(float BaseHealthValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetBaseAttack() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetBaseAttack(float BaseAttackValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetFinalCritRate() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetFinalCritRate(float FinalCritRateValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetAttackVulnerability() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetAttackVulnerability(float AttackVulnerabilityValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetAttackDuration() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetAttackDuration(float AttackDurationValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetWalkSpeed() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetWalkSpeed(float WalkSpeedValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetRunSpeed() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetRunSpeed(float RunSpeedValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetTotalImpulse() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetTotalImpulse(float TotalImpulseValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetBaseChariReduction() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetBaseChariReduction(float BaseChariReductionValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetFinalChariCritRate() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetFinalChariCritRate(float FinalChariCritRateValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetFinalChariCritDmg() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetFinalChariCritDmg(float FinalChariCritDmgValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetChariVulnerability() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetChariVulnerability(float ChariVulnerabilityValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetFinalReviveCount() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetFinalReviveCount(float FinalReviveCountValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemTriggerProb() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemTriggerProb(float ItemTriggerProbValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetFinalTriggerProb() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetFinalTriggerProb(float FinalTriggerProbValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetNatuRecoveryPer() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetNatuRecoveryPer(float NatuRecoveryPerValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetDamageTaken() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetDamageTaken(float DamageTakenValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetMindDamageTaken() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetMindDamageTaken(float MindDamageTakenValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemDmg() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemDmg(float ItemDmgValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemCritDmg() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemCritDmg(float ItemCritDmgValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemChari() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemChari(float ItemChariValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetItemCritChari() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetItemCritChari(float ItemCritChariValue);

    // Tertiary Attributes
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetFinalHealth() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetFinalHealth(float FinalHealthValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetMaxHealth() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetMaxHealth(float MaxHealthValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetAtkDmg() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetAtkDmg(float AtkDmgValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetCritAtkDmg() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetCritAtkDmg(float CritAtkDmgValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetFinalChari() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetFinalChari(float FinalChariValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetEnmTakenChari() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetEnmTakenChari(float EnmTakenChariValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetHeroDmg() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetHeroDmg(float HeroDmgValue);

    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    float GetHeroCritDmg() const;
    UFUNCTION(BlueprintCallable, Category = "GAS_Character_Attribute")
    void SetHeroCritDmg(float HeroCritDmgValue);


   
#pragma endregion

public:
    virtual void Tick(float DeltaTime) override;


    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ability")
    TArray<FGameplayAbilitySpecHandle> AbilityHandle;

protected:
    virtual void OnRep_PlayerState() override;
    virtual void InitializeStartingValues();
    //弱引用可以避免在引用其他对象时再次引用本身，从而引起对象不能被正确销毁的情况
    UPROPERTY()
    TObjectPtr<class UCharacterAbilitySystemComponent> AbilitySystemComponent;
    UPROPERTY()
    TObjectPtr<class UCharacterAttributeSetBase> AttributeSetBase;
    
    TMap<FGameplayAttribute, TPair<TFunction<float()>, TFunction<void(float)>>> AttributeMap;
    FGameplayTag DeadTag;
    FGameplayTag EffectRemoveOnDeathTag;
    UPROPERTY(BlueprintReadOnly, EditAnyWhere, Category = "GAS_Character")
    FText CharacterName;
    UPROPERTY(BlueprintReadOnly, EditAnyWhere, Category = "GAS_Abilities")
    TArray<TSubclassOf<class UCharacterGameplayAbility>> CharacterAbilities;
    //属性配置DT表格
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Attributes")
    UDataTable* AttributeDataTable;
    //初始化角色属性 GE
    UPROPERTY(BlueprintReadOnly, EditAnyWhere, Category = "GAS_Abilities")
    TSubclassOf<class UGameplayEffect> DefaultAttributes;
    //二级角色属性 GE
    UPROPERTY(BlueprintReadOnly, EditAnyWhere, Category = "GAS_Abilities")
    TSubclassOf<class UGameplayEffect> SecondAttributes;
    //三级角色属性 GE
    UPROPERTY(BlueprintReadOnly, EditAnyWhere, Category = "GAS_Abilities")
    TSubclassOf<class UGameplayEffect> TertiaryAttributes;
    UPROPERTY(BlueprintReadOnly, EditAnyWhere, Category = "GAS_Abilities")
    TArray<TSubclassOf<class UGameplayEffect>> StartupEffects;//类似角色出生时的buff？出生时的无敌状态
    virtual void AddCharacterAbilities();
    //启动时为角色附加属性
    virtual void InitializeAttributes();
    virtual void AddEffects(TSubclassOf<class UGameplayEffect> StartupEffects);

    
protected:
    virtual void BeginPlay() override;

    //玩家动画：
    //攻击动画1、
    UPROPERTY(EditAnywhere, Category = "C_Attack")
        UAnimMontage* AttackAnim_1;
    //特效：
    //粒子效果、音效
    UPROPERTY(EditAnywhere, Category = "C_Attack")
        UParticleSystem* BeHitEffect;
    UPROPERTY(EditAnywhere, Category = "C_Attack")
        USoundBase* MagicProjectileSoundCue;

    UPROPERTY(VisibleAnywhere)
    class UC_InteractionComp* InteractionComp;

    virtual void PostInitializeComponents() override;


    

};
