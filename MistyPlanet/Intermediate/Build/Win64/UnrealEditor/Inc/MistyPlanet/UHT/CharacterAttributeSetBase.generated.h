// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Characters/Abilities/Attribute/CharacterAttributeSetBase.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"
#include "Net/Core/PushModel/PushModelMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FGameplayAttributeData;
#ifdef MISTYPLANET_CharacterAttributeSetBase_generated_h
#error "CharacterAttributeSetBase.generated.h already included, missing '#pragma once' in CharacterAttributeSetBase.h"
#endif
#define MISTYPLANET_CharacterAttributeSetBase_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_Attribute_CharacterAttributeSetBase_h_20_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FEffectProperties_Statics; \
	MISTYPLANET_API static class UScriptStruct* StaticStruct();


template<> MISTYPLANET_API UScriptStruct* StaticStruct<struct FEffectProperties>();

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_Attribute_CharacterAttributeSetBase_h_57_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnRep_HeroCritDmg); \
	DECLARE_FUNCTION(execOnRep_HeroDmg); \
	DECLARE_FUNCTION(execOnRep_EnmTakenChari); \
	DECLARE_FUNCTION(execOnRep_FinalChari); \
	DECLARE_FUNCTION(execOnRep_CritAtkDmg); \
	DECLARE_FUNCTION(execOnRep_AtkDmg); \
	DECLARE_FUNCTION(execOnRep_MaxHealth); \
	DECLARE_FUNCTION(execOnRep_FinalHealth); \
	DECLARE_FUNCTION(execOnRep_ItemCritChari); \
	DECLARE_FUNCTION(execOnRep_ItemChari); \
	DECLARE_FUNCTION(execOnRep_ItemCritDmg); \
	DECLARE_FUNCTION(execOnRep_ItemDmg); \
	DECLARE_FUNCTION(execOnRep_MindDamageTaken); \
	DECLARE_FUNCTION(execOnRep_DamageTaken); \
	DECLARE_FUNCTION(execOnRep_NatuRecoveryPer); \
	DECLARE_FUNCTION(execOnRep_FinalTriggerProb); \
	DECLARE_FUNCTION(execOnRep_ItemTriggerProb); \
	DECLARE_FUNCTION(execOnRep_FinalReviveCount); \
	DECLARE_FUNCTION(execOnRep_ChariVulnerability); \
	DECLARE_FUNCTION(execOnRep_FinalChariCritDmg); \
	DECLARE_FUNCTION(execOnRep_FinalChariCritRate); \
	DECLARE_FUNCTION(execOnRep_BaseChariReduction); \
	DECLARE_FUNCTION(execOnRep_TotalImpulse); \
	DECLARE_FUNCTION(execOnRep_RunSpeed); \
	DECLARE_FUNCTION(execOnRep_WalkSpeed); \
	DECLARE_FUNCTION(execOnRep_AttackDuration); \
	DECLARE_FUNCTION(execOnRep_AttackVulnerability); \
	DECLARE_FUNCTION(execOnRep_FinalCritRate); \
	DECLARE_FUNCTION(execOnRep_BaseAttack); \
	DECLARE_FUNCTION(execOnRep_BaseHealth); \
	DECLARE_FUNCTION(execOnRep_Exp); \
	DECLARE_FUNCTION(execOnRep_Test_BaseAttackBuff_1); \
	DECLARE_FUNCTION(execOnRep_SleepTime); \
	DECLARE_FUNCTION(execOnRep_ItemBaseChari); \
	DECLARE_FUNCTION(execOnRep_ItemBaseDmg); \
	DECLARE_FUNCTION(execOnRep_ItemTriggerCoeff); \
	DECLARE_FUNCTION(execOnRep_CurReviveCount); \
	DECLARE_FUNCTION(execOnRep_ItemReviveCount); \
	DECLARE_FUNCTION(execOnRep_DefReviveCount); \
	DECLARE_FUNCTION(execOnRep_AttackType); \
	DECLARE_FUNCTION(execOnRep_CurAggro); \
	DECLARE_FUNCTION(execOnRep_MaxAggro); \
	DECLARE_FUNCTION(execOnRep_ChariRedCritDmg); \
	DECLARE_FUNCTION(execOnRep_ChariCritDmg); \
	DECLARE_FUNCTION(execOnRep_ItemChariCritDmgMult); \
	DECLARE_FUNCTION(execOnRep_BaseChariCritDmg); \
	DECLARE_FUNCTION(execOnRep_FinalChariDmgNoCrit); \
	DECLARE_FUNCTION(execOnRep_ItemChariCritRateInc); \
	DECLARE_FUNCTION(execOnRep_ItemChariInc); \
	DECLARE_FUNCTION(execOnRep_ItemChariMult); \
	DECLARE_FUNCTION(execOnRep_ChariGrowthMult); \
	DECLARE_FUNCTION(execOnRep_InitChariVal); \
	DECLARE_FUNCTION(execOnRep_BaseChariCritRate); \
	DECLARE_FUNCTION(execOnRep_ItemChariRedFinalVal); \
	DECLARE_FUNCTION(execOnRep_ItemChariRedBaseVal); \
	DECLARE_FUNCTION(execOnRep_Mind); \
	DECLARE_FUNCTION(execOnRep_ReduceCDRate); \
	DECLARE_FUNCTION(execOnRep_Skill_CDReduction1); \
	DECLARE_FUNCTION(execOnRep_Skill_CDBase6); \
	DECLARE_FUNCTION(execOnRep_Skill_CDBase5); \
	DECLARE_FUNCTION(execOnRep_Skill_CDBase4); \
	DECLARE_FUNCTION(execOnRep_Skill_CDBase3); \
	DECLARE_FUNCTION(execOnRep_Skill_CDBase2); \
	DECLARE_FUNCTION(execOnRep_Skill_CDBase1); \
	DECLARE_FUNCTION(execOnRep_Skill_MaxNum6); \
	DECLARE_FUNCTION(execOnRep_Skill_MaxNum5); \
	DECLARE_FUNCTION(execOnRep_Skill_MaxNum4); \
	DECLARE_FUNCTION(execOnRep_Skill_MaxNum3); \
	DECLARE_FUNCTION(execOnRep_Skill_MaxNum2); \
	DECLARE_FUNCTION(execOnRep_Skill_MaxNum1); \
	DECLARE_FUNCTION(execOnRep_Skill_CurNum6); \
	DECLARE_FUNCTION(execOnRep_Skill_CurNum5); \
	DECLARE_FUNCTION(execOnRep_Skill_CurNum4); \
	DECLARE_FUNCTION(execOnRep_Skill_CurNum3); \
	DECLARE_FUNCTION(execOnRep_Skill_CurNum2); \
	DECLARE_FUNCTION(execOnRep_Skill_CurNum1); \
	DECLARE_FUNCTION(execOnRep_SuddenAttackRate); \
	DECLARE_FUNCTION(execOnRep_BaseAtkDuration); \
	DECLARE_FUNCTION(execOnRep_AttackRate); \
	DECLARE_FUNCTION(execOnRep_FlyRecoveryRate); \
	DECLARE_FUNCTION(execOnRep_CurFlyTime); \
	DECLARE_FUNCTION(execOnRep_FlyTime); \
	DECLARE_FUNCTION(execOnRep_CanFly); \
	DECLARE_FUNCTION(execOnRep_ItemFwdImpulse); \
	DECLARE_FUNCTION(execOnRep_ItemJumpImpulse); \
	DECLARE_FUNCTION(execOnRep_BaseJumpImpulse); \
	DECLARE_FUNCTION(execOnRep_MaxJumpNum); \
	DECLARE_FUNCTION(execOnRep_RunSpeedMult); \
	DECLARE_FUNCTION(execOnRep_ItemMoveSpeedInc); \
	DECLARE_FUNCTION(execOnRep_MoveSpeedMult); \
	DECLARE_FUNCTION(execOnRep_BaseMoveSpeed); \
	DECLARE_FUNCTION(execOnRep_ItemCritDmgMult); \
	DECLARE_FUNCTION(execOnRep_ItemCritRateInc); \
	DECLARE_FUNCTION(execOnRep_ItemAtkPowInc); \
	DECLARE_FUNCTION(execOnRep_ItemAtkPowMult); \
	DECLARE_FUNCTION(execOnRep_AtkCritDmgRate); \
	DECLARE_FUNCTION(execOnRep_BaseCritDmg); \
	DECLARE_FUNCTION(execOnRep_BaseCritRate); \
	DECLARE_FUNCTION(execOnRep_AtkGrowthMult); \
	DECLARE_FUNCTION(execOnRep_InitAtkPower); \
	DECLARE_FUNCTION(execOnRep_ItemAtkFinalRatio); \
	DECLARE_FUNCTION(execOnRep_ItemAtkBaseRatio); \
	DECLARE_FUNCTION(execOnRep_AtkCritRate); \
	DECLARE_FUNCTION(execOnRep_ItemAttackWeakMult); \
	DECLARE_FUNCTION(execOnRep_ItemArmorInc); \
	DECLARE_FUNCTION(execOnRep_BaseArmor); \
	DECLARE_FUNCTION(execOnRep_LifeSteal); \
	DECLARE_FUNCTION(execOnRep_ArmorPiercing); \
	DECLARE_FUNCTION(execOnRep_Armor); \
	DECLARE_FUNCTION(execOnRep_LowMindThreshold); \
	DECLARE_FUNCTION(execOnRep_HighMindThreshold); \
	DECLARE_FUNCTION(execOnRep_LowAggroThreshold); \
	DECLARE_FUNCTION(execOnRep_HighAggroThreshold); \
	DECLARE_FUNCTION(execOnRep_LowHealthThreshold); \
	DECLARE_FUNCTION(execOnRep_HighHealthThreshold); \
	DECLARE_FUNCTION(execOnRep_PermanentShieldMax); \
	DECLARE_FUNCTION(execOnRep_PermanentShield); \
	DECLARE_FUNCTION(execOnRep_MaxShield); \
	DECLARE_FUNCTION(execOnRep_Shield); \
	DECLARE_FUNCTION(execOnRep_HealthResistance); \
	DECLARE_FUNCTION(execOnRep_ItemChariWeakMult); \
	DECLARE_FUNCTION(execOnRep_CurMind); \
	DECLARE_FUNCTION(execOnRep_MaxMind); \
	DECLARE_FUNCTION(execOnRep_ItemHealthInc); \
	DECLARE_FUNCTION(execOnRep_StartHealth); \
	DECLARE_FUNCTION(execOnRep_Health); \
	DECLARE_FUNCTION(execOnRep_TargetLevel); \
	DECLARE_FUNCTION(execOnRep_CurLevel); \
	DECLARE_FUNCTION(execOnRep_CurExp); \
	DECLARE_FUNCTION(execOnRep_SourcePoint); \
	DECLARE_FUNCTION(execOnRep_Coin);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_Attribute_CharacterAttributeSetBase_h_57_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUCharacterAttributeSetBase(); \
	friend struct Z_Construct_UClass_UCharacterAttributeSetBase_Statics; \
public: \
	DECLARE_CLASS(UCharacterAttributeSetBase, UAttributeSet, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MistyPlanet"), NO_API) \
	DECLARE_SERIALIZER(UCharacterAttributeSetBase) \
	NO_API void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override; \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		Coin=NETFIELD_REP_START, \
		SourcePoint, \
		CurExp, \
		CurLevel, \
		TargetLevel, \
		Health, \
		StartHealth, \
		ItemHealthInc, \
		MaxMind, \
		CurMind, \
		ItemChariWeakMult, \
		HealthResistance, \
		Shield, \
		MaxShield, \
		PermanentShield, \
		PermanentShieldMax, \
		HighHealthThreshold, \
		LowHealthThreshold, \
		HighAggroThreshold, \
		LowAggroThreshold, \
		HighMindThreshold, \
		LowMindThreshold, \
		Armor, \
		ArmorPiercing, \
		LifeSteal, \
		BaseArmor, \
		ItemArmorInc, \
		ItemAttackWeakMult, \
		AtkCritRate, \
		ItemAtkBaseRatio, \
		ItemAtkFinalRatio, \
		InitAtkPower, \
		AtkGrowthMult, \
		BaseCritRate, \
		BaseCritDmg, \
		AtkCritDmgRate, \
		ItemAtkPowMult, \
		ItemAtkPowInc, \
		ItemCritRateInc, \
		ItemCritDmgMult, \
		BaseMoveSpeed, \
		MoveSpeedMult, \
		ItemMoveSpeedInc, \
		RunSpeedMult, \
		MaxJumpNum, \
		BaseJumpImpulse, \
		ItemJumpImpulse, \
		ItemFwdImpulse, \
		CanFly, \
		FlyTime, \
		CurFlyTime, \
		FlyRecoveryRate, \
		AttackRate, \
		BaseAtkDuration, \
		SuddenAttackRate, \
		Skill_CurNum1, \
		Skill_CurNum2, \
		Skill_CurNum3, \
		Skill_CurNum4, \
		Skill_CurNum5, \
		Skill_CurNum6, \
		Skill_MaxNum1, \
		Skill_MaxNum2, \
		Skill_MaxNum3, \
		Skill_MaxNum4, \
		Skill_MaxNum5, \
		Skill_MaxNum6, \
		Skill_CDBase1, \
		Skill_CDBase2, \
		Skill_CDBase3, \
		Skill_CDBase4, \
		Skill_CDBase5, \
		Skill_CDBase6, \
		Skill_CDReduction1, \
		ReduceCDRate, \
		Mind, \
		ItemChariRedBaseVal, \
		ItemChariRedFinalVal, \
		BaseChariCritRate, \
		InitChariVal, \
		ChariGrowthMult, \
		ItemChariMult, \
		ItemChariInc, \
		ItemChariCritRateInc, \
		FinalChariDmgNoCrit, \
		BaseChariCritDmg, \
		ItemChariCritDmgMult, \
		ChariCritDmg, \
		ChariRedCritDmg, \
		MaxAggro, \
		CurAggro, \
		AttackType, \
		DefReviveCount, \
		ItemReviveCount, \
		CurReviveCount, \
		ItemTriggerCoeff, \
		ItemBaseDmg, \
		ItemBaseChari, \
		SleepTime, \
		Test_BaseAttackBuff_1, \
		Exp, \
		BaseHealth, \
		BaseAttack, \
		FinalCritRate, \
		AttackVulnerability, \
		AttackDuration, \
		WalkSpeed, \
		RunSpeed, \
		TotalImpulse, \
		BaseChariReduction, \
		FinalChariCritRate, \
		FinalChariCritDmg, \
		ChariVulnerability, \
		FinalReviveCount, \
		ItemTriggerProb, \
		FinalTriggerProb, \
		NatuRecoveryPer, \
		DamageTaken, \
		MindDamageTaken, \
		ItemDmg, \
		ItemCritDmg, \
		ItemChari, \
		ItemCritChari, \
		FinalHealth, \
		MaxHealth, \
		AtkDmg, \
		CritAtkDmg, \
		FinalChari, \
		EnmTakenChari, \
		HeroDmg, \
		HeroCritDmg, \
		NETFIELD_REP_END=HeroCritDmg	}; \
	NO_API virtual void ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const override; \
private: \
	REPLICATED_BASE_CLASS(UCharacterAttributeSetBase) \
public:


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_Attribute_CharacterAttributeSetBase_h_57_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UCharacterAttributeSetBase(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UCharacterAttributeSetBase(UCharacterAttributeSetBase&&); \
	UCharacterAttributeSetBase(const UCharacterAttributeSetBase&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UCharacterAttributeSetBase); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UCharacterAttributeSetBase); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UCharacterAttributeSetBase) \
	NO_API virtual ~UCharacterAttributeSetBase();


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_Attribute_CharacterAttributeSetBase_h_54_PROLOG
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_Attribute_CharacterAttributeSetBase_h_57_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_Attribute_CharacterAttributeSetBase_h_57_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_Attribute_CharacterAttributeSetBase_h_57_INCLASS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_Attribute_CharacterAttributeSetBase_h_57_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MISTYPLANET_API UClass* StaticClass<class UCharacterAttributeSetBase>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_Attribute_CharacterAttributeSetBase_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
