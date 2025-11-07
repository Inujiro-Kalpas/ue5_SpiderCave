// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Characters/C_Character.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AC_Character;
class UAbilitySystemComponent;
class UGameplayEffect;
struct FGameplayAttribute;
struct FGameplayTag;
#ifdef MISTYPLANET_C_Character_generated_h
#error "C_Character.generated.h already included, missing '#pragma once' in C_Character.h"
#endif
#define MISTYPLANET_C_Character_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_Character_h_14_DELEGATE \
MISTYPLANET_API void FCharacterDiedDelegate_DelegateWrapper(const FMulticastScriptDelegate& CharacterDiedDelegate, AC_Character* Character);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_Character_h_15_DELEGATE \
MISTYPLANET_API void FCharacterInfluencedDelegate_DelegateWrapper(const FMulticastScriptDelegate& CharacterInfluencedDelegate, AC_Character* Character);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_Character_h_16_DELEGATE \
MISTYPLANET_API void FCharacterMindDamaged_DelegateWrapper(const FMulticastScriptDelegate& CharacterMindDamaged, AC_Character* Character, float MindDamageValue);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_Character_h_17_DELEGATE \
MISTYPLANET_API void FCharacterDamagedDelegate_DelegateWrapper(const FMulticastScriptDelegate& CharacterDamagedDelegate, AC_Character* Character, float DamageValue);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_Character_h_21_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSetHeroCritDmg); \
	DECLARE_FUNCTION(execGetHeroCritDmg); \
	DECLARE_FUNCTION(execSetHeroDmg); \
	DECLARE_FUNCTION(execGetHeroDmg); \
	DECLARE_FUNCTION(execSetEnmTakenChari); \
	DECLARE_FUNCTION(execGetEnmTakenChari); \
	DECLARE_FUNCTION(execSetFinalChari); \
	DECLARE_FUNCTION(execGetFinalChari); \
	DECLARE_FUNCTION(execSetCritAtkDmg); \
	DECLARE_FUNCTION(execGetCritAtkDmg); \
	DECLARE_FUNCTION(execSetAtkDmg); \
	DECLARE_FUNCTION(execGetAtkDmg); \
	DECLARE_FUNCTION(execSetMaxHealth); \
	DECLARE_FUNCTION(execGetMaxHealth); \
	DECLARE_FUNCTION(execSetFinalHealth); \
	DECLARE_FUNCTION(execGetFinalHealth); \
	DECLARE_FUNCTION(execSetItemCritChari); \
	DECLARE_FUNCTION(execGetItemCritChari); \
	DECLARE_FUNCTION(execSetItemChari); \
	DECLARE_FUNCTION(execGetItemChari); \
	DECLARE_FUNCTION(execSetItemCritDmg); \
	DECLARE_FUNCTION(execGetItemCritDmg); \
	DECLARE_FUNCTION(execSetItemDmg); \
	DECLARE_FUNCTION(execGetItemDmg); \
	DECLARE_FUNCTION(execSetMindDamageTaken); \
	DECLARE_FUNCTION(execGetMindDamageTaken); \
	DECLARE_FUNCTION(execSetDamageTaken); \
	DECLARE_FUNCTION(execGetDamageTaken); \
	DECLARE_FUNCTION(execSetNatuRecoveryPer); \
	DECLARE_FUNCTION(execGetNatuRecoveryPer); \
	DECLARE_FUNCTION(execSetFinalTriggerProb); \
	DECLARE_FUNCTION(execGetFinalTriggerProb); \
	DECLARE_FUNCTION(execSetItemTriggerProb); \
	DECLARE_FUNCTION(execGetItemTriggerProb); \
	DECLARE_FUNCTION(execSetFinalReviveCount); \
	DECLARE_FUNCTION(execGetFinalReviveCount); \
	DECLARE_FUNCTION(execSetChariVulnerability); \
	DECLARE_FUNCTION(execGetChariVulnerability); \
	DECLARE_FUNCTION(execSetFinalChariCritDmg); \
	DECLARE_FUNCTION(execGetFinalChariCritDmg); \
	DECLARE_FUNCTION(execSetFinalChariCritRate); \
	DECLARE_FUNCTION(execGetFinalChariCritRate); \
	DECLARE_FUNCTION(execSetBaseChariReduction); \
	DECLARE_FUNCTION(execGetBaseChariReduction); \
	DECLARE_FUNCTION(execSetTotalImpulse); \
	DECLARE_FUNCTION(execGetTotalImpulse); \
	DECLARE_FUNCTION(execSetRunSpeed); \
	DECLARE_FUNCTION(execGetRunSpeed); \
	DECLARE_FUNCTION(execSetWalkSpeed); \
	DECLARE_FUNCTION(execGetWalkSpeed); \
	DECLARE_FUNCTION(execSetAttackDuration); \
	DECLARE_FUNCTION(execGetAttackDuration); \
	DECLARE_FUNCTION(execSetAttackVulnerability); \
	DECLARE_FUNCTION(execGetAttackVulnerability); \
	DECLARE_FUNCTION(execSetFinalCritRate); \
	DECLARE_FUNCTION(execGetFinalCritRate); \
	DECLARE_FUNCTION(execSetBaseAttack); \
	DECLARE_FUNCTION(execGetBaseAttack); \
	DECLARE_FUNCTION(execSetBaseHealth); \
	DECLARE_FUNCTION(execGetBaseHealth); \
	DECLARE_FUNCTION(execSetExp); \
	DECLARE_FUNCTION(execGetExp); \
	DECLARE_FUNCTION(execSetTest_BaseAttackBuff_1); \
	DECLARE_FUNCTION(execGetTest_BaseAttackBuff_1); \
	DECLARE_FUNCTION(execSetSleepTime); \
	DECLARE_FUNCTION(execGetSleepTime); \
	DECLARE_FUNCTION(execSetItemBaseChari); \
	DECLARE_FUNCTION(execGetItemBaseChari); \
	DECLARE_FUNCTION(execSetItemBaseDmg); \
	DECLARE_FUNCTION(execGetItemBaseDmg); \
	DECLARE_FUNCTION(execSetItemTriggerCoeff); \
	DECLARE_FUNCTION(execGetItemTriggerCoeff); \
	DECLARE_FUNCTION(execSetCurReviveCount); \
	DECLARE_FUNCTION(execGetCurReviveCount); \
	DECLARE_FUNCTION(execSetItemReviveCount); \
	DECLARE_FUNCTION(execGetItemReviveCount); \
	DECLARE_FUNCTION(execSetDefReviveCount); \
	DECLARE_FUNCTION(execGetDefReviveCount); \
	DECLARE_FUNCTION(execSetAttackType); \
	DECLARE_FUNCTION(execGetAttackType); \
	DECLARE_FUNCTION(execSetCurAggro); \
	DECLARE_FUNCTION(execGetCurAggro); \
	DECLARE_FUNCTION(execSetMaxAggro); \
	DECLARE_FUNCTION(execGetMaxAggro); \
	DECLARE_FUNCTION(execSetChariRedCritDmg); \
	DECLARE_FUNCTION(execGetChariRedCritDmg); \
	DECLARE_FUNCTION(execSetChariCritDmg); \
	DECLARE_FUNCTION(execGetChariCritDmg); \
	DECLARE_FUNCTION(execSetItemChariCritDmgMult); \
	DECLARE_FUNCTION(execGetItemChariCritDmgMult); \
	DECLARE_FUNCTION(execSetBaseChariCritDmg); \
	DECLARE_FUNCTION(execGetBaseChariCritDmg); \
	DECLARE_FUNCTION(execSetFinalChariDmgNoCrit); \
	DECLARE_FUNCTION(execGetFinalChariDmgNoCrit); \
	DECLARE_FUNCTION(execSetItemChariCritRateInc); \
	DECLARE_FUNCTION(execGetItemChariCritRateInc); \
	DECLARE_FUNCTION(execSetItemChariInc); \
	DECLARE_FUNCTION(execGetItemChariInc); \
	DECLARE_FUNCTION(execSetItemChariMult); \
	DECLARE_FUNCTION(execGetItemChariMult); \
	DECLARE_FUNCTION(execSetChariGrowthMult); \
	DECLARE_FUNCTION(execGetChariGrowthMult); \
	DECLARE_FUNCTION(execSetInitChariVal); \
	DECLARE_FUNCTION(execGetInitChariVal); \
	DECLARE_FUNCTION(execSetBaseChariCritRate); \
	DECLARE_FUNCTION(execGetBaseChariCritRate); \
	DECLARE_FUNCTION(execSetItemChariRedFinalVal); \
	DECLARE_FUNCTION(execGetItemChariRedFinalVal); \
	DECLARE_FUNCTION(execSetItemChariRedBaseVal); \
	DECLARE_FUNCTION(execGetItemChariRedBaseVal); \
	DECLARE_FUNCTION(execSetMind); \
	DECLARE_FUNCTION(execGetMind); \
	DECLARE_FUNCTION(execSetReduceCDRate); \
	DECLARE_FUNCTION(execGetReduceCDRate); \
	DECLARE_FUNCTION(execSetSkill_CDReduction1); \
	DECLARE_FUNCTION(execGetSkill_CDReduction1); \
	DECLARE_FUNCTION(execSetSkill_CDBase6); \
	DECLARE_FUNCTION(execGetSkill_CDBase6); \
	DECLARE_FUNCTION(execSetSkill_CDBase5); \
	DECLARE_FUNCTION(execGetSkill_CDBase5); \
	DECLARE_FUNCTION(execSetSkill_CDBase4); \
	DECLARE_FUNCTION(execGetSkill_CDBase4); \
	DECLARE_FUNCTION(execSetSkill_CDBase3); \
	DECLARE_FUNCTION(execGetSkill_CDBase3); \
	DECLARE_FUNCTION(execSetSkill_CDBase2); \
	DECLARE_FUNCTION(execGetSkill_CDBase2); \
	DECLARE_FUNCTION(execSetSkill_CDBase1); \
	DECLARE_FUNCTION(execGetSkill_CDBase1); \
	DECLARE_FUNCTION(execSetSkill_MaxNum6); \
	DECLARE_FUNCTION(execGetSkill_MaxNum6); \
	DECLARE_FUNCTION(execSetSkill_MaxNum5); \
	DECLARE_FUNCTION(execGetSkill_MaxNum5); \
	DECLARE_FUNCTION(execSetSkill_MaxNum4); \
	DECLARE_FUNCTION(execGetSkill_MaxNum4); \
	DECLARE_FUNCTION(execSetSkill_MaxNum3); \
	DECLARE_FUNCTION(execGetSkill_MaxNum3); \
	DECLARE_FUNCTION(execSetSkill_MaxNum2); \
	DECLARE_FUNCTION(execGetSkill_MaxNum2); \
	DECLARE_FUNCTION(execSetSkill_MaxNum1); \
	DECLARE_FUNCTION(execGetSkill_MaxNum1); \
	DECLARE_FUNCTION(execSetSkill_CurNum6); \
	DECLARE_FUNCTION(execGetSkill_CurNum6); \
	DECLARE_FUNCTION(execSetSkill_CurNum5); \
	DECLARE_FUNCTION(execGetSkill_CurNum5); \
	DECLARE_FUNCTION(execSetSkill_CurNum4); \
	DECLARE_FUNCTION(execGetSkill_CurNum4); \
	DECLARE_FUNCTION(execSetSkill_CurNum3); \
	DECLARE_FUNCTION(execGetSkill_CurNum3); \
	DECLARE_FUNCTION(execSetSkill_CurNum2); \
	DECLARE_FUNCTION(execGetSkill_CurNum2); \
	DECLARE_FUNCTION(execSetSkill_CurNum1); \
	DECLARE_FUNCTION(execGetSkill_CurNum1); \
	DECLARE_FUNCTION(execSetSuddenAttackRate); \
	DECLARE_FUNCTION(execGetSuddenAttackRate); \
	DECLARE_FUNCTION(execSetBaseAtkDuration); \
	DECLARE_FUNCTION(execGetBaseAtkDuration); \
	DECLARE_FUNCTION(execSetAttackRate); \
	DECLARE_FUNCTION(execGetAttackRate); \
	DECLARE_FUNCTION(execSetFlyRecoveryRate); \
	DECLARE_FUNCTION(execGetFlyRecoveryRate); \
	DECLARE_FUNCTION(execSetCurFlyTime); \
	DECLARE_FUNCTION(execGetCurFlyTime); \
	DECLARE_FUNCTION(execSetFlyTime); \
	DECLARE_FUNCTION(execGetFlyTime); \
	DECLARE_FUNCTION(execSetCanFly); \
	DECLARE_FUNCTION(execGetCanFly); \
	DECLARE_FUNCTION(execSetItemFwdImpulse); \
	DECLARE_FUNCTION(execGetItemFwdImpulse); \
	DECLARE_FUNCTION(execSetItemJumpImpulse); \
	DECLARE_FUNCTION(execGetItemJumpImpulse); \
	DECLARE_FUNCTION(execSetBaseJumpImpulse); \
	DECLARE_FUNCTION(execGetBaseJumpImpulse); \
	DECLARE_FUNCTION(execSetMaxJumpNum); \
	DECLARE_FUNCTION(execGetMaxJumpNum); \
	DECLARE_FUNCTION(execSetRunSpeedMult); \
	DECLARE_FUNCTION(execGetRunSpeedMult); \
	DECLARE_FUNCTION(execSetItemMoveSpeedInc); \
	DECLARE_FUNCTION(execGetItemMoveSpeedInc); \
	DECLARE_FUNCTION(execSetMoveSpeedMult); \
	DECLARE_FUNCTION(execGetMoveSpeedMult); \
	DECLARE_FUNCTION(execSetBaseMoveSpeed); \
	DECLARE_FUNCTION(execGetBaseMoveSpeed); \
	DECLARE_FUNCTION(execSetItemCritDmgMult); \
	DECLARE_FUNCTION(execGetItemCritDmgMult); \
	DECLARE_FUNCTION(execSetItemCritRateInc); \
	DECLARE_FUNCTION(execGetItemCritRateInc); \
	DECLARE_FUNCTION(execSetItemAtkPowInc); \
	DECLARE_FUNCTION(execGetItemAtkPowInc); \
	DECLARE_FUNCTION(execSetItemAtkPowMult); \
	DECLARE_FUNCTION(execGetItemAtkPowMult); \
	DECLARE_FUNCTION(execSetAtkCritDmgRate); \
	DECLARE_FUNCTION(execGetAtkCritDmgRate); \
	DECLARE_FUNCTION(execSetBaseCritDmg); \
	DECLARE_FUNCTION(execGetBaseCritDmg); \
	DECLARE_FUNCTION(execSetBaseCritRate); \
	DECLARE_FUNCTION(execGetBaseCritRate); \
	DECLARE_FUNCTION(execSetAtkGrowthMult); \
	DECLARE_FUNCTION(execGetAtkGrowthMult); \
	DECLARE_FUNCTION(execSetInitAtkPower); \
	DECLARE_FUNCTION(execGetInitAtkPower); \
	DECLARE_FUNCTION(execSetItemAtkFinalRatio); \
	DECLARE_FUNCTION(execGetItemAtkFinalRatio); \
	DECLARE_FUNCTION(execSetItemAtkBaseRatio); \
	DECLARE_FUNCTION(execGetItemAtkBaseRatio); \
	DECLARE_FUNCTION(execSetAtkCritRate); \
	DECLARE_FUNCTION(execGetAtkCritRate); \
	DECLARE_FUNCTION(execSetItemAttackWeakMult); \
	DECLARE_FUNCTION(execGetItemAttackWeakMult); \
	DECLARE_FUNCTION(execSetItemArmorInc); \
	DECLARE_FUNCTION(execGetItemArmorInc); \
	DECLARE_FUNCTION(execSetBaseArmor); \
	DECLARE_FUNCTION(execGetBaseArmor); \
	DECLARE_FUNCTION(execSetLifeSteal); \
	DECLARE_FUNCTION(execGetLifeSteal); \
	DECLARE_FUNCTION(execSetArmorPiercing); \
	DECLARE_FUNCTION(execGetArmorPiercing); \
	DECLARE_FUNCTION(execSetArmor); \
	DECLARE_FUNCTION(execGetArmor); \
	DECLARE_FUNCTION(execSetLowMindThreshold); \
	DECLARE_FUNCTION(execGetLowMindThreshold); \
	DECLARE_FUNCTION(execSetHighMindThreshold); \
	DECLARE_FUNCTION(execGetHighMindThreshold); \
	DECLARE_FUNCTION(execSetLowAggroThreshold); \
	DECLARE_FUNCTION(execGetLowAggroThreshold); \
	DECLARE_FUNCTION(execSetHighAggroThreshold); \
	DECLARE_FUNCTION(execGetHighAggroThreshold); \
	DECLARE_FUNCTION(execSetLowHealthThreshold); \
	DECLARE_FUNCTION(execGetLowHealthThreshold); \
	DECLARE_FUNCTION(execSetHighHealthThreshold); \
	DECLARE_FUNCTION(execGetHighHealthThreshold); \
	DECLARE_FUNCTION(execSetPermanentShieldMax); \
	DECLARE_FUNCTION(execGetPermanentShieldMax); \
	DECLARE_FUNCTION(execSetPermanentShield); \
	DECLARE_FUNCTION(execGetPermanentShield); \
	DECLARE_FUNCTION(execSetMaxShield); \
	DECLARE_FUNCTION(execGetMaxShield); \
	DECLARE_FUNCTION(execSetShield); \
	DECLARE_FUNCTION(execGetShield); \
	DECLARE_FUNCTION(execSetHealthResistance); \
	DECLARE_FUNCTION(execGetHealthResistance); \
	DECLARE_FUNCTION(execSetItemChariWeakMult); \
	DECLARE_FUNCTION(execGetItemChariWeakMult); \
	DECLARE_FUNCTION(execSetCurMind); \
	DECLARE_FUNCTION(execGetCurMind); \
	DECLARE_FUNCTION(execSetMaxMind); \
	DECLARE_FUNCTION(execGetMaxMind); \
	DECLARE_FUNCTION(execSetItemHealthInc); \
	DECLARE_FUNCTION(execGetItemHealthInc); \
	DECLARE_FUNCTION(execSetStartHealth); \
	DECLARE_FUNCTION(execGetStartHealth); \
	DECLARE_FUNCTION(execSetHealth); \
	DECLARE_FUNCTION(execGetHealth); \
	DECLARE_FUNCTION(execSetTargetLevel); \
	DECLARE_FUNCTION(execGetTargetLevel); \
	DECLARE_FUNCTION(execSetCurLevel); \
	DECLARE_FUNCTION(execGetCurLevel); \
	DECLARE_FUNCTION(execSetCurExp); \
	DECLARE_FUNCTION(execGetCurExp); \
	DECLARE_FUNCTION(execSetSourcePoint); \
	DECLARE_FUNCTION(execGetSourcePoint); \
	DECLARE_FUNCTION(execSetCoin); \
	DECLARE_FUNCTION(execGetCoin); \
	DECLARE_FUNCTION(execSetInputCtrl); \
	DECLARE_FUNCTION(execRemoveStunTags); \
	DECLARE_FUNCTION(execGotStunFor); \
	DECLARE_FUNCTION(execGetGPTagCount); \
	DECLARE_FUNCTION(execSetGPTagCount); \
	DECLARE_FUNCTION(execAttackMindDmg); \
	DECLARE_FUNCTION(execAttackDmg); \
	DECLARE_FUNCTION(execUpdateAttributeSnT); \
	DECLARE_FUNCTION(execSetAttributeWithDT); \
	DECLARE_FUNCTION(execGetAttribute); \
	DECLARE_FUNCTION(execSetAttribute); \
	DECLARE_FUNCTION(execInitializeAttributeMap); \
	DECLARE_FUNCTION(execRefreshAttribute); \
	DECLARE_FUNCTION(execFinishDying); \
	DECLARE_FUNCTION(execRemoveCharacterAbilities); \
	DECLARE_FUNCTION(execApplyGEWithMagnitude); \
	DECLARE_FUNCTION(execApplyGEToTarget); \
	DECLARE_FUNCTION(execIsAlive);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_Character_h_21_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAC_Character(); \
	friend struct Z_Construct_UClass_AC_Character_Statics; \
public: \
	DECLARE_CLASS(AC_Character, ACharacter, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MistyPlanet"), NO_API) \
	DECLARE_SERIALIZER(AC_Character) \
	virtual UObject* _getUObject() const override { return const_cast<AC_Character*>(this); }


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_Character_h_21_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	AC_Character(AC_Character&&); \
	AC_Character(const AC_Character&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AC_Character); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AC_Character); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AC_Character) \
	NO_API virtual ~AC_Character();


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_Character_h_18_PROLOG
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_Character_h_21_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_Character_h_21_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_Character_h_21_INCLASS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_Character_h_21_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MISTYPLANET_API UClass* StaticClass<class AC_Character>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_Character_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
