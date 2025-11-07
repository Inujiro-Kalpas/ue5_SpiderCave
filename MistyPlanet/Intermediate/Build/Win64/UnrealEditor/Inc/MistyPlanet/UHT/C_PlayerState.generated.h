// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Kits/C_PlayerState.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef MISTYPLANET_C_PlayerState_generated_h
#error "C_PlayerState.generated.h already included, missing '#pragma once' in C_PlayerState.h"
#endif
#define MISTYPLANET_C_PlayerState_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_PlayerState_h_14_DELEGATE \
MISTYPLANET_API void FTakeDamangeDelegate_DelegateWrapper(const FMulticastScriptDelegate& TakeDamangeDelegate, float LeftHealth);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_PlayerState_h_21_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetHeroCritDmg); \
	DECLARE_FUNCTION(execGetHeroDmg); \
	DECLARE_FUNCTION(execGetEnmTakenChari); \
	DECLARE_FUNCTION(execGetFinalChari); \
	DECLARE_FUNCTION(execGetCritAtkDmg); \
	DECLARE_FUNCTION(execGetAtkDmg); \
	DECLARE_FUNCTION(execGetMaxHealth); \
	DECLARE_FUNCTION(execGetFinalHealth); \
	DECLARE_FUNCTION(execGetItemCritChari); \
	DECLARE_FUNCTION(execGetItemChari); \
	DECLARE_FUNCTION(execGetItemCritDmg); \
	DECLARE_FUNCTION(execGetItemDmg); \
	DECLARE_FUNCTION(execGetMindDamageTaken); \
	DECLARE_FUNCTION(execGetDamageTaken); \
	DECLARE_FUNCTION(execGetNatuRecoveryPer); \
	DECLARE_FUNCTION(execGetFinalTriggerProb); \
	DECLARE_FUNCTION(execGetItemTriggerProb); \
	DECLARE_FUNCTION(execGetFinalReviveCount); \
	DECLARE_FUNCTION(execGetChariVulnerability); \
	DECLARE_FUNCTION(execGetFinalChariCritDmg); \
	DECLARE_FUNCTION(execGetFinalChariCritRate); \
	DECLARE_FUNCTION(execGetBaseChariReduction); \
	DECLARE_FUNCTION(execGetTotalImpulse); \
	DECLARE_FUNCTION(execGetRunSpeed); \
	DECLARE_FUNCTION(execGetWalkSpeed); \
	DECLARE_FUNCTION(execGetAttackDuration); \
	DECLARE_FUNCTION(execGetAttackVulnerability); \
	DECLARE_FUNCTION(execGetFinalCritRate); \
	DECLARE_FUNCTION(execGetBaseAttack); \
	DECLARE_FUNCTION(execGetBaseHealth); \
	DECLARE_FUNCTION(execGetExp); \
	DECLARE_FUNCTION(execGetTest_BaseAttackBuff_1); \
	DECLARE_FUNCTION(execGetSleepTime); \
	DECLARE_FUNCTION(execGetItemBaseChari); \
	DECLARE_FUNCTION(execGetItemBaseDmg); \
	DECLARE_FUNCTION(execGetItemTriggerCoeff); \
	DECLARE_FUNCTION(execGetCurReviveCount); \
	DECLARE_FUNCTION(execGetItemReviveCount); \
	DECLARE_FUNCTION(execGetDefReviveCount); \
	DECLARE_FUNCTION(execGetAttackType); \
	DECLARE_FUNCTION(execGetCurAggro); \
	DECLARE_FUNCTION(execGetMaxAggro); \
	DECLARE_FUNCTION(execGetChariRedCritDmg); \
	DECLARE_FUNCTION(execGetChariCritDmg); \
	DECLARE_FUNCTION(execGetItemChariCritDmgMult); \
	DECLARE_FUNCTION(execGetBaseChariCritDmg); \
	DECLARE_FUNCTION(execGetFinalChariDmgNoCrit); \
	DECLARE_FUNCTION(execGetItemChariCritRateInc); \
	DECLARE_FUNCTION(execGetItemChariInc); \
	DECLARE_FUNCTION(execGetItemChariMult); \
	DECLARE_FUNCTION(execGetChariGrowthMult); \
	DECLARE_FUNCTION(execGetInitChariVal); \
	DECLARE_FUNCTION(execGetBaseChariCritRate); \
	DECLARE_FUNCTION(execGetItemChariRedFinalVal); \
	DECLARE_FUNCTION(execGetItemChariRedBaseVal); \
	DECLARE_FUNCTION(execGetMind); \
	DECLARE_FUNCTION(execGetReduceCDRate); \
	DECLARE_FUNCTION(execGetSkill_CDReduction1); \
	DECLARE_FUNCTION(execGetSkill_CDBase6); \
	DECLARE_FUNCTION(execGetSkill_CDBase5); \
	DECLARE_FUNCTION(execGetSkill_CDBase4); \
	DECLARE_FUNCTION(execGetSkill_CDBase3); \
	DECLARE_FUNCTION(execGetSkill_CDBase2); \
	DECLARE_FUNCTION(execGetSkill_CDBase1); \
	DECLARE_FUNCTION(execGetSkill_MaxNum6); \
	DECLARE_FUNCTION(execGetSkill_MaxNum5); \
	DECLARE_FUNCTION(execGetSkill_MaxNum4); \
	DECLARE_FUNCTION(execGetSkill_MaxNum3); \
	DECLARE_FUNCTION(execGetSkill_MaxNum2); \
	DECLARE_FUNCTION(execGetSkill_MaxNum1); \
	DECLARE_FUNCTION(execGetSkill_CurNum6); \
	DECLARE_FUNCTION(execGetSkill_CurNum5); \
	DECLARE_FUNCTION(execGetSkill_CurNum4); \
	DECLARE_FUNCTION(execGetSkill_CurNum3); \
	DECLARE_FUNCTION(execGetSkill_CurNum2); \
	DECLARE_FUNCTION(execGetSkill_CurNum1); \
	DECLARE_FUNCTION(execGetSuddenAttackRate); \
	DECLARE_FUNCTION(execGetBaseAtkDuration); \
	DECLARE_FUNCTION(execGetAttackRate); \
	DECLARE_FUNCTION(execGetFlyRecoveryRate); \
	DECLARE_FUNCTION(execGetCurFlyTime); \
	DECLARE_FUNCTION(execGetFlyTime); \
	DECLARE_FUNCTION(execGetCanFly); \
	DECLARE_FUNCTION(execGetItemFwdImpulse); \
	DECLARE_FUNCTION(execGetItemJumpImpulse); \
	DECLARE_FUNCTION(execGetBaseJumpImpulse); \
	DECLARE_FUNCTION(execGetMaxJumpNum); \
	DECLARE_FUNCTION(execGetRunSpeedMult); \
	DECLARE_FUNCTION(execGetItemMoveSpeedInc); \
	DECLARE_FUNCTION(execGetMoveSpeedMult); \
	DECLARE_FUNCTION(execGetBaseMoveSpeed); \
	DECLARE_FUNCTION(execGetItemAtkPowMult); \
	DECLARE_FUNCTION(execGetAtkCritDmgRate); \
	DECLARE_FUNCTION(execGetBaseCritDmg); \
	DECLARE_FUNCTION(execGetBaseCritRate); \
	DECLARE_FUNCTION(execGetAtkGrowthMult); \
	DECLARE_FUNCTION(execGetInitAtkPower); \
	DECLARE_FUNCTION(execGetItemAtkFinalRatio); \
	DECLARE_FUNCTION(execGetItemAtkBaseRatio); \
	DECLARE_FUNCTION(execGetAtkCritRate); \
	DECLARE_FUNCTION(execGetItemAttackWeakMult); \
	DECLARE_FUNCTION(execGetItemArmorInc); \
	DECLARE_FUNCTION(execGetBaseArmor); \
	DECLARE_FUNCTION(execGetLifeSteal); \
	DECLARE_FUNCTION(execGetArmorPiercing); \
	DECLARE_FUNCTION(execGetArmor); \
	DECLARE_FUNCTION(execGetLowMindThreshold); \
	DECLARE_FUNCTION(execGetHighMindThreshold); \
	DECLARE_FUNCTION(execGetLowAggroThreshold); \
	DECLARE_FUNCTION(execGetHighAggroThreshold); \
	DECLARE_FUNCTION(execGetLowHealthThreshold); \
	DECLARE_FUNCTION(execGetHighHealthThreshold); \
	DECLARE_FUNCTION(execGetPermanentShieldMax); \
	DECLARE_FUNCTION(execGetPermanentShield); \
	DECLARE_FUNCTION(execGetMaxShield); \
	DECLARE_FUNCTION(execGetShield); \
	DECLARE_FUNCTION(execGetHealthResistance); \
	DECLARE_FUNCTION(execGetItemChariWeakMult); \
	DECLARE_FUNCTION(execGetCurMind); \
	DECLARE_FUNCTION(execGetMaxMind); \
	DECLARE_FUNCTION(execGetItemHealthInc); \
	DECLARE_FUNCTION(execGetStartHealth); \
	DECLARE_FUNCTION(execGetHealth); \
	DECLARE_FUNCTION(execGetTargetLevel); \
	DECLARE_FUNCTION(execGetCurLevel); \
	DECLARE_FUNCTION(execGetCurExp); \
	DECLARE_FUNCTION(execGetSourcePoint); \
	DECLARE_FUNCTION(execGetCoin); \
	DECLARE_FUNCTION(execShowAbilityConfirmCancelText); \
	DECLARE_FUNCTION(execIsAlive);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_PlayerState_h_21_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAC_PlayerState(); \
	friend struct Z_Construct_UClass_AC_PlayerState_Statics; \
public: \
	DECLARE_CLASS(AC_PlayerState, APlayerState, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MistyPlanet"), NO_API) \
	DECLARE_SERIALIZER(AC_PlayerState) \
	virtual UObject* _getUObject() const override { return const_cast<AC_PlayerState*>(this); }


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_PlayerState_h_21_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	AC_PlayerState(AC_PlayerState&&); \
	AC_PlayerState(const AC_PlayerState&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AC_PlayerState); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AC_PlayerState); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AC_PlayerState) \
	NO_API virtual ~AC_PlayerState();


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_PlayerState_h_18_PROLOG
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_PlayerState_h_21_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_PlayerState_h_21_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_PlayerState_h_21_INCLASS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_PlayerState_h_21_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MISTYPLANET_API UClass* StaticClass<class AC_PlayerState>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_PlayerState_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
