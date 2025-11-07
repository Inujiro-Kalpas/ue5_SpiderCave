// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Characters/C_Character.h"
#include "GameplayAbilities/Public/AttributeSet.h"
#include "GameplayAbilities/Public/GameplayAbilitySpecHandle.h"
#include "Runtime/GameplayTags/Classes/GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_Character() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_ACharacter();
ENGINE_API UClass* Z_Construct_UClass_UAnimMontage_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UDataTable_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UParticleSystem_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_USoundBase_NoRegister();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UAbilitySystemComponent_NoRegister();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UAbilitySystemInterface_NoRegister();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayEffect_NoRegister();
GAMEPLAYABILITIES_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayAbilitySpecHandle();
GAMEPLAYABILITIES_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayAttribute();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_Character();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_Character_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_InteractionComp_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UCharacterAbilitySystemComponent_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UCharacterAttributeSetBase_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UCharacterGameplayAbility_NoRegister();
MISTYPLANET_API UFunction* Z_Construct_UDelegateFunction_MistyPlanet_CharacterDamagedDelegate__DelegateSignature();
MISTYPLANET_API UFunction* Z_Construct_UDelegateFunction_MistyPlanet_CharacterDiedDelegate__DelegateSignature();
MISTYPLANET_API UFunction* Z_Construct_UDelegateFunction_MistyPlanet_CharacterInfluencedDelegate__DelegateSignature();
MISTYPLANET_API UFunction* Z_Construct_UDelegateFunction_MistyPlanet_CharacterMindDamaged__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Delegate FCharacterDiedDelegate
struct Z_Construct_UDelegateFunction_MistyPlanet_CharacterDiedDelegate__DelegateSignature_Statics
{
	struct _Script_MistyPlanet_eventCharacterDiedDelegate_Parms
	{
		AC_Character* Character;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Character;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_MistyPlanet_CharacterDiedDelegate__DelegateSignature_Statics::NewProp_Character = { "Character", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_MistyPlanet_eventCharacterDiedDelegate_Parms, Character), Z_Construct_UClass_AC_Character_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_MistyPlanet_CharacterDiedDelegate__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_MistyPlanet_CharacterDiedDelegate__DelegateSignature_Statics::NewProp_Character,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_CharacterDiedDelegate__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_MistyPlanet_CharacterDiedDelegate__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_MistyPlanet, nullptr, "CharacterDiedDelegate__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_MistyPlanet_CharacterDiedDelegate__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_CharacterDiedDelegate__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_MistyPlanet_CharacterDiedDelegate__DelegateSignature_Statics::_Script_MistyPlanet_eventCharacterDiedDelegate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_CharacterDiedDelegate__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_MistyPlanet_CharacterDiedDelegate__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_MistyPlanet_CharacterDiedDelegate__DelegateSignature_Statics::_Script_MistyPlanet_eventCharacterDiedDelegate_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_MistyPlanet_CharacterDiedDelegate__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_MistyPlanet_CharacterDiedDelegate__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FCharacterDiedDelegate_DelegateWrapper(const FMulticastScriptDelegate& CharacterDiedDelegate, AC_Character* Character)
{
	struct _Script_MistyPlanet_eventCharacterDiedDelegate_Parms
	{
		AC_Character* Character;
	};
	_Script_MistyPlanet_eventCharacterDiedDelegate_Parms Parms;
	Parms.Character=Character;
	CharacterDiedDelegate.ProcessMulticastDelegate<UObject>(&Parms);
}
// End Delegate FCharacterDiedDelegate

// Begin Delegate FCharacterInfluencedDelegate
struct Z_Construct_UDelegateFunction_MistyPlanet_CharacterInfluencedDelegate__DelegateSignature_Statics
{
	struct _Script_MistyPlanet_eventCharacterInfluencedDelegate_Parms
	{
		AC_Character* Character;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Character;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_MistyPlanet_CharacterInfluencedDelegate__DelegateSignature_Statics::NewProp_Character = { "Character", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_MistyPlanet_eventCharacterInfluencedDelegate_Parms, Character), Z_Construct_UClass_AC_Character_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_MistyPlanet_CharacterInfluencedDelegate__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_MistyPlanet_CharacterInfluencedDelegate__DelegateSignature_Statics::NewProp_Character,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_CharacterInfluencedDelegate__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_MistyPlanet_CharacterInfluencedDelegate__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_MistyPlanet, nullptr, "CharacterInfluencedDelegate__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_MistyPlanet_CharacterInfluencedDelegate__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_CharacterInfluencedDelegate__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_MistyPlanet_CharacterInfluencedDelegate__DelegateSignature_Statics::_Script_MistyPlanet_eventCharacterInfluencedDelegate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_CharacterInfluencedDelegate__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_MistyPlanet_CharacterInfluencedDelegate__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_MistyPlanet_CharacterInfluencedDelegate__DelegateSignature_Statics::_Script_MistyPlanet_eventCharacterInfluencedDelegate_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_MistyPlanet_CharacterInfluencedDelegate__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_MistyPlanet_CharacterInfluencedDelegate__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FCharacterInfluencedDelegate_DelegateWrapper(const FMulticastScriptDelegate& CharacterInfluencedDelegate, AC_Character* Character)
{
	struct _Script_MistyPlanet_eventCharacterInfluencedDelegate_Parms
	{
		AC_Character* Character;
	};
	_Script_MistyPlanet_eventCharacterInfluencedDelegate_Parms Parms;
	Parms.Character=Character;
	CharacterInfluencedDelegate.ProcessMulticastDelegate<UObject>(&Parms);
}
// End Delegate FCharacterInfluencedDelegate

// Begin Delegate FCharacterMindDamaged
struct Z_Construct_UDelegateFunction_MistyPlanet_CharacterMindDamaged__DelegateSignature_Statics
{
	struct _Script_MistyPlanet_eventCharacterMindDamaged_Parms
	{
		AC_Character* Character;
		float MindDamageValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Character;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MindDamageValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_MistyPlanet_CharacterMindDamaged__DelegateSignature_Statics::NewProp_Character = { "Character", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_MistyPlanet_eventCharacterMindDamaged_Parms, Character), Z_Construct_UClass_AC_Character_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UDelegateFunction_MistyPlanet_CharacterMindDamaged__DelegateSignature_Statics::NewProp_MindDamageValue = { "MindDamageValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_MistyPlanet_eventCharacterMindDamaged_Parms, MindDamageValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_MistyPlanet_CharacterMindDamaged__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_MistyPlanet_CharacterMindDamaged__DelegateSignature_Statics::NewProp_Character,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_MistyPlanet_CharacterMindDamaged__DelegateSignature_Statics::NewProp_MindDamageValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_CharacterMindDamaged__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_MistyPlanet_CharacterMindDamaged__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_MistyPlanet, nullptr, "CharacterMindDamaged__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_MistyPlanet_CharacterMindDamaged__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_CharacterMindDamaged__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_MistyPlanet_CharacterMindDamaged__DelegateSignature_Statics::_Script_MistyPlanet_eventCharacterMindDamaged_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_CharacterMindDamaged__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_MistyPlanet_CharacterMindDamaged__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_MistyPlanet_CharacterMindDamaged__DelegateSignature_Statics::_Script_MistyPlanet_eventCharacterMindDamaged_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_MistyPlanet_CharacterMindDamaged__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_MistyPlanet_CharacterMindDamaged__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FCharacterMindDamaged_DelegateWrapper(const FMulticastScriptDelegate& CharacterMindDamaged, AC_Character* Character, float MindDamageValue)
{
	struct _Script_MistyPlanet_eventCharacterMindDamaged_Parms
	{
		AC_Character* Character;
		float MindDamageValue;
	};
	_Script_MistyPlanet_eventCharacterMindDamaged_Parms Parms;
	Parms.Character=Character;
	Parms.MindDamageValue=MindDamageValue;
	CharacterMindDamaged.ProcessMulticastDelegate<UObject>(&Parms);
}
// End Delegate FCharacterMindDamaged

// Begin Delegate FCharacterDamagedDelegate
struct Z_Construct_UDelegateFunction_MistyPlanet_CharacterDamagedDelegate__DelegateSignature_Statics
{
	struct _Script_MistyPlanet_eventCharacterDamagedDelegate_Parms
	{
		AC_Character* Character;
		float DamageValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Character;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DamageValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_MistyPlanet_CharacterDamagedDelegate__DelegateSignature_Statics::NewProp_Character = { "Character", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_MistyPlanet_eventCharacterDamagedDelegate_Parms, Character), Z_Construct_UClass_AC_Character_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UDelegateFunction_MistyPlanet_CharacterDamagedDelegate__DelegateSignature_Statics::NewProp_DamageValue = { "DamageValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_MistyPlanet_eventCharacterDamagedDelegate_Parms, DamageValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_MistyPlanet_CharacterDamagedDelegate__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_MistyPlanet_CharacterDamagedDelegate__DelegateSignature_Statics::NewProp_Character,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_MistyPlanet_CharacterDamagedDelegate__DelegateSignature_Statics::NewProp_DamageValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_CharacterDamagedDelegate__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_MistyPlanet_CharacterDamagedDelegate__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_MistyPlanet, nullptr, "CharacterDamagedDelegate__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_MistyPlanet_CharacterDamagedDelegate__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_CharacterDamagedDelegate__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_MistyPlanet_CharacterDamagedDelegate__DelegateSignature_Statics::_Script_MistyPlanet_eventCharacterDamagedDelegate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_CharacterDamagedDelegate__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_MistyPlanet_CharacterDamagedDelegate__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_MistyPlanet_CharacterDamagedDelegate__DelegateSignature_Statics::_Script_MistyPlanet_eventCharacterDamagedDelegate_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_MistyPlanet_CharacterDamagedDelegate__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_MistyPlanet_CharacterDamagedDelegate__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FCharacterDamagedDelegate_DelegateWrapper(const FMulticastScriptDelegate& CharacterDamagedDelegate, AC_Character* Character, float DamageValue)
{
	struct _Script_MistyPlanet_eventCharacterDamagedDelegate_Parms
	{
		AC_Character* Character;
		float DamageValue;
	};
	_Script_MistyPlanet_eventCharacterDamagedDelegate_Parms Parms;
	Parms.Character=Character;
	Parms.DamageValue=DamageValue;
	CharacterDamagedDelegate.ProcessMulticastDelegate<UObject>(&Parms);
}
// End Delegate FCharacterDamagedDelegate

// Begin Class AC_Character Function ApplyGEToTarget
struct Z_Construct_UFunction_AC_Character_ApplyGEToTarget_Statics
{
	struct C_Character_eventApplyGEToTarget_Parms
	{
		UAbilitySystemComponent* TargetASC;
		TSubclassOf<UGameplayEffect> ApplyGE;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetASC_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetASC;
	static const UECodeGen_Private::FClassPropertyParams NewProp_ApplyGE;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AC_Character_ApplyGEToTarget_Statics::NewProp_TargetASC = { "TargetASC", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventApplyGEToTarget_Parms, TargetASC), Z_Construct_UClass_UAbilitySystemComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetASC_MetaData), NewProp_TargetASC_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UFunction_AC_Character_ApplyGEToTarget_Statics::NewProp_ApplyGE = { "ApplyGE", nullptr, (EPropertyFlags)0x0014000000000080, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventApplyGEToTarget_Parms, ApplyGE), Z_Construct_UClass_UClass, Z_Construct_UClass_UGameplayEffect_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_ApplyGEToTarget_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_ApplyGEToTarget_Statics::NewProp_TargetASC,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_ApplyGEToTarget_Statics::NewProp_ApplyGE,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_ApplyGEToTarget_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_ApplyGEToTarget_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "ApplyGEToTarget", nullptr, nullptr, Z_Construct_UFunction_AC_Character_ApplyGEToTarget_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_ApplyGEToTarget_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_ApplyGEToTarget_Statics::C_Character_eventApplyGEToTarget_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_ApplyGEToTarget_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_ApplyGEToTarget_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_ApplyGEToTarget_Statics::C_Character_eventApplyGEToTarget_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_ApplyGEToTarget()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_ApplyGEToTarget_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execApplyGEToTarget)
{
	P_GET_OBJECT(UAbilitySystemComponent,Z_Param_TargetASC);
	P_GET_OBJECT(UClass,Z_Param_ApplyGE);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ApplyGEToTarget(Z_Param_TargetASC,Z_Param_ApplyGE);
	P_NATIVE_END;
}
// End Class AC_Character Function ApplyGEToTarget

// Begin Class AC_Character Function ApplyGEWithMagnitude
struct Z_Construct_UFunction_AC_Character_ApplyGEWithMagnitude_Statics
{
	struct C_Character_eventApplyGEWithMagnitude_Parms
	{
		float GEMagnitude;
		FGameplayTag GETag;
		UAbilitySystemComponent* TargetASC;
		TSubclassOf<UGameplayEffect> ApplyGE;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetASC_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_GEMagnitude;
	static const UECodeGen_Private::FStructPropertyParams NewProp_GETag;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetASC;
	static const UECodeGen_Private::FClassPropertyParams NewProp_ApplyGE;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_ApplyGEWithMagnitude_Statics::NewProp_GEMagnitude = { "GEMagnitude", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventApplyGEWithMagnitude_Parms, GEMagnitude), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AC_Character_ApplyGEWithMagnitude_Statics::NewProp_GETag = { "GETag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventApplyGEWithMagnitude_Parms, GETag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 1298103297
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AC_Character_ApplyGEWithMagnitude_Statics::NewProp_TargetASC = { "TargetASC", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventApplyGEWithMagnitude_Parms, TargetASC), Z_Construct_UClass_UAbilitySystemComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetASC_MetaData), NewProp_TargetASC_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UFunction_AC_Character_ApplyGEWithMagnitude_Statics::NewProp_ApplyGE = { "ApplyGE", nullptr, (EPropertyFlags)0x0014000000000080, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventApplyGEWithMagnitude_Parms, ApplyGE), Z_Construct_UClass_UClass, Z_Construct_UClass_UGameplayEffect_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_ApplyGEWithMagnitude_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_ApplyGEWithMagnitude_Statics::NewProp_GEMagnitude,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_ApplyGEWithMagnitude_Statics::NewProp_GETag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_ApplyGEWithMagnitude_Statics::NewProp_TargetASC,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_ApplyGEWithMagnitude_Statics::NewProp_ApplyGE,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_ApplyGEWithMagnitude_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_ApplyGEWithMagnitude_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "ApplyGEWithMagnitude", nullptr, nullptr, Z_Construct_UFunction_AC_Character_ApplyGEWithMagnitude_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_ApplyGEWithMagnitude_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_ApplyGEWithMagnitude_Statics::C_Character_eventApplyGEWithMagnitude_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_ApplyGEWithMagnitude_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_ApplyGEWithMagnitude_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_ApplyGEWithMagnitude_Statics::C_Character_eventApplyGEWithMagnitude_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_ApplyGEWithMagnitude()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_ApplyGEWithMagnitude_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execApplyGEWithMagnitude)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_GEMagnitude);
	P_GET_STRUCT(FGameplayTag,Z_Param_GETag);
	P_GET_OBJECT(UAbilitySystemComponent,Z_Param_TargetASC);
	P_GET_OBJECT(UClass,Z_Param_ApplyGE);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ApplyGEWithMagnitude(Z_Param_GEMagnitude,Z_Param_GETag,Z_Param_TargetASC,Z_Param_ApplyGE);
	P_NATIVE_END;
}
// End Class AC_Character Function ApplyGEWithMagnitude

// Begin Class AC_Character Function AttackDmg
struct Z_Construct_UFunction_AC_Character_AttackDmg_Statics
{
	struct C_Character_eventAttackDmg_Parms
	{
		float ChanceToCrit;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ChanceToCrit;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_AttackDmg_Statics::NewProp_ChanceToCrit = { "ChanceToCrit", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventAttackDmg_Parms, ChanceToCrit), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_AttackDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventAttackDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_AttackDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_AttackDmg_Statics::NewProp_ChanceToCrit,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_AttackDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_AttackDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_AttackDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "AttackDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_AttackDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_AttackDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_AttackDmg_Statics::C_Character_eventAttackDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_AttackDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_AttackDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_AttackDmg_Statics::C_Character_eventAttackDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_AttackDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_AttackDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execAttackDmg)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ChanceToCrit);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->AttackDmg(Z_Param_ChanceToCrit);
	P_NATIVE_END;
}
// End Class AC_Character Function AttackDmg

// Begin Class AC_Character Function AttackMindDmg
struct Z_Construct_UFunction_AC_Character_AttackMindDmg_Statics
{
	struct C_Character_eventAttackMindDmg_Parms
	{
		float ChanceToCrit;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ChanceToCrit;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_AttackMindDmg_Statics::NewProp_ChanceToCrit = { "ChanceToCrit", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventAttackMindDmg_Parms, ChanceToCrit), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_AttackMindDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventAttackMindDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_AttackMindDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_AttackMindDmg_Statics::NewProp_ChanceToCrit,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_AttackMindDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_AttackMindDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_AttackMindDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "AttackMindDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_AttackMindDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_AttackMindDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_AttackMindDmg_Statics::C_Character_eventAttackMindDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_AttackMindDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_AttackMindDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_AttackMindDmg_Statics::C_Character_eventAttackMindDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_AttackMindDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_AttackMindDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execAttackMindDmg)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ChanceToCrit);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->AttackMindDmg(Z_Param_ChanceToCrit);
	P_NATIVE_END;
}
// End Class AC_Character Function AttackMindDmg

// Begin Class AC_Character Function FinishDying
struct Z_Construct_UFunction_AC_Character_FinishDying_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_FinishDying_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "FinishDying", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_FinishDying_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_FinishDying_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AC_Character_FinishDying()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_FinishDying_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execFinishDying)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->FinishDying();
	P_NATIVE_END;
}
// End Class AC_Character Function FinishDying

// Begin Class AC_Character Function GetArmor
struct Z_Construct_UFunction_AC_Character_GetArmor_Statics
{
	struct C_Character_eventGetArmor_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Attack and Defense\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Attack and Defense" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetArmor_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetArmor_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetArmor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetArmor_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetArmor_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetArmor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetArmor", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetArmor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetArmor_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetArmor_Statics::C_Character_eventGetArmor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetArmor_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetArmor_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetArmor_Statics::C_Character_eventGetArmor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetArmor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetArmor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetArmor)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetArmor();
	P_NATIVE_END;
}
// End Class AC_Character Function GetArmor

// Begin Class AC_Character Function GetArmorPiercing
struct Z_Construct_UFunction_AC_Character_GetArmorPiercing_Statics
{
	struct C_Character_eventGetArmorPiercing_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetArmorPiercing_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetArmorPiercing_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetArmorPiercing_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetArmorPiercing_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetArmorPiercing_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetArmorPiercing_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetArmorPiercing", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetArmorPiercing_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetArmorPiercing_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetArmorPiercing_Statics::C_Character_eventGetArmorPiercing_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetArmorPiercing_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetArmorPiercing_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetArmorPiercing_Statics::C_Character_eventGetArmorPiercing_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetArmorPiercing()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetArmorPiercing_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetArmorPiercing)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetArmorPiercing();
	P_NATIVE_END;
}
// End Class AC_Character Function GetArmorPiercing

// Begin Class AC_Character Function GetAtkCritDmgRate
struct Z_Construct_UFunction_AC_Character_GetAtkCritDmgRate_Statics
{
	struct C_Character_eventGetAtkCritDmgRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetAtkCritDmgRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetAtkCritDmgRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetAtkCritDmgRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetAtkCritDmgRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAtkCritDmgRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetAtkCritDmgRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetAtkCritDmgRate", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetAtkCritDmgRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAtkCritDmgRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetAtkCritDmgRate_Statics::C_Character_eventGetAtkCritDmgRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAtkCritDmgRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetAtkCritDmgRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetAtkCritDmgRate_Statics::C_Character_eventGetAtkCritDmgRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetAtkCritDmgRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetAtkCritDmgRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetAtkCritDmgRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetAtkCritDmgRate();
	P_NATIVE_END;
}
// End Class AC_Character Function GetAtkCritDmgRate

// Begin Class AC_Character Function GetAtkCritRate
struct Z_Construct_UFunction_AC_Character_GetAtkCritRate_Statics
{
	struct C_Character_eventGetAtkCritRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetAtkCritRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetAtkCritRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetAtkCritRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetAtkCritRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAtkCritRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetAtkCritRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetAtkCritRate", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetAtkCritRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAtkCritRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetAtkCritRate_Statics::C_Character_eventGetAtkCritRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAtkCritRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetAtkCritRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetAtkCritRate_Statics::C_Character_eventGetAtkCritRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetAtkCritRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetAtkCritRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetAtkCritRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetAtkCritRate();
	P_NATIVE_END;
}
// End Class AC_Character Function GetAtkCritRate

// Begin Class AC_Character Function GetAtkDmg
struct Z_Construct_UFunction_AC_Character_GetAtkDmg_Statics
{
	struct C_Character_eventGetAtkDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetAtkDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetAtkDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetAtkDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetAtkDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAtkDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetAtkDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetAtkDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetAtkDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAtkDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetAtkDmg_Statics::C_Character_eventGetAtkDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAtkDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetAtkDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetAtkDmg_Statics::C_Character_eventGetAtkDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetAtkDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetAtkDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetAtkDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetAtkDmg();
	P_NATIVE_END;
}
// End Class AC_Character Function GetAtkDmg

// Begin Class AC_Character Function GetAtkGrowthMult
struct Z_Construct_UFunction_AC_Character_GetAtkGrowthMult_Statics
{
	struct C_Character_eventGetAtkGrowthMult_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetAtkGrowthMult_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetAtkGrowthMult_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetAtkGrowthMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetAtkGrowthMult_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAtkGrowthMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetAtkGrowthMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetAtkGrowthMult", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetAtkGrowthMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAtkGrowthMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetAtkGrowthMult_Statics::C_Character_eventGetAtkGrowthMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAtkGrowthMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetAtkGrowthMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetAtkGrowthMult_Statics::C_Character_eventGetAtkGrowthMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetAtkGrowthMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetAtkGrowthMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetAtkGrowthMult)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetAtkGrowthMult();
	P_NATIVE_END;
}
// End Class AC_Character Function GetAtkGrowthMult

// Begin Class AC_Character Function GetAttackDuration
struct Z_Construct_UFunction_AC_Character_GetAttackDuration_Statics
{
	struct C_Character_eventGetAttackDuration_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetAttackDuration_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetAttackDuration_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetAttackDuration_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetAttackDuration_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAttackDuration_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetAttackDuration_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetAttackDuration", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetAttackDuration_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAttackDuration_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetAttackDuration_Statics::C_Character_eventGetAttackDuration_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAttackDuration_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetAttackDuration_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetAttackDuration_Statics::C_Character_eventGetAttackDuration_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetAttackDuration()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetAttackDuration_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetAttackDuration)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetAttackDuration();
	P_NATIVE_END;
}
// End Class AC_Character Function GetAttackDuration

// Begin Class AC_Character Function GetAttackRate
struct Z_Construct_UFunction_AC_Character_GetAttackRate_Statics
{
	struct C_Character_eventGetAttackRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Skills\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Skills" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetAttackRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetAttackRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetAttackRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetAttackRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAttackRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetAttackRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetAttackRate", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetAttackRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAttackRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetAttackRate_Statics::C_Character_eventGetAttackRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAttackRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetAttackRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetAttackRate_Statics::C_Character_eventGetAttackRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetAttackRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetAttackRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetAttackRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetAttackRate();
	P_NATIVE_END;
}
// End Class AC_Character Function GetAttackRate

// Begin Class AC_Character Function GetAttackType
struct Z_Construct_UFunction_AC_Character_GetAttackType_Statics
{
	struct C_Character_eventGetAttackType_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Special Attributes\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Special Attributes" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetAttackType_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetAttackType_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetAttackType_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetAttackType_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAttackType_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetAttackType_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetAttackType", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetAttackType_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAttackType_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetAttackType_Statics::C_Character_eventGetAttackType_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAttackType_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetAttackType_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetAttackType_Statics::C_Character_eventGetAttackType_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetAttackType()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetAttackType_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetAttackType)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetAttackType();
	P_NATIVE_END;
}
// End Class AC_Character Function GetAttackType

// Begin Class AC_Character Function GetAttackVulnerability
struct Z_Construct_UFunction_AC_Character_GetAttackVulnerability_Statics
{
	struct C_Character_eventGetAttackVulnerability_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetAttackVulnerability_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetAttackVulnerability_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetAttackVulnerability_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetAttackVulnerability_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAttackVulnerability_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetAttackVulnerability_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetAttackVulnerability", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetAttackVulnerability_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAttackVulnerability_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetAttackVulnerability_Statics::C_Character_eventGetAttackVulnerability_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAttackVulnerability_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetAttackVulnerability_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetAttackVulnerability_Statics::C_Character_eventGetAttackVulnerability_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetAttackVulnerability()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetAttackVulnerability_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetAttackVulnerability)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetAttackVulnerability();
	P_NATIVE_END;
}
// End Class AC_Character Function GetAttackVulnerability

// Begin Class AC_Character Function GetAttribute
struct Z_Construct_UFunction_AC_Character_GetAttribute_Statics
{
	struct C_Character_eventGetAttribute_Parms
	{
		FGameplayAttribute AttributeType;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_AttributeType;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AC_Character_GetAttribute_Statics::NewProp_AttributeType = { "AttributeType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetAttribute_Parms, AttributeType), Z_Construct_UScriptStruct_FGameplayAttribute, METADATA_PARAMS(0, nullptr) }; // 2792951819
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetAttribute_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetAttribute_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetAttribute_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetAttribute_Statics::NewProp_AttributeType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetAttribute_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAttribute_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetAttribute_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetAttribute", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetAttribute_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAttribute_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetAttribute_Statics::C_Character_eventGetAttribute_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetAttribute_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetAttribute_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetAttribute_Statics::C_Character_eventGetAttribute_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetAttribute()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetAttribute_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetAttribute)
{
	P_GET_STRUCT(FGameplayAttribute,Z_Param_AttributeType);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetAttribute(Z_Param_AttributeType);
	P_NATIVE_END;
}
// End Class AC_Character Function GetAttribute

// Begin Class AC_Character Function GetBaseArmor
struct Z_Construct_UFunction_AC_Character_GetBaseArmor_Statics
{
	struct C_Character_eventGetBaseArmor_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetBaseArmor_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetBaseArmor_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetBaseArmor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetBaseArmor_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseArmor_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetBaseArmor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetBaseArmor", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetBaseArmor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseArmor_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetBaseArmor_Statics::C_Character_eventGetBaseArmor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseArmor_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetBaseArmor_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetBaseArmor_Statics::C_Character_eventGetBaseArmor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetBaseArmor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetBaseArmor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetBaseArmor)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetBaseArmor();
	P_NATIVE_END;
}
// End Class AC_Character Function GetBaseArmor

// Begin Class AC_Character Function GetBaseAtkDuration
struct Z_Construct_UFunction_AC_Character_GetBaseAtkDuration_Statics
{
	struct C_Character_eventGetBaseAtkDuration_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetBaseAtkDuration_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetBaseAtkDuration_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetBaseAtkDuration_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetBaseAtkDuration_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseAtkDuration_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetBaseAtkDuration_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetBaseAtkDuration", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetBaseAtkDuration_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseAtkDuration_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetBaseAtkDuration_Statics::C_Character_eventGetBaseAtkDuration_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseAtkDuration_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetBaseAtkDuration_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetBaseAtkDuration_Statics::C_Character_eventGetBaseAtkDuration_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetBaseAtkDuration()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetBaseAtkDuration_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetBaseAtkDuration)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetBaseAtkDuration();
	P_NATIVE_END;
}
// End Class AC_Character Function GetBaseAtkDuration

// Begin Class AC_Character Function GetBaseAttack
struct Z_Construct_UFunction_AC_Character_GetBaseAttack_Statics
{
	struct C_Character_eventGetBaseAttack_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetBaseAttack_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetBaseAttack_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetBaseAttack_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetBaseAttack_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseAttack_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetBaseAttack_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetBaseAttack", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetBaseAttack_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseAttack_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetBaseAttack_Statics::C_Character_eventGetBaseAttack_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseAttack_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetBaseAttack_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetBaseAttack_Statics::C_Character_eventGetBaseAttack_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetBaseAttack()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetBaseAttack_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetBaseAttack)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetBaseAttack();
	P_NATIVE_END;
}
// End Class AC_Character Function GetBaseAttack

// Begin Class AC_Character Function GetBaseChariCritDmg
struct Z_Construct_UFunction_AC_Character_GetBaseChariCritDmg_Statics
{
	struct C_Character_eventGetBaseChariCritDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetBaseChariCritDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetBaseChariCritDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetBaseChariCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetBaseChariCritDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseChariCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetBaseChariCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetBaseChariCritDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetBaseChariCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseChariCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetBaseChariCritDmg_Statics::C_Character_eventGetBaseChariCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseChariCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetBaseChariCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetBaseChariCritDmg_Statics::C_Character_eventGetBaseChariCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetBaseChariCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetBaseChariCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetBaseChariCritDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetBaseChariCritDmg();
	P_NATIVE_END;
}
// End Class AC_Character Function GetBaseChariCritDmg

// Begin Class AC_Character Function GetBaseChariCritRate
struct Z_Construct_UFunction_AC_Character_GetBaseChariCritRate_Statics
{
	struct C_Character_eventGetBaseChariCritRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetBaseChariCritRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetBaseChariCritRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetBaseChariCritRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetBaseChariCritRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseChariCritRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetBaseChariCritRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetBaseChariCritRate", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetBaseChariCritRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseChariCritRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetBaseChariCritRate_Statics::C_Character_eventGetBaseChariCritRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseChariCritRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetBaseChariCritRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetBaseChariCritRate_Statics::C_Character_eventGetBaseChariCritRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetBaseChariCritRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetBaseChariCritRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetBaseChariCritRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetBaseChariCritRate();
	P_NATIVE_END;
}
// End Class AC_Character Function GetBaseChariCritRate

// Begin Class AC_Character Function GetBaseChariReduction
struct Z_Construct_UFunction_AC_Character_GetBaseChariReduction_Statics
{
	struct C_Character_eventGetBaseChariReduction_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetBaseChariReduction_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetBaseChariReduction_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetBaseChariReduction_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetBaseChariReduction_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseChariReduction_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetBaseChariReduction_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetBaseChariReduction", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetBaseChariReduction_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseChariReduction_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetBaseChariReduction_Statics::C_Character_eventGetBaseChariReduction_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseChariReduction_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetBaseChariReduction_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetBaseChariReduction_Statics::C_Character_eventGetBaseChariReduction_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetBaseChariReduction()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetBaseChariReduction_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetBaseChariReduction)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetBaseChariReduction();
	P_NATIVE_END;
}
// End Class AC_Character Function GetBaseChariReduction

// Begin Class AC_Character Function GetBaseCritDmg
struct Z_Construct_UFunction_AC_Character_GetBaseCritDmg_Statics
{
	struct C_Character_eventGetBaseCritDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetBaseCritDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetBaseCritDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetBaseCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetBaseCritDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetBaseCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetBaseCritDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetBaseCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetBaseCritDmg_Statics::C_Character_eventGetBaseCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetBaseCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetBaseCritDmg_Statics::C_Character_eventGetBaseCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetBaseCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetBaseCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetBaseCritDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetBaseCritDmg();
	P_NATIVE_END;
}
// End Class AC_Character Function GetBaseCritDmg

// Begin Class AC_Character Function GetBaseCritRate
struct Z_Construct_UFunction_AC_Character_GetBaseCritRate_Statics
{
	struct C_Character_eventGetBaseCritRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetBaseCritRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetBaseCritRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetBaseCritRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetBaseCritRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseCritRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetBaseCritRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetBaseCritRate", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetBaseCritRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseCritRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetBaseCritRate_Statics::C_Character_eventGetBaseCritRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseCritRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetBaseCritRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetBaseCritRate_Statics::C_Character_eventGetBaseCritRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetBaseCritRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetBaseCritRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetBaseCritRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetBaseCritRate();
	P_NATIVE_END;
}
// End Class AC_Character Function GetBaseCritRate

// Begin Class AC_Character Function GetBaseHealth
struct Z_Construct_UFunction_AC_Character_GetBaseHealth_Statics
{
	struct C_Character_eventGetBaseHealth_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetBaseHealth_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetBaseHealth_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetBaseHealth_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetBaseHealth_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseHealth_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetBaseHealth_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetBaseHealth", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetBaseHealth_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseHealth_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetBaseHealth_Statics::C_Character_eventGetBaseHealth_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseHealth_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetBaseHealth_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetBaseHealth_Statics::C_Character_eventGetBaseHealth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetBaseHealth()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetBaseHealth_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetBaseHealth)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetBaseHealth();
	P_NATIVE_END;
}
// End Class AC_Character Function GetBaseHealth

// Begin Class AC_Character Function GetBaseJumpImpulse
struct Z_Construct_UFunction_AC_Character_GetBaseJumpImpulse_Statics
{
	struct C_Character_eventGetBaseJumpImpulse_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetBaseJumpImpulse_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetBaseJumpImpulse_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetBaseJumpImpulse_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetBaseJumpImpulse_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseJumpImpulse_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetBaseJumpImpulse_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetBaseJumpImpulse", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetBaseJumpImpulse_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseJumpImpulse_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetBaseJumpImpulse_Statics::C_Character_eventGetBaseJumpImpulse_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseJumpImpulse_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetBaseJumpImpulse_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetBaseJumpImpulse_Statics::C_Character_eventGetBaseJumpImpulse_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetBaseJumpImpulse()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetBaseJumpImpulse_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetBaseJumpImpulse)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetBaseJumpImpulse();
	P_NATIVE_END;
}
// End Class AC_Character Function GetBaseJumpImpulse

// Begin Class AC_Character Function GetBaseMoveSpeed
struct Z_Construct_UFunction_AC_Character_GetBaseMoveSpeed_Statics
{
	struct C_Character_eventGetBaseMoveSpeed_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Movement\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Movement" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetBaseMoveSpeed_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetBaseMoveSpeed_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetBaseMoveSpeed_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetBaseMoveSpeed_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseMoveSpeed_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetBaseMoveSpeed_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetBaseMoveSpeed", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetBaseMoveSpeed_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseMoveSpeed_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetBaseMoveSpeed_Statics::C_Character_eventGetBaseMoveSpeed_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetBaseMoveSpeed_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetBaseMoveSpeed_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetBaseMoveSpeed_Statics::C_Character_eventGetBaseMoveSpeed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetBaseMoveSpeed()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetBaseMoveSpeed_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetBaseMoveSpeed)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetBaseMoveSpeed();
	P_NATIVE_END;
}
// End Class AC_Character Function GetBaseMoveSpeed

// Begin Class AC_Character Function GetCanFly
struct Z_Construct_UFunction_AC_Character_GetCanFly_Statics
{
	struct C_Character_eventGetCanFly_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_AC_Character_GetCanFly_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_Character_eventGetCanFly_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_AC_Character_GetCanFly_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_Character_eventGetCanFly_Parms), &Z_Construct_UFunction_AC_Character_GetCanFly_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetCanFly_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetCanFly_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCanFly_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetCanFly_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetCanFly", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetCanFly_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCanFly_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetCanFly_Statics::C_Character_eventGetCanFly_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCanFly_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetCanFly_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetCanFly_Statics::C_Character_eventGetCanFly_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetCanFly()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetCanFly_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetCanFly)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->GetCanFly();
	P_NATIVE_END;
}
// End Class AC_Character Function GetCanFly

// Begin Class AC_Character Function GetChariCritDmg
struct Z_Construct_UFunction_AC_Character_GetChariCritDmg_Statics
{
	struct C_Character_eventGetChariCritDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetChariCritDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetChariCritDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetChariCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetChariCritDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetChariCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetChariCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetChariCritDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetChariCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetChariCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetChariCritDmg_Statics::C_Character_eventGetChariCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetChariCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetChariCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetChariCritDmg_Statics::C_Character_eventGetChariCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetChariCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetChariCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetChariCritDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetChariCritDmg();
	P_NATIVE_END;
}
// End Class AC_Character Function GetChariCritDmg

// Begin Class AC_Character Function GetChariGrowthMult
struct Z_Construct_UFunction_AC_Character_GetChariGrowthMult_Statics
{
	struct C_Character_eventGetChariGrowthMult_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetChariGrowthMult_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetChariGrowthMult_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetChariGrowthMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetChariGrowthMult_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetChariGrowthMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetChariGrowthMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetChariGrowthMult", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetChariGrowthMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetChariGrowthMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetChariGrowthMult_Statics::C_Character_eventGetChariGrowthMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetChariGrowthMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetChariGrowthMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetChariGrowthMult_Statics::C_Character_eventGetChariGrowthMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetChariGrowthMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetChariGrowthMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetChariGrowthMult)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetChariGrowthMult();
	P_NATIVE_END;
}
// End Class AC_Character Function GetChariGrowthMult

// Begin Class AC_Character Function GetChariRedCritDmg
struct Z_Construct_UFunction_AC_Character_GetChariRedCritDmg_Statics
{
	struct C_Character_eventGetChariRedCritDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetChariRedCritDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetChariRedCritDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetChariRedCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetChariRedCritDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetChariRedCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetChariRedCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetChariRedCritDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetChariRedCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetChariRedCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetChariRedCritDmg_Statics::C_Character_eventGetChariRedCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetChariRedCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetChariRedCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetChariRedCritDmg_Statics::C_Character_eventGetChariRedCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetChariRedCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetChariRedCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetChariRedCritDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetChariRedCritDmg();
	P_NATIVE_END;
}
// End Class AC_Character Function GetChariRedCritDmg

// Begin Class AC_Character Function GetChariVulnerability
struct Z_Construct_UFunction_AC_Character_GetChariVulnerability_Statics
{
	struct C_Character_eventGetChariVulnerability_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetChariVulnerability_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetChariVulnerability_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetChariVulnerability_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetChariVulnerability_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetChariVulnerability_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetChariVulnerability_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetChariVulnerability", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetChariVulnerability_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetChariVulnerability_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetChariVulnerability_Statics::C_Character_eventGetChariVulnerability_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetChariVulnerability_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetChariVulnerability_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetChariVulnerability_Statics::C_Character_eventGetChariVulnerability_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetChariVulnerability()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetChariVulnerability_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetChariVulnerability)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetChariVulnerability();
	P_NATIVE_END;
}
// End Class AC_Character Function GetChariVulnerability

// Begin Class AC_Character Function GetCoin
struct Z_Construct_UFunction_AC_Character_GetCoin_Statics
{
	struct C_Character_eventGetCoin_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Resources\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Resources" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetCoin_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetCoin_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetCoin_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetCoin_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCoin_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetCoin_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetCoin", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetCoin_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCoin_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetCoin_Statics::C_Character_eventGetCoin_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCoin_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetCoin_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetCoin_Statics::C_Character_eventGetCoin_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetCoin()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetCoin_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetCoin)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCoin();
	P_NATIVE_END;
}
// End Class AC_Character Function GetCoin

// Begin Class AC_Character Function GetCritAtkDmg
struct Z_Construct_UFunction_AC_Character_GetCritAtkDmg_Statics
{
	struct C_Character_eventGetCritAtkDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetCritAtkDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetCritAtkDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetCritAtkDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetCritAtkDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCritAtkDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetCritAtkDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetCritAtkDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetCritAtkDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCritAtkDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetCritAtkDmg_Statics::C_Character_eventGetCritAtkDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCritAtkDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetCritAtkDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetCritAtkDmg_Statics::C_Character_eventGetCritAtkDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetCritAtkDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetCritAtkDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetCritAtkDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCritAtkDmg();
	P_NATIVE_END;
}
// End Class AC_Character Function GetCritAtkDmg

// Begin Class AC_Character Function GetCurAggro
struct Z_Construct_UFunction_AC_Character_GetCurAggro_Statics
{
	struct C_Character_eventGetCurAggro_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetCurAggro_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetCurAggro_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetCurAggro_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetCurAggro_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCurAggro_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetCurAggro_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetCurAggro", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetCurAggro_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCurAggro_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetCurAggro_Statics::C_Character_eventGetCurAggro_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCurAggro_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetCurAggro_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetCurAggro_Statics::C_Character_eventGetCurAggro_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetCurAggro()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetCurAggro_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetCurAggro)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCurAggro();
	P_NATIVE_END;
}
// End Class AC_Character Function GetCurAggro

// Begin Class AC_Character Function GetCurExp
struct Z_Construct_UFunction_AC_Character_GetCurExp_Statics
{
	struct C_Character_eventGetCurExp_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetCurExp_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetCurExp_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetCurExp_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetCurExp_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCurExp_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetCurExp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetCurExp", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetCurExp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCurExp_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetCurExp_Statics::C_Character_eventGetCurExp_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCurExp_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetCurExp_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetCurExp_Statics::C_Character_eventGetCurExp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetCurExp()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetCurExp_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetCurExp)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCurExp();
	P_NATIVE_END;
}
// End Class AC_Character Function GetCurExp

// Begin Class AC_Character Function GetCurFlyTime
struct Z_Construct_UFunction_AC_Character_GetCurFlyTime_Statics
{
	struct C_Character_eventGetCurFlyTime_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetCurFlyTime_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetCurFlyTime_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetCurFlyTime_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetCurFlyTime_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCurFlyTime_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetCurFlyTime_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetCurFlyTime", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetCurFlyTime_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCurFlyTime_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetCurFlyTime_Statics::C_Character_eventGetCurFlyTime_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCurFlyTime_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetCurFlyTime_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetCurFlyTime_Statics::C_Character_eventGetCurFlyTime_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetCurFlyTime()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetCurFlyTime_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetCurFlyTime)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCurFlyTime();
	P_NATIVE_END;
}
// End Class AC_Character Function GetCurFlyTime

// Begin Class AC_Character Function GetCurLevel
struct Z_Construct_UFunction_AC_Character_GetCurLevel_Statics
{
	struct C_Character_eventGetCurLevel_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetCurLevel_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetCurLevel_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetCurLevel_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetCurLevel_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCurLevel_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetCurLevel_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetCurLevel", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetCurLevel_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCurLevel_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetCurLevel_Statics::C_Character_eventGetCurLevel_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCurLevel_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetCurLevel_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetCurLevel_Statics::C_Character_eventGetCurLevel_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetCurLevel()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetCurLevel_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetCurLevel)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCurLevel();
	P_NATIVE_END;
}
// End Class AC_Character Function GetCurLevel

// Begin Class AC_Character Function GetCurMind
struct Z_Construct_UFunction_AC_Character_GetCurMind_Statics
{
	struct C_Character_eventGetCurMind_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetCurMind_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetCurMind_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetCurMind_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetCurMind_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCurMind_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetCurMind_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetCurMind", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetCurMind_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCurMind_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetCurMind_Statics::C_Character_eventGetCurMind_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCurMind_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetCurMind_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetCurMind_Statics::C_Character_eventGetCurMind_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetCurMind()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetCurMind_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetCurMind)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCurMind();
	P_NATIVE_END;
}
// End Class AC_Character Function GetCurMind

// Begin Class AC_Character Function GetCurReviveCount
struct Z_Construct_UFunction_AC_Character_GetCurReviveCount_Statics
{
	struct C_Character_eventGetCurReviveCount_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetCurReviveCount_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetCurReviveCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetCurReviveCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetCurReviveCount_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCurReviveCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetCurReviveCount_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetCurReviveCount", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetCurReviveCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCurReviveCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetCurReviveCount_Statics::C_Character_eventGetCurReviveCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetCurReviveCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetCurReviveCount_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetCurReviveCount_Statics::C_Character_eventGetCurReviveCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetCurReviveCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetCurReviveCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetCurReviveCount)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCurReviveCount();
	P_NATIVE_END;
}
// End Class AC_Character Function GetCurReviveCount

// Begin Class AC_Character Function GetDamageTaken
struct Z_Construct_UFunction_AC_Character_GetDamageTaken_Statics
{
	struct C_Character_eventGetDamageTaken_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetDamageTaken_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetDamageTaken_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetDamageTaken_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetDamageTaken_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetDamageTaken_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetDamageTaken_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetDamageTaken", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetDamageTaken_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetDamageTaken_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetDamageTaken_Statics::C_Character_eventGetDamageTaken_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetDamageTaken_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetDamageTaken_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetDamageTaken_Statics::C_Character_eventGetDamageTaken_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetDamageTaken()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetDamageTaken_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetDamageTaken)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetDamageTaken();
	P_NATIVE_END;
}
// End Class AC_Character Function GetDamageTaken

// Begin Class AC_Character Function GetDefReviveCount
struct Z_Construct_UFunction_AC_Character_GetDefReviveCount_Statics
{
	struct C_Character_eventGetDefReviveCount_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetDefReviveCount_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetDefReviveCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetDefReviveCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetDefReviveCount_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetDefReviveCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetDefReviveCount_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetDefReviveCount", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetDefReviveCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetDefReviveCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetDefReviveCount_Statics::C_Character_eventGetDefReviveCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetDefReviveCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetDefReviveCount_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetDefReviveCount_Statics::C_Character_eventGetDefReviveCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetDefReviveCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetDefReviveCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetDefReviveCount)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetDefReviveCount();
	P_NATIVE_END;
}
// End Class AC_Character Function GetDefReviveCount

// Begin Class AC_Character Function GetEnmTakenChari
struct Z_Construct_UFunction_AC_Character_GetEnmTakenChari_Statics
{
	struct C_Character_eventGetEnmTakenChari_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetEnmTakenChari_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetEnmTakenChari_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetEnmTakenChari_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetEnmTakenChari_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetEnmTakenChari_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetEnmTakenChari_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetEnmTakenChari", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetEnmTakenChari_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetEnmTakenChari_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetEnmTakenChari_Statics::C_Character_eventGetEnmTakenChari_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetEnmTakenChari_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetEnmTakenChari_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetEnmTakenChari_Statics::C_Character_eventGetEnmTakenChari_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetEnmTakenChari()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetEnmTakenChari_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetEnmTakenChari)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetEnmTakenChari();
	P_NATIVE_END;
}
// End Class AC_Character Function GetEnmTakenChari

// Begin Class AC_Character Function GetExp
struct Z_Construct_UFunction_AC_Character_GetExp_Statics
{
	struct C_Character_eventGetExp_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Derived Attributes\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Derived Attributes" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetExp_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetExp_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetExp_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetExp_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetExp_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetExp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetExp", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetExp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetExp_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetExp_Statics::C_Character_eventGetExp_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetExp_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetExp_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetExp_Statics::C_Character_eventGetExp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetExp()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetExp_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetExp)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetExp();
	P_NATIVE_END;
}
// End Class AC_Character Function GetExp

// Begin Class AC_Character Function GetFinalChari
struct Z_Construct_UFunction_AC_Character_GetFinalChari_Statics
{
	struct C_Character_eventGetFinalChari_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetFinalChari_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetFinalChari_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetFinalChari_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetFinalChari_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalChari_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetFinalChari_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetFinalChari", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetFinalChari_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalChari_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetFinalChari_Statics::C_Character_eventGetFinalChari_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalChari_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetFinalChari_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetFinalChari_Statics::C_Character_eventGetFinalChari_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetFinalChari()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetFinalChari_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetFinalChari)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetFinalChari();
	P_NATIVE_END;
}
// End Class AC_Character Function GetFinalChari

// Begin Class AC_Character Function GetFinalChariCritDmg
struct Z_Construct_UFunction_AC_Character_GetFinalChariCritDmg_Statics
{
	struct C_Character_eventGetFinalChariCritDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetFinalChariCritDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetFinalChariCritDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetFinalChariCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetFinalChariCritDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalChariCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetFinalChariCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetFinalChariCritDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetFinalChariCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalChariCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetFinalChariCritDmg_Statics::C_Character_eventGetFinalChariCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalChariCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetFinalChariCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetFinalChariCritDmg_Statics::C_Character_eventGetFinalChariCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetFinalChariCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetFinalChariCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetFinalChariCritDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetFinalChariCritDmg();
	P_NATIVE_END;
}
// End Class AC_Character Function GetFinalChariCritDmg

// Begin Class AC_Character Function GetFinalChariCritRate
struct Z_Construct_UFunction_AC_Character_GetFinalChariCritRate_Statics
{
	struct C_Character_eventGetFinalChariCritRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetFinalChariCritRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetFinalChariCritRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetFinalChariCritRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetFinalChariCritRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalChariCritRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetFinalChariCritRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetFinalChariCritRate", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetFinalChariCritRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalChariCritRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetFinalChariCritRate_Statics::C_Character_eventGetFinalChariCritRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalChariCritRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetFinalChariCritRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetFinalChariCritRate_Statics::C_Character_eventGetFinalChariCritRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetFinalChariCritRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetFinalChariCritRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetFinalChariCritRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetFinalChariCritRate();
	P_NATIVE_END;
}
// End Class AC_Character Function GetFinalChariCritRate

// Begin Class AC_Character Function GetFinalChariDmgNoCrit
struct Z_Construct_UFunction_AC_Character_GetFinalChariDmgNoCrit_Statics
{
	struct C_Character_eventGetFinalChariDmgNoCrit_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetFinalChariDmgNoCrit_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetFinalChariDmgNoCrit_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetFinalChariDmgNoCrit_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetFinalChariDmgNoCrit_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalChariDmgNoCrit_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetFinalChariDmgNoCrit_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetFinalChariDmgNoCrit", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetFinalChariDmgNoCrit_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalChariDmgNoCrit_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetFinalChariDmgNoCrit_Statics::C_Character_eventGetFinalChariDmgNoCrit_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalChariDmgNoCrit_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetFinalChariDmgNoCrit_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetFinalChariDmgNoCrit_Statics::C_Character_eventGetFinalChariDmgNoCrit_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetFinalChariDmgNoCrit()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetFinalChariDmgNoCrit_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetFinalChariDmgNoCrit)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetFinalChariDmgNoCrit();
	P_NATIVE_END;
}
// End Class AC_Character Function GetFinalChariDmgNoCrit

// Begin Class AC_Character Function GetFinalCritRate
struct Z_Construct_UFunction_AC_Character_GetFinalCritRate_Statics
{
	struct C_Character_eventGetFinalCritRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetFinalCritRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetFinalCritRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetFinalCritRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetFinalCritRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalCritRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetFinalCritRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetFinalCritRate", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetFinalCritRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalCritRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetFinalCritRate_Statics::C_Character_eventGetFinalCritRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalCritRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetFinalCritRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetFinalCritRate_Statics::C_Character_eventGetFinalCritRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetFinalCritRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetFinalCritRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetFinalCritRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetFinalCritRate();
	P_NATIVE_END;
}
// End Class AC_Character Function GetFinalCritRate

// Begin Class AC_Character Function GetFinalHealth
struct Z_Construct_UFunction_AC_Character_GetFinalHealth_Statics
{
	struct C_Character_eventGetFinalHealth_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Tertiary Attributes\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Tertiary Attributes" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetFinalHealth_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetFinalHealth_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetFinalHealth_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetFinalHealth_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalHealth_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetFinalHealth_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetFinalHealth", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetFinalHealth_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalHealth_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetFinalHealth_Statics::C_Character_eventGetFinalHealth_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalHealth_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetFinalHealth_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetFinalHealth_Statics::C_Character_eventGetFinalHealth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetFinalHealth()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetFinalHealth_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetFinalHealth)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetFinalHealth();
	P_NATIVE_END;
}
// End Class AC_Character Function GetFinalHealth

// Begin Class AC_Character Function GetFinalReviveCount
struct Z_Construct_UFunction_AC_Character_GetFinalReviveCount_Statics
{
	struct C_Character_eventGetFinalReviveCount_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetFinalReviveCount_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetFinalReviveCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetFinalReviveCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetFinalReviveCount_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalReviveCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetFinalReviveCount_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetFinalReviveCount", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetFinalReviveCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalReviveCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetFinalReviveCount_Statics::C_Character_eventGetFinalReviveCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalReviveCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetFinalReviveCount_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetFinalReviveCount_Statics::C_Character_eventGetFinalReviveCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetFinalReviveCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetFinalReviveCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetFinalReviveCount)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetFinalReviveCount();
	P_NATIVE_END;
}
// End Class AC_Character Function GetFinalReviveCount

// Begin Class AC_Character Function GetFinalTriggerProb
struct Z_Construct_UFunction_AC_Character_GetFinalTriggerProb_Statics
{
	struct C_Character_eventGetFinalTriggerProb_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetFinalTriggerProb_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetFinalTriggerProb_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetFinalTriggerProb_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetFinalTriggerProb_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalTriggerProb_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetFinalTriggerProb_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetFinalTriggerProb", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetFinalTriggerProb_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalTriggerProb_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetFinalTriggerProb_Statics::C_Character_eventGetFinalTriggerProb_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFinalTriggerProb_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetFinalTriggerProb_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetFinalTriggerProb_Statics::C_Character_eventGetFinalTriggerProb_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetFinalTriggerProb()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetFinalTriggerProb_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetFinalTriggerProb)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetFinalTriggerProb();
	P_NATIVE_END;
}
// End Class AC_Character Function GetFinalTriggerProb

// Begin Class AC_Character Function GetFlyRecoveryRate
struct Z_Construct_UFunction_AC_Character_GetFlyRecoveryRate_Statics
{
	struct C_Character_eventGetFlyRecoveryRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetFlyRecoveryRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetFlyRecoveryRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetFlyRecoveryRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetFlyRecoveryRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFlyRecoveryRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetFlyRecoveryRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetFlyRecoveryRate", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetFlyRecoveryRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFlyRecoveryRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetFlyRecoveryRate_Statics::C_Character_eventGetFlyRecoveryRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFlyRecoveryRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetFlyRecoveryRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetFlyRecoveryRate_Statics::C_Character_eventGetFlyRecoveryRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetFlyRecoveryRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetFlyRecoveryRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetFlyRecoveryRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetFlyRecoveryRate();
	P_NATIVE_END;
}
// End Class AC_Character Function GetFlyRecoveryRate

// Begin Class AC_Character Function GetFlyTime
struct Z_Construct_UFunction_AC_Character_GetFlyTime_Statics
{
	struct C_Character_eventGetFlyTime_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetFlyTime_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetFlyTime_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetFlyTime_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetFlyTime_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFlyTime_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetFlyTime_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetFlyTime", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetFlyTime_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFlyTime_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetFlyTime_Statics::C_Character_eventGetFlyTime_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetFlyTime_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetFlyTime_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetFlyTime_Statics::C_Character_eventGetFlyTime_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetFlyTime()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetFlyTime_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetFlyTime)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetFlyTime();
	P_NATIVE_END;
}
// End Class AC_Character Function GetFlyTime

// Begin Class AC_Character Function GetGPTagCount
struct Z_Construct_UFunction_AC_Character_GetGPTagCount_Statics
{
	struct C_Character_eventGetGPTagCount_Parms
	{
		FGameplayTag TagType;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_TagType;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AC_Character_GetGPTagCount_Statics::NewProp_TagType = { "TagType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetGPTagCount_Parms, TagType), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 1298103297
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AC_Character_GetGPTagCount_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetGPTagCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetGPTagCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetGPTagCount_Statics::NewProp_TagType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetGPTagCount_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetGPTagCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetGPTagCount_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetGPTagCount", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetGPTagCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetGPTagCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetGPTagCount_Statics::C_Character_eventGetGPTagCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetGPTagCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetGPTagCount_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetGPTagCount_Statics::C_Character_eventGetGPTagCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetGPTagCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetGPTagCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetGPTagCount)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_TagType);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetGPTagCount(Z_Param_TagType);
	P_NATIVE_END;
}
// End Class AC_Character Function GetGPTagCount

// Begin Class AC_Character Function GetHealth
struct Z_Construct_UFunction_AC_Character_GetHealth_Statics
{
	struct C_Character_eventGetHealth_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Health\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Health" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetHealth_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetHealth_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetHealth_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetHealth_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetHealth_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetHealth_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetHealth", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetHealth_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetHealth_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetHealth_Statics::C_Character_eventGetHealth_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetHealth_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetHealth_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetHealth_Statics::C_Character_eventGetHealth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetHealth()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetHealth_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetHealth)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetHealth();
	P_NATIVE_END;
}
// End Class AC_Character Function GetHealth

// Begin Class AC_Character Function GetHealthResistance
struct Z_Construct_UFunction_AC_Character_GetHealthResistance_Statics
{
	struct C_Character_eventGetHealthResistance_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetHealthResistance_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetHealthResistance_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetHealthResistance_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetHealthResistance_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetHealthResistance_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetHealthResistance_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetHealthResistance", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetHealthResistance_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetHealthResistance_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetHealthResistance_Statics::C_Character_eventGetHealthResistance_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetHealthResistance_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetHealthResistance_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetHealthResistance_Statics::C_Character_eventGetHealthResistance_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetHealthResistance()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetHealthResistance_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetHealthResistance)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetHealthResistance();
	P_NATIVE_END;
}
// End Class AC_Character Function GetHealthResistance

// Begin Class AC_Character Function GetHeroCritDmg
struct Z_Construct_UFunction_AC_Character_GetHeroCritDmg_Statics
{
	struct C_Character_eventGetHeroCritDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetHeroCritDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetHeroCritDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetHeroCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetHeroCritDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetHeroCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetHeroCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetHeroCritDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetHeroCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetHeroCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetHeroCritDmg_Statics::C_Character_eventGetHeroCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetHeroCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetHeroCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetHeroCritDmg_Statics::C_Character_eventGetHeroCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetHeroCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetHeroCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetHeroCritDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetHeroCritDmg();
	P_NATIVE_END;
}
// End Class AC_Character Function GetHeroCritDmg

// Begin Class AC_Character Function GetHeroDmg
struct Z_Construct_UFunction_AC_Character_GetHeroDmg_Statics
{
	struct C_Character_eventGetHeroDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetHeroDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetHeroDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetHeroDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetHeroDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetHeroDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetHeroDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetHeroDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetHeroDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetHeroDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetHeroDmg_Statics::C_Character_eventGetHeroDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetHeroDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetHeroDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetHeroDmg_Statics::C_Character_eventGetHeroDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetHeroDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetHeroDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetHeroDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetHeroDmg();
	P_NATIVE_END;
}
// End Class AC_Character Function GetHeroDmg

// Begin Class AC_Character Function GetHighAggroThreshold
struct Z_Construct_UFunction_AC_Character_GetHighAggroThreshold_Statics
{
	struct C_Character_eventGetHighAggroThreshold_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetHighAggroThreshold_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetHighAggroThreshold_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetHighAggroThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetHighAggroThreshold_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetHighAggroThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetHighAggroThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetHighAggroThreshold", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetHighAggroThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetHighAggroThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetHighAggroThreshold_Statics::C_Character_eventGetHighAggroThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetHighAggroThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetHighAggroThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetHighAggroThreshold_Statics::C_Character_eventGetHighAggroThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetHighAggroThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetHighAggroThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetHighAggroThreshold)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetHighAggroThreshold();
	P_NATIVE_END;
}
// End Class AC_Character Function GetHighAggroThreshold

// Begin Class AC_Character Function GetHighHealthThreshold
struct Z_Construct_UFunction_AC_Character_GetHighHealthThreshold_Statics
{
	struct C_Character_eventGetHighHealthThreshold_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Thresholds\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Thresholds" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetHighHealthThreshold_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetHighHealthThreshold_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetHighHealthThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetHighHealthThreshold_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetHighHealthThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetHighHealthThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetHighHealthThreshold", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetHighHealthThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetHighHealthThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetHighHealthThreshold_Statics::C_Character_eventGetHighHealthThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetHighHealthThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetHighHealthThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetHighHealthThreshold_Statics::C_Character_eventGetHighHealthThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetHighHealthThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetHighHealthThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetHighHealthThreshold)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetHighHealthThreshold();
	P_NATIVE_END;
}
// End Class AC_Character Function GetHighHealthThreshold

// Begin Class AC_Character Function GetHighMindThreshold
struct Z_Construct_UFunction_AC_Character_GetHighMindThreshold_Statics
{
	struct C_Character_eventGetHighMindThreshold_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetHighMindThreshold_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetHighMindThreshold_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetHighMindThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetHighMindThreshold_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetHighMindThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetHighMindThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetHighMindThreshold", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetHighMindThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetHighMindThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetHighMindThreshold_Statics::C_Character_eventGetHighMindThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetHighMindThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetHighMindThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetHighMindThreshold_Statics::C_Character_eventGetHighMindThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetHighMindThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetHighMindThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetHighMindThreshold)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetHighMindThreshold();
	P_NATIVE_END;
}
// End Class AC_Character Function GetHighMindThreshold

// Begin Class AC_Character Function GetInitAtkPower
struct Z_Construct_UFunction_AC_Character_GetInitAtkPower_Statics
{
	struct C_Character_eventGetInitAtkPower_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetInitAtkPower_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetInitAtkPower_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetInitAtkPower_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetInitAtkPower_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetInitAtkPower_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetInitAtkPower_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetInitAtkPower", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetInitAtkPower_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetInitAtkPower_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetInitAtkPower_Statics::C_Character_eventGetInitAtkPower_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetInitAtkPower_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetInitAtkPower_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetInitAtkPower_Statics::C_Character_eventGetInitAtkPower_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetInitAtkPower()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetInitAtkPower_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetInitAtkPower)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetInitAtkPower();
	P_NATIVE_END;
}
// End Class AC_Character Function GetInitAtkPower

// Begin Class AC_Character Function GetInitChariVal
struct Z_Construct_UFunction_AC_Character_GetInitChariVal_Statics
{
	struct C_Character_eventGetInitChariVal_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetInitChariVal_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetInitChariVal_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetInitChariVal_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetInitChariVal_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetInitChariVal_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetInitChariVal_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetInitChariVal", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetInitChariVal_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetInitChariVal_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetInitChariVal_Statics::C_Character_eventGetInitChariVal_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetInitChariVal_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetInitChariVal_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetInitChariVal_Statics::C_Character_eventGetInitChariVal_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetInitChariVal()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetInitChariVal_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetInitChariVal)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetInitChariVal();
	P_NATIVE_END;
}
// End Class AC_Character Function GetInitChariVal

// Begin Class AC_Character Function GetItemArmorInc
struct Z_Construct_UFunction_AC_Character_GetItemArmorInc_Statics
{
	struct C_Character_eventGetItemArmorInc_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemArmorInc_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemArmorInc_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemArmorInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemArmorInc_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemArmorInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemArmorInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemArmorInc", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemArmorInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemArmorInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemArmorInc_Statics::C_Character_eventGetItemArmorInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemArmorInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemArmorInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemArmorInc_Statics::C_Character_eventGetItemArmorInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemArmorInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemArmorInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemArmorInc)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemArmorInc();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemArmorInc

// Begin Class AC_Character Function GetItemAtkBaseRatio
struct Z_Construct_UFunction_AC_Character_GetItemAtkBaseRatio_Statics
{
	struct C_Character_eventGetItemAtkBaseRatio_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemAtkBaseRatio_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemAtkBaseRatio_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemAtkBaseRatio_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemAtkBaseRatio_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemAtkBaseRatio_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemAtkBaseRatio_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemAtkBaseRatio", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemAtkBaseRatio_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemAtkBaseRatio_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemAtkBaseRatio_Statics::C_Character_eventGetItemAtkBaseRatio_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemAtkBaseRatio_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemAtkBaseRatio_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemAtkBaseRatio_Statics::C_Character_eventGetItemAtkBaseRatio_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemAtkBaseRatio()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemAtkBaseRatio_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemAtkBaseRatio)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemAtkBaseRatio();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemAtkBaseRatio

// Begin Class AC_Character Function GetItemAtkFinalRatio
struct Z_Construct_UFunction_AC_Character_GetItemAtkFinalRatio_Statics
{
	struct C_Character_eventGetItemAtkFinalRatio_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemAtkFinalRatio_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemAtkFinalRatio_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemAtkFinalRatio_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemAtkFinalRatio_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemAtkFinalRatio_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemAtkFinalRatio_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemAtkFinalRatio", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemAtkFinalRatio_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemAtkFinalRatio_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemAtkFinalRatio_Statics::C_Character_eventGetItemAtkFinalRatio_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemAtkFinalRatio_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemAtkFinalRatio_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemAtkFinalRatio_Statics::C_Character_eventGetItemAtkFinalRatio_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemAtkFinalRatio()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemAtkFinalRatio_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemAtkFinalRatio)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemAtkFinalRatio();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemAtkFinalRatio

// Begin Class AC_Character Function GetItemAtkPowInc
struct Z_Construct_UFunction_AC_Character_GetItemAtkPowInc_Statics
{
	struct C_Character_eventGetItemAtkPowInc_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemAtkPowInc_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemAtkPowInc_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemAtkPowInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemAtkPowInc_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemAtkPowInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemAtkPowInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemAtkPowInc", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemAtkPowInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemAtkPowInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemAtkPowInc_Statics::C_Character_eventGetItemAtkPowInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemAtkPowInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemAtkPowInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemAtkPowInc_Statics::C_Character_eventGetItemAtkPowInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemAtkPowInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemAtkPowInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemAtkPowInc)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemAtkPowInc();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemAtkPowInc

// Begin Class AC_Character Function GetItemAtkPowMult
struct Z_Construct_UFunction_AC_Character_GetItemAtkPowMult_Statics
{
	struct C_Character_eventGetItemAtkPowMult_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemAtkPowMult_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemAtkPowMult_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemAtkPowMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemAtkPowMult_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemAtkPowMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemAtkPowMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemAtkPowMult", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemAtkPowMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemAtkPowMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemAtkPowMult_Statics::C_Character_eventGetItemAtkPowMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemAtkPowMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemAtkPowMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemAtkPowMult_Statics::C_Character_eventGetItemAtkPowMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemAtkPowMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemAtkPowMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemAtkPowMult)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemAtkPowMult();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemAtkPowMult

// Begin Class AC_Character Function GetItemAttackWeakMult
struct Z_Construct_UFunction_AC_Character_GetItemAttackWeakMult_Statics
{
	struct C_Character_eventGetItemAttackWeakMult_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemAttackWeakMult_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemAttackWeakMult_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemAttackWeakMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemAttackWeakMult_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemAttackWeakMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemAttackWeakMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemAttackWeakMult", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemAttackWeakMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemAttackWeakMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemAttackWeakMult_Statics::C_Character_eventGetItemAttackWeakMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemAttackWeakMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemAttackWeakMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemAttackWeakMult_Statics::C_Character_eventGetItemAttackWeakMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemAttackWeakMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemAttackWeakMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemAttackWeakMult)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemAttackWeakMult();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemAttackWeakMult

// Begin Class AC_Character Function GetItemBaseChari
struct Z_Construct_UFunction_AC_Character_GetItemBaseChari_Statics
{
	struct C_Character_eventGetItemBaseChari_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemBaseChari_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemBaseChari_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemBaseChari_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemBaseChari_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemBaseChari_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemBaseChari_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemBaseChari", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemBaseChari_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemBaseChari_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemBaseChari_Statics::C_Character_eventGetItemBaseChari_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemBaseChari_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemBaseChari_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemBaseChari_Statics::C_Character_eventGetItemBaseChari_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemBaseChari()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemBaseChari_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemBaseChari)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemBaseChari();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemBaseChari

// Begin Class AC_Character Function GetItemBaseDmg
struct Z_Construct_UFunction_AC_Character_GetItemBaseDmg_Statics
{
	struct C_Character_eventGetItemBaseDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemBaseDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemBaseDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemBaseDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemBaseDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemBaseDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemBaseDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemBaseDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemBaseDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemBaseDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemBaseDmg_Statics::C_Character_eventGetItemBaseDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemBaseDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemBaseDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemBaseDmg_Statics::C_Character_eventGetItemBaseDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemBaseDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemBaseDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemBaseDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemBaseDmg();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemBaseDmg

// Begin Class AC_Character Function GetItemChari
struct Z_Construct_UFunction_AC_Character_GetItemChari_Statics
{
	struct C_Character_eventGetItemChari_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemChari_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemChari_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemChari_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemChari_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChari_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemChari_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemChari", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemChari_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChari_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemChari_Statics::C_Character_eventGetItemChari_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChari_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemChari_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemChari_Statics::C_Character_eventGetItemChari_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemChari()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemChari_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemChari)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemChari();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemChari

// Begin Class AC_Character Function GetItemChariCritDmgMult
struct Z_Construct_UFunction_AC_Character_GetItemChariCritDmgMult_Statics
{
	struct C_Character_eventGetItemChariCritDmgMult_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemChariCritDmgMult_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemChariCritDmgMult_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemChariCritDmgMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemChariCritDmgMult_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChariCritDmgMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemChariCritDmgMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemChariCritDmgMult", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemChariCritDmgMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChariCritDmgMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemChariCritDmgMult_Statics::C_Character_eventGetItemChariCritDmgMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChariCritDmgMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemChariCritDmgMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemChariCritDmgMult_Statics::C_Character_eventGetItemChariCritDmgMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemChariCritDmgMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemChariCritDmgMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemChariCritDmgMult)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemChariCritDmgMult();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemChariCritDmgMult

// Begin Class AC_Character Function GetItemChariCritRateInc
struct Z_Construct_UFunction_AC_Character_GetItemChariCritRateInc_Statics
{
	struct C_Character_eventGetItemChariCritRateInc_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemChariCritRateInc_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemChariCritRateInc_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemChariCritRateInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemChariCritRateInc_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChariCritRateInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemChariCritRateInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemChariCritRateInc", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemChariCritRateInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChariCritRateInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemChariCritRateInc_Statics::C_Character_eventGetItemChariCritRateInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChariCritRateInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemChariCritRateInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemChariCritRateInc_Statics::C_Character_eventGetItemChariCritRateInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemChariCritRateInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemChariCritRateInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemChariCritRateInc)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemChariCritRateInc();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemChariCritRateInc

// Begin Class AC_Character Function GetItemChariInc
struct Z_Construct_UFunction_AC_Character_GetItemChariInc_Statics
{
	struct C_Character_eventGetItemChariInc_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemChariInc_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemChariInc_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemChariInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemChariInc_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChariInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemChariInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemChariInc", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemChariInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChariInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemChariInc_Statics::C_Character_eventGetItemChariInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChariInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemChariInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemChariInc_Statics::C_Character_eventGetItemChariInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemChariInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemChariInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemChariInc)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemChariInc();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemChariInc

// Begin Class AC_Character Function GetItemChariMult
struct Z_Construct_UFunction_AC_Character_GetItemChariMult_Statics
{
	struct C_Character_eventGetItemChariMult_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemChariMult_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemChariMult_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemChariMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemChariMult_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChariMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemChariMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemChariMult", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemChariMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChariMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemChariMult_Statics::C_Character_eventGetItemChariMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChariMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemChariMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemChariMult_Statics::C_Character_eventGetItemChariMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemChariMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemChariMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemChariMult)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemChariMult();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemChariMult

// Begin Class AC_Character Function GetItemChariRedBaseVal
struct Z_Construct_UFunction_AC_Character_GetItemChariRedBaseVal_Statics
{
	struct C_Character_eventGetItemChariRedBaseVal_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemChariRedBaseVal_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemChariRedBaseVal_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemChariRedBaseVal_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemChariRedBaseVal_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChariRedBaseVal_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemChariRedBaseVal_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemChariRedBaseVal", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemChariRedBaseVal_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChariRedBaseVal_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemChariRedBaseVal_Statics::C_Character_eventGetItemChariRedBaseVal_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChariRedBaseVal_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemChariRedBaseVal_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemChariRedBaseVal_Statics::C_Character_eventGetItemChariRedBaseVal_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemChariRedBaseVal()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemChariRedBaseVal_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemChariRedBaseVal)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemChariRedBaseVal();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemChariRedBaseVal

// Begin Class AC_Character Function GetItemChariRedFinalVal
struct Z_Construct_UFunction_AC_Character_GetItemChariRedFinalVal_Statics
{
	struct C_Character_eventGetItemChariRedFinalVal_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemChariRedFinalVal_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemChariRedFinalVal_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemChariRedFinalVal_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemChariRedFinalVal_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChariRedFinalVal_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemChariRedFinalVal_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemChariRedFinalVal", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemChariRedFinalVal_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChariRedFinalVal_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemChariRedFinalVal_Statics::C_Character_eventGetItemChariRedFinalVal_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChariRedFinalVal_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemChariRedFinalVal_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemChariRedFinalVal_Statics::C_Character_eventGetItemChariRedFinalVal_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemChariRedFinalVal()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemChariRedFinalVal_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemChariRedFinalVal)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemChariRedFinalVal();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemChariRedFinalVal

// Begin Class AC_Character Function GetItemChariWeakMult
struct Z_Construct_UFunction_AC_Character_GetItemChariWeakMult_Statics
{
	struct C_Character_eventGetItemChariWeakMult_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemChariWeakMult_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemChariWeakMult_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemChariWeakMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemChariWeakMult_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChariWeakMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemChariWeakMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemChariWeakMult", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemChariWeakMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChariWeakMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemChariWeakMult_Statics::C_Character_eventGetItemChariWeakMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemChariWeakMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemChariWeakMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemChariWeakMult_Statics::C_Character_eventGetItemChariWeakMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemChariWeakMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemChariWeakMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemChariWeakMult)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemChariWeakMult();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemChariWeakMult

// Begin Class AC_Character Function GetItemCritChari
struct Z_Construct_UFunction_AC_Character_GetItemCritChari_Statics
{
	struct C_Character_eventGetItemCritChari_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemCritChari_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemCritChari_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemCritChari_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemCritChari_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemCritChari_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemCritChari_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemCritChari", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemCritChari_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemCritChari_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemCritChari_Statics::C_Character_eventGetItemCritChari_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemCritChari_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemCritChari_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemCritChari_Statics::C_Character_eventGetItemCritChari_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemCritChari()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemCritChari_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemCritChari)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemCritChari();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemCritChari

// Begin Class AC_Character Function GetItemCritDmg
struct Z_Construct_UFunction_AC_Character_GetItemCritDmg_Statics
{
	struct C_Character_eventGetItemCritDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemCritDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemCritDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemCritDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemCritDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemCritDmg_Statics::C_Character_eventGetItemCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemCritDmg_Statics::C_Character_eventGetItemCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemCritDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemCritDmg();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemCritDmg

// Begin Class AC_Character Function GetItemCritDmgMult
struct Z_Construct_UFunction_AC_Character_GetItemCritDmgMult_Statics
{
	struct C_Character_eventGetItemCritDmgMult_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemCritDmgMult_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemCritDmgMult_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemCritDmgMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemCritDmgMult_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemCritDmgMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemCritDmgMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemCritDmgMult", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemCritDmgMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemCritDmgMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemCritDmgMult_Statics::C_Character_eventGetItemCritDmgMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemCritDmgMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemCritDmgMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemCritDmgMult_Statics::C_Character_eventGetItemCritDmgMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemCritDmgMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemCritDmgMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemCritDmgMult)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemCritDmgMult();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemCritDmgMult

// Begin Class AC_Character Function GetItemCritRateInc
struct Z_Construct_UFunction_AC_Character_GetItemCritRateInc_Statics
{
	struct C_Character_eventGetItemCritRateInc_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemCritRateInc_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemCritRateInc_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemCritRateInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemCritRateInc_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemCritRateInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemCritRateInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemCritRateInc", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemCritRateInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemCritRateInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemCritRateInc_Statics::C_Character_eventGetItemCritRateInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemCritRateInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemCritRateInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemCritRateInc_Statics::C_Character_eventGetItemCritRateInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemCritRateInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemCritRateInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemCritRateInc)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemCritRateInc();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemCritRateInc

// Begin Class AC_Character Function GetItemDmg
struct Z_Construct_UFunction_AC_Character_GetItemDmg_Statics
{
	struct C_Character_eventGetItemDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemDmg_Statics::C_Character_eventGetItemDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemDmg_Statics::C_Character_eventGetItemDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemDmg();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemDmg

// Begin Class AC_Character Function GetItemFwdImpulse
struct Z_Construct_UFunction_AC_Character_GetItemFwdImpulse_Statics
{
	struct C_Character_eventGetItemFwdImpulse_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemFwdImpulse_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemFwdImpulse_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemFwdImpulse_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemFwdImpulse_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemFwdImpulse_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemFwdImpulse_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemFwdImpulse", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemFwdImpulse_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemFwdImpulse_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemFwdImpulse_Statics::C_Character_eventGetItemFwdImpulse_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemFwdImpulse_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemFwdImpulse_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemFwdImpulse_Statics::C_Character_eventGetItemFwdImpulse_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemFwdImpulse()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemFwdImpulse_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemFwdImpulse)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemFwdImpulse();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemFwdImpulse

// Begin Class AC_Character Function GetItemHealthInc
struct Z_Construct_UFunction_AC_Character_GetItemHealthInc_Statics
{
	struct C_Character_eventGetItemHealthInc_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemHealthInc_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemHealthInc_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemHealthInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemHealthInc_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemHealthInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemHealthInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemHealthInc", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemHealthInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemHealthInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemHealthInc_Statics::C_Character_eventGetItemHealthInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemHealthInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemHealthInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemHealthInc_Statics::C_Character_eventGetItemHealthInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemHealthInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemHealthInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemHealthInc)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemHealthInc();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemHealthInc

// Begin Class AC_Character Function GetItemJumpImpulse
struct Z_Construct_UFunction_AC_Character_GetItemJumpImpulse_Statics
{
	struct C_Character_eventGetItemJumpImpulse_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemJumpImpulse_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemJumpImpulse_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemJumpImpulse_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemJumpImpulse_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemJumpImpulse_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemJumpImpulse_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemJumpImpulse", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemJumpImpulse_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemJumpImpulse_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemJumpImpulse_Statics::C_Character_eventGetItemJumpImpulse_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemJumpImpulse_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemJumpImpulse_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemJumpImpulse_Statics::C_Character_eventGetItemJumpImpulse_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemJumpImpulse()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemJumpImpulse_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemJumpImpulse)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemJumpImpulse();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemJumpImpulse

// Begin Class AC_Character Function GetItemMoveSpeedInc
struct Z_Construct_UFunction_AC_Character_GetItemMoveSpeedInc_Statics
{
	struct C_Character_eventGetItemMoveSpeedInc_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemMoveSpeedInc_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemMoveSpeedInc_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemMoveSpeedInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemMoveSpeedInc_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemMoveSpeedInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemMoveSpeedInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemMoveSpeedInc", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemMoveSpeedInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemMoveSpeedInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemMoveSpeedInc_Statics::C_Character_eventGetItemMoveSpeedInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemMoveSpeedInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemMoveSpeedInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemMoveSpeedInc_Statics::C_Character_eventGetItemMoveSpeedInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemMoveSpeedInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemMoveSpeedInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemMoveSpeedInc)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemMoveSpeedInc();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemMoveSpeedInc

// Begin Class AC_Character Function GetItemReviveCount
struct Z_Construct_UFunction_AC_Character_GetItemReviveCount_Statics
{
	struct C_Character_eventGetItemReviveCount_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemReviveCount_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemReviveCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemReviveCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemReviveCount_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemReviveCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemReviveCount_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemReviveCount", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemReviveCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemReviveCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemReviveCount_Statics::C_Character_eventGetItemReviveCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemReviveCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemReviveCount_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemReviveCount_Statics::C_Character_eventGetItemReviveCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemReviveCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemReviveCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemReviveCount)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemReviveCount();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemReviveCount

// Begin Class AC_Character Function GetItemTriggerCoeff
struct Z_Construct_UFunction_AC_Character_GetItemTriggerCoeff_Statics
{
	struct C_Character_eventGetItemTriggerCoeff_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemTriggerCoeff_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemTriggerCoeff_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemTriggerCoeff_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemTriggerCoeff_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemTriggerCoeff_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemTriggerCoeff_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemTriggerCoeff", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemTriggerCoeff_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemTriggerCoeff_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemTriggerCoeff_Statics::C_Character_eventGetItemTriggerCoeff_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemTriggerCoeff_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemTriggerCoeff_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemTriggerCoeff_Statics::C_Character_eventGetItemTriggerCoeff_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemTriggerCoeff()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemTriggerCoeff_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemTriggerCoeff)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemTriggerCoeff();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemTriggerCoeff

// Begin Class AC_Character Function GetItemTriggerProb
struct Z_Construct_UFunction_AC_Character_GetItemTriggerProb_Statics
{
	struct C_Character_eventGetItemTriggerProb_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetItemTriggerProb_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetItemTriggerProb_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetItemTriggerProb_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetItemTriggerProb_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemTriggerProb_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetItemTriggerProb_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetItemTriggerProb", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetItemTriggerProb_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemTriggerProb_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetItemTriggerProb_Statics::C_Character_eventGetItemTriggerProb_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetItemTriggerProb_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetItemTriggerProb_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetItemTriggerProb_Statics::C_Character_eventGetItemTriggerProb_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetItemTriggerProb()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetItemTriggerProb_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetItemTriggerProb)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemTriggerProb();
	P_NATIVE_END;
}
// End Class AC_Character Function GetItemTriggerProb

// Begin Class AC_Character Function GetLifeSteal
struct Z_Construct_UFunction_AC_Character_GetLifeSteal_Statics
{
	struct C_Character_eventGetLifeSteal_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetLifeSteal_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetLifeSteal_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetLifeSteal_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetLifeSteal_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetLifeSteal_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetLifeSteal_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetLifeSteal", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetLifeSteal_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetLifeSteal_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetLifeSteal_Statics::C_Character_eventGetLifeSteal_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetLifeSteal_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetLifeSteal_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetLifeSteal_Statics::C_Character_eventGetLifeSteal_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetLifeSteal()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetLifeSteal_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetLifeSteal)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetLifeSteal();
	P_NATIVE_END;
}
// End Class AC_Character Function GetLifeSteal

// Begin Class AC_Character Function GetLowAggroThreshold
struct Z_Construct_UFunction_AC_Character_GetLowAggroThreshold_Statics
{
	struct C_Character_eventGetLowAggroThreshold_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetLowAggroThreshold_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetLowAggroThreshold_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetLowAggroThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetLowAggroThreshold_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetLowAggroThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetLowAggroThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetLowAggroThreshold", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetLowAggroThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetLowAggroThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetLowAggroThreshold_Statics::C_Character_eventGetLowAggroThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetLowAggroThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetLowAggroThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetLowAggroThreshold_Statics::C_Character_eventGetLowAggroThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetLowAggroThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetLowAggroThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetLowAggroThreshold)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetLowAggroThreshold();
	P_NATIVE_END;
}
// End Class AC_Character Function GetLowAggroThreshold

// Begin Class AC_Character Function GetLowHealthThreshold
struct Z_Construct_UFunction_AC_Character_GetLowHealthThreshold_Statics
{
	struct C_Character_eventGetLowHealthThreshold_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetLowHealthThreshold_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetLowHealthThreshold_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetLowHealthThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetLowHealthThreshold_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetLowHealthThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetLowHealthThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetLowHealthThreshold", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetLowHealthThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetLowHealthThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetLowHealthThreshold_Statics::C_Character_eventGetLowHealthThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetLowHealthThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetLowHealthThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetLowHealthThreshold_Statics::C_Character_eventGetLowHealthThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetLowHealthThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetLowHealthThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetLowHealthThreshold)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetLowHealthThreshold();
	P_NATIVE_END;
}
// End Class AC_Character Function GetLowHealthThreshold

// Begin Class AC_Character Function GetLowMindThreshold
struct Z_Construct_UFunction_AC_Character_GetLowMindThreshold_Statics
{
	struct C_Character_eventGetLowMindThreshold_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetLowMindThreshold_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetLowMindThreshold_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetLowMindThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetLowMindThreshold_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetLowMindThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetLowMindThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetLowMindThreshold", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetLowMindThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetLowMindThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetLowMindThreshold_Statics::C_Character_eventGetLowMindThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetLowMindThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetLowMindThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetLowMindThreshold_Statics::C_Character_eventGetLowMindThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetLowMindThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetLowMindThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetLowMindThreshold)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetLowMindThreshold();
	P_NATIVE_END;
}
// End Class AC_Character Function GetLowMindThreshold

// Begin Class AC_Character Function GetMaxAggro
struct Z_Construct_UFunction_AC_Character_GetMaxAggro_Statics
{
	struct C_Character_eventGetMaxAggro_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetMaxAggro_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetMaxAggro_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetMaxAggro_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetMaxAggro_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMaxAggro_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetMaxAggro_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetMaxAggro", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetMaxAggro_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMaxAggro_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetMaxAggro_Statics::C_Character_eventGetMaxAggro_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMaxAggro_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetMaxAggro_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetMaxAggro_Statics::C_Character_eventGetMaxAggro_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetMaxAggro()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetMaxAggro_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetMaxAggro)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetMaxAggro();
	P_NATIVE_END;
}
// End Class AC_Character Function GetMaxAggro

// Begin Class AC_Character Function GetMaxHealth
struct Z_Construct_UFunction_AC_Character_GetMaxHealth_Statics
{
	struct C_Character_eventGetMaxHealth_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetMaxHealth_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetMaxHealth_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetMaxHealth_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetMaxHealth_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMaxHealth_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetMaxHealth_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetMaxHealth", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetMaxHealth_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMaxHealth_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetMaxHealth_Statics::C_Character_eventGetMaxHealth_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMaxHealth_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetMaxHealth_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetMaxHealth_Statics::C_Character_eventGetMaxHealth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetMaxHealth()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetMaxHealth_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetMaxHealth)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetMaxHealth();
	P_NATIVE_END;
}
// End Class AC_Character Function GetMaxHealth

// Begin Class AC_Character Function GetMaxJumpNum
struct Z_Construct_UFunction_AC_Character_GetMaxJumpNum_Statics
{
	struct C_Character_eventGetMaxJumpNum_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetMaxJumpNum_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetMaxJumpNum_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetMaxJumpNum_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetMaxJumpNum_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMaxJumpNum_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetMaxJumpNum_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetMaxJumpNum", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetMaxJumpNum_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMaxJumpNum_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetMaxJumpNum_Statics::C_Character_eventGetMaxJumpNum_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMaxJumpNum_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetMaxJumpNum_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetMaxJumpNum_Statics::C_Character_eventGetMaxJumpNum_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetMaxJumpNum()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetMaxJumpNum_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetMaxJumpNum)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetMaxJumpNum();
	P_NATIVE_END;
}
// End Class AC_Character Function GetMaxJumpNum

// Begin Class AC_Character Function GetMaxMind
struct Z_Construct_UFunction_AC_Character_GetMaxMind_Statics
{
	struct C_Character_eventGetMaxMind_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetMaxMind_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetMaxMind_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetMaxMind_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetMaxMind_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMaxMind_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetMaxMind_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetMaxMind", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetMaxMind_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMaxMind_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetMaxMind_Statics::C_Character_eventGetMaxMind_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMaxMind_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetMaxMind_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetMaxMind_Statics::C_Character_eventGetMaxMind_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetMaxMind()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetMaxMind_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetMaxMind)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetMaxMind();
	P_NATIVE_END;
}
// End Class AC_Character Function GetMaxMind

// Begin Class AC_Character Function GetMaxShield
struct Z_Construct_UFunction_AC_Character_GetMaxShield_Statics
{
	struct C_Character_eventGetMaxShield_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetMaxShield_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetMaxShield_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetMaxShield_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetMaxShield_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMaxShield_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetMaxShield_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetMaxShield", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetMaxShield_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMaxShield_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetMaxShield_Statics::C_Character_eventGetMaxShield_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMaxShield_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetMaxShield_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetMaxShield_Statics::C_Character_eventGetMaxShield_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetMaxShield()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetMaxShield_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetMaxShield)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetMaxShield();
	P_NATIVE_END;
}
// End Class AC_Character Function GetMaxShield

// Begin Class AC_Character Function GetMind
struct Z_Construct_UFunction_AC_Character_GetMind_Statics
{
	struct C_Character_eventGetMind_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Mind and Charisma\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Mind and Charisma" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetMind_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetMind_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetMind_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetMind_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMind_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetMind_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetMind", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetMind_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMind_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetMind_Statics::C_Character_eventGetMind_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMind_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetMind_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetMind_Statics::C_Character_eventGetMind_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetMind()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetMind_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetMind)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetMind();
	P_NATIVE_END;
}
// End Class AC_Character Function GetMind

// Begin Class AC_Character Function GetMindDamageTaken
struct Z_Construct_UFunction_AC_Character_GetMindDamageTaken_Statics
{
	struct C_Character_eventGetMindDamageTaken_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetMindDamageTaken_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetMindDamageTaken_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetMindDamageTaken_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetMindDamageTaken_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMindDamageTaken_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetMindDamageTaken_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetMindDamageTaken", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetMindDamageTaken_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMindDamageTaken_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetMindDamageTaken_Statics::C_Character_eventGetMindDamageTaken_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMindDamageTaken_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetMindDamageTaken_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetMindDamageTaken_Statics::C_Character_eventGetMindDamageTaken_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetMindDamageTaken()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetMindDamageTaken_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetMindDamageTaken)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetMindDamageTaken();
	P_NATIVE_END;
}
// End Class AC_Character Function GetMindDamageTaken

// Begin Class AC_Character Function GetMoveSpeedMult
struct Z_Construct_UFunction_AC_Character_GetMoveSpeedMult_Statics
{
	struct C_Character_eventGetMoveSpeedMult_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetMoveSpeedMult_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetMoveSpeedMult_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetMoveSpeedMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetMoveSpeedMult_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMoveSpeedMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetMoveSpeedMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetMoveSpeedMult", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetMoveSpeedMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMoveSpeedMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetMoveSpeedMult_Statics::C_Character_eventGetMoveSpeedMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetMoveSpeedMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetMoveSpeedMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetMoveSpeedMult_Statics::C_Character_eventGetMoveSpeedMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetMoveSpeedMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetMoveSpeedMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetMoveSpeedMult)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetMoveSpeedMult();
	P_NATIVE_END;
}
// End Class AC_Character Function GetMoveSpeedMult

// Begin Class AC_Character Function GetNatuRecoveryPer
struct Z_Construct_UFunction_AC_Character_GetNatuRecoveryPer_Statics
{
	struct C_Character_eventGetNatuRecoveryPer_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetNatuRecoveryPer_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetNatuRecoveryPer_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetNatuRecoveryPer_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetNatuRecoveryPer_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetNatuRecoveryPer_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetNatuRecoveryPer_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetNatuRecoveryPer", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetNatuRecoveryPer_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetNatuRecoveryPer_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetNatuRecoveryPer_Statics::C_Character_eventGetNatuRecoveryPer_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetNatuRecoveryPer_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetNatuRecoveryPer_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetNatuRecoveryPer_Statics::C_Character_eventGetNatuRecoveryPer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetNatuRecoveryPer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetNatuRecoveryPer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetNatuRecoveryPer)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetNatuRecoveryPer();
	P_NATIVE_END;
}
// End Class AC_Character Function GetNatuRecoveryPer

// Begin Class AC_Character Function GetPermanentShield
struct Z_Construct_UFunction_AC_Character_GetPermanentShield_Statics
{
	struct C_Character_eventGetPermanentShield_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetPermanentShield_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetPermanentShield_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetPermanentShield_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetPermanentShield_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetPermanentShield_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetPermanentShield_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetPermanentShield", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetPermanentShield_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetPermanentShield_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetPermanentShield_Statics::C_Character_eventGetPermanentShield_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetPermanentShield_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetPermanentShield_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetPermanentShield_Statics::C_Character_eventGetPermanentShield_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetPermanentShield()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetPermanentShield_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetPermanentShield)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetPermanentShield();
	P_NATIVE_END;
}
// End Class AC_Character Function GetPermanentShield

// Begin Class AC_Character Function GetPermanentShieldMax
struct Z_Construct_UFunction_AC_Character_GetPermanentShieldMax_Statics
{
	struct C_Character_eventGetPermanentShieldMax_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetPermanentShieldMax_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetPermanentShieldMax_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetPermanentShieldMax_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetPermanentShieldMax_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetPermanentShieldMax_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetPermanentShieldMax_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetPermanentShieldMax", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetPermanentShieldMax_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetPermanentShieldMax_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetPermanentShieldMax_Statics::C_Character_eventGetPermanentShieldMax_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetPermanentShieldMax_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetPermanentShieldMax_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetPermanentShieldMax_Statics::C_Character_eventGetPermanentShieldMax_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetPermanentShieldMax()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetPermanentShieldMax_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetPermanentShieldMax)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetPermanentShieldMax();
	P_NATIVE_END;
}
// End Class AC_Character Function GetPermanentShieldMax

// Begin Class AC_Character Function GetReduceCDRate
struct Z_Construct_UFunction_AC_Character_GetReduceCDRate_Statics
{
	struct C_Character_eventGetReduceCDRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetReduceCDRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetReduceCDRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetReduceCDRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetReduceCDRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetReduceCDRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetReduceCDRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetReduceCDRate", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetReduceCDRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetReduceCDRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetReduceCDRate_Statics::C_Character_eventGetReduceCDRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetReduceCDRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetReduceCDRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetReduceCDRate_Statics::C_Character_eventGetReduceCDRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetReduceCDRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetReduceCDRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetReduceCDRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetReduceCDRate();
	P_NATIVE_END;
}
// End Class AC_Character Function GetReduceCDRate

// Begin Class AC_Character Function GetRunSpeed
struct Z_Construct_UFunction_AC_Character_GetRunSpeed_Statics
{
	struct C_Character_eventGetRunSpeed_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetRunSpeed_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetRunSpeed_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetRunSpeed_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetRunSpeed_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetRunSpeed_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetRunSpeed_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetRunSpeed", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetRunSpeed_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetRunSpeed_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetRunSpeed_Statics::C_Character_eventGetRunSpeed_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetRunSpeed_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetRunSpeed_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetRunSpeed_Statics::C_Character_eventGetRunSpeed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetRunSpeed()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetRunSpeed_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetRunSpeed)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetRunSpeed();
	P_NATIVE_END;
}
// End Class AC_Character Function GetRunSpeed

// Begin Class AC_Character Function GetRunSpeedMult
struct Z_Construct_UFunction_AC_Character_GetRunSpeedMult_Statics
{
	struct C_Character_eventGetRunSpeedMult_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetRunSpeedMult_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetRunSpeedMult_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetRunSpeedMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetRunSpeedMult_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetRunSpeedMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetRunSpeedMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetRunSpeedMult", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetRunSpeedMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetRunSpeedMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetRunSpeedMult_Statics::C_Character_eventGetRunSpeedMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetRunSpeedMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetRunSpeedMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetRunSpeedMult_Statics::C_Character_eventGetRunSpeedMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetRunSpeedMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetRunSpeedMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetRunSpeedMult)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetRunSpeedMult();
	P_NATIVE_END;
}
// End Class AC_Character Function GetRunSpeedMult

// Begin Class AC_Character Function GetShield
struct Z_Construct_UFunction_AC_Character_GetShield_Statics
{
	struct C_Character_eventGetShield_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetShield_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetShield_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetShield_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetShield_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetShield_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetShield_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetShield", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetShield_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetShield_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetShield_Statics::C_Character_eventGetShield_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetShield_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetShield_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetShield_Statics::C_Character_eventGetShield_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetShield()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetShield_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetShield)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetShield();
	P_NATIVE_END;
}
// End Class AC_Character Function GetShield

// Begin Class AC_Character Function GetSkill_CDBase1
struct Z_Construct_UFunction_AC_Character_GetSkill_CDBase1_Statics
{
	struct C_Character_eventGetSkill_CDBase1_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetSkill_CDBase1_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetSkill_CDBase1_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetSkill_CDBase1_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetSkill_CDBase1_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CDBase1_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetSkill_CDBase1_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetSkill_CDBase1", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetSkill_CDBase1_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CDBase1_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CDBase1_Statics::C_Character_eventGetSkill_CDBase1_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CDBase1_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetSkill_CDBase1_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CDBase1_Statics::C_Character_eventGetSkill_CDBase1_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetSkill_CDBase1()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetSkill_CDBase1_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetSkill_CDBase1)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CDBase1();
	P_NATIVE_END;
}
// End Class AC_Character Function GetSkill_CDBase1

// Begin Class AC_Character Function GetSkill_CDBase2
struct Z_Construct_UFunction_AC_Character_GetSkill_CDBase2_Statics
{
	struct C_Character_eventGetSkill_CDBase2_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetSkill_CDBase2_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetSkill_CDBase2_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetSkill_CDBase2_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetSkill_CDBase2_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CDBase2_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetSkill_CDBase2_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetSkill_CDBase2", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetSkill_CDBase2_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CDBase2_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CDBase2_Statics::C_Character_eventGetSkill_CDBase2_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CDBase2_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetSkill_CDBase2_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CDBase2_Statics::C_Character_eventGetSkill_CDBase2_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetSkill_CDBase2()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetSkill_CDBase2_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetSkill_CDBase2)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CDBase2();
	P_NATIVE_END;
}
// End Class AC_Character Function GetSkill_CDBase2

// Begin Class AC_Character Function GetSkill_CDBase3
struct Z_Construct_UFunction_AC_Character_GetSkill_CDBase3_Statics
{
	struct C_Character_eventGetSkill_CDBase3_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetSkill_CDBase3_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetSkill_CDBase3_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetSkill_CDBase3_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetSkill_CDBase3_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CDBase3_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetSkill_CDBase3_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetSkill_CDBase3", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetSkill_CDBase3_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CDBase3_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CDBase3_Statics::C_Character_eventGetSkill_CDBase3_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CDBase3_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetSkill_CDBase3_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CDBase3_Statics::C_Character_eventGetSkill_CDBase3_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetSkill_CDBase3()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetSkill_CDBase3_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetSkill_CDBase3)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CDBase3();
	P_NATIVE_END;
}
// End Class AC_Character Function GetSkill_CDBase3

// Begin Class AC_Character Function GetSkill_CDBase4
struct Z_Construct_UFunction_AC_Character_GetSkill_CDBase4_Statics
{
	struct C_Character_eventGetSkill_CDBase4_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetSkill_CDBase4_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetSkill_CDBase4_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetSkill_CDBase4_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetSkill_CDBase4_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CDBase4_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetSkill_CDBase4_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetSkill_CDBase4", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetSkill_CDBase4_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CDBase4_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CDBase4_Statics::C_Character_eventGetSkill_CDBase4_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CDBase4_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetSkill_CDBase4_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CDBase4_Statics::C_Character_eventGetSkill_CDBase4_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetSkill_CDBase4()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetSkill_CDBase4_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetSkill_CDBase4)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CDBase4();
	P_NATIVE_END;
}
// End Class AC_Character Function GetSkill_CDBase4

// Begin Class AC_Character Function GetSkill_CDBase5
struct Z_Construct_UFunction_AC_Character_GetSkill_CDBase5_Statics
{
	struct C_Character_eventGetSkill_CDBase5_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetSkill_CDBase5_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetSkill_CDBase5_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetSkill_CDBase5_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetSkill_CDBase5_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CDBase5_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetSkill_CDBase5_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetSkill_CDBase5", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetSkill_CDBase5_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CDBase5_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CDBase5_Statics::C_Character_eventGetSkill_CDBase5_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CDBase5_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetSkill_CDBase5_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CDBase5_Statics::C_Character_eventGetSkill_CDBase5_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetSkill_CDBase5()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetSkill_CDBase5_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetSkill_CDBase5)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CDBase5();
	P_NATIVE_END;
}
// End Class AC_Character Function GetSkill_CDBase5

// Begin Class AC_Character Function GetSkill_CDBase6
struct Z_Construct_UFunction_AC_Character_GetSkill_CDBase6_Statics
{
	struct C_Character_eventGetSkill_CDBase6_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetSkill_CDBase6_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetSkill_CDBase6_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetSkill_CDBase6_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetSkill_CDBase6_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CDBase6_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetSkill_CDBase6_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetSkill_CDBase6", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetSkill_CDBase6_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CDBase6_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CDBase6_Statics::C_Character_eventGetSkill_CDBase6_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CDBase6_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetSkill_CDBase6_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CDBase6_Statics::C_Character_eventGetSkill_CDBase6_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetSkill_CDBase6()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetSkill_CDBase6_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetSkill_CDBase6)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CDBase6();
	P_NATIVE_END;
}
// End Class AC_Character Function GetSkill_CDBase6

// Begin Class AC_Character Function GetSkill_CDReduction1
struct Z_Construct_UFunction_AC_Character_GetSkill_CDReduction1_Statics
{
	struct C_Character_eventGetSkill_CDReduction1_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetSkill_CDReduction1_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetSkill_CDReduction1_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetSkill_CDReduction1_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetSkill_CDReduction1_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CDReduction1_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetSkill_CDReduction1_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetSkill_CDReduction1", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetSkill_CDReduction1_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CDReduction1_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CDReduction1_Statics::C_Character_eventGetSkill_CDReduction1_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CDReduction1_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetSkill_CDReduction1_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CDReduction1_Statics::C_Character_eventGetSkill_CDReduction1_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetSkill_CDReduction1()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetSkill_CDReduction1_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetSkill_CDReduction1)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CDReduction1();
	P_NATIVE_END;
}
// End Class AC_Character Function GetSkill_CDReduction1

// Begin Class AC_Character Function GetSkill_CurNum1
struct Z_Construct_UFunction_AC_Character_GetSkill_CurNum1_Statics
{
	struct C_Character_eventGetSkill_CurNum1_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetSkill_CurNum1_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetSkill_CurNum1_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetSkill_CurNum1_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetSkill_CurNum1_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CurNum1_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetSkill_CurNum1_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetSkill_CurNum1", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetSkill_CurNum1_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CurNum1_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CurNum1_Statics::C_Character_eventGetSkill_CurNum1_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CurNum1_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetSkill_CurNum1_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CurNum1_Statics::C_Character_eventGetSkill_CurNum1_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetSkill_CurNum1()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetSkill_CurNum1_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetSkill_CurNum1)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CurNum1();
	P_NATIVE_END;
}
// End Class AC_Character Function GetSkill_CurNum1

// Begin Class AC_Character Function GetSkill_CurNum2
struct Z_Construct_UFunction_AC_Character_GetSkill_CurNum2_Statics
{
	struct C_Character_eventGetSkill_CurNum2_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetSkill_CurNum2_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetSkill_CurNum2_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetSkill_CurNum2_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetSkill_CurNum2_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CurNum2_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetSkill_CurNum2_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetSkill_CurNum2", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetSkill_CurNum2_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CurNum2_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CurNum2_Statics::C_Character_eventGetSkill_CurNum2_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CurNum2_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetSkill_CurNum2_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CurNum2_Statics::C_Character_eventGetSkill_CurNum2_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetSkill_CurNum2()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetSkill_CurNum2_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetSkill_CurNum2)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CurNum2();
	P_NATIVE_END;
}
// End Class AC_Character Function GetSkill_CurNum2

// Begin Class AC_Character Function GetSkill_CurNum3
struct Z_Construct_UFunction_AC_Character_GetSkill_CurNum3_Statics
{
	struct C_Character_eventGetSkill_CurNum3_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetSkill_CurNum3_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetSkill_CurNum3_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetSkill_CurNum3_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetSkill_CurNum3_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CurNum3_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetSkill_CurNum3_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetSkill_CurNum3", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetSkill_CurNum3_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CurNum3_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CurNum3_Statics::C_Character_eventGetSkill_CurNum3_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CurNum3_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetSkill_CurNum3_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CurNum3_Statics::C_Character_eventGetSkill_CurNum3_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetSkill_CurNum3()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetSkill_CurNum3_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetSkill_CurNum3)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CurNum3();
	P_NATIVE_END;
}
// End Class AC_Character Function GetSkill_CurNum3

// Begin Class AC_Character Function GetSkill_CurNum4
struct Z_Construct_UFunction_AC_Character_GetSkill_CurNum4_Statics
{
	struct C_Character_eventGetSkill_CurNum4_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetSkill_CurNum4_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetSkill_CurNum4_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetSkill_CurNum4_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetSkill_CurNum4_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CurNum4_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetSkill_CurNum4_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetSkill_CurNum4", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetSkill_CurNum4_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CurNum4_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CurNum4_Statics::C_Character_eventGetSkill_CurNum4_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CurNum4_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetSkill_CurNum4_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CurNum4_Statics::C_Character_eventGetSkill_CurNum4_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetSkill_CurNum4()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetSkill_CurNum4_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetSkill_CurNum4)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CurNum4();
	P_NATIVE_END;
}
// End Class AC_Character Function GetSkill_CurNum4

// Begin Class AC_Character Function GetSkill_CurNum5
struct Z_Construct_UFunction_AC_Character_GetSkill_CurNum5_Statics
{
	struct C_Character_eventGetSkill_CurNum5_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetSkill_CurNum5_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetSkill_CurNum5_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetSkill_CurNum5_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetSkill_CurNum5_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CurNum5_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetSkill_CurNum5_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetSkill_CurNum5", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetSkill_CurNum5_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CurNum5_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CurNum5_Statics::C_Character_eventGetSkill_CurNum5_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CurNum5_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetSkill_CurNum5_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CurNum5_Statics::C_Character_eventGetSkill_CurNum5_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetSkill_CurNum5()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetSkill_CurNum5_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetSkill_CurNum5)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CurNum5();
	P_NATIVE_END;
}
// End Class AC_Character Function GetSkill_CurNum5

// Begin Class AC_Character Function GetSkill_CurNum6
struct Z_Construct_UFunction_AC_Character_GetSkill_CurNum6_Statics
{
	struct C_Character_eventGetSkill_CurNum6_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetSkill_CurNum6_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetSkill_CurNum6_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetSkill_CurNum6_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetSkill_CurNum6_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CurNum6_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetSkill_CurNum6_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetSkill_CurNum6", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetSkill_CurNum6_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CurNum6_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CurNum6_Statics::C_Character_eventGetSkill_CurNum6_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_CurNum6_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetSkill_CurNum6_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetSkill_CurNum6_Statics::C_Character_eventGetSkill_CurNum6_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetSkill_CurNum6()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetSkill_CurNum6_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetSkill_CurNum6)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CurNum6();
	P_NATIVE_END;
}
// End Class AC_Character Function GetSkill_CurNum6

// Begin Class AC_Character Function GetSkill_MaxNum1
struct Z_Construct_UFunction_AC_Character_GetSkill_MaxNum1_Statics
{
	struct C_Character_eventGetSkill_MaxNum1_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetSkill_MaxNum1_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetSkill_MaxNum1_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetSkill_MaxNum1_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetSkill_MaxNum1_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum1_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetSkill_MaxNum1_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetSkill_MaxNum1", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetSkill_MaxNum1_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum1_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum1_Statics::C_Character_eventGetSkill_MaxNum1_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum1_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetSkill_MaxNum1_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum1_Statics::C_Character_eventGetSkill_MaxNum1_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetSkill_MaxNum1()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetSkill_MaxNum1_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetSkill_MaxNum1)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_MaxNum1();
	P_NATIVE_END;
}
// End Class AC_Character Function GetSkill_MaxNum1

// Begin Class AC_Character Function GetSkill_MaxNum2
struct Z_Construct_UFunction_AC_Character_GetSkill_MaxNum2_Statics
{
	struct C_Character_eventGetSkill_MaxNum2_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetSkill_MaxNum2_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetSkill_MaxNum2_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetSkill_MaxNum2_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetSkill_MaxNum2_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum2_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetSkill_MaxNum2_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetSkill_MaxNum2", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetSkill_MaxNum2_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum2_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum2_Statics::C_Character_eventGetSkill_MaxNum2_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum2_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetSkill_MaxNum2_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum2_Statics::C_Character_eventGetSkill_MaxNum2_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetSkill_MaxNum2()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetSkill_MaxNum2_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetSkill_MaxNum2)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_MaxNum2();
	P_NATIVE_END;
}
// End Class AC_Character Function GetSkill_MaxNum2

// Begin Class AC_Character Function GetSkill_MaxNum3
struct Z_Construct_UFunction_AC_Character_GetSkill_MaxNum3_Statics
{
	struct C_Character_eventGetSkill_MaxNum3_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetSkill_MaxNum3_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetSkill_MaxNum3_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetSkill_MaxNum3_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetSkill_MaxNum3_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum3_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetSkill_MaxNum3_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetSkill_MaxNum3", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetSkill_MaxNum3_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum3_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum3_Statics::C_Character_eventGetSkill_MaxNum3_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum3_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetSkill_MaxNum3_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum3_Statics::C_Character_eventGetSkill_MaxNum3_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetSkill_MaxNum3()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetSkill_MaxNum3_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetSkill_MaxNum3)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_MaxNum3();
	P_NATIVE_END;
}
// End Class AC_Character Function GetSkill_MaxNum3

// Begin Class AC_Character Function GetSkill_MaxNum4
struct Z_Construct_UFunction_AC_Character_GetSkill_MaxNum4_Statics
{
	struct C_Character_eventGetSkill_MaxNum4_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetSkill_MaxNum4_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetSkill_MaxNum4_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetSkill_MaxNum4_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetSkill_MaxNum4_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum4_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetSkill_MaxNum4_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetSkill_MaxNum4", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetSkill_MaxNum4_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum4_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum4_Statics::C_Character_eventGetSkill_MaxNum4_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum4_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetSkill_MaxNum4_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum4_Statics::C_Character_eventGetSkill_MaxNum4_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetSkill_MaxNum4()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetSkill_MaxNum4_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetSkill_MaxNum4)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_MaxNum4();
	P_NATIVE_END;
}
// End Class AC_Character Function GetSkill_MaxNum4

// Begin Class AC_Character Function GetSkill_MaxNum5
struct Z_Construct_UFunction_AC_Character_GetSkill_MaxNum5_Statics
{
	struct C_Character_eventGetSkill_MaxNum5_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetSkill_MaxNum5_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetSkill_MaxNum5_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetSkill_MaxNum5_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetSkill_MaxNum5_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum5_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetSkill_MaxNum5_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetSkill_MaxNum5", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetSkill_MaxNum5_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum5_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum5_Statics::C_Character_eventGetSkill_MaxNum5_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum5_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetSkill_MaxNum5_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum5_Statics::C_Character_eventGetSkill_MaxNum5_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetSkill_MaxNum5()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetSkill_MaxNum5_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetSkill_MaxNum5)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_MaxNum5();
	P_NATIVE_END;
}
// End Class AC_Character Function GetSkill_MaxNum5

// Begin Class AC_Character Function GetSkill_MaxNum6
struct Z_Construct_UFunction_AC_Character_GetSkill_MaxNum6_Statics
{
	struct C_Character_eventGetSkill_MaxNum6_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetSkill_MaxNum6_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetSkill_MaxNum6_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetSkill_MaxNum6_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetSkill_MaxNum6_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum6_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetSkill_MaxNum6_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetSkill_MaxNum6", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetSkill_MaxNum6_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum6_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum6_Statics::C_Character_eventGetSkill_MaxNum6_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum6_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetSkill_MaxNum6_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetSkill_MaxNum6_Statics::C_Character_eventGetSkill_MaxNum6_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetSkill_MaxNum6()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetSkill_MaxNum6_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetSkill_MaxNum6)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_MaxNum6();
	P_NATIVE_END;
}
// End Class AC_Character Function GetSkill_MaxNum6

// Begin Class AC_Character Function GetSleepTime
struct Z_Construct_UFunction_AC_Character_GetSleepTime_Statics
{
	struct C_Character_eventGetSleepTime_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetSleepTime_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetSleepTime_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetSleepTime_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetSleepTime_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSleepTime_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetSleepTime_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetSleepTime", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetSleepTime_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSleepTime_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetSleepTime_Statics::C_Character_eventGetSleepTime_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSleepTime_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetSleepTime_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetSleepTime_Statics::C_Character_eventGetSleepTime_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetSleepTime()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetSleepTime_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetSleepTime)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSleepTime();
	P_NATIVE_END;
}
// End Class AC_Character Function GetSleepTime

// Begin Class AC_Character Function GetSourcePoint
struct Z_Construct_UFunction_AC_Character_GetSourcePoint_Statics
{
	struct C_Character_eventGetSourcePoint_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetSourcePoint_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetSourcePoint_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetSourcePoint_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetSourcePoint_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSourcePoint_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetSourcePoint_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetSourcePoint", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetSourcePoint_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSourcePoint_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetSourcePoint_Statics::C_Character_eventGetSourcePoint_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSourcePoint_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetSourcePoint_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetSourcePoint_Statics::C_Character_eventGetSourcePoint_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetSourcePoint()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetSourcePoint_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetSourcePoint)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSourcePoint();
	P_NATIVE_END;
}
// End Class AC_Character Function GetSourcePoint

// Begin Class AC_Character Function GetStartHealth
struct Z_Construct_UFunction_AC_Character_GetStartHealth_Statics
{
	struct C_Character_eventGetStartHealth_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetStartHealth_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetStartHealth_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetStartHealth_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetStartHealth_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetStartHealth_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetStartHealth_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetStartHealth", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetStartHealth_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetStartHealth_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetStartHealth_Statics::C_Character_eventGetStartHealth_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetStartHealth_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetStartHealth_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetStartHealth_Statics::C_Character_eventGetStartHealth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetStartHealth()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetStartHealth_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetStartHealth)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetStartHealth();
	P_NATIVE_END;
}
// End Class AC_Character Function GetStartHealth

// Begin Class AC_Character Function GetSuddenAttackRate
struct Z_Construct_UFunction_AC_Character_GetSuddenAttackRate_Statics
{
	struct C_Character_eventGetSuddenAttackRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetSuddenAttackRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetSuddenAttackRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetSuddenAttackRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetSuddenAttackRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSuddenAttackRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetSuddenAttackRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetSuddenAttackRate", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetSuddenAttackRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSuddenAttackRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetSuddenAttackRate_Statics::C_Character_eventGetSuddenAttackRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetSuddenAttackRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetSuddenAttackRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetSuddenAttackRate_Statics::C_Character_eventGetSuddenAttackRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetSuddenAttackRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetSuddenAttackRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetSuddenAttackRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSuddenAttackRate();
	P_NATIVE_END;
}
// End Class AC_Character Function GetSuddenAttackRate

// Begin Class AC_Character Function GetTargetLevel
struct Z_Construct_UFunction_AC_Character_GetTargetLevel_Statics
{
	struct C_Character_eventGetTargetLevel_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetTargetLevel_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetTargetLevel_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetTargetLevel_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetTargetLevel_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetTargetLevel_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetTargetLevel_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetTargetLevel", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetTargetLevel_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetTargetLevel_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetTargetLevel_Statics::C_Character_eventGetTargetLevel_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetTargetLevel_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetTargetLevel_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetTargetLevel_Statics::C_Character_eventGetTargetLevel_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetTargetLevel()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetTargetLevel_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetTargetLevel)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetTargetLevel();
	P_NATIVE_END;
}
// End Class AC_Character Function GetTargetLevel

// Begin Class AC_Character Function GetTest_BaseAttackBuff_1
struct Z_Construct_UFunction_AC_Character_GetTest_BaseAttackBuff_1_Statics
{
	struct C_Character_eventGetTest_BaseAttackBuff_1_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetTest_BaseAttackBuff_1_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetTest_BaseAttackBuff_1_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetTest_BaseAttackBuff_1_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetTest_BaseAttackBuff_1_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetTest_BaseAttackBuff_1_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetTest_BaseAttackBuff_1_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetTest_BaseAttackBuff_1", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetTest_BaseAttackBuff_1_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetTest_BaseAttackBuff_1_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetTest_BaseAttackBuff_1_Statics::C_Character_eventGetTest_BaseAttackBuff_1_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetTest_BaseAttackBuff_1_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetTest_BaseAttackBuff_1_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetTest_BaseAttackBuff_1_Statics::C_Character_eventGetTest_BaseAttackBuff_1_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetTest_BaseAttackBuff_1()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetTest_BaseAttackBuff_1_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetTest_BaseAttackBuff_1)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetTest_BaseAttackBuff_1();
	P_NATIVE_END;
}
// End Class AC_Character Function GetTest_BaseAttackBuff_1

// Begin Class AC_Character Function GetTotalImpulse
struct Z_Construct_UFunction_AC_Character_GetTotalImpulse_Statics
{
	struct C_Character_eventGetTotalImpulse_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetTotalImpulse_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetTotalImpulse_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetTotalImpulse_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetTotalImpulse_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetTotalImpulse_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetTotalImpulse_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetTotalImpulse", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetTotalImpulse_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetTotalImpulse_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetTotalImpulse_Statics::C_Character_eventGetTotalImpulse_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetTotalImpulse_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetTotalImpulse_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetTotalImpulse_Statics::C_Character_eventGetTotalImpulse_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetTotalImpulse()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetTotalImpulse_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetTotalImpulse)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetTotalImpulse();
	P_NATIVE_END;
}
// End Class AC_Character Function GetTotalImpulse

// Begin Class AC_Character Function GetWalkSpeed
struct Z_Construct_UFunction_AC_Character_GetWalkSpeed_Statics
{
	struct C_Character_eventGetWalkSpeed_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GetWalkSpeed_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGetWalkSpeed_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GetWalkSpeed_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GetWalkSpeed_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetWalkSpeed_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GetWalkSpeed_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GetWalkSpeed", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GetWalkSpeed_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetWalkSpeed_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GetWalkSpeed_Statics::C_Character_eventGetWalkSpeed_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GetWalkSpeed_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GetWalkSpeed_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GetWalkSpeed_Statics::C_Character_eventGetWalkSpeed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GetWalkSpeed()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GetWalkSpeed_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGetWalkSpeed)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetWalkSpeed();
	P_NATIVE_END;
}
// End Class AC_Character Function GetWalkSpeed

// Begin Class AC_Character Function GotStunFor
struct Z_Construct_UFunction_AC_Character_GotStunFor_Statics
{
	struct C_Character_eventGotStunFor_Parms
	{
		float StunTime;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_StunTime;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_GotStunFor_Statics::NewProp_StunTime = { "StunTime", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventGotStunFor_Parms, StunTime), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_GotStunFor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_GotStunFor_Statics::NewProp_StunTime,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GotStunFor_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_GotStunFor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "GotStunFor", nullptr, nullptr, Z_Construct_UFunction_AC_Character_GotStunFor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GotStunFor_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_GotStunFor_Statics::C_Character_eventGotStunFor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_GotStunFor_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_GotStunFor_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_GotStunFor_Statics::C_Character_eventGotStunFor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_GotStunFor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_GotStunFor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execGotStunFor)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_StunTime);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->GotStunFor(Z_Param_StunTime);
	P_NATIVE_END;
}
// End Class AC_Character Function GotStunFor

// Begin Class AC_Character Function InitializeAttributeMap
struct Z_Construct_UFunction_AC_Character_InitializeAttributeMap_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_InitializeAttributeMap_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "InitializeAttributeMap", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_InitializeAttributeMap_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_InitializeAttributeMap_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AC_Character_InitializeAttributeMap()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_InitializeAttributeMap_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execInitializeAttributeMap)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->InitializeAttributeMap();
	P_NATIVE_END;
}
// End Class AC_Character Function InitializeAttributeMap

// Begin Class AC_Character Function IsAlive
struct Z_Construct_UFunction_AC_Character_IsAlive_Statics
{
	struct C_Character_eventIsAlive_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_AC_Character_IsAlive_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_Character_eventIsAlive_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_AC_Character_IsAlive_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_Character_eventIsAlive_Parms), &Z_Construct_UFunction_AC_Character_IsAlive_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_IsAlive_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_IsAlive_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_IsAlive_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_IsAlive_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "IsAlive", nullptr, nullptr, Z_Construct_UFunction_AC_Character_IsAlive_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_IsAlive_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_IsAlive_Statics::C_Character_eventIsAlive_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_IsAlive_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_IsAlive_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_IsAlive_Statics::C_Character_eventIsAlive_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_IsAlive()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_IsAlive_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execIsAlive)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsAlive();
	P_NATIVE_END;
}
// End Class AC_Character Function IsAlive

// Begin Class AC_Character Function RefreshAttribute
struct Z_Construct_UFunction_AC_Character_RefreshAttribute_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe9\x85\x8d\xe7\xbd\xae\xe7\x8e\xa9\xe5\xae\xb6\xe6\x8e\xa7\xe5\x88\xb6\xe8\xa7\x92\xe8\x89\xb2\xe6\x97\xb6\xe8\xa2\xab\xe8\xb0\x83\xe7\x94\xa8\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x85\x8d\xe7\xbd\xae\xe7\x8e\xa9\xe5\xae\xb6\xe6\x8e\xa7\xe5\x88\xb6\xe8\xa7\x92\xe8\x89\xb2\xe6\x97\xb6\xe8\xa2\xab\xe8\xb0\x83\xe7\x94\xa8" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_RefreshAttribute_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "RefreshAttribute", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_RefreshAttribute_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_RefreshAttribute_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AC_Character_RefreshAttribute()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_RefreshAttribute_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execRefreshAttribute)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RefreshAttribute();
	P_NATIVE_END;
}
// End Class AC_Character Function RefreshAttribute

// Begin Class AC_Character Function RemoveCharacterAbilities
struct Z_Construct_UFunction_AC_Character_RemoveCharacterAbilities_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_RemoveCharacterAbilities_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "RemoveCharacterAbilities", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_RemoveCharacterAbilities_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_RemoveCharacterAbilities_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AC_Character_RemoveCharacterAbilities()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_RemoveCharacterAbilities_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execRemoveCharacterAbilities)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RemoveCharacterAbilities();
	P_NATIVE_END;
}
// End Class AC_Character Function RemoveCharacterAbilities

// Begin Class AC_Character Function RemoveStunTags
struct Z_Construct_UFunction_AC_Character_RemoveStunTags_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_RemoveStunTags_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "RemoveStunTags", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_RemoveStunTags_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_RemoveStunTags_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AC_Character_RemoveStunTags()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_RemoveStunTags_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execRemoveStunTags)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RemoveStunTags();
	P_NATIVE_END;
}
// End Class AC_Character Function RemoveStunTags

// Begin Class AC_Character Function SetArmor
struct Z_Construct_UFunction_AC_Character_SetArmor_Statics
{
	struct C_Character_eventSetArmor_Parms
	{
		float ArmorValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ArmorValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetArmor_Statics::NewProp_ArmorValue = { "ArmorValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetArmor_Parms, ArmorValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetArmor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetArmor_Statics::NewProp_ArmorValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetArmor_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetArmor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetArmor", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetArmor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetArmor_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetArmor_Statics::C_Character_eventSetArmor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetArmor_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetArmor_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetArmor_Statics::C_Character_eventSetArmor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetArmor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetArmor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetArmor)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ArmorValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetArmor(Z_Param_ArmorValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetArmor

// Begin Class AC_Character Function SetArmorPiercing
struct Z_Construct_UFunction_AC_Character_SetArmorPiercing_Statics
{
	struct C_Character_eventSetArmorPiercing_Parms
	{
		float ArmorPiercingValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ArmorPiercingValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetArmorPiercing_Statics::NewProp_ArmorPiercingValue = { "ArmorPiercingValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetArmorPiercing_Parms, ArmorPiercingValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetArmorPiercing_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetArmorPiercing_Statics::NewProp_ArmorPiercingValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetArmorPiercing_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetArmorPiercing_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetArmorPiercing", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetArmorPiercing_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetArmorPiercing_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetArmorPiercing_Statics::C_Character_eventSetArmorPiercing_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetArmorPiercing_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetArmorPiercing_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetArmorPiercing_Statics::C_Character_eventSetArmorPiercing_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetArmorPiercing()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetArmorPiercing_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetArmorPiercing)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ArmorPiercingValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetArmorPiercing(Z_Param_ArmorPiercingValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetArmorPiercing

// Begin Class AC_Character Function SetAtkCritDmgRate
struct Z_Construct_UFunction_AC_Character_SetAtkCritDmgRate_Statics
{
	struct C_Character_eventSetAtkCritDmgRate_Parms
	{
		float AtkCritDmgRateValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AtkCritDmgRateValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetAtkCritDmgRate_Statics::NewProp_AtkCritDmgRateValue = { "AtkCritDmgRateValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetAtkCritDmgRate_Parms, AtkCritDmgRateValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetAtkCritDmgRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetAtkCritDmgRate_Statics::NewProp_AtkCritDmgRateValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAtkCritDmgRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetAtkCritDmgRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetAtkCritDmgRate", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetAtkCritDmgRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAtkCritDmgRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetAtkCritDmgRate_Statics::C_Character_eventSetAtkCritDmgRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAtkCritDmgRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetAtkCritDmgRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetAtkCritDmgRate_Statics::C_Character_eventSetAtkCritDmgRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetAtkCritDmgRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetAtkCritDmgRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetAtkCritDmgRate)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_AtkCritDmgRateValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetAtkCritDmgRate(Z_Param_AtkCritDmgRateValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetAtkCritDmgRate

// Begin Class AC_Character Function SetAtkCritRate
struct Z_Construct_UFunction_AC_Character_SetAtkCritRate_Statics
{
	struct C_Character_eventSetAtkCritRate_Parms
	{
		float AtkCritRateValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AtkCritRateValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetAtkCritRate_Statics::NewProp_AtkCritRateValue = { "AtkCritRateValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetAtkCritRate_Parms, AtkCritRateValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetAtkCritRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetAtkCritRate_Statics::NewProp_AtkCritRateValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAtkCritRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetAtkCritRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetAtkCritRate", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetAtkCritRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAtkCritRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetAtkCritRate_Statics::C_Character_eventSetAtkCritRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAtkCritRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetAtkCritRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetAtkCritRate_Statics::C_Character_eventSetAtkCritRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetAtkCritRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetAtkCritRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetAtkCritRate)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_AtkCritRateValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetAtkCritRate(Z_Param_AtkCritRateValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetAtkCritRate

// Begin Class AC_Character Function SetAtkDmg
struct Z_Construct_UFunction_AC_Character_SetAtkDmg_Statics
{
	struct C_Character_eventSetAtkDmg_Parms
	{
		float AtkDmgValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AtkDmgValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetAtkDmg_Statics::NewProp_AtkDmgValue = { "AtkDmgValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetAtkDmg_Parms, AtkDmgValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetAtkDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetAtkDmg_Statics::NewProp_AtkDmgValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAtkDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetAtkDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetAtkDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetAtkDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAtkDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetAtkDmg_Statics::C_Character_eventSetAtkDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAtkDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetAtkDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetAtkDmg_Statics::C_Character_eventSetAtkDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetAtkDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetAtkDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetAtkDmg)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_AtkDmgValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetAtkDmg(Z_Param_AtkDmgValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetAtkDmg

// Begin Class AC_Character Function SetAtkGrowthMult
struct Z_Construct_UFunction_AC_Character_SetAtkGrowthMult_Statics
{
	struct C_Character_eventSetAtkGrowthMult_Parms
	{
		float AtkGrowthMultValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AtkGrowthMultValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetAtkGrowthMult_Statics::NewProp_AtkGrowthMultValue = { "AtkGrowthMultValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetAtkGrowthMult_Parms, AtkGrowthMultValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetAtkGrowthMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetAtkGrowthMult_Statics::NewProp_AtkGrowthMultValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAtkGrowthMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetAtkGrowthMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetAtkGrowthMult", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetAtkGrowthMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAtkGrowthMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetAtkGrowthMult_Statics::C_Character_eventSetAtkGrowthMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAtkGrowthMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetAtkGrowthMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetAtkGrowthMult_Statics::C_Character_eventSetAtkGrowthMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetAtkGrowthMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetAtkGrowthMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetAtkGrowthMult)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_AtkGrowthMultValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetAtkGrowthMult(Z_Param_AtkGrowthMultValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetAtkGrowthMult

// Begin Class AC_Character Function SetAttackDuration
struct Z_Construct_UFunction_AC_Character_SetAttackDuration_Statics
{
	struct C_Character_eventSetAttackDuration_Parms
	{
		float AttackDurationValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AttackDurationValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetAttackDuration_Statics::NewProp_AttackDurationValue = { "AttackDurationValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetAttackDuration_Parms, AttackDurationValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetAttackDuration_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetAttackDuration_Statics::NewProp_AttackDurationValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAttackDuration_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetAttackDuration_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetAttackDuration", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetAttackDuration_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAttackDuration_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetAttackDuration_Statics::C_Character_eventSetAttackDuration_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAttackDuration_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetAttackDuration_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetAttackDuration_Statics::C_Character_eventSetAttackDuration_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetAttackDuration()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetAttackDuration_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetAttackDuration)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_AttackDurationValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetAttackDuration(Z_Param_AttackDurationValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetAttackDuration

// Begin Class AC_Character Function SetAttackRate
struct Z_Construct_UFunction_AC_Character_SetAttackRate_Statics
{
	struct C_Character_eventSetAttackRate_Parms
	{
		float AttackRateValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AttackRateValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetAttackRate_Statics::NewProp_AttackRateValue = { "AttackRateValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetAttackRate_Parms, AttackRateValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetAttackRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetAttackRate_Statics::NewProp_AttackRateValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAttackRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetAttackRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetAttackRate", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetAttackRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAttackRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetAttackRate_Statics::C_Character_eventSetAttackRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAttackRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetAttackRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetAttackRate_Statics::C_Character_eventSetAttackRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetAttackRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetAttackRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetAttackRate)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_AttackRateValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetAttackRate(Z_Param_AttackRateValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetAttackRate

// Begin Class AC_Character Function SetAttackType
struct Z_Construct_UFunction_AC_Character_SetAttackType_Statics
{
	struct C_Character_eventSetAttackType_Parms
	{
		float AttackTypeValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AttackTypeValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetAttackType_Statics::NewProp_AttackTypeValue = { "AttackTypeValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetAttackType_Parms, AttackTypeValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetAttackType_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetAttackType_Statics::NewProp_AttackTypeValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAttackType_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetAttackType_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetAttackType", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetAttackType_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAttackType_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetAttackType_Statics::C_Character_eventSetAttackType_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAttackType_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetAttackType_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetAttackType_Statics::C_Character_eventSetAttackType_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetAttackType()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetAttackType_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetAttackType)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_AttackTypeValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetAttackType(Z_Param_AttackTypeValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetAttackType

// Begin Class AC_Character Function SetAttackVulnerability
struct Z_Construct_UFunction_AC_Character_SetAttackVulnerability_Statics
{
	struct C_Character_eventSetAttackVulnerability_Parms
	{
		float AttackVulnerabilityValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AttackVulnerabilityValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetAttackVulnerability_Statics::NewProp_AttackVulnerabilityValue = { "AttackVulnerabilityValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetAttackVulnerability_Parms, AttackVulnerabilityValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetAttackVulnerability_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetAttackVulnerability_Statics::NewProp_AttackVulnerabilityValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAttackVulnerability_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetAttackVulnerability_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetAttackVulnerability", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetAttackVulnerability_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAttackVulnerability_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetAttackVulnerability_Statics::C_Character_eventSetAttackVulnerability_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAttackVulnerability_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetAttackVulnerability_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetAttackVulnerability_Statics::C_Character_eventSetAttackVulnerability_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetAttackVulnerability()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetAttackVulnerability_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetAttackVulnerability)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_AttackVulnerabilityValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetAttackVulnerability(Z_Param_AttackVulnerabilityValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetAttackVulnerability

// Begin Class AC_Character Function SetAttribute
struct Z_Construct_UFunction_AC_Character_SetAttribute_Statics
{
	struct C_Character_eventSetAttribute_Parms
	{
		FGameplayAttribute AttributeType;
		float Magnitude;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_AttributeType;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Magnitude;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AC_Character_SetAttribute_Statics::NewProp_AttributeType = { "AttributeType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetAttribute_Parms, AttributeType), Z_Construct_UScriptStruct_FGameplayAttribute, METADATA_PARAMS(0, nullptr) }; // 2792951819
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetAttribute_Statics::NewProp_Magnitude = { "Magnitude", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetAttribute_Parms, Magnitude), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetAttribute_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetAttribute_Statics::NewProp_AttributeType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetAttribute_Statics::NewProp_Magnitude,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAttribute_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetAttribute_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetAttribute", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetAttribute_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAttribute_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetAttribute_Statics::C_Character_eventSetAttribute_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAttribute_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetAttribute_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetAttribute_Statics::C_Character_eventSetAttribute_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetAttribute()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetAttribute_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetAttribute)
{
	P_GET_STRUCT(FGameplayAttribute,Z_Param_AttributeType);
	P_GET_PROPERTY(FFloatProperty,Z_Param_Magnitude);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetAttribute(Z_Param_AttributeType,Z_Param_Magnitude);
	P_NATIVE_END;
}
// End Class AC_Character Function SetAttribute

// Begin Class AC_Character Function SetAttributeWithDT
struct Z_Construct_UFunction_AC_Character_SetAttributeWithDT_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetAttributeWithDT_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetAttributeWithDT", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetAttributeWithDT_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetAttributeWithDT_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AC_Character_SetAttributeWithDT()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetAttributeWithDT_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetAttributeWithDT)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetAttributeWithDT();
	P_NATIVE_END;
}
// End Class AC_Character Function SetAttributeWithDT

// Begin Class AC_Character Function SetBaseArmor
struct Z_Construct_UFunction_AC_Character_SetBaseArmor_Statics
{
	struct C_Character_eventSetBaseArmor_Parms
	{
		float BaseArmorValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BaseArmorValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetBaseArmor_Statics::NewProp_BaseArmorValue = { "BaseArmorValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetBaseArmor_Parms, BaseArmorValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetBaseArmor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetBaseArmor_Statics::NewProp_BaseArmorValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseArmor_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetBaseArmor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetBaseArmor", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetBaseArmor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseArmor_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetBaseArmor_Statics::C_Character_eventSetBaseArmor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseArmor_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetBaseArmor_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetBaseArmor_Statics::C_Character_eventSetBaseArmor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetBaseArmor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetBaseArmor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetBaseArmor)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_BaseArmorValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetBaseArmor(Z_Param_BaseArmorValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetBaseArmor

// Begin Class AC_Character Function SetBaseAtkDuration
struct Z_Construct_UFunction_AC_Character_SetBaseAtkDuration_Statics
{
	struct C_Character_eventSetBaseAtkDuration_Parms
	{
		float BaseAtkDurationValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BaseAtkDurationValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetBaseAtkDuration_Statics::NewProp_BaseAtkDurationValue = { "BaseAtkDurationValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetBaseAtkDuration_Parms, BaseAtkDurationValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetBaseAtkDuration_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetBaseAtkDuration_Statics::NewProp_BaseAtkDurationValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseAtkDuration_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetBaseAtkDuration_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetBaseAtkDuration", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetBaseAtkDuration_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseAtkDuration_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetBaseAtkDuration_Statics::C_Character_eventSetBaseAtkDuration_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseAtkDuration_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetBaseAtkDuration_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetBaseAtkDuration_Statics::C_Character_eventSetBaseAtkDuration_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetBaseAtkDuration()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetBaseAtkDuration_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetBaseAtkDuration)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_BaseAtkDurationValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetBaseAtkDuration(Z_Param_BaseAtkDurationValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetBaseAtkDuration

// Begin Class AC_Character Function SetBaseAttack
struct Z_Construct_UFunction_AC_Character_SetBaseAttack_Statics
{
	struct C_Character_eventSetBaseAttack_Parms
	{
		float BaseAttackValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BaseAttackValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetBaseAttack_Statics::NewProp_BaseAttackValue = { "BaseAttackValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetBaseAttack_Parms, BaseAttackValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetBaseAttack_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetBaseAttack_Statics::NewProp_BaseAttackValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseAttack_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetBaseAttack_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetBaseAttack", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetBaseAttack_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseAttack_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetBaseAttack_Statics::C_Character_eventSetBaseAttack_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseAttack_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetBaseAttack_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetBaseAttack_Statics::C_Character_eventSetBaseAttack_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetBaseAttack()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetBaseAttack_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetBaseAttack)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_BaseAttackValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetBaseAttack(Z_Param_BaseAttackValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetBaseAttack

// Begin Class AC_Character Function SetBaseChariCritDmg
struct Z_Construct_UFunction_AC_Character_SetBaseChariCritDmg_Statics
{
	struct C_Character_eventSetBaseChariCritDmg_Parms
	{
		float BaseChariCritDmgValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BaseChariCritDmgValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetBaseChariCritDmg_Statics::NewProp_BaseChariCritDmgValue = { "BaseChariCritDmgValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetBaseChariCritDmg_Parms, BaseChariCritDmgValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetBaseChariCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetBaseChariCritDmg_Statics::NewProp_BaseChariCritDmgValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseChariCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetBaseChariCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetBaseChariCritDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetBaseChariCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseChariCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetBaseChariCritDmg_Statics::C_Character_eventSetBaseChariCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseChariCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetBaseChariCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetBaseChariCritDmg_Statics::C_Character_eventSetBaseChariCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetBaseChariCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetBaseChariCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetBaseChariCritDmg)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_BaseChariCritDmgValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetBaseChariCritDmg(Z_Param_BaseChariCritDmgValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetBaseChariCritDmg

// Begin Class AC_Character Function SetBaseChariCritRate
struct Z_Construct_UFunction_AC_Character_SetBaseChariCritRate_Statics
{
	struct C_Character_eventSetBaseChariCritRate_Parms
	{
		float BaseChariCritRateValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BaseChariCritRateValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetBaseChariCritRate_Statics::NewProp_BaseChariCritRateValue = { "BaseChariCritRateValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetBaseChariCritRate_Parms, BaseChariCritRateValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetBaseChariCritRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetBaseChariCritRate_Statics::NewProp_BaseChariCritRateValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseChariCritRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetBaseChariCritRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetBaseChariCritRate", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetBaseChariCritRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseChariCritRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetBaseChariCritRate_Statics::C_Character_eventSetBaseChariCritRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseChariCritRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetBaseChariCritRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetBaseChariCritRate_Statics::C_Character_eventSetBaseChariCritRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetBaseChariCritRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetBaseChariCritRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetBaseChariCritRate)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_BaseChariCritRateValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetBaseChariCritRate(Z_Param_BaseChariCritRateValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetBaseChariCritRate

// Begin Class AC_Character Function SetBaseChariReduction
struct Z_Construct_UFunction_AC_Character_SetBaseChariReduction_Statics
{
	struct C_Character_eventSetBaseChariReduction_Parms
	{
		float BaseChariReductionValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BaseChariReductionValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetBaseChariReduction_Statics::NewProp_BaseChariReductionValue = { "BaseChariReductionValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetBaseChariReduction_Parms, BaseChariReductionValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetBaseChariReduction_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetBaseChariReduction_Statics::NewProp_BaseChariReductionValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseChariReduction_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetBaseChariReduction_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetBaseChariReduction", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetBaseChariReduction_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseChariReduction_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetBaseChariReduction_Statics::C_Character_eventSetBaseChariReduction_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseChariReduction_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetBaseChariReduction_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetBaseChariReduction_Statics::C_Character_eventSetBaseChariReduction_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetBaseChariReduction()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetBaseChariReduction_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetBaseChariReduction)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_BaseChariReductionValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetBaseChariReduction(Z_Param_BaseChariReductionValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetBaseChariReduction

// Begin Class AC_Character Function SetBaseCritDmg
struct Z_Construct_UFunction_AC_Character_SetBaseCritDmg_Statics
{
	struct C_Character_eventSetBaseCritDmg_Parms
	{
		float BaseCritDmgValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BaseCritDmgValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetBaseCritDmg_Statics::NewProp_BaseCritDmgValue = { "BaseCritDmgValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetBaseCritDmg_Parms, BaseCritDmgValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetBaseCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetBaseCritDmg_Statics::NewProp_BaseCritDmgValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetBaseCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetBaseCritDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetBaseCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetBaseCritDmg_Statics::C_Character_eventSetBaseCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetBaseCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetBaseCritDmg_Statics::C_Character_eventSetBaseCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetBaseCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetBaseCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetBaseCritDmg)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_BaseCritDmgValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetBaseCritDmg(Z_Param_BaseCritDmgValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetBaseCritDmg

// Begin Class AC_Character Function SetBaseCritRate
struct Z_Construct_UFunction_AC_Character_SetBaseCritRate_Statics
{
	struct C_Character_eventSetBaseCritRate_Parms
	{
		float BaseCritRateValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BaseCritRateValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetBaseCritRate_Statics::NewProp_BaseCritRateValue = { "BaseCritRateValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetBaseCritRate_Parms, BaseCritRateValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetBaseCritRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetBaseCritRate_Statics::NewProp_BaseCritRateValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseCritRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetBaseCritRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetBaseCritRate", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetBaseCritRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseCritRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetBaseCritRate_Statics::C_Character_eventSetBaseCritRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseCritRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetBaseCritRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetBaseCritRate_Statics::C_Character_eventSetBaseCritRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetBaseCritRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetBaseCritRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetBaseCritRate)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_BaseCritRateValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetBaseCritRate(Z_Param_BaseCritRateValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetBaseCritRate

// Begin Class AC_Character Function SetBaseHealth
struct Z_Construct_UFunction_AC_Character_SetBaseHealth_Statics
{
	struct C_Character_eventSetBaseHealth_Parms
	{
		float BaseHealthValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BaseHealthValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetBaseHealth_Statics::NewProp_BaseHealthValue = { "BaseHealthValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetBaseHealth_Parms, BaseHealthValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetBaseHealth_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetBaseHealth_Statics::NewProp_BaseHealthValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseHealth_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetBaseHealth_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetBaseHealth", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetBaseHealth_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseHealth_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetBaseHealth_Statics::C_Character_eventSetBaseHealth_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseHealth_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetBaseHealth_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetBaseHealth_Statics::C_Character_eventSetBaseHealth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetBaseHealth()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetBaseHealth_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetBaseHealth)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_BaseHealthValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetBaseHealth(Z_Param_BaseHealthValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetBaseHealth

// Begin Class AC_Character Function SetBaseJumpImpulse
struct Z_Construct_UFunction_AC_Character_SetBaseJumpImpulse_Statics
{
	struct C_Character_eventSetBaseJumpImpulse_Parms
	{
		float BaseJumpImpulseValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BaseJumpImpulseValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetBaseJumpImpulse_Statics::NewProp_BaseJumpImpulseValue = { "BaseJumpImpulseValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetBaseJumpImpulse_Parms, BaseJumpImpulseValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetBaseJumpImpulse_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetBaseJumpImpulse_Statics::NewProp_BaseJumpImpulseValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseJumpImpulse_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetBaseJumpImpulse_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetBaseJumpImpulse", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetBaseJumpImpulse_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseJumpImpulse_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetBaseJumpImpulse_Statics::C_Character_eventSetBaseJumpImpulse_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseJumpImpulse_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetBaseJumpImpulse_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetBaseJumpImpulse_Statics::C_Character_eventSetBaseJumpImpulse_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetBaseJumpImpulse()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetBaseJumpImpulse_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetBaseJumpImpulse)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_BaseJumpImpulseValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetBaseJumpImpulse(Z_Param_BaseJumpImpulseValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetBaseJumpImpulse

// Begin Class AC_Character Function SetBaseMoveSpeed
struct Z_Construct_UFunction_AC_Character_SetBaseMoveSpeed_Statics
{
	struct C_Character_eventSetBaseMoveSpeed_Parms
	{
		float BaseMoveSpeedValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BaseMoveSpeedValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetBaseMoveSpeed_Statics::NewProp_BaseMoveSpeedValue = { "BaseMoveSpeedValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetBaseMoveSpeed_Parms, BaseMoveSpeedValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetBaseMoveSpeed_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetBaseMoveSpeed_Statics::NewProp_BaseMoveSpeedValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseMoveSpeed_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetBaseMoveSpeed_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetBaseMoveSpeed", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetBaseMoveSpeed_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseMoveSpeed_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetBaseMoveSpeed_Statics::C_Character_eventSetBaseMoveSpeed_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetBaseMoveSpeed_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetBaseMoveSpeed_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetBaseMoveSpeed_Statics::C_Character_eventSetBaseMoveSpeed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetBaseMoveSpeed()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetBaseMoveSpeed_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetBaseMoveSpeed)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_BaseMoveSpeedValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetBaseMoveSpeed(Z_Param_BaseMoveSpeedValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetBaseMoveSpeed

// Begin Class AC_Character Function SetCanFly
struct Z_Construct_UFunction_AC_Character_SetCanFly_Statics
{
	struct C_Character_eventSetCanFly_Parms
	{
		bool CanFlyValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static void NewProp_CanFlyValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_CanFlyValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_AC_Character_SetCanFly_Statics::NewProp_CanFlyValue_SetBit(void* Obj)
{
	((C_Character_eventSetCanFly_Parms*)Obj)->CanFlyValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_AC_Character_SetCanFly_Statics::NewProp_CanFlyValue = { "CanFlyValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_Character_eventSetCanFly_Parms), &Z_Construct_UFunction_AC_Character_SetCanFly_Statics::NewProp_CanFlyValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetCanFly_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetCanFly_Statics::NewProp_CanFlyValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCanFly_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetCanFly_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetCanFly", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetCanFly_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCanFly_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetCanFly_Statics::C_Character_eventSetCanFly_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCanFly_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetCanFly_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetCanFly_Statics::C_Character_eventSetCanFly_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetCanFly()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetCanFly_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetCanFly)
{
	P_GET_UBOOL(Z_Param_CanFlyValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetCanFly(Z_Param_CanFlyValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetCanFly

// Begin Class AC_Character Function SetChariCritDmg
struct Z_Construct_UFunction_AC_Character_SetChariCritDmg_Statics
{
	struct C_Character_eventSetChariCritDmg_Parms
	{
		float ChariCritDmgValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ChariCritDmgValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetChariCritDmg_Statics::NewProp_ChariCritDmgValue = { "ChariCritDmgValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetChariCritDmg_Parms, ChariCritDmgValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetChariCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetChariCritDmg_Statics::NewProp_ChariCritDmgValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetChariCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetChariCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetChariCritDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetChariCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetChariCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetChariCritDmg_Statics::C_Character_eventSetChariCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetChariCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetChariCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetChariCritDmg_Statics::C_Character_eventSetChariCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetChariCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetChariCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetChariCritDmg)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ChariCritDmgValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetChariCritDmg(Z_Param_ChariCritDmgValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetChariCritDmg

// Begin Class AC_Character Function SetChariGrowthMult
struct Z_Construct_UFunction_AC_Character_SetChariGrowthMult_Statics
{
	struct C_Character_eventSetChariGrowthMult_Parms
	{
		float ChariGrowthMultValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ChariGrowthMultValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetChariGrowthMult_Statics::NewProp_ChariGrowthMultValue = { "ChariGrowthMultValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetChariGrowthMult_Parms, ChariGrowthMultValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetChariGrowthMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetChariGrowthMult_Statics::NewProp_ChariGrowthMultValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetChariGrowthMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetChariGrowthMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetChariGrowthMult", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetChariGrowthMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetChariGrowthMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetChariGrowthMult_Statics::C_Character_eventSetChariGrowthMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetChariGrowthMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetChariGrowthMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetChariGrowthMult_Statics::C_Character_eventSetChariGrowthMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetChariGrowthMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetChariGrowthMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetChariGrowthMult)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ChariGrowthMultValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetChariGrowthMult(Z_Param_ChariGrowthMultValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetChariGrowthMult

// Begin Class AC_Character Function SetChariRedCritDmg
struct Z_Construct_UFunction_AC_Character_SetChariRedCritDmg_Statics
{
	struct C_Character_eventSetChariRedCritDmg_Parms
	{
		float ChariRedCritDmgValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ChariRedCritDmgValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetChariRedCritDmg_Statics::NewProp_ChariRedCritDmgValue = { "ChariRedCritDmgValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetChariRedCritDmg_Parms, ChariRedCritDmgValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetChariRedCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetChariRedCritDmg_Statics::NewProp_ChariRedCritDmgValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetChariRedCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetChariRedCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetChariRedCritDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetChariRedCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetChariRedCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetChariRedCritDmg_Statics::C_Character_eventSetChariRedCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetChariRedCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetChariRedCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetChariRedCritDmg_Statics::C_Character_eventSetChariRedCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetChariRedCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetChariRedCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetChariRedCritDmg)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ChariRedCritDmgValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetChariRedCritDmg(Z_Param_ChariRedCritDmgValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetChariRedCritDmg

// Begin Class AC_Character Function SetChariVulnerability
struct Z_Construct_UFunction_AC_Character_SetChariVulnerability_Statics
{
	struct C_Character_eventSetChariVulnerability_Parms
	{
		float ChariVulnerabilityValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ChariVulnerabilityValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetChariVulnerability_Statics::NewProp_ChariVulnerabilityValue = { "ChariVulnerabilityValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetChariVulnerability_Parms, ChariVulnerabilityValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetChariVulnerability_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetChariVulnerability_Statics::NewProp_ChariVulnerabilityValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetChariVulnerability_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetChariVulnerability_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetChariVulnerability", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetChariVulnerability_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetChariVulnerability_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetChariVulnerability_Statics::C_Character_eventSetChariVulnerability_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetChariVulnerability_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetChariVulnerability_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetChariVulnerability_Statics::C_Character_eventSetChariVulnerability_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetChariVulnerability()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetChariVulnerability_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetChariVulnerability)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ChariVulnerabilityValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetChariVulnerability(Z_Param_ChariVulnerabilityValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetChariVulnerability

// Begin Class AC_Character Function SetCoin
struct Z_Construct_UFunction_AC_Character_SetCoin_Statics
{
	struct C_Character_eventSetCoin_Parms
	{
		float CoinValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_CoinValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetCoin_Statics::NewProp_CoinValue = { "CoinValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetCoin_Parms, CoinValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetCoin_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetCoin_Statics::NewProp_CoinValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCoin_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetCoin_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetCoin", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetCoin_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCoin_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetCoin_Statics::C_Character_eventSetCoin_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCoin_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetCoin_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetCoin_Statics::C_Character_eventSetCoin_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetCoin()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetCoin_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetCoin)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_CoinValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetCoin(Z_Param_CoinValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetCoin

// Begin Class AC_Character Function SetCritAtkDmg
struct Z_Construct_UFunction_AC_Character_SetCritAtkDmg_Statics
{
	struct C_Character_eventSetCritAtkDmg_Parms
	{
		float CritAtkDmgValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_CritAtkDmgValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetCritAtkDmg_Statics::NewProp_CritAtkDmgValue = { "CritAtkDmgValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetCritAtkDmg_Parms, CritAtkDmgValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetCritAtkDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetCritAtkDmg_Statics::NewProp_CritAtkDmgValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCritAtkDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetCritAtkDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetCritAtkDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetCritAtkDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCritAtkDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetCritAtkDmg_Statics::C_Character_eventSetCritAtkDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCritAtkDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetCritAtkDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetCritAtkDmg_Statics::C_Character_eventSetCritAtkDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetCritAtkDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetCritAtkDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetCritAtkDmg)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_CritAtkDmgValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetCritAtkDmg(Z_Param_CritAtkDmgValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetCritAtkDmg

// Begin Class AC_Character Function SetCurAggro
struct Z_Construct_UFunction_AC_Character_SetCurAggro_Statics
{
	struct C_Character_eventSetCurAggro_Parms
	{
		float CurAggroValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_CurAggroValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetCurAggro_Statics::NewProp_CurAggroValue = { "CurAggroValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetCurAggro_Parms, CurAggroValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetCurAggro_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetCurAggro_Statics::NewProp_CurAggroValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCurAggro_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetCurAggro_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetCurAggro", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetCurAggro_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCurAggro_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetCurAggro_Statics::C_Character_eventSetCurAggro_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCurAggro_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetCurAggro_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetCurAggro_Statics::C_Character_eventSetCurAggro_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetCurAggro()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetCurAggro_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetCurAggro)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_CurAggroValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetCurAggro(Z_Param_CurAggroValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetCurAggro

// Begin Class AC_Character Function SetCurExp
struct Z_Construct_UFunction_AC_Character_SetCurExp_Statics
{
	struct C_Character_eventSetCurExp_Parms
	{
		float CurExpValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_CurExpValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetCurExp_Statics::NewProp_CurExpValue = { "CurExpValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetCurExp_Parms, CurExpValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetCurExp_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetCurExp_Statics::NewProp_CurExpValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCurExp_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetCurExp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetCurExp", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetCurExp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCurExp_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetCurExp_Statics::C_Character_eventSetCurExp_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCurExp_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetCurExp_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetCurExp_Statics::C_Character_eventSetCurExp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetCurExp()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetCurExp_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetCurExp)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_CurExpValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetCurExp(Z_Param_CurExpValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetCurExp

// Begin Class AC_Character Function SetCurFlyTime
struct Z_Construct_UFunction_AC_Character_SetCurFlyTime_Statics
{
	struct C_Character_eventSetCurFlyTime_Parms
	{
		float CurFlyTimeValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_CurFlyTimeValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetCurFlyTime_Statics::NewProp_CurFlyTimeValue = { "CurFlyTimeValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetCurFlyTime_Parms, CurFlyTimeValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetCurFlyTime_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetCurFlyTime_Statics::NewProp_CurFlyTimeValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCurFlyTime_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetCurFlyTime_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetCurFlyTime", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetCurFlyTime_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCurFlyTime_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetCurFlyTime_Statics::C_Character_eventSetCurFlyTime_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCurFlyTime_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetCurFlyTime_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetCurFlyTime_Statics::C_Character_eventSetCurFlyTime_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetCurFlyTime()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetCurFlyTime_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetCurFlyTime)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_CurFlyTimeValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetCurFlyTime(Z_Param_CurFlyTimeValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetCurFlyTime

// Begin Class AC_Character Function SetCurLevel
struct Z_Construct_UFunction_AC_Character_SetCurLevel_Statics
{
	struct C_Character_eventSetCurLevel_Parms
	{
		float CurLevelValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_CurLevelValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetCurLevel_Statics::NewProp_CurLevelValue = { "CurLevelValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetCurLevel_Parms, CurLevelValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetCurLevel_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetCurLevel_Statics::NewProp_CurLevelValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCurLevel_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetCurLevel_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetCurLevel", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetCurLevel_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCurLevel_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetCurLevel_Statics::C_Character_eventSetCurLevel_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCurLevel_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetCurLevel_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetCurLevel_Statics::C_Character_eventSetCurLevel_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetCurLevel()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetCurLevel_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetCurLevel)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_CurLevelValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetCurLevel(Z_Param_CurLevelValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetCurLevel

// Begin Class AC_Character Function SetCurMind
struct Z_Construct_UFunction_AC_Character_SetCurMind_Statics
{
	struct C_Character_eventSetCurMind_Parms
	{
		float CurMindValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_CurMindValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetCurMind_Statics::NewProp_CurMindValue = { "CurMindValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetCurMind_Parms, CurMindValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetCurMind_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetCurMind_Statics::NewProp_CurMindValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCurMind_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetCurMind_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetCurMind", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetCurMind_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCurMind_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetCurMind_Statics::C_Character_eventSetCurMind_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCurMind_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetCurMind_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetCurMind_Statics::C_Character_eventSetCurMind_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetCurMind()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetCurMind_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetCurMind)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_CurMindValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetCurMind(Z_Param_CurMindValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetCurMind

// Begin Class AC_Character Function SetCurReviveCount
struct Z_Construct_UFunction_AC_Character_SetCurReviveCount_Statics
{
	struct C_Character_eventSetCurReviveCount_Parms
	{
		float CurReviveCountValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_CurReviveCountValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetCurReviveCount_Statics::NewProp_CurReviveCountValue = { "CurReviveCountValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetCurReviveCount_Parms, CurReviveCountValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetCurReviveCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetCurReviveCount_Statics::NewProp_CurReviveCountValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCurReviveCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetCurReviveCount_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetCurReviveCount", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetCurReviveCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCurReviveCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetCurReviveCount_Statics::C_Character_eventSetCurReviveCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetCurReviveCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetCurReviveCount_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetCurReviveCount_Statics::C_Character_eventSetCurReviveCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetCurReviveCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetCurReviveCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetCurReviveCount)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_CurReviveCountValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetCurReviveCount(Z_Param_CurReviveCountValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetCurReviveCount

// Begin Class AC_Character Function SetDamageTaken
struct Z_Construct_UFunction_AC_Character_SetDamageTaken_Statics
{
	struct C_Character_eventSetDamageTaken_Parms
	{
		float DamageTakenValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DamageTakenValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetDamageTaken_Statics::NewProp_DamageTakenValue = { "DamageTakenValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetDamageTaken_Parms, DamageTakenValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetDamageTaken_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetDamageTaken_Statics::NewProp_DamageTakenValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetDamageTaken_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetDamageTaken_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetDamageTaken", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetDamageTaken_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetDamageTaken_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetDamageTaken_Statics::C_Character_eventSetDamageTaken_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetDamageTaken_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetDamageTaken_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetDamageTaken_Statics::C_Character_eventSetDamageTaken_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetDamageTaken()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetDamageTaken_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetDamageTaken)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_DamageTakenValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetDamageTaken(Z_Param_DamageTakenValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetDamageTaken

// Begin Class AC_Character Function SetDefReviveCount
struct Z_Construct_UFunction_AC_Character_SetDefReviveCount_Statics
{
	struct C_Character_eventSetDefReviveCount_Parms
	{
		float DefReviveCountValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DefReviveCountValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetDefReviveCount_Statics::NewProp_DefReviveCountValue = { "DefReviveCountValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetDefReviveCount_Parms, DefReviveCountValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetDefReviveCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetDefReviveCount_Statics::NewProp_DefReviveCountValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetDefReviveCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetDefReviveCount_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetDefReviveCount", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetDefReviveCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetDefReviveCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetDefReviveCount_Statics::C_Character_eventSetDefReviveCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetDefReviveCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetDefReviveCount_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetDefReviveCount_Statics::C_Character_eventSetDefReviveCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetDefReviveCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetDefReviveCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetDefReviveCount)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_DefReviveCountValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetDefReviveCount(Z_Param_DefReviveCountValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetDefReviveCount

// Begin Class AC_Character Function SetEnmTakenChari
struct Z_Construct_UFunction_AC_Character_SetEnmTakenChari_Statics
{
	struct C_Character_eventSetEnmTakenChari_Parms
	{
		float EnmTakenChariValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_EnmTakenChariValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetEnmTakenChari_Statics::NewProp_EnmTakenChariValue = { "EnmTakenChariValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetEnmTakenChari_Parms, EnmTakenChariValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetEnmTakenChari_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetEnmTakenChari_Statics::NewProp_EnmTakenChariValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetEnmTakenChari_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetEnmTakenChari_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetEnmTakenChari", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetEnmTakenChari_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetEnmTakenChari_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetEnmTakenChari_Statics::C_Character_eventSetEnmTakenChari_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetEnmTakenChari_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetEnmTakenChari_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetEnmTakenChari_Statics::C_Character_eventSetEnmTakenChari_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetEnmTakenChari()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetEnmTakenChari_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetEnmTakenChari)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_EnmTakenChariValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetEnmTakenChari(Z_Param_EnmTakenChariValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetEnmTakenChari

// Begin Class AC_Character Function SetExp
struct Z_Construct_UFunction_AC_Character_SetExp_Statics
{
	struct C_Character_eventSetExp_Parms
	{
		float ExpValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ExpValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetExp_Statics::NewProp_ExpValue = { "ExpValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetExp_Parms, ExpValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetExp_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetExp_Statics::NewProp_ExpValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetExp_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetExp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetExp", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetExp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetExp_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetExp_Statics::C_Character_eventSetExp_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetExp_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetExp_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetExp_Statics::C_Character_eventSetExp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetExp()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetExp_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetExp)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ExpValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetExp(Z_Param_ExpValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetExp

// Begin Class AC_Character Function SetFinalChari
struct Z_Construct_UFunction_AC_Character_SetFinalChari_Statics
{
	struct C_Character_eventSetFinalChari_Parms
	{
		float FinalChariValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FinalChariValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetFinalChari_Statics::NewProp_FinalChariValue = { "FinalChariValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetFinalChari_Parms, FinalChariValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetFinalChari_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetFinalChari_Statics::NewProp_FinalChariValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalChari_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetFinalChari_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetFinalChari", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetFinalChari_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalChari_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetFinalChari_Statics::C_Character_eventSetFinalChari_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalChari_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetFinalChari_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetFinalChari_Statics::C_Character_eventSetFinalChari_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetFinalChari()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetFinalChari_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetFinalChari)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_FinalChariValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetFinalChari(Z_Param_FinalChariValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetFinalChari

// Begin Class AC_Character Function SetFinalChariCritDmg
struct Z_Construct_UFunction_AC_Character_SetFinalChariCritDmg_Statics
{
	struct C_Character_eventSetFinalChariCritDmg_Parms
	{
		float FinalChariCritDmgValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FinalChariCritDmgValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetFinalChariCritDmg_Statics::NewProp_FinalChariCritDmgValue = { "FinalChariCritDmgValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetFinalChariCritDmg_Parms, FinalChariCritDmgValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetFinalChariCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetFinalChariCritDmg_Statics::NewProp_FinalChariCritDmgValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalChariCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetFinalChariCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetFinalChariCritDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetFinalChariCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalChariCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetFinalChariCritDmg_Statics::C_Character_eventSetFinalChariCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalChariCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetFinalChariCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetFinalChariCritDmg_Statics::C_Character_eventSetFinalChariCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetFinalChariCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetFinalChariCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetFinalChariCritDmg)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_FinalChariCritDmgValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetFinalChariCritDmg(Z_Param_FinalChariCritDmgValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetFinalChariCritDmg

// Begin Class AC_Character Function SetFinalChariCritRate
struct Z_Construct_UFunction_AC_Character_SetFinalChariCritRate_Statics
{
	struct C_Character_eventSetFinalChariCritRate_Parms
	{
		float FinalChariCritRateValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FinalChariCritRateValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetFinalChariCritRate_Statics::NewProp_FinalChariCritRateValue = { "FinalChariCritRateValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetFinalChariCritRate_Parms, FinalChariCritRateValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetFinalChariCritRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetFinalChariCritRate_Statics::NewProp_FinalChariCritRateValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalChariCritRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetFinalChariCritRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetFinalChariCritRate", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetFinalChariCritRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalChariCritRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetFinalChariCritRate_Statics::C_Character_eventSetFinalChariCritRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalChariCritRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetFinalChariCritRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetFinalChariCritRate_Statics::C_Character_eventSetFinalChariCritRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetFinalChariCritRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetFinalChariCritRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetFinalChariCritRate)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_FinalChariCritRateValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetFinalChariCritRate(Z_Param_FinalChariCritRateValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetFinalChariCritRate

// Begin Class AC_Character Function SetFinalChariDmgNoCrit
struct Z_Construct_UFunction_AC_Character_SetFinalChariDmgNoCrit_Statics
{
	struct C_Character_eventSetFinalChariDmgNoCrit_Parms
	{
		float FinalChariDmgNoCritValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FinalChariDmgNoCritValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetFinalChariDmgNoCrit_Statics::NewProp_FinalChariDmgNoCritValue = { "FinalChariDmgNoCritValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetFinalChariDmgNoCrit_Parms, FinalChariDmgNoCritValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetFinalChariDmgNoCrit_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetFinalChariDmgNoCrit_Statics::NewProp_FinalChariDmgNoCritValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalChariDmgNoCrit_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetFinalChariDmgNoCrit_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetFinalChariDmgNoCrit", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetFinalChariDmgNoCrit_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalChariDmgNoCrit_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetFinalChariDmgNoCrit_Statics::C_Character_eventSetFinalChariDmgNoCrit_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalChariDmgNoCrit_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetFinalChariDmgNoCrit_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetFinalChariDmgNoCrit_Statics::C_Character_eventSetFinalChariDmgNoCrit_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetFinalChariDmgNoCrit()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetFinalChariDmgNoCrit_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetFinalChariDmgNoCrit)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_FinalChariDmgNoCritValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetFinalChariDmgNoCrit(Z_Param_FinalChariDmgNoCritValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetFinalChariDmgNoCrit

// Begin Class AC_Character Function SetFinalCritRate
struct Z_Construct_UFunction_AC_Character_SetFinalCritRate_Statics
{
	struct C_Character_eventSetFinalCritRate_Parms
	{
		float FinalCritRateValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FinalCritRateValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetFinalCritRate_Statics::NewProp_FinalCritRateValue = { "FinalCritRateValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetFinalCritRate_Parms, FinalCritRateValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetFinalCritRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetFinalCritRate_Statics::NewProp_FinalCritRateValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalCritRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetFinalCritRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetFinalCritRate", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetFinalCritRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalCritRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetFinalCritRate_Statics::C_Character_eventSetFinalCritRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalCritRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetFinalCritRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetFinalCritRate_Statics::C_Character_eventSetFinalCritRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetFinalCritRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetFinalCritRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetFinalCritRate)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_FinalCritRateValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetFinalCritRate(Z_Param_FinalCritRateValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetFinalCritRate

// Begin Class AC_Character Function SetFinalHealth
struct Z_Construct_UFunction_AC_Character_SetFinalHealth_Statics
{
	struct C_Character_eventSetFinalHealth_Parms
	{
		float FinalHealthValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FinalHealthValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetFinalHealth_Statics::NewProp_FinalHealthValue = { "FinalHealthValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetFinalHealth_Parms, FinalHealthValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetFinalHealth_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetFinalHealth_Statics::NewProp_FinalHealthValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalHealth_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetFinalHealth_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetFinalHealth", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetFinalHealth_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalHealth_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetFinalHealth_Statics::C_Character_eventSetFinalHealth_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalHealth_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetFinalHealth_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetFinalHealth_Statics::C_Character_eventSetFinalHealth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetFinalHealth()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetFinalHealth_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetFinalHealth)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_FinalHealthValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetFinalHealth(Z_Param_FinalHealthValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetFinalHealth

// Begin Class AC_Character Function SetFinalReviveCount
struct Z_Construct_UFunction_AC_Character_SetFinalReviveCount_Statics
{
	struct C_Character_eventSetFinalReviveCount_Parms
	{
		float FinalReviveCountValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FinalReviveCountValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetFinalReviveCount_Statics::NewProp_FinalReviveCountValue = { "FinalReviveCountValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetFinalReviveCount_Parms, FinalReviveCountValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetFinalReviveCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetFinalReviveCount_Statics::NewProp_FinalReviveCountValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalReviveCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetFinalReviveCount_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetFinalReviveCount", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetFinalReviveCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalReviveCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetFinalReviveCount_Statics::C_Character_eventSetFinalReviveCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalReviveCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetFinalReviveCount_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetFinalReviveCount_Statics::C_Character_eventSetFinalReviveCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetFinalReviveCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetFinalReviveCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetFinalReviveCount)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_FinalReviveCountValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetFinalReviveCount(Z_Param_FinalReviveCountValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetFinalReviveCount

// Begin Class AC_Character Function SetFinalTriggerProb
struct Z_Construct_UFunction_AC_Character_SetFinalTriggerProb_Statics
{
	struct C_Character_eventSetFinalTriggerProb_Parms
	{
		float FinalTriggerProbValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FinalTriggerProbValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetFinalTriggerProb_Statics::NewProp_FinalTriggerProbValue = { "FinalTriggerProbValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetFinalTriggerProb_Parms, FinalTriggerProbValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetFinalTriggerProb_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetFinalTriggerProb_Statics::NewProp_FinalTriggerProbValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalTriggerProb_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetFinalTriggerProb_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetFinalTriggerProb", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetFinalTriggerProb_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalTriggerProb_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetFinalTriggerProb_Statics::C_Character_eventSetFinalTriggerProb_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFinalTriggerProb_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetFinalTriggerProb_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetFinalTriggerProb_Statics::C_Character_eventSetFinalTriggerProb_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetFinalTriggerProb()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetFinalTriggerProb_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetFinalTriggerProb)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_FinalTriggerProbValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetFinalTriggerProb(Z_Param_FinalTriggerProbValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetFinalTriggerProb

// Begin Class AC_Character Function SetFlyRecoveryRate
struct Z_Construct_UFunction_AC_Character_SetFlyRecoveryRate_Statics
{
	struct C_Character_eventSetFlyRecoveryRate_Parms
	{
		float FlyRecoveryRateValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FlyRecoveryRateValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetFlyRecoveryRate_Statics::NewProp_FlyRecoveryRateValue = { "FlyRecoveryRateValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetFlyRecoveryRate_Parms, FlyRecoveryRateValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetFlyRecoveryRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetFlyRecoveryRate_Statics::NewProp_FlyRecoveryRateValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFlyRecoveryRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetFlyRecoveryRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetFlyRecoveryRate", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetFlyRecoveryRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFlyRecoveryRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetFlyRecoveryRate_Statics::C_Character_eventSetFlyRecoveryRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFlyRecoveryRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetFlyRecoveryRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetFlyRecoveryRate_Statics::C_Character_eventSetFlyRecoveryRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetFlyRecoveryRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetFlyRecoveryRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetFlyRecoveryRate)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_FlyRecoveryRateValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetFlyRecoveryRate(Z_Param_FlyRecoveryRateValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetFlyRecoveryRate

// Begin Class AC_Character Function SetFlyTime
struct Z_Construct_UFunction_AC_Character_SetFlyTime_Statics
{
	struct C_Character_eventSetFlyTime_Parms
	{
		float FlyTimeValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FlyTimeValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetFlyTime_Statics::NewProp_FlyTimeValue = { "FlyTimeValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetFlyTime_Parms, FlyTimeValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetFlyTime_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetFlyTime_Statics::NewProp_FlyTimeValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFlyTime_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetFlyTime_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetFlyTime", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetFlyTime_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFlyTime_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetFlyTime_Statics::C_Character_eventSetFlyTime_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetFlyTime_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetFlyTime_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetFlyTime_Statics::C_Character_eventSetFlyTime_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetFlyTime()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetFlyTime_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetFlyTime)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_FlyTimeValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetFlyTime(Z_Param_FlyTimeValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetFlyTime

// Begin Class AC_Character Function SetGPTagCount
struct Z_Construct_UFunction_AC_Character_SetGPTagCount_Statics
{
	struct C_Character_eventSetGPTagCount_Parms
	{
		FGameplayTag TagType;
		int32 Count;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_TagType;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Count;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AC_Character_SetGPTagCount_Statics::NewProp_TagType = { "TagType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetGPTagCount_Parms, TagType), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 1298103297
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AC_Character_SetGPTagCount_Statics::NewProp_Count = { "Count", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetGPTagCount_Parms, Count), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetGPTagCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetGPTagCount_Statics::NewProp_TagType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetGPTagCount_Statics::NewProp_Count,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetGPTagCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetGPTagCount_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetGPTagCount", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetGPTagCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetGPTagCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetGPTagCount_Statics::C_Character_eventSetGPTagCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetGPTagCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetGPTagCount_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetGPTagCount_Statics::C_Character_eventSetGPTagCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetGPTagCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetGPTagCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetGPTagCount)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_TagType);
	P_GET_PROPERTY(FIntProperty,Z_Param_Count);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetGPTagCount(Z_Param_TagType,Z_Param_Count);
	P_NATIVE_END;
}
// End Class AC_Character Function SetGPTagCount

// Begin Class AC_Character Function SetHealth
struct Z_Construct_UFunction_AC_Character_SetHealth_Statics
{
	struct C_Character_eventSetHealth_Parms
	{
		float HealthValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_HealthValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetHealth_Statics::NewProp_HealthValue = { "HealthValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetHealth_Parms, HealthValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetHealth_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetHealth_Statics::NewProp_HealthValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetHealth_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetHealth_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetHealth", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetHealth_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetHealth_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetHealth_Statics::C_Character_eventSetHealth_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetHealth_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetHealth_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetHealth_Statics::C_Character_eventSetHealth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetHealth()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetHealth_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetHealth)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_HealthValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetHealth(Z_Param_HealthValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetHealth

// Begin Class AC_Character Function SetHealthResistance
struct Z_Construct_UFunction_AC_Character_SetHealthResistance_Statics
{
	struct C_Character_eventSetHealthResistance_Parms
	{
		float HealthResistanceValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_HealthResistanceValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetHealthResistance_Statics::NewProp_HealthResistanceValue = { "HealthResistanceValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetHealthResistance_Parms, HealthResistanceValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetHealthResistance_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetHealthResistance_Statics::NewProp_HealthResistanceValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetHealthResistance_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetHealthResistance_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetHealthResistance", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetHealthResistance_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetHealthResistance_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetHealthResistance_Statics::C_Character_eventSetHealthResistance_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetHealthResistance_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetHealthResistance_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetHealthResistance_Statics::C_Character_eventSetHealthResistance_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetHealthResistance()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetHealthResistance_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetHealthResistance)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_HealthResistanceValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetHealthResistance(Z_Param_HealthResistanceValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetHealthResistance

// Begin Class AC_Character Function SetHeroCritDmg
struct Z_Construct_UFunction_AC_Character_SetHeroCritDmg_Statics
{
	struct C_Character_eventSetHeroCritDmg_Parms
	{
		float HeroCritDmgValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_HeroCritDmgValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetHeroCritDmg_Statics::NewProp_HeroCritDmgValue = { "HeroCritDmgValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetHeroCritDmg_Parms, HeroCritDmgValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetHeroCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetHeroCritDmg_Statics::NewProp_HeroCritDmgValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetHeroCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetHeroCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetHeroCritDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetHeroCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetHeroCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetHeroCritDmg_Statics::C_Character_eventSetHeroCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetHeroCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetHeroCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetHeroCritDmg_Statics::C_Character_eventSetHeroCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetHeroCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetHeroCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetHeroCritDmg)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_HeroCritDmgValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetHeroCritDmg(Z_Param_HeroCritDmgValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetHeroCritDmg

// Begin Class AC_Character Function SetHeroDmg
struct Z_Construct_UFunction_AC_Character_SetHeroDmg_Statics
{
	struct C_Character_eventSetHeroDmg_Parms
	{
		float HeroDmgValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_HeroDmgValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetHeroDmg_Statics::NewProp_HeroDmgValue = { "HeroDmgValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetHeroDmg_Parms, HeroDmgValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetHeroDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetHeroDmg_Statics::NewProp_HeroDmgValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetHeroDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetHeroDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetHeroDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetHeroDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetHeroDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetHeroDmg_Statics::C_Character_eventSetHeroDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetHeroDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetHeroDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetHeroDmg_Statics::C_Character_eventSetHeroDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetHeroDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetHeroDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetHeroDmg)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_HeroDmgValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetHeroDmg(Z_Param_HeroDmgValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetHeroDmg

// Begin Class AC_Character Function SetHighAggroThreshold
struct Z_Construct_UFunction_AC_Character_SetHighAggroThreshold_Statics
{
	struct C_Character_eventSetHighAggroThreshold_Parms
	{
		float HighAggroThresholdValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_HighAggroThresholdValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetHighAggroThreshold_Statics::NewProp_HighAggroThresholdValue = { "HighAggroThresholdValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetHighAggroThreshold_Parms, HighAggroThresholdValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetHighAggroThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetHighAggroThreshold_Statics::NewProp_HighAggroThresholdValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetHighAggroThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetHighAggroThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetHighAggroThreshold", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetHighAggroThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetHighAggroThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetHighAggroThreshold_Statics::C_Character_eventSetHighAggroThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetHighAggroThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetHighAggroThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetHighAggroThreshold_Statics::C_Character_eventSetHighAggroThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetHighAggroThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetHighAggroThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetHighAggroThreshold)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_HighAggroThresholdValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetHighAggroThreshold(Z_Param_HighAggroThresholdValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetHighAggroThreshold

// Begin Class AC_Character Function SetHighHealthThreshold
struct Z_Construct_UFunction_AC_Character_SetHighHealthThreshold_Statics
{
	struct C_Character_eventSetHighHealthThreshold_Parms
	{
		float HighHealthThresholdValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_HighHealthThresholdValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetHighHealthThreshold_Statics::NewProp_HighHealthThresholdValue = { "HighHealthThresholdValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetHighHealthThreshold_Parms, HighHealthThresholdValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetHighHealthThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetHighHealthThreshold_Statics::NewProp_HighHealthThresholdValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetHighHealthThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetHighHealthThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetHighHealthThreshold", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetHighHealthThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetHighHealthThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetHighHealthThreshold_Statics::C_Character_eventSetHighHealthThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetHighHealthThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetHighHealthThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetHighHealthThreshold_Statics::C_Character_eventSetHighHealthThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetHighHealthThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetHighHealthThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetHighHealthThreshold)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_HighHealthThresholdValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetHighHealthThreshold(Z_Param_HighHealthThresholdValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetHighHealthThreshold

// Begin Class AC_Character Function SetHighMindThreshold
struct Z_Construct_UFunction_AC_Character_SetHighMindThreshold_Statics
{
	struct C_Character_eventSetHighMindThreshold_Parms
	{
		float HighMindThresholdValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_HighMindThresholdValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetHighMindThreshold_Statics::NewProp_HighMindThresholdValue = { "HighMindThresholdValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetHighMindThreshold_Parms, HighMindThresholdValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetHighMindThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetHighMindThreshold_Statics::NewProp_HighMindThresholdValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetHighMindThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetHighMindThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetHighMindThreshold", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetHighMindThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetHighMindThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetHighMindThreshold_Statics::C_Character_eventSetHighMindThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetHighMindThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetHighMindThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetHighMindThreshold_Statics::C_Character_eventSetHighMindThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetHighMindThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetHighMindThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetHighMindThreshold)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_HighMindThresholdValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetHighMindThreshold(Z_Param_HighMindThresholdValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetHighMindThreshold

// Begin Class AC_Character Function SetInitAtkPower
struct Z_Construct_UFunction_AC_Character_SetInitAtkPower_Statics
{
	struct C_Character_eventSetInitAtkPower_Parms
	{
		float InitAtkPowerValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_InitAtkPowerValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetInitAtkPower_Statics::NewProp_InitAtkPowerValue = { "InitAtkPowerValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetInitAtkPower_Parms, InitAtkPowerValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetInitAtkPower_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetInitAtkPower_Statics::NewProp_InitAtkPowerValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetInitAtkPower_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetInitAtkPower_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetInitAtkPower", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetInitAtkPower_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetInitAtkPower_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetInitAtkPower_Statics::C_Character_eventSetInitAtkPower_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetInitAtkPower_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetInitAtkPower_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetInitAtkPower_Statics::C_Character_eventSetInitAtkPower_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetInitAtkPower()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetInitAtkPower_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetInitAtkPower)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_InitAtkPowerValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetInitAtkPower(Z_Param_InitAtkPowerValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetInitAtkPower

// Begin Class AC_Character Function SetInitChariVal
struct Z_Construct_UFunction_AC_Character_SetInitChariVal_Statics
{
	struct C_Character_eventSetInitChariVal_Parms
	{
		float InitChariValValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_InitChariValValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetInitChariVal_Statics::NewProp_InitChariValValue = { "InitChariValValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetInitChariVal_Parms, InitChariValValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetInitChariVal_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetInitChariVal_Statics::NewProp_InitChariValValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetInitChariVal_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetInitChariVal_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetInitChariVal", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetInitChariVal_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetInitChariVal_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetInitChariVal_Statics::C_Character_eventSetInitChariVal_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetInitChariVal_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetInitChariVal_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetInitChariVal_Statics::C_Character_eventSetInitChariVal_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetInitChariVal()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetInitChariVal_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetInitChariVal)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_InitChariValValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetInitChariVal(Z_Param_InitChariValValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetInitChariVal

// Begin Class AC_Character Function SetInputCtrl
struct Z_Construct_UFunction_AC_Character_SetInputCtrl_Statics
{
	struct C_Character_eventSetInputCtrl_Parms
	{
		bool bEnableInput;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static void NewProp_bEnableInput_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bEnableInput;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_AC_Character_SetInputCtrl_Statics::NewProp_bEnableInput_SetBit(void* Obj)
{
	((C_Character_eventSetInputCtrl_Parms*)Obj)->bEnableInput = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_AC_Character_SetInputCtrl_Statics::NewProp_bEnableInput = { "bEnableInput", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_Character_eventSetInputCtrl_Parms), &Z_Construct_UFunction_AC_Character_SetInputCtrl_Statics::NewProp_bEnableInput_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetInputCtrl_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetInputCtrl_Statics::NewProp_bEnableInput,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetInputCtrl_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetInputCtrl_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetInputCtrl", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetInputCtrl_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetInputCtrl_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetInputCtrl_Statics::C_Character_eventSetInputCtrl_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetInputCtrl_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetInputCtrl_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetInputCtrl_Statics::C_Character_eventSetInputCtrl_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetInputCtrl()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetInputCtrl_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetInputCtrl)
{
	P_GET_UBOOL(Z_Param_bEnableInput);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetInputCtrl(Z_Param_bEnableInput);
	P_NATIVE_END;
}
// End Class AC_Character Function SetInputCtrl

// Begin Class AC_Character Function SetItemArmorInc
struct Z_Construct_UFunction_AC_Character_SetItemArmorInc_Statics
{
	struct C_Character_eventSetItemArmorInc_Parms
	{
		float ItemArmorIncValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemArmorIncValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemArmorInc_Statics::NewProp_ItemArmorIncValue = { "ItemArmorIncValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemArmorInc_Parms, ItemArmorIncValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemArmorInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemArmorInc_Statics::NewProp_ItemArmorIncValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemArmorInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemArmorInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemArmorInc", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemArmorInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemArmorInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemArmorInc_Statics::C_Character_eventSetItemArmorInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemArmorInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemArmorInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemArmorInc_Statics::C_Character_eventSetItemArmorInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemArmorInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemArmorInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemArmorInc)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemArmorIncValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemArmorInc(Z_Param_ItemArmorIncValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemArmorInc

// Begin Class AC_Character Function SetItemAtkBaseRatio
struct Z_Construct_UFunction_AC_Character_SetItemAtkBaseRatio_Statics
{
	struct C_Character_eventSetItemAtkBaseRatio_Parms
	{
		float ItemAtkBaseRatioValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemAtkBaseRatioValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemAtkBaseRatio_Statics::NewProp_ItemAtkBaseRatioValue = { "ItemAtkBaseRatioValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemAtkBaseRatio_Parms, ItemAtkBaseRatioValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemAtkBaseRatio_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemAtkBaseRatio_Statics::NewProp_ItemAtkBaseRatioValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemAtkBaseRatio_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemAtkBaseRatio_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemAtkBaseRatio", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemAtkBaseRatio_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemAtkBaseRatio_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemAtkBaseRatio_Statics::C_Character_eventSetItemAtkBaseRatio_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemAtkBaseRatio_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemAtkBaseRatio_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemAtkBaseRatio_Statics::C_Character_eventSetItemAtkBaseRatio_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemAtkBaseRatio()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemAtkBaseRatio_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemAtkBaseRatio)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemAtkBaseRatioValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemAtkBaseRatio(Z_Param_ItemAtkBaseRatioValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemAtkBaseRatio

// Begin Class AC_Character Function SetItemAtkFinalRatio
struct Z_Construct_UFunction_AC_Character_SetItemAtkFinalRatio_Statics
{
	struct C_Character_eventSetItemAtkFinalRatio_Parms
	{
		float ItemAtkFinalRatioValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemAtkFinalRatioValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemAtkFinalRatio_Statics::NewProp_ItemAtkFinalRatioValue = { "ItemAtkFinalRatioValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemAtkFinalRatio_Parms, ItemAtkFinalRatioValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemAtkFinalRatio_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemAtkFinalRatio_Statics::NewProp_ItemAtkFinalRatioValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemAtkFinalRatio_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemAtkFinalRatio_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemAtkFinalRatio", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemAtkFinalRatio_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemAtkFinalRatio_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemAtkFinalRatio_Statics::C_Character_eventSetItemAtkFinalRatio_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemAtkFinalRatio_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemAtkFinalRatio_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemAtkFinalRatio_Statics::C_Character_eventSetItemAtkFinalRatio_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemAtkFinalRatio()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemAtkFinalRatio_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemAtkFinalRatio)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemAtkFinalRatioValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemAtkFinalRatio(Z_Param_ItemAtkFinalRatioValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemAtkFinalRatio

// Begin Class AC_Character Function SetItemAtkPowInc
struct Z_Construct_UFunction_AC_Character_SetItemAtkPowInc_Statics
{
	struct C_Character_eventSetItemAtkPowInc_Parms
	{
		float ItemAtkPowIncValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemAtkPowIncValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemAtkPowInc_Statics::NewProp_ItemAtkPowIncValue = { "ItemAtkPowIncValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemAtkPowInc_Parms, ItemAtkPowIncValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemAtkPowInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemAtkPowInc_Statics::NewProp_ItemAtkPowIncValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemAtkPowInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemAtkPowInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemAtkPowInc", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemAtkPowInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemAtkPowInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemAtkPowInc_Statics::C_Character_eventSetItemAtkPowInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemAtkPowInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemAtkPowInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemAtkPowInc_Statics::C_Character_eventSetItemAtkPowInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemAtkPowInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemAtkPowInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemAtkPowInc)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemAtkPowIncValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemAtkPowInc(Z_Param_ItemAtkPowIncValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemAtkPowInc

// Begin Class AC_Character Function SetItemAtkPowMult
struct Z_Construct_UFunction_AC_Character_SetItemAtkPowMult_Statics
{
	struct C_Character_eventSetItemAtkPowMult_Parms
	{
		float ItemAtkPowMultValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemAtkPowMultValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemAtkPowMult_Statics::NewProp_ItemAtkPowMultValue = { "ItemAtkPowMultValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemAtkPowMult_Parms, ItemAtkPowMultValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemAtkPowMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemAtkPowMult_Statics::NewProp_ItemAtkPowMultValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemAtkPowMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemAtkPowMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemAtkPowMult", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemAtkPowMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemAtkPowMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemAtkPowMult_Statics::C_Character_eventSetItemAtkPowMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemAtkPowMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemAtkPowMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemAtkPowMult_Statics::C_Character_eventSetItemAtkPowMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemAtkPowMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemAtkPowMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemAtkPowMult)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemAtkPowMultValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemAtkPowMult(Z_Param_ItemAtkPowMultValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemAtkPowMult

// Begin Class AC_Character Function SetItemAttackWeakMult
struct Z_Construct_UFunction_AC_Character_SetItemAttackWeakMult_Statics
{
	struct C_Character_eventSetItemAttackWeakMult_Parms
	{
		float ItemAttackWeakMultValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemAttackWeakMultValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemAttackWeakMult_Statics::NewProp_ItemAttackWeakMultValue = { "ItemAttackWeakMultValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemAttackWeakMult_Parms, ItemAttackWeakMultValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemAttackWeakMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemAttackWeakMult_Statics::NewProp_ItemAttackWeakMultValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemAttackWeakMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemAttackWeakMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemAttackWeakMult", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemAttackWeakMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemAttackWeakMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemAttackWeakMult_Statics::C_Character_eventSetItemAttackWeakMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemAttackWeakMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemAttackWeakMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemAttackWeakMult_Statics::C_Character_eventSetItemAttackWeakMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemAttackWeakMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemAttackWeakMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemAttackWeakMult)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemAttackWeakMultValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemAttackWeakMult(Z_Param_ItemAttackWeakMultValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemAttackWeakMult

// Begin Class AC_Character Function SetItemBaseChari
struct Z_Construct_UFunction_AC_Character_SetItemBaseChari_Statics
{
	struct C_Character_eventSetItemBaseChari_Parms
	{
		float ItemBaseChariValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemBaseChariValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemBaseChari_Statics::NewProp_ItemBaseChariValue = { "ItemBaseChariValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemBaseChari_Parms, ItemBaseChariValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemBaseChari_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemBaseChari_Statics::NewProp_ItemBaseChariValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemBaseChari_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemBaseChari_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemBaseChari", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemBaseChari_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemBaseChari_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemBaseChari_Statics::C_Character_eventSetItemBaseChari_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemBaseChari_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemBaseChari_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemBaseChari_Statics::C_Character_eventSetItemBaseChari_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemBaseChari()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemBaseChari_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemBaseChari)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemBaseChariValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemBaseChari(Z_Param_ItemBaseChariValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemBaseChari

// Begin Class AC_Character Function SetItemBaseDmg
struct Z_Construct_UFunction_AC_Character_SetItemBaseDmg_Statics
{
	struct C_Character_eventSetItemBaseDmg_Parms
	{
		float ItemBaseDmgValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemBaseDmgValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemBaseDmg_Statics::NewProp_ItemBaseDmgValue = { "ItemBaseDmgValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemBaseDmg_Parms, ItemBaseDmgValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemBaseDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemBaseDmg_Statics::NewProp_ItemBaseDmgValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemBaseDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemBaseDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemBaseDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemBaseDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemBaseDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemBaseDmg_Statics::C_Character_eventSetItemBaseDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemBaseDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemBaseDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemBaseDmg_Statics::C_Character_eventSetItemBaseDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemBaseDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemBaseDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemBaseDmg)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemBaseDmgValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemBaseDmg(Z_Param_ItemBaseDmgValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemBaseDmg

// Begin Class AC_Character Function SetItemChari
struct Z_Construct_UFunction_AC_Character_SetItemChari_Statics
{
	struct C_Character_eventSetItemChari_Parms
	{
		float ItemChariValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemChariValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemChari_Statics::NewProp_ItemChariValue = { "ItemChariValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemChari_Parms, ItemChariValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemChari_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemChari_Statics::NewProp_ItemChariValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChari_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemChari_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemChari", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemChari_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChari_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemChari_Statics::C_Character_eventSetItemChari_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChari_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemChari_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemChari_Statics::C_Character_eventSetItemChari_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemChari()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemChari_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemChari)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemChariValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemChari(Z_Param_ItemChariValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemChari

// Begin Class AC_Character Function SetItemChariCritDmgMult
struct Z_Construct_UFunction_AC_Character_SetItemChariCritDmgMult_Statics
{
	struct C_Character_eventSetItemChariCritDmgMult_Parms
	{
		float ItemChariCritDmgMultValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemChariCritDmgMultValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemChariCritDmgMult_Statics::NewProp_ItemChariCritDmgMultValue = { "ItemChariCritDmgMultValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemChariCritDmgMult_Parms, ItemChariCritDmgMultValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemChariCritDmgMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemChariCritDmgMult_Statics::NewProp_ItemChariCritDmgMultValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChariCritDmgMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemChariCritDmgMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemChariCritDmgMult", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemChariCritDmgMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChariCritDmgMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemChariCritDmgMult_Statics::C_Character_eventSetItemChariCritDmgMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChariCritDmgMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemChariCritDmgMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemChariCritDmgMult_Statics::C_Character_eventSetItemChariCritDmgMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemChariCritDmgMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemChariCritDmgMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemChariCritDmgMult)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemChariCritDmgMultValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemChariCritDmgMult(Z_Param_ItemChariCritDmgMultValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemChariCritDmgMult

// Begin Class AC_Character Function SetItemChariCritRateInc
struct Z_Construct_UFunction_AC_Character_SetItemChariCritRateInc_Statics
{
	struct C_Character_eventSetItemChariCritRateInc_Parms
	{
		float ItemChariCritRateIncValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemChariCritRateIncValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemChariCritRateInc_Statics::NewProp_ItemChariCritRateIncValue = { "ItemChariCritRateIncValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemChariCritRateInc_Parms, ItemChariCritRateIncValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemChariCritRateInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemChariCritRateInc_Statics::NewProp_ItemChariCritRateIncValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChariCritRateInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemChariCritRateInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemChariCritRateInc", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemChariCritRateInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChariCritRateInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemChariCritRateInc_Statics::C_Character_eventSetItemChariCritRateInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChariCritRateInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemChariCritRateInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemChariCritRateInc_Statics::C_Character_eventSetItemChariCritRateInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemChariCritRateInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemChariCritRateInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemChariCritRateInc)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemChariCritRateIncValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemChariCritRateInc(Z_Param_ItemChariCritRateIncValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemChariCritRateInc

// Begin Class AC_Character Function SetItemChariInc
struct Z_Construct_UFunction_AC_Character_SetItemChariInc_Statics
{
	struct C_Character_eventSetItemChariInc_Parms
	{
		float ItemChariIncValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemChariIncValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemChariInc_Statics::NewProp_ItemChariIncValue = { "ItemChariIncValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemChariInc_Parms, ItemChariIncValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemChariInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemChariInc_Statics::NewProp_ItemChariIncValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChariInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemChariInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemChariInc", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemChariInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChariInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemChariInc_Statics::C_Character_eventSetItemChariInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChariInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemChariInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemChariInc_Statics::C_Character_eventSetItemChariInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemChariInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemChariInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemChariInc)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemChariIncValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemChariInc(Z_Param_ItemChariIncValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemChariInc

// Begin Class AC_Character Function SetItemChariMult
struct Z_Construct_UFunction_AC_Character_SetItemChariMult_Statics
{
	struct C_Character_eventSetItemChariMult_Parms
	{
		float ItemChariMultValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemChariMultValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemChariMult_Statics::NewProp_ItemChariMultValue = { "ItemChariMultValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemChariMult_Parms, ItemChariMultValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemChariMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemChariMult_Statics::NewProp_ItemChariMultValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChariMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemChariMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemChariMult", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemChariMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChariMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemChariMult_Statics::C_Character_eventSetItemChariMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChariMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemChariMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemChariMult_Statics::C_Character_eventSetItemChariMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemChariMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemChariMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemChariMult)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemChariMultValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemChariMult(Z_Param_ItemChariMultValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemChariMult

// Begin Class AC_Character Function SetItemChariRedBaseVal
struct Z_Construct_UFunction_AC_Character_SetItemChariRedBaseVal_Statics
{
	struct C_Character_eventSetItemChariRedBaseVal_Parms
	{
		float ItemChariRedBaseValValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemChariRedBaseValValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemChariRedBaseVal_Statics::NewProp_ItemChariRedBaseValValue = { "ItemChariRedBaseValValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemChariRedBaseVal_Parms, ItemChariRedBaseValValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemChariRedBaseVal_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemChariRedBaseVal_Statics::NewProp_ItemChariRedBaseValValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChariRedBaseVal_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemChariRedBaseVal_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemChariRedBaseVal", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemChariRedBaseVal_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChariRedBaseVal_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemChariRedBaseVal_Statics::C_Character_eventSetItemChariRedBaseVal_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChariRedBaseVal_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemChariRedBaseVal_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemChariRedBaseVal_Statics::C_Character_eventSetItemChariRedBaseVal_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemChariRedBaseVal()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemChariRedBaseVal_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemChariRedBaseVal)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemChariRedBaseValValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemChariRedBaseVal(Z_Param_ItemChariRedBaseValValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemChariRedBaseVal

// Begin Class AC_Character Function SetItemChariRedFinalVal
struct Z_Construct_UFunction_AC_Character_SetItemChariRedFinalVal_Statics
{
	struct C_Character_eventSetItemChariRedFinalVal_Parms
	{
		float ItemChariRedFinalValValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemChariRedFinalValValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemChariRedFinalVal_Statics::NewProp_ItemChariRedFinalValValue = { "ItemChariRedFinalValValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemChariRedFinalVal_Parms, ItemChariRedFinalValValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemChariRedFinalVal_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemChariRedFinalVal_Statics::NewProp_ItemChariRedFinalValValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChariRedFinalVal_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemChariRedFinalVal_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemChariRedFinalVal", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemChariRedFinalVal_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChariRedFinalVal_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemChariRedFinalVal_Statics::C_Character_eventSetItemChariRedFinalVal_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChariRedFinalVal_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemChariRedFinalVal_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemChariRedFinalVal_Statics::C_Character_eventSetItemChariRedFinalVal_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemChariRedFinalVal()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemChariRedFinalVal_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemChariRedFinalVal)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemChariRedFinalValValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemChariRedFinalVal(Z_Param_ItemChariRedFinalValValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemChariRedFinalVal

// Begin Class AC_Character Function SetItemChariWeakMult
struct Z_Construct_UFunction_AC_Character_SetItemChariWeakMult_Statics
{
	struct C_Character_eventSetItemChariWeakMult_Parms
	{
		float ItemChariWeakMultValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemChariWeakMultValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemChariWeakMult_Statics::NewProp_ItemChariWeakMultValue = { "ItemChariWeakMultValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemChariWeakMult_Parms, ItemChariWeakMultValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemChariWeakMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemChariWeakMult_Statics::NewProp_ItemChariWeakMultValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChariWeakMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemChariWeakMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemChariWeakMult", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemChariWeakMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChariWeakMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemChariWeakMult_Statics::C_Character_eventSetItemChariWeakMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemChariWeakMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemChariWeakMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemChariWeakMult_Statics::C_Character_eventSetItemChariWeakMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemChariWeakMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemChariWeakMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemChariWeakMult)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemChariWeakMultValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemChariWeakMult(Z_Param_ItemChariWeakMultValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemChariWeakMult

// Begin Class AC_Character Function SetItemCritChari
struct Z_Construct_UFunction_AC_Character_SetItemCritChari_Statics
{
	struct C_Character_eventSetItemCritChari_Parms
	{
		float ItemCritChariValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemCritChariValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemCritChari_Statics::NewProp_ItemCritChariValue = { "ItemCritChariValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemCritChari_Parms, ItemCritChariValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemCritChari_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemCritChari_Statics::NewProp_ItemCritChariValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemCritChari_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemCritChari_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemCritChari", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemCritChari_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemCritChari_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemCritChari_Statics::C_Character_eventSetItemCritChari_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemCritChari_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemCritChari_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemCritChari_Statics::C_Character_eventSetItemCritChari_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemCritChari()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemCritChari_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemCritChari)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemCritChariValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemCritChari(Z_Param_ItemCritChariValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemCritChari

// Begin Class AC_Character Function SetItemCritDmg
struct Z_Construct_UFunction_AC_Character_SetItemCritDmg_Statics
{
	struct C_Character_eventSetItemCritDmg_Parms
	{
		float ItemCritDmgValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemCritDmgValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemCritDmg_Statics::NewProp_ItemCritDmgValue = { "ItemCritDmgValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemCritDmg_Parms, ItemCritDmgValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemCritDmg_Statics::NewProp_ItemCritDmgValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemCritDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemCritDmg_Statics::C_Character_eventSetItemCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemCritDmg_Statics::C_Character_eventSetItemCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemCritDmg)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemCritDmgValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemCritDmg(Z_Param_ItemCritDmgValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemCritDmg

// Begin Class AC_Character Function SetItemCritDmgMult
struct Z_Construct_UFunction_AC_Character_SetItemCritDmgMult_Statics
{
	struct C_Character_eventSetItemCritDmgMult_Parms
	{
		float ItemCritDmgMultValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemCritDmgMultValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemCritDmgMult_Statics::NewProp_ItemCritDmgMultValue = { "ItemCritDmgMultValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemCritDmgMult_Parms, ItemCritDmgMultValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemCritDmgMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemCritDmgMult_Statics::NewProp_ItemCritDmgMultValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemCritDmgMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemCritDmgMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemCritDmgMult", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemCritDmgMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemCritDmgMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemCritDmgMult_Statics::C_Character_eventSetItemCritDmgMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemCritDmgMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemCritDmgMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemCritDmgMult_Statics::C_Character_eventSetItemCritDmgMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemCritDmgMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemCritDmgMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemCritDmgMult)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemCritDmgMultValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemCritDmgMult(Z_Param_ItemCritDmgMultValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemCritDmgMult

// Begin Class AC_Character Function SetItemCritRateInc
struct Z_Construct_UFunction_AC_Character_SetItemCritRateInc_Statics
{
	struct C_Character_eventSetItemCritRateInc_Parms
	{
		float ItemCritRateIncValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemCritRateIncValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemCritRateInc_Statics::NewProp_ItemCritRateIncValue = { "ItemCritRateIncValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemCritRateInc_Parms, ItemCritRateIncValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemCritRateInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemCritRateInc_Statics::NewProp_ItemCritRateIncValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemCritRateInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemCritRateInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemCritRateInc", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemCritRateInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemCritRateInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemCritRateInc_Statics::C_Character_eventSetItemCritRateInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemCritRateInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemCritRateInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemCritRateInc_Statics::C_Character_eventSetItemCritRateInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemCritRateInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemCritRateInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemCritRateInc)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemCritRateIncValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemCritRateInc(Z_Param_ItemCritRateIncValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemCritRateInc

// Begin Class AC_Character Function SetItemDmg
struct Z_Construct_UFunction_AC_Character_SetItemDmg_Statics
{
	struct C_Character_eventSetItemDmg_Parms
	{
		float ItemDmgValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemDmgValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemDmg_Statics::NewProp_ItemDmgValue = { "ItemDmgValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemDmg_Parms, ItemDmgValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemDmg_Statics::NewProp_ItemDmgValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemDmg", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemDmg_Statics::C_Character_eventSetItemDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemDmg_Statics::C_Character_eventSetItemDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemDmg)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemDmgValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemDmg(Z_Param_ItemDmgValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemDmg

// Begin Class AC_Character Function SetItemFwdImpulse
struct Z_Construct_UFunction_AC_Character_SetItemFwdImpulse_Statics
{
	struct C_Character_eventSetItemFwdImpulse_Parms
	{
		float ItemFwdImpulseValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemFwdImpulseValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemFwdImpulse_Statics::NewProp_ItemFwdImpulseValue = { "ItemFwdImpulseValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemFwdImpulse_Parms, ItemFwdImpulseValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemFwdImpulse_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemFwdImpulse_Statics::NewProp_ItemFwdImpulseValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemFwdImpulse_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemFwdImpulse_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemFwdImpulse", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemFwdImpulse_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemFwdImpulse_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemFwdImpulse_Statics::C_Character_eventSetItemFwdImpulse_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemFwdImpulse_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemFwdImpulse_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemFwdImpulse_Statics::C_Character_eventSetItemFwdImpulse_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemFwdImpulse()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemFwdImpulse_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemFwdImpulse)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemFwdImpulseValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemFwdImpulse(Z_Param_ItemFwdImpulseValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemFwdImpulse

// Begin Class AC_Character Function SetItemHealthInc
struct Z_Construct_UFunction_AC_Character_SetItemHealthInc_Statics
{
	struct C_Character_eventSetItemHealthInc_Parms
	{
		float ItemHealthIncValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemHealthIncValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemHealthInc_Statics::NewProp_ItemHealthIncValue = { "ItemHealthIncValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemHealthInc_Parms, ItemHealthIncValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemHealthInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemHealthInc_Statics::NewProp_ItemHealthIncValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemHealthInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemHealthInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemHealthInc", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemHealthInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemHealthInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemHealthInc_Statics::C_Character_eventSetItemHealthInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemHealthInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemHealthInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemHealthInc_Statics::C_Character_eventSetItemHealthInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemHealthInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemHealthInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemHealthInc)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemHealthIncValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemHealthInc(Z_Param_ItemHealthIncValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemHealthInc

// Begin Class AC_Character Function SetItemJumpImpulse
struct Z_Construct_UFunction_AC_Character_SetItemJumpImpulse_Statics
{
	struct C_Character_eventSetItemJumpImpulse_Parms
	{
		float ItemJumpImpulseValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemJumpImpulseValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemJumpImpulse_Statics::NewProp_ItemJumpImpulseValue = { "ItemJumpImpulseValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemJumpImpulse_Parms, ItemJumpImpulseValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemJumpImpulse_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemJumpImpulse_Statics::NewProp_ItemJumpImpulseValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemJumpImpulse_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemJumpImpulse_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemJumpImpulse", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemJumpImpulse_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemJumpImpulse_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemJumpImpulse_Statics::C_Character_eventSetItemJumpImpulse_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemJumpImpulse_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemJumpImpulse_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemJumpImpulse_Statics::C_Character_eventSetItemJumpImpulse_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemJumpImpulse()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemJumpImpulse_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemJumpImpulse)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemJumpImpulseValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemJumpImpulse(Z_Param_ItemJumpImpulseValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemJumpImpulse

// Begin Class AC_Character Function SetItemMoveSpeedInc
struct Z_Construct_UFunction_AC_Character_SetItemMoveSpeedInc_Statics
{
	struct C_Character_eventSetItemMoveSpeedInc_Parms
	{
		float ItemMoveSpeedIncValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemMoveSpeedIncValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemMoveSpeedInc_Statics::NewProp_ItemMoveSpeedIncValue = { "ItemMoveSpeedIncValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemMoveSpeedInc_Parms, ItemMoveSpeedIncValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemMoveSpeedInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemMoveSpeedInc_Statics::NewProp_ItemMoveSpeedIncValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemMoveSpeedInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemMoveSpeedInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemMoveSpeedInc", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemMoveSpeedInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemMoveSpeedInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemMoveSpeedInc_Statics::C_Character_eventSetItemMoveSpeedInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemMoveSpeedInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemMoveSpeedInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemMoveSpeedInc_Statics::C_Character_eventSetItemMoveSpeedInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemMoveSpeedInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemMoveSpeedInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemMoveSpeedInc)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemMoveSpeedIncValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemMoveSpeedInc(Z_Param_ItemMoveSpeedIncValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemMoveSpeedInc

// Begin Class AC_Character Function SetItemReviveCount
struct Z_Construct_UFunction_AC_Character_SetItemReviveCount_Statics
{
	struct C_Character_eventSetItemReviveCount_Parms
	{
		float ItemReviveCountValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemReviveCountValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemReviveCount_Statics::NewProp_ItemReviveCountValue = { "ItemReviveCountValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemReviveCount_Parms, ItemReviveCountValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemReviveCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemReviveCount_Statics::NewProp_ItemReviveCountValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemReviveCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemReviveCount_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemReviveCount", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemReviveCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemReviveCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemReviveCount_Statics::C_Character_eventSetItemReviveCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemReviveCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemReviveCount_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemReviveCount_Statics::C_Character_eventSetItemReviveCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemReviveCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemReviveCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemReviveCount)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemReviveCountValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemReviveCount(Z_Param_ItemReviveCountValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemReviveCount

// Begin Class AC_Character Function SetItemTriggerCoeff
struct Z_Construct_UFunction_AC_Character_SetItemTriggerCoeff_Statics
{
	struct C_Character_eventSetItemTriggerCoeff_Parms
	{
		float ItemTriggerCoeffValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemTriggerCoeffValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemTriggerCoeff_Statics::NewProp_ItemTriggerCoeffValue = { "ItemTriggerCoeffValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemTriggerCoeff_Parms, ItemTriggerCoeffValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemTriggerCoeff_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemTriggerCoeff_Statics::NewProp_ItemTriggerCoeffValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemTriggerCoeff_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemTriggerCoeff_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemTriggerCoeff", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemTriggerCoeff_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemTriggerCoeff_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemTriggerCoeff_Statics::C_Character_eventSetItemTriggerCoeff_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemTriggerCoeff_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemTriggerCoeff_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemTriggerCoeff_Statics::C_Character_eventSetItemTriggerCoeff_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemTriggerCoeff()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemTriggerCoeff_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemTriggerCoeff)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemTriggerCoeffValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemTriggerCoeff(Z_Param_ItemTriggerCoeffValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemTriggerCoeff

// Begin Class AC_Character Function SetItemTriggerProb
struct Z_Construct_UFunction_AC_Character_SetItemTriggerProb_Statics
{
	struct C_Character_eventSetItemTriggerProb_Parms
	{
		float ItemTriggerProbValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ItemTriggerProbValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetItemTriggerProb_Statics::NewProp_ItemTriggerProbValue = { "ItemTriggerProbValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetItemTriggerProb_Parms, ItemTriggerProbValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetItemTriggerProb_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetItemTriggerProb_Statics::NewProp_ItemTriggerProbValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemTriggerProb_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetItemTriggerProb_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetItemTriggerProb", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetItemTriggerProb_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemTriggerProb_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetItemTriggerProb_Statics::C_Character_eventSetItemTriggerProb_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetItemTriggerProb_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetItemTriggerProb_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetItemTriggerProb_Statics::C_Character_eventSetItemTriggerProb_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetItemTriggerProb()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetItemTriggerProb_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetItemTriggerProb)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ItemTriggerProbValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetItemTriggerProb(Z_Param_ItemTriggerProbValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetItemTriggerProb

// Begin Class AC_Character Function SetLifeSteal
struct Z_Construct_UFunction_AC_Character_SetLifeSteal_Statics
{
	struct C_Character_eventSetLifeSteal_Parms
	{
		float LifeStealValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_LifeStealValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetLifeSteal_Statics::NewProp_LifeStealValue = { "LifeStealValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetLifeSteal_Parms, LifeStealValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetLifeSteal_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetLifeSteal_Statics::NewProp_LifeStealValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetLifeSteal_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetLifeSteal_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetLifeSteal", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetLifeSteal_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetLifeSteal_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetLifeSteal_Statics::C_Character_eventSetLifeSteal_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetLifeSteal_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetLifeSteal_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetLifeSteal_Statics::C_Character_eventSetLifeSteal_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetLifeSteal()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetLifeSteal_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetLifeSteal)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_LifeStealValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetLifeSteal(Z_Param_LifeStealValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetLifeSteal

// Begin Class AC_Character Function SetLowAggroThreshold
struct Z_Construct_UFunction_AC_Character_SetLowAggroThreshold_Statics
{
	struct C_Character_eventSetLowAggroThreshold_Parms
	{
		float LowAggroThresholdValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_LowAggroThresholdValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetLowAggroThreshold_Statics::NewProp_LowAggroThresholdValue = { "LowAggroThresholdValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetLowAggroThreshold_Parms, LowAggroThresholdValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetLowAggroThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetLowAggroThreshold_Statics::NewProp_LowAggroThresholdValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetLowAggroThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetLowAggroThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetLowAggroThreshold", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetLowAggroThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetLowAggroThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetLowAggroThreshold_Statics::C_Character_eventSetLowAggroThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetLowAggroThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetLowAggroThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetLowAggroThreshold_Statics::C_Character_eventSetLowAggroThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetLowAggroThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetLowAggroThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetLowAggroThreshold)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_LowAggroThresholdValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetLowAggroThreshold(Z_Param_LowAggroThresholdValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetLowAggroThreshold

// Begin Class AC_Character Function SetLowHealthThreshold
struct Z_Construct_UFunction_AC_Character_SetLowHealthThreshold_Statics
{
	struct C_Character_eventSetLowHealthThreshold_Parms
	{
		float LowHealthThresholdValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_LowHealthThresholdValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetLowHealthThreshold_Statics::NewProp_LowHealthThresholdValue = { "LowHealthThresholdValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetLowHealthThreshold_Parms, LowHealthThresholdValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetLowHealthThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetLowHealthThreshold_Statics::NewProp_LowHealthThresholdValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetLowHealthThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetLowHealthThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetLowHealthThreshold", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetLowHealthThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetLowHealthThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetLowHealthThreshold_Statics::C_Character_eventSetLowHealthThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetLowHealthThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetLowHealthThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetLowHealthThreshold_Statics::C_Character_eventSetLowHealthThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetLowHealthThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetLowHealthThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetLowHealthThreshold)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_LowHealthThresholdValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetLowHealthThreshold(Z_Param_LowHealthThresholdValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetLowHealthThreshold

// Begin Class AC_Character Function SetLowMindThreshold
struct Z_Construct_UFunction_AC_Character_SetLowMindThreshold_Statics
{
	struct C_Character_eventSetLowMindThreshold_Parms
	{
		float LowMindThresholdValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_LowMindThresholdValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetLowMindThreshold_Statics::NewProp_LowMindThresholdValue = { "LowMindThresholdValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetLowMindThreshold_Parms, LowMindThresholdValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetLowMindThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetLowMindThreshold_Statics::NewProp_LowMindThresholdValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetLowMindThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetLowMindThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetLowMindThreshold", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetLowMindThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetLowMindThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetLowMindThreshold_Statics::C_Character_eventSetLowMindThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetLowMindThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetLowMindThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetLowMindThreshold_Statics::C_Character_eventSetLowMindThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetLowMindThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetLowMindThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetLowMindThreshold)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_LowMindThresholdValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetLowMindThreshold(Z_Param_LowMindThresholdValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetLowMindThreshold

// Begin Class AC_Character Function SetMaxAggro
struct Z_Construct_UFunction_AC_Character_SetMaxAggro_Statics
{
	struct C_Character_eventSetMaxAggro_Parms
	{
		float MaxAggroValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxAggroValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetMaxAggro_Statics::NewProp_MaxAggroValue = { "MaxAggroValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetMaxAggro_Parms, MaxAggroValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetMaxAggro_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetMaxAggro_Statics::NewProp_MaxAggroValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMaxAggro_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetMaxAggro_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetMaxAggro", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetMaxAggro_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMaxAggro_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetMaxAggro_Statics::C_Character_eventSetMaxAggro_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMaxAggro_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetMaxAggro_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetMaxAggro_Statics::C_Character_eventSetMaxAggro_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetMaxAggro()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetMaxAggro_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetMaxAggro)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_MaxAggroValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetMaxAggro(Z_Param_MaxAggroValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetMaxAggro

// Begin Class AC_Character Function SetMaxHealth
struct Z_Construct_UFunction_AC_Character_SetMaxHealth_Statics
{
	struct C_Character_eventSetMaxHealth_Parms
	{
		float MaxHealthValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxHealthValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetMaxHealth_Statics::NewProp_MaxHealthValue = { "MaxHealthValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetMaxHealth_Parms, MaxHealthValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetMaxHealth_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetMaxHealth_Statics::NewProp_MaxHealthValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMaxHealth_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetMaxHealth_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetMaxHealth", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetMaxHealth_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMaxHealth_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetMaxHealth_Statics::C_Character_eventSetMaxHealth_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMaxHealth_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetMaxHealth_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetMaxHealth_Statics::C_Character_eventSetMaxHealth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetMaxHealth()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetMaxHealth_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetMaxHealth)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_MaxHealthValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetMaxHealth(Z_Param_MaxHealthValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetMaxHealth

// Begin Class AC_Character Function SetMaxJumpNum
struct Z_Construct_UFunction_AC_Character_SetMaxJumpNum_Statics
{
	struct C_Character_eventSetMaxJumpNum_Parms
	{
		float MaxJumpNumValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxJumpNumValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetMaxJumpNum_Statics::NewProp_MaxJumpNumValue = { "MaxJumpNumValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetMaxJumpNum_Parms, MaxJumpNumValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetMaxJumpNum_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetMaxJumpNum_Statics::NewProp_MaxJumpNumValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMaxJumpNum_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetMaxJumpNum_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetMaxJumpNum", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetMaxJumpNum_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMaxJumpNum_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetMaxJumpNum_Statics::C_Character_eventSetMaxJumpNum_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMaxJumpNum_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetMaxJumpNum_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetMaxJumpNum_Statics::C_Character_eventSetMaxJumpNum_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetMaxJumpNum()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetMaxJumpNum_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetMaxJumpNum)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_MaxJumpNumValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetMaxJumpNum(Z_Param_MaxJumpNumValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetMaxJumpNum

// Begin Class AC_Character Function SetMaxMind
struct Z_Construct_UFunction_AC_Character_SetMaxMind_Statics
{
	struct C_Character_eventSetMaxMind_Parms
	{
		float MaxMindValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxMindValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetMaxMind_Statics::NewProp_MaxMindValue = { "MaxMindValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetMaxMind_Parms, MaxMindValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetMaxMind_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetMaxMind_Statics::NewProp_MaxMindValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMaxMind_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetMaxMind_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetMaxMind", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetMaxMind_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMaxMind_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetMaxMind_Statics::C_Character_eventSetMaxMind_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMaxMind_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetMaxMind_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetMaxMind_Statics::C_Character_eventSetMaxMind_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetMaxMind()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetMaxMind_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetMaxMind)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_MaxMindValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetMaxMind(Z_Param_MaxMindValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetMaxMind

// Begin Class AC_Character Function SetMaxShield
struct Z_Construct_UFunction_AC_Character_SetMaxShield_Statics
{
	struct C_Character_eventSetMaxShield_Parms
	{
		float MaxShieldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxShieldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetMaxShield_Statics::NewProp_MaxShieldValue = { "MaxShieldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetMaxShield_Parms, MaxShieldValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetMaxShield_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetMaxShield_Statics::NewProp_MaxShieldValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMaxShield_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetMaxShield_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetMaxShield", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetMaxShield_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMaxShield_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetMaxShield_Statics::C_Character_eventSetMaxShield_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMaxShield_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetMaxShield_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetMaxShield_Statics::C_Character_eventSetMaxShield_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetMaxShield()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetMaxShield_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetMaxShield)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_MaxShieldValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetMaxShield(Z_Param_MaxShieldValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetMaxShield

// Begin Class AC_Character Function SetMind
struct Z_Construct_UFunction_AC_Character_SetMind_Statics
{
	struct C_Character_eventSetMind_Parms
	{
		float MindValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MindValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetMind_Statics::NewProp_MindValue = { "MindValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetMind_Parms, MindValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetMind_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetMind_Statics::NewProp_MindValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMind_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetMind_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetMind", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetMind_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMind_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetMind_Statics::C_Character_eventSetMind_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMind_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetMind_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetMind_Statics::C_Character_eventSetMind_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetMind()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetMind_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetMind)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_MindValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetMind(Z_Param_MindValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetMind

// Begin Class AC_Character Function SetMindDamageTaken
struct Z_Construct_UFunction_AC_Character_SetMindDamageTaken_Statics
{
	struct C_Character_eventSetMindDamageTaken_Parms
	{
		float MindDamageTakenValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MindDamageTakenValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetMindDamageTaken_Statics::NewProp_MindDamageTakenValue = { "MindDamageTakenValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetMindDamageTaken_Parms, MindDamageTakenValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetMindDamageTaken_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetMindDamageTaken_Statics::NewProp_MindDamageTakenValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMindDamageTaken_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetMindDamageTaken_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetMindDamageTaken", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetMindDamageTaken_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMindDamageTaken_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetMindDamageTaken_Statics::C_Character_eventSetMindDamageTaken_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMindDamageTaken_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetMindDamageTaken_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetMindDamageTaken_Statics::C_Character_eventSetMindDamageTaken_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetMindDamageTaken()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetMindDamageTaken_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetMindDamageTaken)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_MindDamageTakenValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetMindDamageTaken(Z_Param_MindDamageTakenValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetMindDamageTaken

// Begin Class AC_Character Function SetMoveSpeedMult
struct Z_Construct_UFunction_AC_Character_SetMoveSpeedMult_Statics
{
	struct C_Character_eventSetMoveSpeedMult_Parms
	{
		float MoveSpeedMultValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MoveSpeedMultValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetMoveSpeedMult_Statics::NewProp_MoveSpeedMultValue = { "MoveSpeedMultValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetMoveSpeedMult_Parms, MoveSpeedMultValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetMoveSpeedMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetMoveSpeedMult_Statics::NewProp_MoveSpeedMultValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMoveSpeedMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetMoveSpeedMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetMoveSpeedMult", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetMoveSpeedMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMoveSpeedMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetMoveSpeedMult_Statics::C_Character_eventSetMoveSpeedMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetMoveSpeedMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetMoveSpeedMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetMoveSpeedMult_Statics::C_Character_eventSetMoveSpeedMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetMoveSpeedMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetMoveSpeedMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetMoveSpeedMult)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_MoveSpeedMultValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetMoveSpeedMult(Z_Param_MoveSpeedMultValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetMoveSpeedMult

// Begin Class AC_Character Function SetNatuRecoveryPer
struct Z_Construct_UFunction_AC_Character_SetNatuRecoveryPer_Statics
{
	struct C_Character_eventSetNatuRecoveryPer_Parms
	{
		float NatuRecoveryPerValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_NatuRecoveryPerValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetNatuRecoveryPer_Statics::NewProp_NatuRecoveryPerValue = { "NatuRecoveryPerValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetNatuRecoveryPer_Parms, NatuRecoveryPerValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetNatuRecoveryPer_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetNatuRecoveryPer_Statics::NewProp_NatuRecoveryPerValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetNatuRecoveryPer_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetNatuRecoveryPer_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetNatuRecoveryPer", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetNatuRecoveryPer_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetNatuRecoveryPer_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetNatuRecoveryPer_Statics::C_Character_eventSetNatuRecoveryPer_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetNatuRecoveryPer_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetNatuRecoveryPer_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetNatuRecoveryPer_Statics::C_Character_eventSetNatuRecoveryPer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetNatuRecoveryPer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetNatuRecoveryPer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetNatuRecoveryPer)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_NatuRecoveryPerValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetNatuRecoveryPer(Z_Param_NatuRecoveryPerValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetNatuRecoveryPer

// Begin Class AC_Character Function SetPermanentShield
struct Z_Construct_UFunction_AC_Character_SetPermanentShield_Statics
{
	struct C_Character_eventSetPermanentShield_Parms
	{
		float PermanentShieldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_PermanentShieldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetPermanentShield_Statics::NewProp_PermanentShieldValue = { "PermanentShieldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetPermanentShield_Parms, PermanentShieldValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetPermanentShield_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetPermanentShield_Statics::NewProp_PermanentShieldValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetPermanentShield_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetPermanentShield_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetPermanentShield", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetPermanentShield_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetPermanentShield_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetPermanentShield_Statics::C_Character_eventSetPermanentShield_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetPermanentShield_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetPermanentShield_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetPermanentShield_Statics::C_Character_eventSetPermanentShield_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetPermanentShield()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetPermanentShield_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetPermanentShield)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_PermanentShieldValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetPermanentShield(Z_Param_PermanentShieldValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetPermanentShield

// Begin Class AC_Character Function SetPermanentShieldMax
struct Z_Construct_UFunction_AC_Character_SetPermanentShieldMax_Statics
{
	struct C_Character_eventSetPermanentShieldMax_Parms
	{
		float PermanentShieldMaxValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_PermanentShieldMaxValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetPermanentShieldMax_Statics::NewProp_PermanentShieldMaxValue = { "PermanentShieldMaxValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetPermanentShieldMax_Parms, PermanentShieldMaxValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetPermanentShieldMax_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetPermanentShieldMax_Statics::NewProp_PermanentShieldMaxValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetPermanentShieldMax_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetPermanentShieldMax_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetPermanentShieldMax", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetPermanentShieldMax_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetPermanentShieldMax_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetPermanentShieldMax_Statics::C_Character_eventSetPermanentShieldMax_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetPermanentShieldMax_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetPermanentShieldMax_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetPermanentShieldMax_Statics::C_Character_eventSetPermanentShieldMax_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetPermanentShieldMax()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetPermanentShieldMax_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetPermanentShieldMax)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_PermanentShieldMaxValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetPermanentShieldMax(Z_Param_PermanentShieldMaxValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetPermanentShieldMax

// Begin Class AC_Character Function SetReduceCDRate
struct Z_Construct_UFunction_AC_Character_SetReduceCDRate_Statics
{
	struct C_Character_eventSetReduceCDRate_Parms
	{
		float ReduceCDRateValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReduceCDRateValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetReduceCDRate_Statics::NewProp_ReduceCDRateValue = { "ReduceCDRateValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetReduceCDRate_Parms, ReduceCDRateValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetReduceCDRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetReduceCDRate_Statics::NewProp_ReduceCDRateValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetReduceCDRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetReduceCDRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetReduceCDRate", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetReduceCDRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetReduceCDRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetReduceCDRate_Statics::C_Character_eventSetReduceCDRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetReduceCDRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetReduceCDRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetReduceCDRate_Statics::C_Character_eventSetReduceCDRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetReduceCDRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetReduceCDRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetReduceCDRate)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ReduceCDRateValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetReduceCDRate(Z_Param_ReduceCDRateValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetReduceCDRate

// Begin Class AC_Character Function SetRunSpeed
struct Z_Construct_UFunction_AC_Character_SetRunSpeed_Statics
{
	struct C_Character_eventSetRunSpeed_Parms
	{
		float RunSpeedValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RunSpeedValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetRunSpeed_Statics::NewProp_RunSpeedValue = { "RunSpeedValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetRunSpeed_Parms, RunSpeedValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetRunSpeed_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetRunSpeed_Statics::NewProp_RunSpeedValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetRunSpeed_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetRunSpeed_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetRunSpeed", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetRunSpeed_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetRunSpeed_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetRunSpeed_Statics::C_Character_eventSetRunSpeed_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetRunSpeed_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetRunSpeed_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetRunSpeed_Statics::C_Character_eventSetRunSpeed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetRunSpeed()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetRunSpeed_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetRunSpeed)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_RunSpeedValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetRunSpeed(Z_Param_RunSpeedValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetRunSpeed

// Begin Class AC_Character Function SetRunSpeedMult
struct Z_Construct_UFunction_AC_Character_SetRunSpeedMult_Statics
{
	struct C_Character_eventSetRunSpeedMult_Parms
	{
		float RunSpeedMultValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RunSpeedMultValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetRunSpeedMult_Statics::NewProp_RunSpeedMultValue = { "RunSpeedMultValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetRunSpeedMult_Parms, RunSpeedMultValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetRunSpeedMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetRunSpeedMult_Statics::NewProp_RunSpeedMultValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetRunSpeedMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetRunSpeedMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetRunSpeedMult", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetRunSpeedMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetRunSpeedMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetRunSpeedMult_Statics::C_Character_eventSetRunSpeedMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetRunSpeedMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetRunSpeedMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetRunSpeedMult_Statics::C_Character_eventSetRunSpeedMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetRunSpeedMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetRunSpeedMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetRunSpeedMult)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_RunSpeedMultValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetRunSpeedMult(Z_Param_RunSpeedMultValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetRunSpeedMult

// Begin Class AC_Character Function SetShield
struct Z_Construct_UFunction_AC_Character_SetShield_Statics
{
	struct C_Character_eventSetShield_Parms
	{
		float ShieldValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ShieldValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetShield_Statics::NewProp_ShieldValue = { "ShieldValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetShield_Parms, ShieldValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetShield_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetShield_Statics::NewProp_ShieldValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetShield_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetShield_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetShield", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetShield_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetShield_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetShield_Statics::C_Character_eventSetShield_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetShield_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetShield_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetShield_Statics::C_Character_eventSetShield_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetShield()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetShield_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetShield)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_ShieldValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetShield(Z_Param_ShieldValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetShield

// Begin Class AC_Character Function SetSkill_CDBase1
struct Z_Construct_UFunction_AC_Character_SetSkill_CDBase1_Statics
{
	struct C_Character_eventSetSkill_CDBase1_Parms
	{
		float Skill_CDBase1Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Skill_CDBase1Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetSkill_CDBase1_Statics::NewProp_Skill_CDBase1Value = { "Skill_CDBase1Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetSkill_CDBase1_Parms, Skill_CDBase1Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetSkill_CDBase1_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetSkill_CDBase1_Statics::NewProp_Skill_CDBase1Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CDBase1_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetSkill_CDBase1_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetSkill_CDBase1", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetSkill_CDBase1_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CDBase1_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CDBase1_Statics::C_Character_eventSetSkill_CDBase1_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CDBase1_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetSkill_CDBase1_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CDBase1_Statics::C_Character_eventSetSkill_CDBase1_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetSkill_CDBase1()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetSkill_CDBase1_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetSkill_CDBase1)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Skill_CDBase1Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSkill_CDBase1(Z_Param_Skill_CDBase1Value);
	P_NATIVE_END;
}
// End Class AC_Character Function SetSkill_CDBase1

// Begin Class AC_Character Function SetSkill_CDBase2
struct Z_Construct_UFunction_AC_Character_SetSkill_CDBase2_Statics
{
	struct C_Character_eventSetSkill_CDBase2_Parms
	{
		float Skill_CDBase2Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Skill_CDBase2Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetSkill_CDBase2_Statics::NewProp_Skill_CDBase2Value = { "Skill_CDBase2Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetSkill_CDBase2_Parms, Skill_CDBase2Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetSkill_CDBase2_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetSkill_CDBase2_Statics::NewProp_Skill_CDBase2Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CDBase2_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetSkill_CDBase2_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetSkill_CDBase2", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetSkill_CDBase2_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CDBase2_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CDBase2_Statics::C_Character_eventSetSkill_CDBase2_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CDBase2_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetSkill_CDBase2_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CDBase2_Statics::C_Character_eventSetSkill_CDBase2_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetSkill_CDBase2()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetSkill_CDBase2_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetSkill_CDBase2)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Skill_CDBase2Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSkill_CDBase2(Z_Param_Skill_CDBase2Value);
	P_NATIVE_END;
}
// End Class AC_Character Function SetSkill_CDBase2

// Begin Class AC_Character Function SetSkill_CDBase3
struct Z_Construct_UFunction_AC_Character_SetSkill_CDBase3_Statics
{
	struct C_Character_eventSetSkill_CDBase3_Parms
	{
		float Skill_CDBase3Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Skill_CDBase3Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetSkill_CDBase3_Statics::NewProp_Skill_CDBase3Value = { "Skill_CDBase3Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetSkill_CDBase3_Parms, Skill_CDBase3Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetSkill_CDBase3_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetSkill_CDBase3_Statics::NewProp_Skill_CDBase3Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CDBase3_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetSkill_CDBase3_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetSkill_CDBase3", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetSkill_CDBase3_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CDBase3_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CDBase3_Statics::C_Character_eventSetSkill_CDBase3_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CDBase3_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetSkill_CDBase3_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CDBase3_Statics::C_Character_eventSetSkill_CDBase3_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetSkill_CDBase3()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetSkill_CDBase3_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetSkill_CDBase3)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Skill_CDBase3Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSkill_CDBase3(Z_Param_Skill_CDBase3Value);
	P_NATIVE_END;
}
// End Class AC_Character Function SetSkill_CDBase3

// Begin Class AC_Character Function SetSkill_CDBase4
struct Z_Construct_UFunction_AC_Character_SetSkill_CDBase4_Statics
{
	struct C_Character_eventSetSkill_CDBase4_Parms
	{
		float Skill_CDBase4Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Skill_CDBase4Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetSkill_CDBase4_Statics::NewProp_Skill_CDBase4Value = { "Skill_CDBase4Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetSkill_CDBase4_Parms, Skill_CDBase4Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetSkill_CDBase4_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetSkill_CDBase4_Statics::NewProp_Skill_CDBase4Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CDBase4_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetSkill_CDBase4_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetSkill_CDBase4", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetSkill_CDBase4_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CDBase4_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CDBase4_Statics::C_Character_eventSetSkill_CDBase4_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CDBase4_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetSkill_CDBase4_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CDBase4_Statics::C_Character_eventSetSkill_CDBase4_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetSkill_CDBase4()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetSkill_CDBase4_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetSkill_CDBase4)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Skill_CDBase4Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSkill_CDBase4(Z_Param_Skill_CDBase4Value);
	P_NATIVE_END;
}
// End Class AC_Character Function SetSkill_CDBase4

// Begin Class AC_Character Function SetSkill_CDBase5
struct Z_Construct_UFunction_AC_Character_SetSkill_CDBase5_Statics
{
	struct C_Character_eventSetSkill_CDBase5_Parms
	{
		float Skill_CDBase5Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Skill_CDBase5Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetSkill_CDBase5_Statics::NewProp_Skill_CDBase5Value = { "Skill_CDBase5Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetSkill_CDBase5_Parms, Skill_CDBase5Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetSkill_CDBase5_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetSkill_CDBase5_Statics::NewProp_Skill_CDBase5Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CDBase5_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetSkill_CDBase5_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetSkill_CDBase5", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetSkill_CDBase5_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CDBase5_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CDBase5_Statics::C_Character_eventSetSkill_CDBase5_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CDBase5_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetSkill_CDBase5_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CDBase5_Statics::C_Character_eventSetSkill_CDBase5_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetSkill_CDBase5()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetSkill_CDBase5_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetSkill_CDBase5)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Skill_CDBase5Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSkill_CDBase5(Z_Param_Skill_CDBase5Value);
	P_NATIVE_END;
}
// End Class AC_Character Function SetSkill_CDBase5

// Begin Class AC_Character Function SetSkill_CDBase6
struct Z_Construct_UFunction_AC_Character_SetSkill_CDBase6_Statics
{
	struct C_Character_eventSetSkill_CDBase6_Parms
	{
		float Skill_CDBase6Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Skill_CDBase6Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetSkill_CDBase6_Statics::NewProp_Skill_CDBase6Value = { "Skill_CDBase6Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetSkill_CDBase6_Parms, Skill_CDBase6Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetSkill_CDBase6_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetSkill_CDBase6_Statics::NewProp_Skill_CDBase6Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CDBase6_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetSkill_CDBase6_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetSkill_CDBase6", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetSkill_CDBase6_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CDBase6_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CDBase6_Statics::C_Character_eventSetSkill_CDBase6_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CDBase6_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetSkill_CDBase6_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CDBase6_Statics::C_Character_eventSetSkill_CDBase6_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetSkill_CDBase6()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetSkill_CDBase6_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetSkill_CDBase6)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Skill_CDBase6Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSkill_CDBase6(Z_Param_Skill_CDBase6Value);
	P_NATIVE_END;
}
// End Class AC_Character Function SetSkill_CDBase6

// Begin Class AC_Character Function SetSkill_CDReduction1
struct Z_Construct_UFunction_AC_Character_SetSkill_CDReduction1_Statics
{
	struct C_Character_eventSetSkill_CDReduction1_Parms
	{
		float Skill_CDReduction1Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Skill_CDReduction1Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetSkill_CDReduction1_Statics::NewProp_Skill_CDReduction1Value = { "Skill_CDReduction1Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetSkill_CDReduction1_Parms, Skill_CDReduction1Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetSkill_CDReduction1_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetSkill_CDReduction1_Statics::NewProp_Skill_CDReduction1Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CDReduction1_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetSkill_CDReduction1_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetSkill_CDReduction1", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetSkill_CDReduction1_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CDReduction1_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CDReduction1_Statics::C_Character_eventSetSkill_CDReduction1_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CDReduction1_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetSkill_CDReduction1_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CDReduction1_Statics::C_Character_eventSetSkill_CDReduction1_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetSkill_CDReduction1()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetSkill_CDReduction1_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetSkill_CDReduction1)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Skill_CDReduction1Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSkill_CDReduction1(Z_Param_Skill_CDReduction1Value);
	P_NATIVE_END;
}
// End Class AC_Character Function SetSkill_CDReduction1

// Begin Class AC_Character Function SetSkill_CurNum1
struct Z_Construct_UFunction_AC_Character_SetSkill_CurNum1_Statics
{
	struct C_Character_eventSetSkill_CurNum1_Parms
	{
		float Skill_CurNum1Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Skill_CurNum1Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetSkill_CurNum1_Statics::NewProp_Skill_CurNum1Value = { "Skill_CurNum1Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetSkill_CurNum1_Parms, Skill_CurNum1Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetSkill_CurNum1_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetSkill_CurNum1_Statics::NewProp_Skill_CurNum1Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CurNum1_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetSkill_CurNum1_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetSkill_CurNum1", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetSkill_CurNum1_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CurNum1_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CurNum1_Statics::C_Character_eventSetSkill_CurNum1_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CurNum1_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetSkill_CurNum1_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CurNum1_Statics::C_Character_eventSetSkill_CurNum1_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetSkill_CurNum1()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetSkill_CurNum1_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetSkill_CurNum1)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Skill_CurNum1Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSkill_CurNum1(Z_Param_Skill_CurNum1Value);
	P_NATIVE_END;
}
// End Class AC_Character Function SetSkill_CurNum1

// Begin Class AC_Character Function SetSkill_CurNum2
struct Z_Construct_UFunction_AC_Character_SetSkill_CurNum2_Statics
{
	struct C_Character_eventSetSkill_CurNum2_Parms
	{
		float Skill_CurNum2Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Skill_CurNum2Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetSkill_CurNum2_Statics::NewProp_Skill_CurNum2Value = { "Skill_CurNum2Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetSkill_CurNum2_Parms, Skill_CurNum2Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetSkill_CurNum2_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetSkill_CurNum2_Statics::NewProp_Skill_CurNum2Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CurNum2_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetSkill_CurNum2_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetSkill_CurNum2", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetSkill_CurNum2_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CurNum2_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CurNum2_Statics::C_Character_eventSetSkill_CurNum2_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CurNum2_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetSkill_CurNum2_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CurNum2_Statics::C_Character_eventSetSkill_CurNum2_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetSkill_CurNum2()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetSkill_CurNum2_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetSkill_CurNum2)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Skill_CurNum2Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSkill_CurNum2(Z_Param_Skill_CurNum2Value);
	P_NATIVE_END;
}
// End Class AC_Character Function SetSkill_CurNum2

// Begin Class AC_Character Function SetSkill_CurNum3
struct Z_Construct_UFunction_AC_Character_SetSkill_CurNum3_Statics
{
	struct C_Character_eventSetSkill_CurNum3_Parms
	{
		float Skill_CurNum3Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Skill_CurNum3Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetSkill_CurNum3_Statics::NewProp_Skill_CurNum3Value = { "Skill_CurNum3Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetSkill_CurNum3_Parms, Skill_CurNum3Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetSkill_CurNum3_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetSkill_CurNum3_Statics::NewProp_Skill_CurNum3Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CurNum3_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetSkill_CurNum3_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetSkill_CurNum3", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetSkill_CurNum3_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CurNum3_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CurNum3_Statics::C_Character_eventSetSkill_CurNum3_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CurNum3_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetSkill_CurNum3_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CurNum3_Statics::C_Character_eventSetSkill_CurNum3_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetSkill_CurNum3()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetSkill_CurNum3_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetSkill_CurNum3)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Skill_CurNum3Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSkill_CurNum3(Z_Param_Skill_CurNum3Value);
	P_NATIVE_END;
}
// End Class AC_Character Function SetSkill_CurNum3

// Begin Class AC_Character Function SetSkill_CurNum4
struct Z_Construct_UFunction_AC_Character_SetSkill_CurNum4_Statics
{
	struct C_Character_eventSetSkill_CurNum4_Parms
	{
		float Skill_CurNum4Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Skill_CurNum4Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetSkill_CurNum4_Statics::NewProp_Skill_CurNum4Value = { "Skill_CurNum4Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetSkill_CurNum4_Parms, Skill_CurNum4Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetSkill_CurNum4_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetSkill_CurNum4_Statics::NewProp_Skill_CurNum4Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CurNum4_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetSkill_CurNum4_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetSkill_CurNum4", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetSkill_CurNum4_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CurNum4_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CurNum4_Statics::C_Character_eventSetSkill_CurNum4_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CurNum4_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetSkill_CurNum4_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CurNum4_Statics::C_Character_eventSetSkill_CurNum4_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetSkill_CurNum4()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetSkill_CurNum4_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetSkill_CurNum4)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Skill_CurNum4Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSkill_CurNum4(Z_Param_Skill_CurNum4Value);
	P_NATIVE_END;
}
// End Class AC_Character Function SetSkill_CurNum4

// Begin Class AC_Character Function SetSkill_CurNum5
struct Z_Construct_UFunction_AC_Character_SetSkill_CurNum5_Statics
{
	struct C_Character_eventSetSkill_CurNum5_Parms
	{
		float Skill_CurNum5Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Skill_CurNum5Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetSkill_CurNum5_Statics::NewProp_Skill_CurNum5Value = { "Skill_CurNum5Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetSkill_CurNum5_Parms, Skill_CurNum5Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetSkill_CurNum5_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetSkill_CurNum5_Statics::NewProp_Skill_CurNum5Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CurNum5_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetSkill_CurNum5_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetSkill_CurNum5", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetSkill_CurNum5_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CurNum5_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CurNum5_Statics::C_Character_eventSetSkill_CurNum5_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CurNum5_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetSkill_CurNum5_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CurNum5_Statics::C_Character_eventSetSkill_CurNum5_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetSkill_CurNum5()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetSkill_CurNum5_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetSkill_CurNum5)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Skill_CurNum5Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSkill_CurNum5(Z_Param_Skill_CurNum5Value);
	P_NATIVE_END;
}
// End Class AC_Character Function SetSkill_CurNum5

// Begin Class AC_Character Function SetSkill_CurNum6
struct Z_Construct_UFunction_AC_Character_SetSkill_CurNum6_Statics
{
	struct C_Character_eventSetSkill_CurNum6_Parms
	{
		float Skill_CurNum6Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Skill_CurNum6Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetSkill_CurNum6_Statics::NewProp_Skill_CurNum6Value = { "Skill_CurNum6Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetSkill_CurNum6_Parms, Skill_CurNum6Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetSkill_CurNum6_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetSkill_CurNum6_Statics::NewProp_Skill_CurNum6Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CurNum6_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetSkill_CurNum6_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetSkill_CurNum6", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetSkill_CurNum6_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CurNum6_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CurNum6_Statics::C_Character_eventSetSkill_CurNum6_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_CurNum6_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetSkill_CurNum6_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetSkill_CurNum6_Statics::C_Character_eventSetSkill_CurNum6_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetSkill_CurNum6()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetSkill_CurNum6_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetSkill_CurNum6)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Skill_CurNum6Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSkill_CurNum6(Z_Param_Skill_CurNum6Value);
	P_NATIVE_END;
}
// End Class AC_Character Function SetSkill_CurNum6

// Begin Class AC_Character Function SetSkill_MaxNum1
struct Z_Construct_UFunction_AC_Character_SetSkill_MaxNum1_Statics
{
	struct C_Character_eventSetSkill_MaxNum1_Parms
	{
		float Skill_MaxNum1Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Skill_MaxNum1Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetSkill_MaxNum1_Statics::NewProp_Skill_MaxNum1Value = { "Skill_MaxNum1Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetSkill_MaxNum1_Parms, Skill_MaxNum1Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetSkill_MaxNum1_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetSkill_MaxNum1_Statics::NewProp_Skill_MaxNum1Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum1_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetSkill_MaxNum1_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetSkill_MaxNum1", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetSkill_MaxNum1_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum1_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum1_Statics::C_Character_eventSetSkill_MaxNum1_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum1_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetSkill_MaxNum1_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum1_Statics::C_Character_eventSetSkill_MaxNum1_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetSkill_MaxNum1()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetSkill_MaxNum1_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetSkill_MaxNum1)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Skill_MaxNum1Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSkill_MaxNum1(Z_Param_Skill_MaxNum1Value);
	P_NATIVE_END;
}
// End Class AC_Character Function SetSkill_MaxNum1

// Begin Class AC_Character Function SetSkill_MaxNum2
struct Z_Construct_UFunction_AC_Character_SetSkill_MaxNum2_Statics
{
	struct C_Character_eventSetSkill_MaxNum2_Parms
	{
		float Skill_MaxNum2Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Skill_MaxNum2Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetSkill_MaxNum2_Statics::NewProp_Skill_MaxNum2Value = { "Skill_MaxNum2Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetSkill_MaxNum2_Parms, Skill_MaxNum2Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetSkill_MaxNum2_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetSkill_MaxNum2_Statics::NewProp_Skill_MaxNum2Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum2_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetSkill_MaxNum2_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetSkill_MaxNum2", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetSkill_MaxNum2_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum2_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum2_Statics::C_Character_eventSetSkill_MaxNum2_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum2_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetSkill_MaxNum2_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum2_Statics::C_Character_eventSetSkill_MaxNum2_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetSkill_MaxNum2()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetSkill_MaxNum2_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetSkill_MaxNum2)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Skill_MaxNum2Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSkill_MaxNum2(Z_Param_Skill_MaxNum2Value);
	P_NATIVE_END;
}
// End Class AC_Character Function SetSkill_MaxNum2

// Begin Class AC_Character Function SetSkill_MaxNum3
struct Z_Construct_UFunction_AC_Character_SetSkill_MaxNum3_Statics
{
	struct C_Character_eventSetSkill_MaxNum3_Parms
	{
		float Skill_MaxNum3Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Skill_MaxNum3Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetSkill_MaxNum3_Statics::NewProp_Skill_MaxNum3Value = { "Skill_MaxNum3Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetSkill_MaxNum3_Parms, Skill_MaxNum3Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetSkill_MaxNum3_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetSkill_MaxNum3_Statics::NewProp_Skill_MaxNum3Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum3_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetSkill_MaxNum3_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetSkill_MaxNum3", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetSkill_MaxNum3_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum3_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum3_Statics::C_Character_eventSetSkill_MaxNum3_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum3_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetSkill_MaxNum3_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum3_Statics::C_Character_eventSetSkill_MaxNum3_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetSkill_MaxNum3()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetSkill_MaxNum3_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetSkill_MaxNum3)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Skill_MaxNum3Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSkill_MaxNum3(Z_Param_Skill_MaxNum3Value);
	P_NATIVE_END;
}
// End Class AC_Character Function SetSkill_MaxNum3

// Begin Class AC_Character Function SetSkill_MaxNum4
struct Z_Construct_UFunction_AC_Character_SetSkill_MaxNum4_Statics
{
	struct C_Character_eventSetSkill_MaxNum4_Parms
	{
		float Skill_MaxNum4Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Skill_MaxNum4Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetSkill_MaxNum4_Statics::NewProp_Skill_MaxNum4Value = { "Skill_MaxNum4Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetSkill_MaxNum4_Parms, Skill_MaxNum4Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetSkill_MaxNum4_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetSkill_MaxNum4_Statics::NewProp_Skill_MaxNum4Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum4_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetSkill_MaxNum4_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetSkill_MaxNum4", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetSkill_MaxNum4_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum4_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum4_Statics::C_Character_eventSetSkill_MaxNum4_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum4_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetSkill_MaxNum4_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum4_Statics::C_Character_eventSetSkill_MaxNum4_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetSkill_MaxNum4()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetSkill_MaxNum4_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetSkill_MaxNum4)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Skill_MaxNum4Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSkill_MaxNum4(Z_Param_Skill_MaxNum4Value);
	P_NATIVE_END;
}
// End Class AC_Character Function SetSkill_MaxNum4

// Begin Class AC_Character Function SetSkill_MaxNum5
struct Z_Construct_UFunction_AC_Character_SetSkill_MaxNum5_Statics
{
	struct C_Character_eventSetSkill_MaxNum5_Parms
	{
		float Skill_MaxNum5Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Skill_MaxNum5Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetSkill_MaxNum5_Statics::NewProp_Skill_MaxNum5Value = { "Skill_MaxNum5Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetSkill_MaxNum5_Parms, Skill_MaxNum5Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetSkill_MaxNum5_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetSkill_MaxNum5_Statics::NewProp_Skill_MaxNum5Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum5_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetSkill_MaxNum5_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetSkill_MaxNum5", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetSkill_MaxNum5_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum5_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum5_Statics::C_Character_eventSetSkill_MaxNum5_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum5_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetSkill_MaxNum5_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum5_Statics::C_Character_eventSetSkill_MaxNum5_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetSkill_MaxNum5()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetSkill_MaxNum5_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetSkill_MaxNum5)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Skill_MaxNum5Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSkill_MaxNum5(Z_Param_Skill_MaxNum5Value);
	P_NATIVE_END;
}
// End Class AC_Character Function SetSkill_MaxNum5

// Begin Class AC_Character Function SetSkill_MaxNum6
struct Z_Construct_UFunction_AC_Character_SetSkill_MaxNum6_Statics
{
	struct C_Character_eventSetSkill_MaxNum6_Parms
	{
		float Skill_MaxNum6Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Skill_MaxNum6Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetSkill_MaxNum6_Statics::NewProp_Skill_MaxNum6Value = { "Skill_MaxNum6Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetSkill_MaxNum6_Parms, Skill_MaxNum6Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetSkill_MaxNum6_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetSkill_MaxNum6_Statics::NewProp_Skill_MaxNum6Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum6_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetSkill_MaxNum6_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetSkill_MaxNum6", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetSkill_MaxNum6_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum6_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum6_Statics::C_Character_eventSetSkill_MaxNum6_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum6_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetSkill_MaxNum6_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetSkill_MaxNum6_Statics::C_Character_eventSetSkill_MaxNum6_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetSkill_MaxNum6()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetSkill_MaxNum6_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetSkill_MaxNum6)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Skill_MaxNum6Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSkill_MaxNum6(Z_Param_Skill_MaxNum6Value);
	P_NATIVE_END;
}
// End Class AC_Character Function SetSkill_MaxNum6

// Begin Class AC_Character Function SetSleepTime
struct Z_Construct_UFunction_AC_Character_SetSleepTime_Statics
{
	struct C_Character_eventSetSleepTime_Parms
	{
		float SleepTimeValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SleepTimeValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetSleepTime_Statics::NewProp_SleepTimeValue = { "SleepTimeValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetSleepTime_Parms, SleepTimeValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetSleepTime_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetSleepTime_Statics::NewProp_SleepTimeValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSleepTime_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetSleepTime_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetSleepTime", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetSleepTime_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSleepTime_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetSleepTime_Statics::C_Character_eventSetSleepTime_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSleepTime_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetSleepTime_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetSleepTime_Statics::C_Character_eventSetSleepTime_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetSleepTime()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetSleepTime_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetSleepTime)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_SleepTimeValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSleepTime(Z_Param_SleepTimeValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetSleepTime

// Begin Class AC_Character Function SetSourcePoint
struct Z_Construct_UFunction_AC_Character_SetSourcePoint_Statics
{
	struct C_Character_eventSetSourcePoint_Parms
	{
		float SourcePointValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SourcePointValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetSourcePoint_Statics::NewProp_SourcePointValue = { "SourcePointValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetSourcePoint_Parms, SourcePointValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetSourcePoint_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetSourcePoint_Statics::NewProp_SourcePointValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSourcePoint_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetSourcePoint_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetSourcePoint", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetSourcePoint_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSourcePoint_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetSourcePoint_Statics::C_Character_eventSetSourcePoint_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSourcePoint_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetSourcePoint_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetSourcePoint_Statics::C_Character_eventSetSourcePoint_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetSourcePoint()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetSourcePoint_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetSourcePoint)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_SourcePointValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSourcePoint(Z_Param_SourcePointValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetSourcePoint

// Begin Class AC_Character Function SetStartHealth
struct Z_Construct_UFunction_AC_Character_SetStartHealth_Statics
{
	struct C_Character_eventSetStartHealth_Parms
	{
		float StartHealthValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_StartHealthValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetStartHealth_Statics::NewProp_StartHealthValue = { "StartHealthValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetStartHealth_Parms, StartHealthValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetStartHealth_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetStartHealth_Statics::NewProp_StartHealthValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetStartHealth_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetStartHealth_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetStartHealth", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetStartHealth_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetStartHealth_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetStartHealth_Statics::C_Character_eventSetStartHealth_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetStartHealth_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetStartHealth_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetStartHealth_Statics::C_Character_eventSetStartHealth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetStartHealth()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetStartHealth_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetStartHealth)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_StartHealthValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetStartHealth(Z_Param_StartHealthValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetStartHealth

// Begin Class AC_Character Function SetSuddenAttackRate
struct Z_Construct_UFunction_AC_Character_SetSuddenAttackRate_Statics
{
	struct C_Character_eventSetSuddenAttackRate_Parms
	{
		float SuddenAttackRateValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SuddenAttackRateValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetSuddenAttackRate_Statics::NewProp_SuddenAttackRateValue = { "SuddenAttackRateValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetSuddenAttackRate_Parms, SuddenAttackRateValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetSuddenAttackRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetSuddenAttackRate_Statics::NewProp_SuddenAttackRateValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSuddenAttackRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetSuddenAttackRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetSuddenAttackRate", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetSuddenAttackRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSuddenAttackRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetSuddenAttackRate_Statics::C_Character_eventSetSuddenAttackRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetSuddenAttackRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetSuddenAttackRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetSuddenAttackRate_Statics::C_Character_eventSetSuddenAttackRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetSuddenAttackRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetSuddenAttackRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetSuddenAttackRate)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_SuddenAttackRateValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSuddenAttackRate(Z_Param_SuddenAttackRateValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetSuddenAttackRate

// Begin Class AC_Character Function SetTargetLevel
struct Z_Construct_UFunction_AC_Character_SetTargetLevel_Statics
{
	struct C_Character_eventSetTargetLevel_Parms
	{
		float TargetLevelValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TargetLevelValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetTargetLevel_Statics::NewProp_TargetLevelValue = { "TargetLevelValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetTargetLevel_Parms, TargetLevelValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetTargetLevel_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetTargetLevel_Statics::NewProp_TargetLevelValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetTargetLevel_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetTargetLevel_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetTargetLevel", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetTargetLevel_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetTargetLevel_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetTargetLevel_Statics::C_Character_eventSetTargetLevel_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetTargetLevel_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetTargetLevel_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetTargetLevel_Statics::C_Character_eventSetTargetLevel_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetTargetLevel()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetTargetLevel_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetTargetLevel)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_TargetLevelValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetTargetLevel(Z_Param_TargetLevelValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetTargetLevel

// Begin Class AC_Character Function SetTest_BaseAttackBuff_1
struct Z_Construct_UFunction_AC_Character_SetTest_BaseAttackBuff_1_Statics
{
	struct C_Character_eventSetTest_BaseAttackBuff_1_Parms
	{
		float Test_BaseAttackBuff_1Value;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Test_BaseAttackBuff_1Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetTest_BaseAttackBuff_1_Statics::NewProp_Test_BaseAttackBuff_1Value = { "Test_BaseAttackBuff_1Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetTest_BaseAttackBuff_1_Parms, Test_BaseAttackBuff_1Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetTest_BaseAttackBuff_1_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetTest_BaseAttackBuff_1_Statics::NewProp_Test_BaseAttackBuff_1Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetTest_BaseAttackBuff_1_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetTest_BaseAttackBuff_1_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetTest_BaseAttackBuff_1", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetTest_BaseAttackBuff_1_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetTest_BaseAttackBuff_1_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetTest_BaseAttackBuff_1_Statics::C_Character_eventSetTest_BaseAttackBuff_1_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetTest_BaseAttackBuff_1_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetTest_BaseAttackBuff_1_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetTest_BaseAttackBuff_1_Statics::C_Character_eventSetTest_BaseAttackBuff_1_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetTest_BaseAttackBuff_1()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetTest_BaseAttackBuff_1_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetTest_BaseAttackBuff_1)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Test_BaseAttackBuff_1Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetTest_BaseAttackBuff_1(Z_Param_Test_BaseAttackBuff_1Value);
	P_NATIVE_END;
}
// End Class AC_Character Function SetTest_BaseAttackBuff_1

// Begin Class AC_Character Function SetTotalImpulse
struct Z_Construct_UFunction_AC_Character_SetTotalImpulse_Statics
{
	struct C_Character_eventSetTotalImpulse_Parms
	{
		float TotalImpulseValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TotalImpulseValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetTotalImpulse_Statics::NewProp_TotalImpulseValue = { "TotalImpulseValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetTotalImpulse_Parms, TotalImpulseValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetTotalImpulse_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetTotalImpulse_Statics::NewProp_TotalImpulseValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetTotalImpulse_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetTotalImpulse_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetTotalImpulse", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetTotalImpulse_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetTotalImpulse_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetTotalImpulse_Statics::C_Character_eventSetTotalImpulse_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetTotalImpulse_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetTotalImpulse_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetTotalImpulse_Statics::C_Character_eventSetTotalImpulse_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetTotalImpulse()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetTotalImpulse_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetTotalImpulse)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_TotalImpulseValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetTotalImpulse(Z_Param_TotalImpulseValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetTotalImpulse

// Begin Class AC_Character Function SetWalkSpeed
struct Z_Construct_UFunction_AC_Character_SetWalkSpeed_Statics
{
	struct C_Character_eventSetWalkSpeed_Parms
	{
		float WalkSpeedValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character_Attribute" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_WalkSpeedValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_Character_SetWalkSpeed_Statics::NewProp_WalkSpeedValue = { "WalkSpeedValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_Character_eventSetWalkSpeed_Parms, WalkSpeedValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_Character_SetWalkSpeed_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_Character_SetWalkSpeed_Statics::NewProp_WalkSpeedValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetWalkSpeed_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_SetWalkSpeed_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "SetWalkSpeed", nullptr, nullptr, Z_Construct_UFunction_AC_Character_SetWalkSpeed_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetWalkSpeed_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_Character_SetWalkSpeed_Statics::C_Character_eventSetWalkSpeed_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_SetWalkSpeed_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_SetWalkSpeed_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_Character_SetWalkSpeed_Statics::C_Character_eventSetWalkSpeed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_Character_SetWalkSpeed()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_SetWalkSpeed_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execSetWalkSpeed)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_WalkSpeedValue);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetWalkSpeed(Z_Param_WalkSpeedValue);
	P_NATIVE_END;
}
// End Class AC_Character Function SetWalkSpeed

// Begin Class AC_Character Function UpdateAttributeSnT
struct Z_Construct_UFunction_AC_Character_UpdateAttributeSnT_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GAS_Character" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_Character_UpdateAttributeSnT_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_Character, nullptr, "UpdateAttributeSnT", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_Character_UpdateAttributeSnT_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_Character_UpdateAttributeSnT_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AC_Character_UpdateAttributeSnT()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_Character_UpdateAttributeSnT_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_Character::execUpdateAttributeSnT)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->UpdateAttributeSnT();
	P_NATIVE_END;
}
// End Class AC_Character Function UpdateAttributeSnT

// Begin Class AC_Character
void AC_Character::StaticRegisterNativesAC_Character()
{
	UClass* Class = AC_Character::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "ApplyGEToTarget", &AC_Character::execApplyGEToTarget },
		{ "ApplyGEWithMagnitude", &AC_Character::execApplyGEWithMagnitude },
		{ "AttackDmg", &AC_Character::execAttackDmg },
		{ "AttackMindDmg", &AC_Character::execAttackMindDmg },
		{ "FinishDying", &AC_Character::execFinishDying },
		{ "GetArmor", &AC_Character::execGetArmor },
		{ "GetArmorPiercing", &AC_Character::execGetArmorPiercing },
		{ "GetAtkCritDmgRate", &AC_Character::execGetAtkCritDmgRate },
		{ "GetAtkCritRate", &AC_Character::execGetAtkCritRate },
		{ "GetAtkDmg", &AC_Character::execGetAtkDmg },
		{ "GetAtkGrowthMult", &AC_Character::execGetAtkGrowthMult },
		{ "GetAttackDuration", &AC_Character::execGetAttackDuration },
		{ "GetAttackRate", &AC_Character::execGetAttackRate },
		{ "GetAttackType", &AC_Character::execGetAttackType },
		{ "GetAttackVulnerability", &AC_Character::execGetAttackVulnerability },
		{ "GetAttribute", &AC_Character::execGetAttribute },
		{ "GetBaseArmor", &AC_Character::execGetBaseArmor },
		{ "GetBaseAtkDuration", &AC_Character::execGetBaseAtkDuration },
		{ "GetBaseAttack", &AC_Character::execGetBaseAttack },
		{ "GetBaseChariCritDmg", &AC_Character::execGetBaseChariCritDmg },
		{ "GetBaseChariCritRate", &AC_Character::execGetBaseChariCritRate },
		{ "GetBaseChariReduction", &AC_Character::execGetBaseChariReduction },
		{ "GetBaseCritDmg", &AC_Character::execGetBaseCritDmg },
		{ "GetBaseCritRate", &AC_Character::execGetBaseCritRate },
		{ "GetBaseHealth", &AC_Character::execGetBaseHealth },
		{ "GetBaseJumpImpulse", &AC_Character::execGetBaseJumpImpulse },
		{ "GetBaseMoveSpeed", &AC_Character::execGetBaseMoveSpeed },
		{ "GetCanFly", &AC_Character::execGetCanFly },
		{ "GetChariCritDmg", &AC_Character::execGetChariCritDmg },
		{ "GetChariGrowthMult", &AC_Character::execGetChariGrowthMult },
		{ "GetChariRedCritDmg", &AC_Character::execGetChariRedCritDmg },
		{ "GetChariVulnerability", &AC_Character::execGetChariVulnerability },
		{ "GetCoin", &AC_Character::execGetCoin },
		{ "GetCritAtkDmg", &AC_Character::execGetCritAtkDmg },
		{ "GetCurAggro", &AC_Character::execGetCurAggro },
		{ "GetCurExp", &AC_Character::execGetCurExp },
		{ "GetCurFlyTime", &AC_Character::execGetCurFlyTime },
		{ "GetCurLevel", &AC_Character::execGetCurLevel },
		{ "GetCurMind", &AC_Character::execGetCurMind },
		{ "GetCurReviveCount", &AC_Character::execGetCurReviveCount },
		{ "GetDamageTaken", &AC_Character::execGetDamageTaken },
		{ "GetDefReviveCount", &AC_Character::execGetDefReviveCount },
		{ "GetEnmTakenChari", &AC_Character::execGetEnmTakenChari },
		{ "GetExp", &AC_Character::execGetExp },
		{ "GetFinalChari", &AC_Character::execGetFinalChari },
		{ "GetFinalChariCritDmg", &AC_Character::execGetFinalChariCritDmg },
		{ "GetFinalChariCritRate", &AC_Character::execGetFinalChariCritRate },
		{ "GetFinalChariDmgNoCrit", &AC_Character::execGetFinalChariDmgNoCrit },
		{ "GetFinalCritRate", &AC_Character::execGetFinalCritRate },
		{ "GetFinalHealth", &AC_Character::execGetFinalHealth },
		{ "GetFinalReviveCount", &AC_Character::execGetFinalReviveCount },
		{ "GetFinalTriggerProb", &AC_Character::execGetFinalTriggerProb },
		{ "GetFlyRecoveryRate", &AC_Character::execGetFlyRecoveryRate },
		{ "GetFlyTime", &AC_Character::execGetFlyTime },
		{ "GetGPTagCount", &AC_Character::execGetGPTagCount },
		{ "GetHealth", &AC_Character::execGetHealth },
		{ "GetHealthResistance", &AC_Character::execGetHealthResistance },
		{ "GetHeroCritDmg", &AC_Character::execGetHeroCritDmg },
		{ "GetHeroDmg", &AC_Character::execGetHeroDmg },
		{ "GetHighAggroThreshold", &AC_Character::execGetHighAggroThreshold },
		{ "GetHighHealthThreshold", &AC_Character::execGetHighHealthThreshold },
		{ "GetHighMindThreshold", &AC_Character::execGetHighMindThreshold },
		{ "GetInitAtkPower", &AC_Character::execGetInitAtkPower },
		{ "GetInitChariVal", &AC_Character::execGetInitChariVal },
		{ "GetItemArmorInc", &AC_Character::execGetItemArmorInc },
		{ "GetItemAtkBaseRatio", &AC_Character::execGetItemAtkBaseRatio },
		{ "GetItemAtkFinalRatio", &AC_Character::execGetItemAtkFinalRatio },
		{ "GetItemAtkPowInc", &AC_Character::execGetItemAtkPowInc },
		{ "GetItemAtkPowMult", &AC_Character::execGetItemAtkPowMult },
		{ "GetItemAttackWeakMult", &AC_Character::execGetItemAttackWeakMult },
		{ "GetItemBaseChari", &AC_Character::execGetItemBaseChari },
		{ "GetItemBaseDmg", &AC_Character::execGetItemBaseDmg },
		{ "GetItemChari", &AC_Character::execGetItemChari },
		{ "GetItemChariCritDmgMult", &AC_Character::execGetItemChariCritDmgMult },
		{ "GetItemChariCritRateInc", &AC_Character::execGetItemChariCritRateInc },
		{ "GetItemChariInc", &AC_Character::execGetItemChariInc },
		{ "GetItemChariMult", &AC_Character::execGetItemChariMult },
		{ "GetItemChariRedBaseVal", &AC_Character::execGetItemChariRedBaseVal },
		{ "GetItemChariRedFinalVal", &AC_Character::execGetItemChariRedFinalVal },
		{ "GetItemChariWeakMult", &AC_Character::execGetItemChariWeakMult },
		{ "GetItemCritChari", &AC_Character::execGetItemCritChari },
		{ "GetItemCritDmg", &AC_Character::execGetItemCritDmg },
		{ "GetItemCritDmgMult", &AC_Character::execGetItemCritDmgMult },
		{ "GetItemCritRateInc", &AC_Character::execGetItemCritRateInc },
		{ "GetItemDmg", &AC_Character::execGetItemDmg },
		{ "GetItemFwdImpulse", &AC_Character::execGetItemFwdImpulse },
		{ "GetItemHealthInc", &AC_Character::execGetItemHealthInc },
		{ "GetItemJumpImpulse", &AC_Character::execGetItemJumpImpulse },
		{ "GetItemMoveSpeedInc", &AC_Character::execGetItemMoveSpeedInc },
		{ "GetItemReviveCount", &AC_Character::execGetItemReviveCount },
		{ "GetItemTriggerCoeff", &AC_Character::execGetItemTriggerCoeff },
		{ "GetItemTriggerProb", &AC_Character::execGetItemTriggerProb },
		{ "GetLifeSteal", &AC_Character::execGetLifeSteal },
		{ "GetLowAggroThreshold", &AC_Character::execGetLowAggroThreshold },
		{ "GetLowHealthThreshold", &AC_Character::execGetLowHealthThreshold },
		{ "GetLowMindThreshold", &AC_Character::execGetLowMindThreshold },
		{ "GetMaxAggro", &AC_Character::execGetMaxAggro },
		{ "GetMaxHealth", &AC_Character::execGetMaxHealth },
		{ "GetMaxJumpNum", &AC_Character::execGetMaxJumpNum },
		{ "GetMaxMind", &AC_Character::execGetMaxMind },
		{ "GetMaxShield", &AC_Character::execGetMaxShield },
		{ "GetMind", &AC_Character::execGetMind },
		{ "GetMindDamageTaken", &AC_Character::execGetMindDamageTaken },
		{ "GetMoveSpeedMult", &AC_Character::execGetMoveSpeedMult },
		{ "GetNatuRecoveryPer", &AC_Character::execGetNatuRecoveryPer },
		{ "GetPermanentShield", &AC_Character::execGetPermanentShield },
		{ "GetPermanentShieldMax", &AC_Character::execGetPermanentShieldMax },
		{ "GetReduceCDRate", &AC_Character::execGetReduceCDRate },
		{ "GetRunSpeed", &AC_Character::execGetRunSpeed },
		{ "GetRunSpeedMult", &AC_Character::execGetRunSpeedMult },
		{ "GetShield", &AC_Character::execGetShield },
		{ "GetSkill_CDBase1", &AC_Character::execGetSkill_CDBase1 },
		{ "GetSkill_CDBase2", &AC_Character::execGetSkill_CDBase2 },
		{ "GetSkill_CDBase3", &AC_Character::execGetSkill_CDBase3 },
		{ "GetSkill_CDBase4", &AC_Character::execGetSkill_CDBase4 },
		{ "GetSkill_CDBase5", &AC_Character::execGetSkill_CDBase5 },
		{ "GetSkill_CDBase6", &AC_Character::execGetSkill_CDBase6 },
		{ "GetSkill_CDReduction1", &AC_Character::execGetSkill_CDReduction1 },
		{ "GetSkill_CurNum1", &AC_Character::execGetSkill_CurNum1 },
		{ "GetSkill_CurNum2", &AC_Character::execGetSkill_CurNum2 },
		{ "GetSkill_CurNum3", &AC_Character::execGetSkill_CurNum3 },
		{ "GetSkill_CurNum4", &AC_Character::execGetSkill_CurNum4 },
		{ "GetSkill_CurNum5", &AC_Character::execGetSkill_CurNum5 },
		{ "GetSkill_CurNum6", &AC_Character::execGetSkill_CurNum6 },
		{ "GetSkill_MaxNum1", &AC_Character::execGetSkill_MaxNum1 },
		{ "GetSkill_MaxNum2", &AC_Character::execGetSkill_MaxNum2 },
		{ "GetSkill_MaxNum3", &AC_Character::execGetSkill_MaxNum3 },
		{ "GetSkill_MaxNum4", &AC_Character::execGetSkill_MaxNum4 },
		{ "GetSkill_MaxNum5", &AC_Character::execGetSkill_MaxNum5 },
		{ "GetSkill_MaxNum6", &AC_Character::execGetSkill_MaxNum6 },
		{ "GetSleepTime", &AC_Character::execGetSleepTime },
		{ "GetSourcePoint", &AC_Character::execGetSourcePoint },
		{ "GetStartHealth", &AC_Character::execGetStartHealth },
		{ "GetSuddenAttackRate", &AC_Character::execGetSuddenAttackRate },
		{ "GetTargetLevel", &AC_Character::execGetTargetLevel },
		{ "GetTest_BaseAttackBuff_1", &AC_Character::execGetTest_BaseAttackBuff_1 },
		{ "GetTotalImpulse", &AC_Character::execGetTotalImpulse },
		{ "GetWalkSpeed", &AC_Character::execGetWalkSpeed },
		{ "GotStunFor", &AC_Character::execGotStunFor },
		{ "InitializeAttributeMap", &AC_Character::execInitializeAttributeMap },
		{ "IsAlive", &AC_Character::execIsAlive },
		{ "RefreshAttribute", &AC_Character::execRefreshAttribute },
		{ "RemoveCharacterAbilities", &AC_Character::execRemoveCharacterAbilities },
		{ "RemoveStunTags", &AC_Character::execRemoveStunTags },
		{ "SetArmor", &AC_Character::execSetArmor },
		{ "SetArmorPiercing", &AC_Character::execSetArmorPiercing },
		{ "SetAtkCritDmgRate", &AC_Character::execSetAtkCritDmgRate },
		{ "SetAtkCritRate", &AC_Character::execSetAtkCritRate },
		{ "SetAtkDmg", &AC_Character::execSetAtkDmg },
		{ "SetAtkGrowthMult", &AC_Character::execSetAtkGrowthMult },
		{ "SetAttackDuration", &AC_Character::execSetAttackDuration },
		{ "SetAttackRate", &AC_Character::execSetAttackRate },
		{ "SetAttackType", &AC_Character::execSetAttackType },
		{ "SetAttackVulnerability", &AC_Character::execSetAttackVulnerability },
		{ "SetAttribute", &AC_Character::execSetAttribute },
		{ "SetAttributeWithDT", &AC_Character::execSetAttributeWithDT },
		{ "SetBaseArmor", &AC_Character::execSetBaseArmor },
		{ "SetBaseAtkDuration", &AC_Character::execSetBaseAtkDuration },
		{ "SetBaseAttack", &AC_Character::execSetBaseAttack },
		{ "SetBaseChariCritDmg", &AC_Character::execSetBaseChariCritDmg },
		{ "SetBaseChariCritRate", &AC_Character::execSetBaseChariCritRate },
		{ "SetBaseChariReduction", &AC_Character::execSetBaseChariReduction },
		{ "SetBaseCritDmg", &AC_Character::execSetBaseCritDmg },
		{ "SetBaseCritRate", &AC_Character::execSetBaseCritRate },
		{ "SetBaseHealth", &AC_Character::execSetBaseHealth },
		{ "SetBaseJumpImpulse", &AC_Character::execSetBaseJumpImpulse },
		{ "SetBaseMoveSpeed", &AC_Character::execSetBaseMoveSpeed },
		{ "SetCanFly", &AC_Character::execSetCanFly },
		{ "SetChariCritDmg", &AC_Character::execSetChariCritDmg },
		{ "SetChariGrowthMult", &AC_Character::execSetChariGrowthMult },
		{ "SetChariRedCritDmg", &AC_Character::execSetChariRedCritDmg },
		{ "SetChariVulnerability", &AC_Character::execSetChariVulnerability },
		{ "SetCoin", &AC_Character::execSetCoin },
		{ "SetCritAtkDmg", &AC_Character::execSetCritAtkDmg },
		{ "SetCurAggro", &AC_Character::execSetCurAggro },
		{ "SetCurExp", &AC_Character::execSetCurExp },
		{ "SetCurFlyTime", &AC_Character::execSetCurFlyTime },
		{ "SetCurLevel", &AC_Character::execSetCurLevel },
		{ "SetCurMind", &AC_Character::execSetCurMind },
		{ "SetCurReviveCount", &AC_Character::execSetCurReviveCount },
		{ "SetDamageTaken", &AC_Character::execSetDamageTaken },
		{ "SetDefReviveCount", &AC_Character::execSetDefReviveCount },
		{ "SetEnmTakenChari", &AC_Character::execSetEnmTakenChari },
		{ "SetExp", &AC_Character::execSetExp },
		{ "SetFinalChari", &AC_Character::execSetFinalChari },
		{ "SetFinalChariCritDmg", &AC_Character::execSetFinalChariCritDmg },
		{ "SetFinalChariCritRate", &AC_Character::execSetFinalChariCritRate },
		{ "SetFinalChariDmgNoCrit", &AC_Character::execSetFinalChariDmgNoCrit },
		{ "SetFinalCritRate", &AC_Character::execSetFinalCritRate },
		{ "SetFinalHealth", &AC_Character::execSetFinalHealth },
		{ "SetFinalReviveCount", &AC_Character::execSetFinalReviveCount },
		{ "SetFinalTriggerProb", &AC_Character::execSetFinalTriggerProb },
		{ "SetFlyRecoveryRate", &AC_Character::execSetFlyRecoveryRate },
		{ "SetFlyTime", &AC_Character::execSetFlyTime },
		{ "SetGPTagCount", &AC_Character::execSetGPTagCount },
		{ "SetHealth", &AC_Character::execSetHealth },
		{ "SetHealthResistance", &AC_Character::execSetHealthResistance },
		{ "SetHeroCritDmg", &AC_Character::execSetHeroCritDmg },
		{ "SetHeroDmg", &AC_Character::execSetHeroDmg },
		{ "SetHighAggroThreshold", &AC_Character::execSetHighAggroThreshold },
		{ "SetHighHealthThreshold", &AC_Character::execSetHighHealthThreshold },
		{ "SetHighMindThreshold", &AC_Character::execSetHighMindThreshold },
		{ "SetInitAtkPower", &AC_Character::execSetInitAtkPower },
		{ "SetInitChariVal", &AC_Character::execSetInitChariVal },
		{ "SetInputCtrl", &AC_Character::execSetInputCtrl },
		{ "SetItemArmorInc", &AC_Character::execSetItemArmorInc },
		{ "SetItemAtkBaseRatio", &AC_Character::execSetItemAtkBaseRatio },
		{ "SetItemAtkFinalRatio", &AC_Character::execSetItemAtkFinalRatio },
		{ "SetItemAtkPowInc", &AC_Character::execSetItemAtkPowInc },
		{ "SetItemAtkPowMult", &AC_Character::execSetItemAtkPowMult },
		{ "SetItemAttackWeakMult", &AC_Character::execSetItemAttackWeakMult },
		{ "SetItemBaseChari", &AC_Character::execSetItemBaseChari },
		{ "SetItemBaseDmg", &AC_Character::execSetItemBaseDmg },
		{ "SetItemChari", &AC_Character::execSetItemChari },
		{ "SetItemChariCritDmgMult", &AC_Character::execSetItemChariCritDmgMult },
		{ "SetItemChariCritRateInc", &AC_Character::execSetItemChariCritRateInc },
		{ "SetItemChariInc", &AC_Character::execSetItemChariInc },
		{ "SetItemChariMult", &AC_Character::execSetItemChariMult },
		{ "SetItemChariRedBaseVal", &AC_Character::execSetItemChariRedBaseVal },
		{ "SetItemChariRedFinalVal", &AC_Character::execSetItemChariRedFinalVal },
		{ "SetItemChariWeakMult", &AC_Character::execSetItemChariWeakMult },
		{ "SetItemCritChari", &AC_Character::execSetItemCritChari },
		{ "SetItemCritDmg", &AC_Character::execSetItemCritDmg },
		{ "SetItemCritDmgMult", &AC_Character::execSetItemCritDmgMult },
		{ "SetItemCritRateInc", &AC_Character::execSetItemCritRateInc },
		{ "SetItemDmg", &AC_Character::execSetItemDmg },
		{ "SetItemFwdImpulse", &AC_Character::execSetItemFwdImpulse },
		{ "SetItemHealthInc", &AC_Character::execSetItemHealthInc },
		{ "SetItemJumpImpulse", &AC_Character::execSetItemJumpImpulse },
		{ "SetItemMoveSpeedInc", &AC_Character::execSetItemMoveSpeedInc },
		{ "SetItemReviveCount", &AC_Character::execSetItemReviveCount },
		{ "SetItemTriggerCoeff", &AC_Character::execSetItemTriggerCoeff },
		{ "SetItemTriggerProb", &AC_Character::execSetItemTriggerProb },
		{ "SetLifeSteal", &AC_Character::execSetLifeSteal },
		{ "SetLowAggroThreshold", &AC_Character::execSetLowAggroThreshold },
		{ "SetLowHealthThreshold", &AC_Character::execSetLowHealthThreshold },
		{ "SetLowMindThreshold", &AC_Character::execSetLowMindThreshold },
		{ "SetMaxAggro", &AC_Character::execSetMaxAggro },
		{ "SetMaxHealth", &AC_Character::execSetMaxHealth },
		{ "SetMaxJumpNum", &AC_Character::execSetMaxJumpNum },
		{ "SetMaxMind", &AC_Character::execSetMaxMind },
		{ "SetMaxShield", &AC_Character::execSetMaxShield },
		{ "SetMind", &AC_Character::execSetMind },
		{ "SetMindDamageTaken", &AC_Character::execSetMindDamageTaken },
		{ "SetMoveSpeedMult", &AC_Character::execSetMoveSpeedMult },
		{ "SetNatuRecoveryPer", &AC_Character::execSetNatuRecoveryPer },
		{ "SetPermanentShield", &AC_Character::execSetPermanentShield },
		{ "SetPermanentShieldMax", &AC_Character::execSetPermanentShieldMax },
		{ "SetReduceCDRate", &AC_Character::execSetReduceCDRate },
		{ "SetRunSpeed", &AC_Character::execSetRunSpeed },
		{ "SetRunSpeedMult", &AC_Character::execSetRunSpeedMult },
		{ "SetShield", &AC_Character::execSetShield },
		{ "SetSkill_CDBase1", &AC_Character::execSetSkill_CDBase1 },
		{ "SetSkill_CDBase2", &AC_Character::execSetSkill_CDBase2 },
		{ "SetSkill_CDBase3", &AC_Character::execSetSkill_CDBase3 },
		{ "SetSkill_CDBase4", &AC_Character::execSetSkill_CDBase4 },
		{ "SetSkill_CDBase5", &AC_Character::execSetSkill_CDBase5 },
		{ "SetSkill_CDBase6", &AC_Character::execSetSkill_CDBase6 },
		{ "SetSkill_CDReduction1", &AC_Character::execSetSkill_CDReduction1 },
		{ "SetSkill_CurNum1", &AC_Character::execSetSkill_CurNum1 },
		{ "SetSkill_CurNum2", &AC_Character::execSetSkill_CurNum2 },
		{ "SetSkill_CurNum3", &AC_Character::execSetSkill_CurNum3 },
		{ "SetSkill_CurNum4", &AC_Character::execSetSkill_CurNum4 },
		{ "SetSkill_CurNum5", &AC_Character::execSetSkill_CurNum5 },
		{ "SetSkill_CurNum6", &AC_Character::execSetSkill_CurNum6 },
		{ "SetSkill_MaxNum1", &AC_Character::execSetSkill_MaxNum1 },
		{ "SetSkill_MaxNum2", &AC_Character::execSetSkill_MaxNum2 },
		{ "SetSkill_MaxNum3", &AC_Character::execSetSkill_MaxNum3 },
		{ "SetSkill_MaxNum4", &AC_Character::execSetSkill_MaxNum4 },
		{ "SetSkill_MaxNum5", &AC_Character::execSetSkill_MaxNum5 },
		{ "SetSkill_MaxNum6", &AC_Character::execSetSkill_MaxNum6 },
		{ "SetSleepTime", &AC_Character::execSetSleepTime },
		{ "SetSourcePoint", &AC_Character::execSetSourcePoint },
		{ "SetStartHealth", &AC_Character::execSetStartHealth },
		{ "SetSuddenAttackRate", &AC_Character::execSetSuddenAttackRate },
		{ "SetTargetLevel", &AC_Character::execSetTargetLevel },
		{ "SetTest_BaseAttackBuff_1", &AC_Character::execSetTest_BaseAttackBuff_1 },
		{ "SetTotalImpulse", &AC_Character::execSetTotalImpulse },
		{ "SetWalkSpeed", &AC_Character::execSetWalkSpeed },
		{ "UpdateAttributeSnT", &AC_Character::execUpdateAttributeSnT },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AC_Character);
UClass* Z_Construct_UClass_AC_Character_NoRegister()
{
	return AC_Character::StaticClass();
}
struct Z_Construct_UClass_AC_Character_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "Characters/C_Character.h" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DeathMontage_MetaData[] = {
		{ "Category", "GAS_Animation" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\xe5\x8a\xa8\xe7\x94\xbb\xe8\xb5\x84\xe6\xba\x90*/" },
#endif
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x8a\xa8\xe7\x94\xbb\xe8\xb5\x84\xe6\xba\x90" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BeAtkedMontage_MetaData[] = {
		{ "Category", "GAS_Animation" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BeMindAtkedMontage_MetaData[] = {
		{ "Category", "GAS_Animation" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BePoisonedMontage_MetaData[] = {
		{ "Category", "GAS_Animation" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BeInfluencedMontage_MetaData[] = {
		{ "Category", "GAS_Animation" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BeStunMontage_MetaData[] = {
		{ "Category", "GAS_Animation" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PmnShieldRecPer_MetaData[] = {
		{ "Category", "GAS_Character" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Sets default values for this character's properties\n//AGASCharacterBase(const class FObjectInitializer& ObjectInitializer);\n// Called every frame\n//virtual void Tick(float DeltaTime) override;\n// Called to bind functionality to input\n//virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Sets default values for this character's properties\nAGASCharacterBase(const class FObjectInitializer& ObjectInitializer);\nCalled every frame\nvirtual void Tick(float DeltaTime) override;\nCalled to bind functionality to input\nvirtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnCharacterDied_MetaData[] = {
		{ "Category", "GAS_Character" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnCharacterInfluenced_MetaData[] = {
		{ "Category", "GAS_Character" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnCharacterDamaged_MetaData[] = {
		{ "Category", "GAS_Character" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnCharacterMindDamaged_MetaData[] = {
		{ "Category", "GAS_Character" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AbilityHandle_MetaData[] = {
		{ "Category", "Ability" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AbilitySystemComponent_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe5\xbc\xb1\xe5\xbc\x95\xe7\x94\xa8\xe5\x8f\xaf\xe4\xbb\xa5\xe9\x81\xbf\xe5\x85\x8d\xe5\x9c\xa8\xe5\xbc\x95\xe7\x94\xa8\xe5\x85\xb6\xe4\xbb\x96\xe5\xaf\xb9\xe8\xb1\xa1\xe6\x97\xb6\xe5\x86\x8d\xe6\xac\xa1\xe5\xbc\x95\xe7\x94\xa8\xe6\x9c\xac\xe8\xba\xab\xef\xbc\x8c\xe4\xbb\x8e\xe8\x80\x8c\xe5\xbc\x95\xe8\xb5\xb7\xe5\xaf\xb9\xe8\xb1\xa1\xe4\xb8\x8d\xe8\x83\xbd\xe8\xa2\xab\xe6\xad\xa3\xe7\xa1\xae\xe9\x94\x80\xe6\xaf\x81\xe7\x9a\x84\xe6\x83\x85\xe5\x86\xb5\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xbc\xb1\xe5\xbc\x95\xe7\x94\xa8\xe5\x8f\xaf\xe4\xbb\xa5\xe9\x81\xbf\xe5\x85\x8d\xe5\x9c\xa8\xe5\xbc\x95\xe7\x94\xa8\xe5\x85\xb6\xe4\xbb\x96\xe5\xaf\xb9\xe8\xb1\xa1\xe6\x97\xb6\xe5\x86\x8d\xe6\xac\xa1\xe5\xbc\x95\xe7\x94\xa8\xe6\x9c\xac\xe8\xba\xab\xef\xbc\x8c\xe4\xbb\x8e\xe8\x80\x8c\xe5\xbc\x95\xe8\xb5\xb7\xe5\xaf\xb9\xe8\xb1\xa1\xe4\xb8\x8d\xe8\x83\xbd\xe8\xa2\xab\xe6\xad\xa3\xe7\xa1\xae\xe9\x94\x80\xe6\xaf\x81\xe7\x9a\x84\xe6\x83\x85\xe5\x86\xb5" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AttributeSetBase_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CharacterName_MetaData[] = {
		{ "Category", "GAS_Character" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CharacterAbilities_MetaData[] = {
		{ "Category", "GAS_Abilities" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AttributeDataTable_MetaData[] = {
		{ "Category", "Attributes" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe5\xb1\x9e\xe6\x80\xa7\xe9\x85\x8d\xe7\xbd\xae""DT\xe8\xa1\xa8\xe6\xa0\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xb1\x9e\xe6\x80\xa7\xe9\x85\x8d\xe7\xbd\xae""DT\xe8\xa1\xa8\xe6\xa0\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultAttributes_MetaData[] = {
		{ "Category", "GAS_Abilities" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe5\x88\x9d\xe5\xa7\x8b\xe5\x8c\x96\xe8\xa7\x92\xe8\x89\xb2\xe5\xb1\x9e\xe6\x80\xa7 GE\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x88\x9d\xe5\xa7\x8b\xe5\x8c\x96\xe8\xa7\x92\xe8\x89\xb2\xe5\xb1\x9e\xe6\x80\xa7 GE" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SecondAttributes_MetaData[] = {
		{ "Category", "GAS_Abilities" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe4\xba\x8c\xe7\xba\xa7\xe8\xa7\x92\xe8\x89\xb2\xe5\xb1\x9e\xe6\x80\xa7 GE\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xba\x8c\xe7\xba\xa7\xe8\xa7\x92\xe8\x89\xb2\xe5\xb1\x9e\xe6\x80\xa7 GE" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TertiaryAttributes_MetaData[] = {
		{ "Category", "GAS_Abilities" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe4\xb8\x89\xe7\xba\xa7\xe8\xa7\x92\xe8\x89\xb2\xe5\xb1\x9e\xe6\x80\xa7 GE\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xb8\x89\xe7\xba\xa7\xe8\xa7\x92\xe8\x89\xb2\xe5\xb1\x9e\xe6\x80\xa7 GE" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StartupEffects_MetaData[] = {
		{ "Category", "GAS_Abilities" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AttackAnim_1_MetaData[] = {
		{ "Category", "C_Attack" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe7\x8e\xa9\xe5\xae\xb6\xe5\x8a\xa8\xe7\x94\xbb\xef\xbc\x9a\n//\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\xa8\xe7\x94\xbb""1\xe3\x80\x81\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x8e\xa9\xe5\xae\xb6\xe5\x8a\xa8\xe7\x94\xbb\xef\xbc\x9a\n\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\xa8\xe7\x94\xbb""1\xe3\x80\x81" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BeHitEffect_MetaData[] = {
		{ "Category", "C_Attack" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe7\x89\xb9\xe6\x95\x88\xef\xbc\x9a\n//\xe7\xb2\x92\xe5\xad\x90\xe6\x95\x88\xe6\x9e\x9c\xe3\x80\x81\xe9\x9f\xb3\xe6\x95\x88\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x89\xb9\xe6\x95\x88\xef\xbc\x9a\n\xe7\xb2\x92\xe5\xad\x90\xe6\x95\x88\xe6\x9e\x9c\xe3\x80\x81\xe9\x9f\xb3\xe6\x95\x88" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MagicProjectileSoundCue_MetaData[] = {
		{ "Category", "C_Attack" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InteractionComp_MetaData[] = {
		{ "Category", "C_Character" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Characters/C_Character.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DeathMontage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BeAtkedMontage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BeMindAtkedMontage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BePoisonedMontage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BeInfluencedMontage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BeStunMontage;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_PmnShieldRecPer;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnCharacterDied;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnCharacterInfluenced;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnCharacterDamaged;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnCharacterMindDamaged;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AbilityHandle_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_AbilityHandle;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AbilitySystemComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AttributeSetBase;
	static const UECodeGen_Private::FTextPropertyParams NewProp_CharacterName;
	static const UECodeGen_Private::FClassPropertyParams NewProp_CharacterAbilities_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_CharacterAbilities;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AttributeDataTable;
	static const UECodeGen_Private::FClassPropertyParams NewProp_DefaultAttributes;
	static const UECodeGen_Private::FClassPropertyParams NewProp_SecondAttributes;
	static const UECodeGen_Private::FClassPropertyParams NewProp_TertiaryAttributes;
	static const UECodeGen_Private::FClassPropertyParams NewProp_StartupEffects_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_StartupEffects;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AttackAnim_1;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BeHitEffect;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MagicProjectileSoundCue;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InteractionComp;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AC_Character_ApplyGEToTarget, "ApplyGEToTarget" }, // 4038194783
		{ &Z_Construct_UFunction_AC_Character_ApplyGEWithMagnitude, "ApplyGEWithMagnitude" }, // 3435607649
		{ &Z_Construct_UFunction_AC_Character_AttackDmg, "AttackDmg" }, // 2255163082
		{ &Z_Construct_UFunction_AC_Character_AttackMindDmg, "AttackMindDmg" }, // 2563593369
		{ &Z_Construct_UFunction_AC_Character_FinishDying, "FinishDying" }, // 3601795135
		{ &Z_Construct_UFunction_AC_Character_GetArmor, "GetArmor" }, // 2020842500
		{ &Z_Construct_UFunction_AC_Character_GetArmorPiercing, "GetArmorPiercing" }, // 1653676883
		{ &Z_Construct_UFunction_AC_Character_GetAtkCritDmgRate, "GetAtkCritDmgRate" }, // 2203057536
		{ &Z_Construct_UFunction_AC_Character_GetAtkCritRate, "GetAtkCritRate" }, // 1081634811
		{ &Z_Construct_UFunction_AC_Character_GetAtkDmg, "GetAtkDmg" }, // 3966510646
		{ &Z_Construct_UFunction_AC_Character_GetAtkGrowthMult, "GetAtkGrowthMult" }, // 2945505606
		{ &Z_Construct_UFunction_AC_Character_GetAttackDuration, "GetAttackDuration" }, // 1616438244
		{ &Z_Construct_UFunction_AC_Character_GetAttackRate, "GetAttackRate" }, // 2177719435
		{ &Z_Construct_UFunction_AC_Character_GetAttackType, "GetAttackType" }, // 436632342
		{ &Z_Construct_UFunction_AC_Character_GetAttackVulnerability, "GetAttackVulnerability" }, // 2521984928
		{ &Z_Construct_UFunction_AC_Character_GetAttribute, "GetAttribute" }, // 3140824865
		{ &Z_Construct_UFunction_AC_Character_GetBaseArmor, "GetBaseArmor" }, // 1054879116
		{ &Z_Construct_UFunction_AC_Character_GetBaseAtkDuration, "GetBaseAtkDuration" }, // 748548742
		{ &Z_Construct_UFunction_AC_Character_GetBaseAttack, "GetBaseAttack" }, // 1702064062
		{ &Z_Construct_UFunction_AC_Character_GetBaseChariCritDmg, "GetBaseChariCritDmg" }, // 1348096249
		{ &Z_Construct_UFunction_AC_Character_GetBaseChariCritRate, "GetBaseChariCritRate" }, // 2041920827
		{ &Z_Construct_UFunction_AC_Character_GetBaseChariReduction, "GetBaseChariReduction" }, // 511150828
		{ &Z_Construct_UFunction_AC_Character_GetBaseCritDmg, "GetBaseCritDmg" }, // 1873592485
		{ &Z_Construct_UFunction_AC_Character_GetBaseCritRate, "GetBaseCritRate" }, // 1016101924
		{ &Z_Construct_UFunction_AC_Character_GetBaseHealth, "GetBaseHealth" }, // 4003552180
		{ &Z_Construct_UFunction_AC_Character_GetBaseJumpImpulse, "GetBaseJumpImpulse" }, // 908958785
		{ &Z_Construct_UFunction_AC_Character_GetBaseMoveSpeed, "GetBaseMoveSpeed" }, // 2894082165
		{ &Z_Construct_UFunction_AC_Character_GetCanFly, "GetCanFly" }, // 4074754054
		{ &Z_Construct_UFunction_AC_Character_GetChariCritDmg, "GetChariCritDmg" }, // 505729853
		{ &Z_Construct_UFunction_AC_Character_GetChariGrowthMult, "GetChariGrowthMult" }, // 3815719523
		{ &Z_Construct_UFunction_AC_Character_GetChariRedCritDmg, "GetChariRedCritDmg" }, // 3459794796
		{ &Z_Construct_UFunction_AC_Character_GetChariVulnerability, "GetChariVulnerability" }, // 322813664
		{ &Z_Construct_UFunction_AC_Character_GetCoin, "GetCoin" }, // 947153432
		{ &Z_Construct_UFunction_AC_Character_GetCritAtkDmg, "GetCritAtkDmg" }, // 4219260672
		{ &Z_Construct_UFunction_AC_Character_GetCurAggro, "GetCurAggro" }, // 2274263842
		{ &Z_Construct_UFunction_AC_Character_GetCurExp, "GetCurExp" }, // 604559264
		{ &Z_Construct_UFunction_AC_Character_GetCurFlyTime, "GetCurFlyTime" }, // 421292360
		{ &Z_Construct_UFunction_AC_Character_GetCurLevel, "GetCurLevel" }, // 1218128970
		{ &Z_Construct_UFunction_AC_Character_GetCurMind, "GetCurMind" }, // 1411852564
		{ &Z_Construct_UFunction_AC_Character_GetCurReviveCount, "GetCurReviveCount" }, // 2906032939
		{ &Z_Construct_UFunction_AC_Character_GetDamageTaken, "GetDamageTaken" }, // 1504446521
		{ &Z_Construct_UFunction_AC_Character_GetDefReviveCount, "GetDefReviveCount" }, // 33196364
		{ &Z_Construct_UFunction_AC_Character_GetEnmTakenChari, "GetEnmTakenChari" }, // 3935500559
		{ &Z_Construct_UFunction_AC_Character_GetExp, "GetExp" }, // 2224434072
		{ &Z_Construct_UFunction_AC_Character_GetFinalChari, "GetFinalChari" }, // 1496355756
		{ &Z_Construct_UFunction_AC_Character_GetFinalChariCritDmg, "GetFinalChariCritDmg" }, // 2466334231
		{ &Z_Construct_UFunction_AC_Character_GetFinalChariCritRate, "GetFinalChariCritRate" }, // 1044265564
		{ &Z_Construct_UFunction_AC_Character_GetFinalChariDmgNoCrit, "GetFinalChariDmgNoCrit" }, // 2677527327
		{ &Z_Construct_UFunction_AC_Character_GetFinalCritRate, "GetFinalCritRate" }, // 2880128909
		{ &Z_Construct_UFunction_AC_Character_GetFinalHealth, "GetFinalHealth" }, // 709749000
		{ &Z_Construct_UFunction_AC_Character_GetFinalReviveCount, "GetFinalReviveCount" }, // 2201575618
		{ &Z_Construct_UFunction_AC_Character_GetFinalTriggerProb, "GetFinalTriggerProb" }, // 2918021097
		{ &Z_Construct_UFunction_AC_Character_GetFlyRecoveryRate, "GetFlyRecoveryRate" }, // 4206488220
		{ &Z_Construct_UFunction_AC_Character_GetFlyTime, "GetFlyTime" }, // 2590309182
		{ &Z_Construct_UFunction_AC_Character_GetGPTagCount, "GetGPTagCount" }, // 4281166124
		{ &Z_Construct_UFunction_AC_Character_GetHealth, "GetHealth" }, // 1312270398
		{ &Z_Construct_UFunction_AC_Character_GetHealthResistance, "GetHealthResistance" }, // 3674510515
		{ &Z_Construct_UFunction_AC_Character_GetHeroCritDmg, "GetHeroCritDmg" }, // 2730735786
		{ &Z_Construct_UFunction_AC_Character_GetHeroDmg, "GetHeroDmg" }, // 297432737
		{ &Z_Construct_UFunction_AC_Character_GetHighAggroThreshold, "GetHighAggroThreshold" }, // 2329225869
		{ &Z_Construct_UFunction_AC_Character_GetHighHealthThreshold, "GetHighHealthThreshold" }, // 4095329624
		{ &Z_Construct_UFunction_AC_Character_GetHighMindThreshold, "GetHighMindThreshold" }, // 1255415046
		{ &Z_Construct_UFunction_AC_Character_GetInitAtkPower, "GetInitAtkPower" }, // 955428234
		{ &Z_Construct_UFunction_AC_Character_GetInitChariVal, "GetInitChariVal" }, // 1868302470
		{ &Z_Construct_UFunction_AC_Character_GetItemArmorInc, "GetItemArmorInc" }, // 1291192052
		{ &Z_Construct_UFunction_AC_Character_GetItemAtkBaseRatio, "GetItemAtkBaseRatio" }, // 912323883
		{ &Z_Construct_UFunction_AC_Character_GetItemAtkFinalRatio, "GetItemAtkFinalRatio" }, // 3083163724
		{ &Z_Construct_UFunction_AC_Character_GetItemAtkPowInc, "GetItemAtkPowInc" }, // 2235632933
		{ &Z_Construct_UFunction_AC_Character_GetItemAtkPowMult, "GetItemAtkPowMult" }, // 713963923
		{ &Z_Construct_UFunction_AC_Character_GetItemAttackWeakMult, "GetItemAttackWeakMult" }, // 670513074
		{ &Z_Construct_UFunction_AC_Character_GetItemBaseChari, "GetItemBaseChari" }, // 625380128
		{ &Z_Construct_UFunction_AC_Character_GetItemBaseDmg, "GetItemBaseDmg" }, // 1866890902
		{ &Z_Construct_UFunction_AC_Character_GetItemChari, "GetItemChari" }, // 3100903153
		{ &Z_Construct_UFunction_AC_Character_GetItemChariCritDmgMult, "GetItemChariCritDmgMult" }, // 3509711647
		{ &Z_Construct_UFunction_AC_Character_GetItemChariCritRateInc, "GetItemChariCritRateInc" }, // 1104455729
		{ &Z_Construct_UFunction_AC_Character_GetItemChariInc, "GetItemChariInc" }, // 2641908400
		{ &Z_Construct_UFunction_AC_Character_GetItemChariMult, "GetItemChariMult" }, // 4013502740
		{ &Z_Construct_UFunction_AC_Character_GetItemChariRedBaseVal, "GetItemChariRedBaseVal" }, // 1330654158
		{ &Z_Construct_UFunction_AC_Character_GetItemChariRedFinalVal, "GetItemChariRedFinalVal" }, // 299041642
		{ &Z_Construct_UFunction_AC_Character_GetItemChariWeakMult, "GetItemChariWeakMult" }, // 2145009386
		{ &Z_Construct_UFunction_AC_Character_GetItemCritChari, "GetItemCritChari" }, // 289920069
		{ &Z_Construct_UFunction_AC_Character_GetItemCritDmg, "GetItemCritDmg" }, // 3755665516
		{ &Z_Construct_UFunction_AC_Character_GetItemCritDmgMult, "GetItemCritDmgMult" }, // 1414659680
		{ &Z_Construct_UFunction_AC_Character_GetItemCritRateInc, "GetItemCritRateInc" }, // 270213661
		{ &Z_Construct_UFunction_AC_Character_GetItemDmg, "GetItemDmg" }, // 4121785475
		{ &Z_Construct_UFunction_AC_Character_GetItemFwdImpulse, "GetItemFwdImpulse" }, // 4245184086
		{ &Z_Construct_UFunction_AC_Character_GetItemHealthInc, "GetItemHealthInc" }, // 3616225883
		{ &Z_Construct_UFunction_AC_Character_GetItemJumpImpulse, "GetItemJumpImpulse" }, // 770763161
		{ &Z_Construct_UFunction_AC_Character_GetItemMoveSpeedInc, "GetItemMoveSpeedInc" }, // 3989834249
		{ &Z_Construct_UFunction_AC_Character_GetItemReviveCount, "GetItemReviveCount" }, // 720366523
		{ &Z_Construct_UFunction_AC_Character_GetItemTriggerCoeff, "GetItemTriggerCoeff" }, // 3858428743
		{ &Z_Construct_UFunction_AC_Character_GetItemTriggerProb, "GetItemTriggerProb" }, // 3117485394
		{ &Z_Construct_UFunction_AC_Character_GetLifeSteal, "GetLifeSteal" }, // 4164265478
		{ &Z_Construct_UFunction_AC_Character_GetLowAggroThreshold, "GetLowAggroThreshold" }, // 1618653175
		{ &Z_Construct_UFunction_AC_Character_GetLowHealthThreshold, "GetLowHealthThreshold" }, // 864701825
		{ &Z_Construct_UFunction_AC_Character_GetLowMindThreshold, "GetLowMindThreshold" }, // 473056365
		{ &Z_Construct_UFunction_AC_Character_GetMaxAggro, "GetMaxAggro" }, // 338438803
		{ &Z_Construct_UFunction_AC_Character_GetMaxHealth, "GetMaxHealth" }, // 737300724
		{ &Z_Construct_UFunction_AC_Character_GetMaxJumpNum, "GetMaxJumpNum" }, // 53682408
		{ &Z_Construct_UFunction_AC_Character_GetMaxMind, "GetMaxMind" }, // 876778439
		{ &Z_Construct_UFunction_AC_Character_GetMaxShield, "GetMaxShield" }, // 3342841823
		{ &Z_Construct_UFunction_AC_Character_GetMind, "GetMind" }, // 3507050185
		{ &Z_Construct_UFunction_AC_Character_GetMindDamageTaken, "GetMindDamageTaken" }, // 936162023
		{ &Z_Construct_UFunction_AC_Character_GetMoveSpeedMult, "GetMoveSpeedMult" }, // 2677690347
		{ &Z_Construct_UFunction_AC_Character_GetNatuRecoveryPer, "GetNatuRecoveryPer" }, // 2094684015
		{ &Z_Construct_UFunction_AC_Character_GetPermanentShield, "GetPermanentShield" }, // 3328488112
		{ &Z_Construct_UFunction_AC_Character_GetPermanentShieldMax, "GetPermanentShieldMax" }, // 2834113849
		{ &Z_Construct_UFunction_AC_Character_GetReduceCDRate, "GetReduceCDRate" }, // 3307676807
		{ &Z_Construct_UFunction_AC_Character_GetRunSpeed, "GetRunSpeed" }, // 20509823
		{ &Z_Construct_UFunction_AC_Character_GetRunSpeedMult, "GetRunSpeedMult" }, // 421742422
		{ &Z_Construct_UFunction_AC_Character_GetShield, "GetShield" }, // 798744986
		{ &Z_Construct_UFunction_AC_Character_GetSkill_CDBase1, "GetSkill_CDBase1" }, // 2236036641
		{ &Z_Construct_UFunction_AC_Character_GetSkill_CDBase2, "GetSkill_CDBase2" }, // 3880355124
		{ &Z_Construct_UFunction_AC_Character_GetSkill_CDBase3, "GetSkill_CDBase3" }, // 3843962829
		{ &Z_Construct_UFunction_AC_Character_GetSkill_CDBase4, "GetSkill_CDBase4" }, // 76414927
		{ &Z_Construct_UFunction_AC_Character_GetSkill_CDBase5, "GetSkill_CDBase5" }, // 2523461557
		{ &Z_Construct_UFunction_AC_Character_GetSkill_CDBase6, "GetSkill_CDBase6" }, // 2555798420
		{ &Z_Construct_UFunction_AC_Character_GetSkill_CDReduction1, "GetSkill_CDReduction1" }, // 3687961701
		{ &Z_Construct_UFunction_AC_Character_GetSkill_CurNum1, "GetSkill_CurNum1" }, // 2208705923
		{ &Z_Construct_UFunction_AC_Character_GetSkill_CurNum2, "GetSkill_CurNum2" }, // 1942009285
		{ &Z_Construct_UFunction_AC_Character_GetSkill_CurNum3, "GetSkill_CurNum3" }, // 987447261
		{ &Z_Construct_UFunction_AC_Character_GetSkill_CurNum4, "GetSkill_CurNum4" }, // 773547273
		{ &Z_Construct_UFunction_AC_Character_GetSkill_CurNum5, "GetSkill_CurNum5" }, // 4083277234
		{ &Z_Construct_UFunction_AC_Character_GetSkill_CurNum6, "GetSkill_CurNum6" }, // 505529376
		{ &Z_Construct_UFunction_AC_Character_GetSkill_MaxNum1, "GetSkill_MaxNum1" }, // 3870211659
		{ &Z_Construct_UFunction_AC_Character_GetSkill_MaxNum2, "GetSkill_MaxNum2" }, // 738925328
		{ &Z_Construct_UFunction_AC_Character_GetSkill_MaxNum3, "GetSkill_MaxNum3" }, // 1698110306
		{ &Z_Construct_UFunction_AC_Character_GetSkill_MaxNum4, "GetSkill_MaxNum4" }, // 3133721630
		{ &Z_Construct_UFunction_AC_Character_GetSkill_MaxNum5, "GetSkill_MaxNum5" }, // 2922189810
		{ &Z_Construct_UFunction_AC_Character_GetSkill_MaxNum6, "GetSkill_MaxNum6" }, // 2986998255
		{ &Z_Construct_UFunction_AC_Character_GetSleepTime, "GetSleepTime" }, // 1035047618
		{ &Z_Construct_UFunction_AC_Character_GetSourcePoint, "GetSourcePoint" }, // 2342191553
		{ &Z_Construct_UFunction_AC_Character_GetStartHealth, "GetStartHealth" }, // 1869468337
		{ &Z_Construct_UFunction_AC_Character_GetSuddenAttackRate, "GetSuddenAttackRate" }, // 548865677
		{ &Z_Construct_UFunction_AC_Character_GetTargetLevel, "GetTargetLevel" }, // 2120796152
		{ &Z_Construct_UFunction_AC_Character_GetTest_BaseAttackBuff_1, "GetTest_BaseAttackBuff_1" }, // 3069550973
		{ &Z_Construct_UFunction_AC_Character_GetTotalImpulse, "GetTotalImpulse" }, // 2915849022
		{ &Z_Construct_UFunction_AC_Character_GetWalkSpeed, "GetWalkSpeed" }, // 1084448796
		{ &Z_Construct_UFunction_AC_Character_GotStunFor, "GotStunFor" }, // 903305202
		{ &Z_Construct_UFunction_AC_Character_InitializeAttributeMap, "InitializeAttributeMap" }, // 2420543281
		{ &Z_Construct_UFunction_AC_Character_IsAlive, "IsAlive" }, // 2299375707
		{ &Z_Construct_UFunction_AC_Character_RefreshAttribute, "RefreshAttribute" }, // 635294059
		{ &Z_Construct_UFunction_AC_Character_RemoveCharacterAbilities, "RemoveCharacterAbilities" }, // 226653479
		{ &Z_Construct_UFunction_AC_Character_RemoveStunTags, "RemoveStunTags" }, // 1109287604
		{ &Z_Construct_UFunction_AC_Character_SetArmor, "SetArmor" }, // 1927558287
		{ &Z_Construct_UFunction_AC_Character_SetArmorPiercing, "SetArmorPiercing" }, // 3767987565
		{ &Z_Construct_UFunction_AC_Character_SetAtkCritDmgRate, "SetAtkCritDmgRate" }, // 2191058119
		{ &Z_Construct_UFunction_AC_Character_SetAtkCritRate, "SetAtkCritRate" }, // 1304559135
		{ &Z_Construct_UFunction_AC_Character_SetAtkDmg, "SetAtkDmg" }, // 3424499459
		{ &Z_Construct_UFunction_AC_Character_SetAtkGrowthMult, "SetAtkGrowthMult" }, // 985327752
		{ &Z_Construct_UFunction_AC_Character_SetAttackDuration, "SetAttackDuration" }, // 3212476746
		{ &Z_Construct_UFunction_AC_Character_SetAttackRate, "SetAttackRate" }, // 2705494378
		{ &Z_Construct_UFunction_AC_Character_SetAttackType, "SetAttackType" }, // 4087401496
		{ &Z_Construct_UFunction_AC_Character_SetAttackVulnerability, "SetAttackVulnerability" }, // 2288328482
		{ &Z_Construct_UFunction_AC_Character_SetAttribute, "SetAttribute" }, // 2262180940
		{ &Z_Construct_UFunction_AC_Character_SetAttributeWithDT, "SetAttributeWithDT" }, // 704655271
		{ &Z_Construct_UFunction_AC_Character_SetBaseArmor, "SetBaseArmor" }, // 1797862166
		{ &Z_Construct_UFunction_AC_Character_SetBaseAtkDuration, "SetBaseAtkDuration" }, // 3932256998
		{ &Z_Construct_UFunction_AC_Character_SetBaseAttack, "SetBaseAttack" }, // 873873122
		{ &Z_Construct_UFunction_AC_Character_SetBaseChariCritDmg, "SetBaseChariCritDmg" }, // 1146266987
		{ &Z_Construct_UFunction_AC_Character_SetBaseChariCritRate, "SetBaseChariCritRate" }, // 442287488
		{ &Z_Construct_UFunction_AC_Character_SetBaseChariReduction, "SetBaseChariReduction" }, // 3830631857
		{ &Z_Construct_UFunction_AC_Character_SetBaseCritDmg, "SetBaseCritDmg" }, // 3932795489
		{ &Z_Construct_UFunction_AC_Character_SetBaseCritRate, "SetBaseCritRate" }, // 1069980128
		{ &Z_Construct_UFunction_AC_Character_SetBaseHealth, "SetBaseHealth" }, // 238452887
		{ &Z_Construct_UFunction_AC_Character_SetBaseJumpImpulse, "SetBaseJumpImpulse" }, // 3265610278
		{ &Z_Construct_UFunction_AC_Character_SetBaseMoveSpeed, "SetBaseMoveSpeed" }, // 533321808
		{ &Z_Construct_UFunction_AC_Character_SetCanFly, "SetCanFly" }, // 2839365344
		{ &Z_Construct_UFunction_AC_Character_SetChariCritDmg, "SetChariCritDmg" }, // 1285794817
		{ &Z_Construct_UFunction_AC_Character_SetChariGrowthMult, "SetChariGrowthMult" }, // 2249696504
		{ &Z_Construct_UFunction_AC_Character_SetChariRedCritDmg, "SetChariRedCritDmg" }, // 1389013654
		{ &Z_Construct_UFunction_AC_Character_SetChariVulnerability, "SetChariVulnerability" }, // 2558213701
		{ &Z_Construct_UFunction_AC_Character_SetCoin, "SetCoin" }, // 3492195281
		{ &Z_Construct_UFunction_AC_Character_SetCritAtkDmg, "SetCritAtkDmg" }, // 4264652511
		{ &Z_Construct_UFunction_AC_Character_SetCurAggro, "SetCurAggro" }, // 4026166126
		{ &Z_Construct_UFunction_AC_Character_SetCurExp, "SetCurExp" }, // 3717021856
		{ &Z_Construct_UFunction_AC_Character_SetCurFlyTime, "SetCurFlyTime" }, // 1421958003
		{ &Z_Construct_UFunction_AC_Character_SetCurLevel, "SetCurLevel" }, // 2897345041
		{ &Z_Construct_UFunction_AC_Character_SetCurMind, "SetCurMind" }, // 2520790873
		{ &Z_Construct_UFunction_AC_Character_SetCurReviveCount, "SetCurReviveCount" }, // 975697802
		{ &Z_Construct_UFunction_AC_Character_SetDamageTaken, "SetDamageTaken" }, // 2988736024
		{ &Z_Construct_UFunction_AC_Character_SetDefReviveCount, "SetDefReviveCount" }, // 144136831
		{ &Z_Construct_UFunction_AC_Character_SetEnmTakenChari, "SetEnmTakenChari" }, // 2317316095
		{ &Z_Construct_UFunction_AC_Character_SetExp, "SetExp" }, // 2680427900
		{ &Z_Construct_UFunction_AC_Character_SetFinalChari, "SetFinalChari" }, // 302535225
		{ &Z_Construct_UFunction_AC_Character_SetFinalChariCritDmg, "SetFinalChariCritDmg" }, // 2671127320
		{ &Z_Construct_UFunction_AC_Character_SetFinalChariCritRate, "SetFinalChariCritRate" }, // 433025212
		{ &Z_Construct_UFunction_AC_Character_SetFinalChariDmgNoCrit, "SetFinalChariDmgNoCrit" }, // 3503027640
		{ &Z_Construct_UFunction_AC_Character_SetFinalCritRate, "SetFinalCritRate" }, // 1888991171
		{ &Z_Construct_UFunction_AC_Character_SetFinalHealth, "SetFinalHealth" }, // 471709479
		{ &Z_Construct_UFunction_AC_Character_SetFinalReviveCount, "SetFinalReviveCount" }, // 1569765420
		{ &Z_Construct_UFunction_AC_Character_SetFinalTriggerProb, "SetFinalTriggerProb" }, // 1377151233
		{ &Z_Construct_UFunction_AC_Character_SetFlyRecoveryRate, "SetFlyRecoveryRate" }, // 3302912087
		{ &Z_Construct_UFunction_AC_Character_SetFlyTime, "SetFlyTime" }, // 1329427968
		{ &Z_Construct_UFunction_AC_Character_SetGPTagCount, "SetGPTagCount" }, // 3614349675
		{ &Z_Construct_UFunction_AC_Character_SetHealth, "SetHealth" }, // 3123552099
		{ &Z_Construct_UFunction_AC_Character_SetHealthResistance, "SetHealthResistance" }, // 1269924570
		{ &Z_Construct_UFunction_AC_Character_SetHeroCritDmg, "SetHeroCritDmg" }, // 1386688927
		{ &Z_Construct_UFunction_AC_Character_SetHeroDmg, "SetHeroDmg" }, // 898907720
		{ &Z_Construct_UFunction_AC_Character_SetHighAggroThreshold, "SetHighAggroThreshold" }, // 1721086046
		{ &Z_Construct_UFunction_AC_Character_SetHighHealthThreshold, "SetHighHealthThreshold" }, // 353703771
		{ &Z_Construct_UFunction_AC_Character_SetHighMindThreshold, "SetHighMindThreshold" }, // 975375110
		{ &Z_Construct_UFunction_AC_Character_SetInitAtkPower, "SetInitAtkPower" }, // 3465120161
		{ &Z_Construct_UFunction_AC_Character_SetInitChariVal, "SetInitChariVal" }, // 324034711
		{ &Z_Construct_UFunction_AC_Character_SetInputCtrl, "SetInputCtrl" }, // 1303144655
		{ &Z_Construct_UFunction_AC_Character_SetItemArmorInc, "SetItemArmorInc" }, // 492111082
		{ &Z_Construct_UFunction_AC_Character_SetItemAtkBaseRatio, "SetItemAtkBaseRatio" }, // 3604066991
		{ &Z_Construct_UFunction_AC_Character_SetItemAtkFinalRatio, "SetItemAtkFinalRatio" }, // 3857252942
		{ &Z_Construct_UFunction_AC_Character_SetItemAtkPowInc, "SetItemAtkPowInc" }, // 3609106203
		{ &Z_Construct_UFunction_AC_Character_SetItemAtkPowMult, "SetItemAtkPowMult" }, // 163087836
		{ &Z_Construct_UFunction_AC_Character_SetItemAttackWeakMult, "SetItemAttackWeakMult" }, // 235305177
		{ &Z_Construct_UFunction_AC_Character_SetItemBaseChari, "SetItemBaseChari" }, // 841272010
		{ &Z_Construct_UFunction_AC_Character_SetItemBaseDmg, "SetItemBaseDmg" }, // 3013613133
		{ &Z_Construct_UFunction_AC_Character_SetItemChari, "SetItemChari" }, // 1267180069
		{ &Z_Construct_UFunction_AC_Character_SetItemChariCritDmgMult, "SetItemChariCritDmgMult" }, // 1491289564
		{ &Z_Construct_UFunction_AC_Character_SetItemChariCritRateInc, "SetItemChariCritRateInc" }, // 3399951233
		{ &Z_Construct_UFunction_AC_Character_SetItemChariInc, "SetItemChariInc" }, // 3352419280
		{ &Z_Construct_UFunction_AC_Character_SetItemChariMult, "SetItemChariMult" }, // 2696245739
		{ &Z_Construct_UFunction_AC_Character_SetItemChariRedBaseVal, "SetItemChariRedBaseVal" }, // 3356048256
		{ &Z_Construct_UFunction_AC_Character_SetItemChariRedFinalVal, "SetItemChariRedFinalVal" }, // 2852205680
		{ &Z_Construct_UFunction_AC_Character_SetItemChariWeakMult, "SetItemChariWeakMult" }, // 2145825388
		{ &Z_Construct_UFunction_AC_Character_SetItemCritChari, "SetItemCritChari" }, // 3777589847
		{ &Z_Construct_UFunction_AC_Character_SetItemCritDmg, "SetItemCritDmg" }, // 615884430
		{ &Z_Construct_UFunction_AC_Character_SetItemCritDmgMult, "SetItemCritDmgMult" }, // 3443353449
		{ &Z_Construct_UFunction_AC_Character_SetItemCritRateInc, "SetItemCritRateInc" }, // 2806907334
		{ &Z_Construct_UFunction_AC_Character_SetItemDmg, "SetItemDmg" }, // 2181191418
		{ &Z_Construct_UFunction_AC_Character_SetItemFwdImpulse, "SetItemFwdImpulse" }, // 2366507148
		{ &Z_Construct_UFunction_AC_Character_SetItemHealthInc, "SetItemHealthInc" }, // 1856640384
		{ &Z_Construct_UFunction_AC_Character_SetItemJumpImpulse, "SetItemJumpImpulse" }, // 3587667880
		{ &Z_Construct_UFunction_AC_Character_SetItemMoveSpeedInc, "SetItemMoveSpeedInc" }, // 496404435
		{ &Z_Construct_UFunction_AC_Character_SetItemReviveCount, "SetItemReviveCount" }, // 2828472926
		{ &Z_Construct_UFunction_AC_Character_SetItemTriggerCoeff, "SetItemTriggerCoeff" }, // 1427854106
		{ &Z_Construct_UFunction_AC_Character_SetItemTriggerProb, "SetItemTriggerProb" }, // 2389943044
		{ &Z_Construct_UFunction_AC_Character_SetLifeSteal, "SetLifeSteal" }, // 2058926925
		{ &Z_Construct_UFunction_AC_Character_SetLowAggroThreshold, "SetLowAggroThreshold" }, // 2519158476
		{ &Z_Construct_UFunction_AC_Character_SetLowHealthThreshold, "SetLowHealthThreshold" }, // 753839119
		{ &Z_Construct_UFunction_AC_Character_SetLowMindThreshold, "SetLowMindThreshold" }, // 610974619
		{ &Z_Construct_UFunction_AC_Character_SetMaxAggro, "SetMaxAggro" }, // 3054446733
		{ &Z_Construct_UFunction_AC_Character_SetMaxHealth, "SetMaxHealth" }, // 373521029
		{ &Z_Construct_UFunction_AC_Character_SetMaxJumpNum, "SetMaxJumpNum" }, // 3659341140
		{ &Z_Construct_UFunction_AC_Character_SetMaxMind, "SetMaxMind" }, // 4180798126
		{ &Z_Construct_UFunction_AC_Character_SetMaxShield, "SetMaxShield" }, // 3897069680
		{ &Z_Construct_UFunction_AC_Character_SetMind, "SetMind" }, // 4147826566
		{ &Z_Construct_UFunction_AC_Character_SetMindDamageTaken, "SetMindDamageTaken" }, // 3563188964
		{ &Z_Construct_UFunction_AC_Character_SetMoveSpeedMult, "SetMoveSpeedMult" }, // 820942802
		{ &Z_Construct_UFunction_AC_Character_SetNatuRecoveryPer, "SetNatuRecoveryPer" }, // 2857897140
		{ &Z_Construct_UFunction_AC_Character_SetPermanentShield, "SetPermanentShield" }, // 3661615657
		{ &Z_Construct_UFunction_AC_Character_SetPermanentShieldMax, "SetPermanentShieldMax" }, // 2941390009
		{ &Z_Construct_UFunction_AC_Character_SetReduceCDRate, "SetReduceCDRate" }, // 3296373519
		{ &Z_Construct_UFunction_AC_Character_SetRunSpeed, "SetRunSpeed" }, // 4137020103
		{ &Z_Construct_UFunction_AC_Character_SetRunSpeedMult, "SetRunSpeedMult" }, // 1373555057
		{ &Z_Construct_UFunction_AC_Character_SetShield, "SetShield" }, // 3586904471
		{ &Z_Construct_UFunction_AC_Character_SetSkill_CDBase1, "SetSkill_CDBase1" }, // 163180802
		{ &Z_Construct_UFunction_AC_Character_SetSkill_CDBase2, "SetSkill_CDBase2" }, // 2322824263
		{ &Z_Construct_UFunction_AC_Character_SetSkill_CDBase3, "SetSkill_CDBase3" }, // 3245179719
		{ &Z_Construct_UFunction_AC_Character_SetSkill_CDBase4, "SetSkill_CDBase4" }, // 1691333843
		{ &Z_Construct_UFunction_AC_Character_SetSkill_CDBase5, "SetSkill_CDBase5" }, // 2250566867
		{ &Z_Construct_UFunction_AC_Character_SetSkill_CDBase6, "SetSkill_CDBase6" }, // 91696425
		{ &Z_Construct_UFunction_AC_Character_SetSkill_CDReduction1, "SetSkill_CDReduction1" }, // 2453856975
		{ &Z_Construct_UFunction_AC_Character_SetSkill_CurNum1, "SetSkill_CurNum1" }, // 2825474272
		{ &Z_Construct_UFunction_AC_Character_SetSkill_CurNum2, "SetSkill_CurNum2" }, // 328255110
		{ &Z_Construct_UFunction_AC_Character_SetSkill_CurNum3, "SetSkill_CurNum3" }, // 714062720
		{ &Z_Construct_UFunction_AC_Character_SetSkill_CurNum4, "SetSkill_CurNum4" }, // 2789441680
		{ &Z_Construct_UFunction_AC_Character_SetSkill_CurNum5, "SetSkill_CurNum5" }, // 1722245931
		{ &Z_Construct_UFunction_AC_Character_SetSkill_CurNum6, "SetSkill_CurNum6" }, // 3864659303
		{ &Z_Construct_UFunction_AC_Character_SetSkill_MaxNum1, "SetSkill_MaxNum1" }, // 4201160602
		{ &Z_Construct_UFunction_AC_Character_SetSkill_MaxNum2, "SetSkill_MaxNum2" }, // 2432264888
		{ &Z_Construct_UFunction_AC_Character_SetSkill_MaxNum3, "SetSkill_MaxNum3" }, // 2142532712
		{ &Z_Construct_UFunction_AC_Character_SetSkill_MaxNum4, "SetSkill_MaxNum4" }, // 306753845
		{ &Z_Construct_UFunction_AC_Character_SetSkill_MaxNum5, "SetSkill_MaxNum5" }, // 3122197333
		{ &Z_Construct_UFunction_AC_Character_SetSkill_MaxNum6, "SetSkill_MaxNum6" }, // 3688281024
		{ &Z_Construct_UFunction_AC_Character_SetSleepTime, "SetSleepTime" }, // 4127301742
		{ &Z_Construct_UFunction_AC_Character_SetSourcePoint, "SetSourcePoint" }, // 3296416731
		{ &Z_Construct_UFunction_AC_Character_SetStartHealth, "SetStartHealth" }, // 2128509940
		{ &Z_Construct_UFunction_AC_Character_SetSuddenAttackRate, "SetSuddenAttackRate" }, // 2061699306
		{ &Z_Construct_UFunction_AC_Character_SetTargetLevel, "SetTargetLevel" }, // 3642040033
		{ &Z_Construct_UFunction_AC_Character_SetTest_BaseAttackBuff_1, "SetTest_BaseAttackBuff_1" }, // 3195757536
		{ &Z_Construct_UFunction_AC_Character_SetTotalImpulse, "SetTotalImpulse" }, // 2590455404
		{ &Z_Construct_UFunction_AC_Character_SetWalkSpeed, "SetWalkSpeed" }, // 880994846
		{ &Z_Construct_UFunction_AC_Character_UpdateAttributeSnT, "UpdateAttributeSnT" }, // 2533448712
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static const UECodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AC_Character>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_DeathMontage = { "DeathMontage", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, DeathMontage), Z_Construct_UClass_UAnimMontage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DeathMontage_MetaData), NewProp_DeathMontage_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_BeAtkedMontage = { "BeAtkedMontage", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, BeAtkedMontage), Z_Construct_UClass_UAnimMontage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BeAtkedMontage_MetaData), NewProp_BeAtkedMontage_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_BeMindAtkedMontage = { "BeMindAtkedMontage", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, BeMindAtkedMontage), Z_Construct_UClass_UAnimMontage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BeMindAtkedMontage_MetaData), NewProp_BeMindAtkedMontage_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_BePoisonedMontage = { "BePoisonedMontage", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, BePoisonedMontage), Z_Construct_UClass_UAnimMontage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BePoisonedMontage_MetaData), NewProp_BePoisonedMontage_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_BeInfluencedMontage = { "BeInfluencedMontage", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, BeInfluencedMontage), Z_Construct_UClass_UAnimMontage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BeInfluencedMontage_MetaData), NewProp_BeInfluencedMontage_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_BeStunMontage = { "BeStunMontage", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, BeStunMontage), Z_Construct_UClass_UAnimMontage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BeStunMontage_MetaData), NewProp_BeStunMontage_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_PmnShieldRecPer = { "PmnShieldRecPer", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, PmnShieldRecPer), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PmnShieldRecPer_MetaData), NewProp_PmnShieldRecPer_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_OnCharacterDied = { "OnCharacterDied", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, OnCharacterDied), Z_Construct_UDelegateFunction_MistyPlanet_CharacterDiedDelegate__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnCharacterDied_MetaData), NewProp_OnCharacterDied_MetaData) }; // 2622960118
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_OnCharacterInfluenced = { "OnCharacterInfluenced", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, OnCharacterInfluenced), Z_Construct_UDelegateFunction_MistyPlanet_CharacterInfluencedDelegate__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnCharacterInfluenced_MetaData), NewProp_OnCharacterInfluenced_MetaData) }; // 923601173
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_OnCharacterDamaged = { "OnCharacterDamaged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, OnCharacterDamaged), Z_Construct_UDelegateFunction_MistyPlanet_CharacterDamagedDelegate__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnCharacterDamaged_MetaData), NewProp_OnCharacterDamaged_MetaData) }; // 3352366888
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_OnCharacterMindDamaged = { "OnCharacterMindDamaged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, OnCharacterMindDamaged), Z_Construct_UDelegateFunction_MistyPlanet_CharacterMindDamaged__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnCharacterMindDamaged_MetaData), NewProp_OnCharacterMindDamaged_MetaData) }; // 2694199080
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_AbilityHandle_Inner = { "AbilityHandle", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FGameplayAbilitySpecHandle, METADATA_PARAMS(0, nullptr) }; // 3490030742
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_AbilityHandle = { "AbilityHandle", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, AbilityHandle), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AbilityHandle_MetaData), NewProp_AbilityHandle_MetaData) }; // 3490030742
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_AbilitySystemComponent = { "AbilitySystemComponent", nullptr, (EPropertyFlags)0x0124080000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, AbilitySystemComponent), Z_Construct_UClass_UCharacterAbilitySystemComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AbilitySystemComponent_MetaData), NewProp_AbilitySystemComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_AttributeSetBase = { "AttributeSetBase", nullptr, (EPropertyFlags)0x0124080000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, AttributeSetBase), Z_Construct_UClass_UCharacterAttributeSetBase_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AttributeSetBase_MetaData), NewProp_AttributeSetBase_MetaData) };
const UECodeGen_Private::FTextPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_CharacterName = { "CharacterName", nullptr, (EPropertyFlags)0x0020080000000015, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, CharacterName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CharacterName_MetaData), NewProp_CharacterName_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_CharacterAbilities_Inner = { "CharacterAbilities", nullptr, (EPropertyFlags)0x0004000000000000, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UClass, Z_Construct_UClass_UCharacterGameplayAbility_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_CharacterAbilities = { "CharacterAbilities", nullptr, (EPropertyFlags)0x0024080000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, CharacterAbilities), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CharacterAbilities_MetaData), NewProp_CharacterAbilities_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_AttributeDataTable = { "AttributeDataTable", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, AttributeDataTable), Z_Construct_UClass_UDataTable_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AttributeDataTable_MetaData), NewProp_AttributeDataTable_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_DefaultAttributes = { "DefaultAttributes", nullptr, (EPropertyFlags)0x0024080000000015, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, DefaultAttributes), Z_Construct_UClass_UClass, Z_Construct_UClass_UGameplayEffect_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultAttributes_MetaData), NewProp_DefaultAttributes_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_SecondAttributes = { "SecondAttributes", nullptr, (EPropertyFlags)0x0024080000000015, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, SecondAttributes), Z_Construct_UClass_UClass, Z_Construct_UClass_UGameplayEffect_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SecondAttributes_MetaData), NewProp_SecondAttributes_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_TertiaryAttributes = { "TertiaryAttributes", nullptr, (EPropertyFlags)0x0024080000000015, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, TertiaryAttributes), Z_Construct_UClass_UClass, Z_Construct_UClass_UGameplayEffect_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TertiaryAttributes_MetaData), NewProp_TertiaryAttributes_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_StartupEffects_Inner = { "StartupEffects", nullptr, (EPropertyFlags)0x0004000000000000, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UClass, Z_Construct_UClass_UGameplayEffect_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_StartupEffects = { "StartupEffects", nullptr, (EPropertyFlags)0x0024080000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, StartupEffects), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StartupEffects_MetaData), NewProp_StartupEffects_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_AttackAnim_1 = { "AttackAnim_1", nullptr, (EPropertyFlags)0x0020080000000001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, AttackAnim_1), Z_Construct_UClass_UAnimMontage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AttackAnim_1_MetaData), NewProp_AttackAnim_1_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_BeHitEffect = { "BeHitEffect", nullptr, (EPropertyFlags)0x0020080000000001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, BeHitEffect), Z_Construct_UClass_UParticleSystem_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BeHitEffect_MetaData), NewProp_BeHitEffect_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_MagicProjectileSoundCue = { "MagicProjectileSoundCue", nullptr, (EPropertyFlags)0x0020080000000001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, MagicProjectileSoundCue), Z_Construct_UClass_USoundBase_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MagicProjectileSoundCue_MetaData), NewProp_MagicProjectileSoundCue_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_Character_Statics::NewProp_InteractionComp = { "InteractionComp", nullptr, (EPropertyFlags)0x00200800000a0009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_Character, InteractionComp), Z_Construct_UClass_UC_InteractionComp_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InteractionComp_MetaData), NewProp_InteractionComp_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AC_Character_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_DeathMontage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_BeAtkedMontage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_BeMindAtkedMontage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_BePoisonedMontage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_BeInfluencedMontage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_BeStunMontage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_PmnShieldRecPer,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_OnCharacterDied,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_OnCharacterInfluenced,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_OnCharacterDamaged,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_OnCharacterMindDamaged,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_AbilityHandle_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_AbilityHandle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_AbilitySystemComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_AttributeSetBase,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_CharacterName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_CharacterAbilities_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_CharacterAbilities,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_AttributeDataTable,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_DefaultAttributes,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_SecondAttributes,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_TertiaryAttributes,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_StartupEffects_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_StartupEffects,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_AttackAnim_1,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_BeHitEffect,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_MagicProjectileSoundCue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_Character_Statics::NewProp_InteractionComp,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_Character_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AC_Character_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ACharacter,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_Character_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_AC_Character_Statics::InterfaceParams[] = {
	{ Z_Construct_UClass_UAbilitySystemInterface_NoRegister, (int32)VTABLE_OFFSET(AC_Character, IAbilitySystemInterface), false },  // 2272790346
};
const UECodeGen_Private::FClassParams Z_Construct_UClass_AC_Character_Statics::ClassParams = {
	&AC_Character::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AC_Character_Statics::PropPointers,
	InterfaceParams,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AC_Character_Statics::PropPointers),
	UE_ARRAY_COUNT(InterfaceParams),
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AC_Character_Statics::Class_MetaDataParams), Z_Construct_UClass_AC_Character_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AC_Character()
{
	if (!Z_Registration_Info_UClass_AC_Character.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AC_Character.OuterSingleton, Z_Construct_UClass_AC_Character_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AC_Character.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AC_Character>()
{
	return AC_Character::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AC_Character);
AC_Character::~AC_Character() {}
// End Class AC_Character

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_Character_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AC_Character, AC_Character::StaticClass, TEXT("AC_Character"), &Z_Registration_Info_UClass_AC_Character, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AC_Character), 2371242658U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_Character_h_1904002916(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_Character_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_Character_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
