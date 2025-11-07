// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Kits/C_PlayerState.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_PlayerState() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_APlayerState();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UAbilitySystemInterface_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_PlayerState();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_PlayerState_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UCharacterAbilitySystemComponent_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UCharacterAttributeSetBase_NoRegister();
MISTYPLANET_API UFunction* Z_Construct_UDelegateFunction_MistyPlanet_TakeDamangeDelegate__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Delegate FTakeDamangeDelegate
struct Z_Construct_UDelegateFunction_MistyPlanet_TakeDamangeDelegate__DelegateSignature_Statics
{
	struct _Script_MistyPlanet_eventTakeDamangeDelegate_Parms
	{
		float LeftHealth;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_LeftHealth;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UDelegateFunction_MistyPlanet_TakeDamangeDelegate__DelegateSignature_Statics::NewProp_LeftHealth = { "LeftHealth", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_MistyPlanet_eventTakeDamangeDelegate_Parms, LeftHealth), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_MistyPlanet_TakeDamangeDelegate__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_MistyPlanet_TakeDamangeDelegate__DelegateSignature_Statics::NewProp_LeftHealth,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_TakeDamangeDelegate__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_MistyPlanet_TakeDamangeDelegate__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_MistyPlanet, nullptr, "TakeDamangeDelegate__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_MistyPlanet_TakeDamangeDelegate__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_TakeDamangeDelegate__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_MistyPlanet_TakeDamangeDelegate__DelegateSignature_Statics::_Script_MistyPlanet_eventTakeDamangeDelegate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_TakeDamangeDelegate__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_MistyPlanet_TakeDamangeDelegate__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_MistyPlanet_TakeDamangeDelegate__DelegateSignature_Statics::_Script_MistyPlanet_eventTakeDamangeDelegate_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_MistyPlanet_TakeDamangeDelegate__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_MistyPlanet_TakeDamangeDelegate__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FTakeDamangeDelegate_DelegateWrapper(const FMulticastScriptDelegate& TakeDamangeDelegate, float LeftHealth)
{
	struct _Script_MistyPlanet_eventTakeDamangeDelegate_Parms
	{
		float LeftHealth;
	};
	_Script_MistyPlanet_eventTakeDamangeDelegate_Parms Parms;
	Parms.LeftHealth=LeftHealth;
	TakeDamangeDelegate.ProcessMulticastDelegate<UObject>(&Parms);
}
// End Delegate FTakeDamangeDelegate

// Begin Class AC_PlayerState Function GetArmor
struct Z_Construct_UFunction_AC_PlayerState_GetArmor_Statics
{
	struct C_PlayerState_eventGetArmor_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Attack and Defense\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Attack and Defense" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetArmor_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetArmor_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetArmor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetArmor_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetArmor_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetArmor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetArmor", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetArmor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetArmor_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetArmor_Statics::C_PlayerState_eventGetArmor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetArmor_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetArmor_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetArmor_Statics::C_PlayerState_eventGetArmor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetArmor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetArmor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetArmor)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetArmor();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetArmor

// Begin Class AC_PlayerState Function GetArmorPiercing
struct Z_Construct_UFunction_AC_PlayerState_GetArmorPiercing_Statics
{
	struct C_PlayerState_eventGetArmorPiercing_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetArmorPiercing_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetArmorPiercing_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetArmorPiercing_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetArmorPiercing_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetArmorPiercing_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetArmorPiercing_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetArmorPiercing", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetArmorPiercing_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetArmorPiercing_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetArmorPiercing_Statics::C_PlayerState_eventGetArmorPiercing_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetArmorPiercing_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetArmorPiercing_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetArmorPiercing_Statics::C_PlayerState_eventGetArmorPiercing_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetArmorPiercing()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetArmorPiercing_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetArmorPiercing)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetArmorPiercing();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetArmorPiercing

// Begin Class AC_PlayerState Function GetAtkCritDmgRate
struct Z_Construct_UFunction_AC_PlayerState_GetAtkCritDmgRate_Statics
{
	struct C_PlayerState_eventGetAtkCritDmgRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetAtkCritDmgRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetAtkCritDmgRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetAtkCritDmgRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetAtkCritDmgRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAtkCritDmgRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetAtkCritDmgRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetAtkCritDmgRate", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetAtkCritDmgRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAtkCritDmgRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetAtkCritDmgRate_Statics::C_PlayerState_eventGetAtkCritDmgRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAtkCritDmgRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetAtkCritDmgRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetAtkCritDmgRate_Statics::C_PlayerState_eventGetAtkCritDmgRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetAtkCritDmgRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetAtkCritDmgRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetAtkCritDmgRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetAtkCritDmgRate();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetAtkCritDmgRate

// Begin Class AC_PlayerState Function GetAtkCritRate
struct Z_Construct_UFunction_AC_PlayerState_GetAtkCritRate_Statics
{
	struct C_PlayerState_eventGetAtkCritRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetAtkCritRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetAtkCritRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetAtkCritRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetAtkCritRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAtkCritRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetAtkCritRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetAtkCritRate", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetAtkCritRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAtkCritRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetAtkCritRate_Statics::C_PlayerState_eventGetAtkCritRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAtkCritRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetAtkCritRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetAtkCritRate_Statics::C_PlayerState_eventGetAtkCritRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetAtkCritRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetAtkCritRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetAtkCritRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetAtkCritRate();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetAtkCritRate

// Begin Class AC_PlayerState Function GetAtkDmg
struct Z_Construct_UFunction_AC_PlayerState_GetAtkDmg_Statics
{
	struct C_PlayerState_eventGetAtkDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetAtkDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetAtkDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetAtkDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetAtkDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAtkDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetAtkDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetAtkDmg", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetAtkDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAtkDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetAtkDmg_Statics::C_PlayerState_eventGetAtkDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAtkDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetAtkDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetAtkDmg_Statics::C_PlayerState_eventGetAtkDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetAtkDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetAtkDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetAtkDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetAtkDmg();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetAtkDmg

// Begin Class AC_PlayerState Function GetAtkGrowthMult
struct Z_Construct_UFunction_AC_PlayerState_GetAtkGrowthMult_Statics
{
	struct C_PlayerState_eventGetAtkGrowthMult_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetAtkGrowthMult_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetAtkGrowthMult_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetAtkGrowthMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetAtkGrowthMult_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAtkGrowthMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetAtkGrowthMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetAtkGrowthMult", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetAtkGrowthMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAtkGrowthMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetAtkGrowthMult_Statics::C_PlayerState_eventGetAtkGrowthMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAtkGrowthMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetAtkGrowthMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetAtkGrowthMult_Statics::C_PlayerState_eventGetAtkGrowthMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetAtkGrowthMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetAtkGrowthMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetAtkGrowthMult)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetAtkGrowthMult();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetAtkGrowthMult

// Begin Class AC_PlayerState Function GetAttackDuration
struct Z_Construct_UFunction_AC_PlayerState_GetAttackDuration_Statics
{
	struct C_PlayerState_eventGetAttackDuration_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetAttackDuration_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetAttackDuration_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetAttackDuration_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetAttackDuration_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAttackDuration_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetAttackDuration_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetAttackDuration", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetAttackDuration_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAttackDuration_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetAttackDuration_Statics::C_PlayerState_eventGetAttackDuration_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAttackDuration_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetAttackDuration_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetAttackDuration_Statics::C_PlayerState_eventGetAttackDuration_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetAttackDuration()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetAttackDuration_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetAttackDuration)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetAttackDuration();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetAttackDuration

// Begin Class AC_PlayerState Function GetAttackRate
struct Z_Construct_UFunction_AC_PlayerState_GetAttackRate_Statics
{
	struct C_PlayerState_eventGetAttackRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Skills\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Skills" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetAttackRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetAttackRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetAttackRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetAttackRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAttackRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetAttackRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetAttackRate", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetAttackRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAttackRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetAttackRate_Statics::C_PlayerState_eventGetAttackRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAttackRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetAttackRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetAttackRate_Statics::C_PlayerState_eventGetAttackRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetAttackRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetAttackRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetAttackRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetAttackRate();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetAttackRate

// Begin Class AC_PlayerState Function GetAttackType
struct Z_Construct_UFunction_AC_PlayerState_GetAttackType_Statics
{
	struct C_PlayerState_eventGetAttackType_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Special Attributes\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Special Attributes" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetAttackType_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetAttackType_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetAttackType_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetAttackType_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAttackType_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetAttackType_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetAttackType", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetAttackType_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAttackType_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetAttackType_Statics::C_PlayerState_eventGetAttackType_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAttackType_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetAttackType_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetAttackType_Statics::C_PlayerState_eventGetAttackType_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetAttackType()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetAttackType_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetAttackType)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetAttackType();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetAttackType

// Begin Class AC_PlayerState Function GetAttackVulnerability
struct Z_Construct_UFunction_AC_PlayerState_GetAttackVulnerability_Statics
{
	struct C_PlayerState_eventGetAttackVulnerability_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetAttackVulnerability_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetAttackVulnerability_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetAttackVulnerability_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetAttackVulnerability_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAttackVulnerability_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetAttackVulnerability_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetAttackVulnerability", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetAttackVulnerability_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAttackVulnerability_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetAttackVulnerability_Statics::C_PlayerState_eventGetAttackVulnerability_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetAttackVulnerability_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetAttackVulnerability_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetAttackVulnerability_Statics::C_PlayerState_eventGetAttackVulnerability_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetAttackVulnerability()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetAttackVulnerability_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetAttackVulnerability)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetAttackVulnerability();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetAttackVulnerability

// Begin Class AC_PlayerState Function GetBaseArmor
struct Z_Construct_UFunction_AC_PlayerState_GetBaseArmor_Statics
{
	struct C_PlayerState_eventGetBaseArmor_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetBaseArmor_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetBaseArmor_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetBaseArmor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetBaseArmor_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseArmor_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetBaseArmor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetBaseArmor", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetBaseArmor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseArmor_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetBaseArmor_Statics::C_PlayerState_eventGetBaseArmor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseArmor_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetBaseArmor_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetBaseArmor_Statics::C_PlayerState_eventGetBaseArmor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetBaseArmor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetBaseArmor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetBaseArmor)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetBaseArmor();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetBaseArmor

// Begin Class AC_PlayerState Function GetBaseAtkDuration
struct Z_Construct_UFunction_AC_PlayerState_GetBaseAtkDuration_Statics
{
	struct C_PlayerState_eventGetBaseAtkDuration_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetBaseAtkDuration_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetBaseAtkDuration_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetBaseAtkDuration_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetBaseAtkDuration_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseAtkDuration_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetBaseAtkDuration_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetBaseAtkDuration", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetBaseAtkDuration_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseAtkDuration_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetBaseAtkDuration_Statics::C_PlayerState_eventGetBaseAtkDuration_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseAtkDuration_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetBaseAtkDuration_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetBaseAtkDuration_Statics::C_PlayerState_eventGetBaseAtkDuration_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetBaseAtkDuration()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetBaseAtkDuration_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetBaseAtkDuration)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetBaseAtkDuration();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetBaseAtkDuration

// Begin Class AC_PlayerState Function GetBaseAttack
struct Z_Construct_UFunction_AC_PlayerState_GetBaseAttack_Statics
{
	struct C_PlayerState_eventGetBaseAttack_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetBaseAttack_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetBaseAttack_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetBaseAttack_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetBaseAttack_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseAttack_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetBaseAttack_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetBaseAttack", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetBaseAttack_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseAttack_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetBaseAttack_Statics::C_PlayerState_eventGetBaseAttack_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseAttack_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetBaseAttack_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetBaseAttack_Statics::C_PlayerState_eventGetBaseAttack_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetBaseAttack()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetBaseAttack_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetBaseAttack)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetBaseAttack();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetBaseAttack

// Begin Class AC_PlayerState Function GetBaseChariCritDmg
struct Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritDmg_Statics
{
	struct C_PlayerState_eventGetBaseChariCritDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetBaseChariCritDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetBaseChariCritDmg", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritDmg_Statics::C_PlayerState_eventGetBaseChariCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritDmg_Statics::C_PlayerState_eventGetBaseChariCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetBaseChariCritDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetBaseChariCritDmg();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetBaseChariCritDmg

// Begin Class AC_PlayerState Function GetBaseChariCritRate
struct Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritRate_Statics
{
	struct C_PlayerState_eventGetBaseChariCritRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetBaseChariCritRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetBaseChariCritRate", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritRate_Statics::C_PlayerState_eventGetBaseChariCritRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritRate_Statics::C_PlayerState_eventGetBaseChariCritRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetBaseChariCritRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetBaseChariCritRate();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetBaseChariCritRate

// Begin Class AC_PlayerState Function GetBaseChariReduction
struct Z_Construct_UFunction_AC_PlayerState_GetBaseChariReduction_Statics
{
	struct C_PlayerState_eventGetBaseChariReduction_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetBaseChariReduction_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetBaseChariReduction_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetBaseChariReduction_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetBaseChariReduction_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseChariReduction_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetBaseChariReduction_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetBaseChariReduction", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetBaseChariReduction_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseChariReduction_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetBaseChariReduction_Statics::C_PlayerState_eventGetBaseChariReduction_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseChariReduction_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetBaseChariReduction_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetBaseChariReduction_Statics::C_PlayerState_eventGetBaseChariReduction_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetBaseChariReduction()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetBaseChariReduction_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetBaseChariReduction)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetBaseChariReduction();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetBaseChariReduction

// Begin Class AC_PlayerState Function GetBaseCritDmg
struct Z_Construct_UFunction_AC_PlayerState_GetBaseCritDmg_Statics
{
	struct C_PlayerState_eventGetBaseCritDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetBaseCritDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetBaseCritDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetBaseCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetBaseCritDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetBaseCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetBaseCritDmg", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetBaseCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetBaseCritDmg_Statics::C_PlayerState_eventGetBaseCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetBaseCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetBaseCritDmg_Statics::C_PlayerState_eventGetBaseCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetBaseCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetBaseCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetBaseCritDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetBaseCritDmg();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetBaseCritDmg

// Begin Class AC_PlayerState Function GetBaseCritRate
struct Z_Construct_UFunction_AC_PlayerState_GetBaseCritRate_Statics
{
	struct C_PlayerState_eventGetBaseCritRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetBaseCritRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetBaseCritRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetBaseCritRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetBaseCritRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseCritRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetBaseCritRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetBaseCritRate", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetBaseCritRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseCritRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetBaseCritRate_Statics::C_PlayerState_eventGetBaseCritRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseCritRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetBaseCritRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetBaseCritRate_Statics::C_PlayerState_eventGetBaseCritRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetBaseCritRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetBaseCritRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetBaseCritRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetBaseCritRate();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetBaseCritRate

// Begin Class AC_PlayerState Function GetBaseHealth
struct Z_Construct_UFunction_AC_PlayerState_GetBaseHealth_Statics
{
	struct C_PlayerState_eventGetBaseHealth_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetBaseHealth_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetBaseHealth_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetBaseHealth_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetBaseHealth_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseHealth_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetBaseHealth_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetBaseHealth", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetBaseHealth_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseHealth_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetBaseHealth_Statics::C_PlayerState_eventGetBaseHealth_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseHealth_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetBaseHealth_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetBaseHealth_Statics::C_PlayerState_eventGetBaseHealth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetBaseHealth()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetBaseHealth_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetBaseHealth)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetBaseHealth();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetBaseHealth

// Begin Class AC_PlayerState Function GetBaseJumpImpulse
struct Z_Construct_UFunction_AC_PlayerState_GetBaseJumpImpulse_Statics
{
	struct C_PlayerState_eventGetBaseJumpImpulse_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetBaseJumpImpulse_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetBaseJumpImpulse_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetBaseJumpImpulse_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetBaseJumpImpulse_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseJumpImpulse_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetBaseJumpImpulse_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetBaseJumpImpulse", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetBaseJumpImpulse_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseJumpImpulse_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetBaseJumpImpulse_Statics::C_PlayerState_eventGetBaseJumpImpulse_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseJumpImpulse_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetBaseJumpImpulse_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetBaseJumpImpulse_Statics::C_PlayerState_eventGetBaseJumpImpulse_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetBaseJumpImpulse()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetBaseJumpImpulse_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetBaseJumpImpulse)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetBaseJumpImpulse();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetBaseJumpImpulse

// Begin Class AC_PlayerState Function GetBaseMoveSpeed
struct Z_Construct_UFunction_AC_PlayerState_GetBaseMoveSpeed_Statics
{
	struct C_PlayerState_eventGetBaseMoveSpeed_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Movement\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Movement" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetBaseMoveSpeed_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetBaseMoveSpeed_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetBaseMoveSpeed_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetBaseMoveSpeed_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseMoveSpeed_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetBaseMoveSpeed_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetBaseMoveSpeed", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetBaseMoveSpeed_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseMoveSpeed_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetBaseMoveSpeed_Statics::C_PlayerState_eventGetBaseMoveSpeed_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetBaseMoveSpeed_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetBaseMoveSpeed_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetBaseMoveSpeed_Statics::C_PlayerState_eventGetBaseMoveSpeed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetBaseMoveSpeed()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetBaseMoveSpeed_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetBaseMoveSpeed)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetBaseMoveSpeed();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetBaseMoveSpeed

// Begin Class AC_PlayerState Function GetCanFly
struct Z_Construct_UFunction_AC_PlayerState_GetCanFly_Statics
{
	struct C_PlayerState_eventGetCanFly_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_AC_PlayerState_GetCanFly_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_PlayerState_eventGetCanFly_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_AC_PlayerState_GetCanFly_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_PlayerState_eventGetCanFly_Parms), &Z_Construct_UFunction_AC_PlayerState_GetCanFly_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetCanFly_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetCanFly_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCanFly_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetCanFly_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetCanFly", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetCanFly_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCanFly_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetCanFly_Statics::C_PlayerState_eventGetCanFly_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCanFly_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetCanFly_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetCanFly_Statics::C_PlayerState_eventGetCanFly_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetCanFly()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetCanFly_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetCanFly)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->GetCanFly();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetCanFly

// Begin Class AC_PlayerState Function GetChariCritDmg
struct Z_Construct_UFunction_AC_PlayerState_GetChariCritDmg_Statics
{
	struct C_PlayerState_eventGetChariCritDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetChariCritDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetChariCritDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetChariCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetChariCritDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetChariCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetChariCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetChariCritDmg", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetChariCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetChariCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetChariCritDmg_Statics::C_PlayerState_eventGetChariCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetChariCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetChariCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetChariCritDmg_Statics::C_PlayerState_eventGetChariCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetChariCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetChariCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetChariCritDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetChariCritDmg();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetChariCritDmg

// Begin Class AC_PlayerState Function GetChariGrowthMult
struct Z_Construct_UFunction_AC_PlayerState_GetChariGrowthMult_Statics
{
	struct C_PlayerState_eventGetChariGrowthMult_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetChariGrowthMult_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetChariGrowthMult_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetChariGrowthMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetChariGrowthMult_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetChariGrowthMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetChariGrowthMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetChariGrowthMult", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetChariGrowthMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetChariGrowthMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetChariGrowthMult_Statics::C_PlayerState_eventGetChariGrowthMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetChariGrowthMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetChariGrowthMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetChariGrowthMult_Statics::C_PlayerState_eventGetChariGrowthMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetChariGrowthMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetChariGrowthMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetChariGrowthMult)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetChariGrowthMult();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetChariGrowthMult

// Begin Class AC_PlayerState Function GetChariRedCritDmg
struct Z_Construct_UFunction_AC_PlayerState_GetChariRedCritDmg_Statics
{
	struct C_PlayerState_eventGetChariRedCritDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetChariRedCritDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetChariRedCritDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetChariRedCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetChariRedCritDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetChariRedCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetChariRedCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetChariRedCritDmg", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetChariRedCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetChariRedCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetChariRedCritDmg_Statics::C_PlayerState_eventGetChariRedCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetChariRedCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetChariRedCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetChariRedCritDmg_Statics::C_PlayerState_eventGetChariRedCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetChariRedCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetChariRedCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetChariRedCritDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetChariRedCritDmg();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetChariRedCritDmg

// Begin Class AC_PlayerState Function GetChariVulnerability
struct Z_Construct_UFunction_AC_PlayerState_GetChariVulnerability_Statics
{
	struct C_PlayerState_eventGetChariVulnerability_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetChariVulnerability_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetChariVulnerability_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetChariVulnerability_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetChariVulnerability_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetChariVulnerability_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetChariVulnerability_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetChariVulnerability", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetChariVulnerability_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetChariVulnerability_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetChariVulnerability_Statics::C_PlayerState_eventGetChariVulnerability_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetChariVulnerability_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetChariVulnerability_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetChariVulnerability_Statics::C_PlayerState_eventGetChariVulnerability_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetChariVulnerability()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetChariVulnerability_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetChariVulnerability)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetChariVulnerability();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetChariVulnerability

// Begin Class AC_PlayerState Function GetCoin
struct Z_Construct_UFunction_AC_PlayerState_GetCoin_Statics
{
	struct C_PlayerState_eventGetCoin_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Resources\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Resources" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetCoin_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetCoin_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetCoin_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetCoin_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCoin_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetCoin_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetCoin", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetCoin_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCoin_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetCoin_Statics::C_PlayerState_eventGetCoin_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCoin_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetCoin_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetCoin_Statics::C_PlayerState_eventGetCoin_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetCoin()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetCoin_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetCoin)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCoin();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetCoin

// Begin Class AC_PlayerState Function GetCritAtkDmg
struct Z_Construct_UFunction_AC_PlayerState_GetCritAtkDmg_Statics
{
	struct C_PlayerState_eventGetCritAtkDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetCritAtkDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetCritAtkDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetCritAtkDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetCritAtkDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCritAtkDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetCritAtkDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetCritAtkDmg", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetCritAtkDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCritAtkDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetCritAtkDmg_Statics::C_PlayerState_eventGetCritAtkDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCritAtkDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetCritAtkDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetCritAtkDmg_Statics::C_PlayerState_eventGetCritAtkDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetCritAtkDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetCritAtkDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetCritAtkDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCritAtkDmg();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetCritAtkDmg

// Begin Class AC_PlayerState Function GetCurAggro
struct Z_Construct_UFunction_AC_PlayerState_GetCurAggro_Statics
{
	struct C_PlayerState_eventGetCurAggro_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetCurAggro_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetCurAggro_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetCurAggro_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetCurAggro_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCurAggro_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetCurAggro_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetCurAggro", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetCurAggro_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCurAggro_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetCurAggro_Statics::C_PlayerState_eventGetCurAggro_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCurAggro_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetCurAggro_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetCurAggro_Statics::C_PlayerState_eventGetCurAggro_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetCurAggro()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetCurAggro_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetCurAggro)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCurAggro();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetCurAggro

// Begin Class AC_PlayerState Function GetCurExp
struct Z_Construct_UFunction_AC_PlayerState_GetCurExp_Statics
{
	struct C_PlayerState_eventGetCurExp_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetCurExp_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetCurExp_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetCurExp_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetCurExp_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCurExp_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetCurExp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetCurExp", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetCurExp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCurExp_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetCurExp_Statics::C_PlayerState_eventGetCurExp_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCurExp_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetCurExp_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetCurExp_Statics::C_PlayerState_eventGetCurExp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetCurExp()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetCurExp_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetCurExp)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCurExp();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetCurExp

// Begin Class AC_PlayerState Function GetCurFlyTime
struct Z_Construct_UFunction_AC_PlayerState_GetCurFlyTime_Statics
{
	struct C_PlayerState_eventGetCurFlyTime_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetCurFlyTime_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetCurFlyTime_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetCurFlyTime_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetCurFlyTime_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCurFlyTime_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetCurFlyTime_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetCurFlyTime", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetCurFlyTime_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCurFlyTime_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetCurFlyTime_Statics::C_PlayerState_eventGetCurFlyTime_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCurFlyTime_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetCurFlyTime_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetCurFlyTime_Statics::C_PlayerState_eventGetCurFlyTime_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetCurFlyTime()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetCurFlyTime_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetCurFlyTime)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCurFlyTime();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetCurFlyTime

// Begin Class AC_PlayerState Function GetCurLevel
struct Z_Construct_UFunction_AC_PlayerState_GetCurLevel_Statics
{
	struct C_PlayerState_eventGetCurLevel_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetCurLevel_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetCurLevel_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetCurLevel_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetCurLevel_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCurLevel_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetCurLevel_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetCurLevel", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetCurLevel_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCurLevel_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetCurLevel_Statics::C_PlayerState_eventGetCurLevel_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCurLevel_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetCurLevel_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetCurLevel_Statics::C_PlayerState_eventGetCurLevel_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetCurLevel()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetCurLevel_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetCurLevel)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCurLevel();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetCurLevel

// Begin Class AC_PlayerState Function GetCurMind
struct Z_Construct_UFunction_AC_PlayerState_GetCurMind_Statics
{
	struct C_PlayerState_eventGetCurMind_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetCurMind_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetCurMind_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetCurMind_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetCurMind_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCurMind_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetCurMind_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetCurMind", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetCurMind_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCurMind_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetCurMind_Statics::C_PlayerState_eventGetCurMind_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCurMind_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetCurMind_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetCurMind_Statics::C_PlayerState_eventGetCurMind_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetCurMind()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetCurMind_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetCurMind)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCurMind();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetCurMind

// Begin Class AC_PlayerState Function GetCurReviveCount
struct Z_Construct_UFunction_AC_PlayerState_GetCurReviveCount_Statics
{
	struct C_PlayerState_eventGetCurReviveCount_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetCurReviveCount_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetCurReviveCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetCurReviveCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetCurReviveCount_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCurReviveCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetCurReviveCount_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetCurReviveCount", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetCurReviveCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCurReviveCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetCurReviveCount_Statics::C_PlayerState_eventGetCurReviveCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetCurReviveCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetCurReviveCount_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetCurReviveCount_Statics::C_PlayerState_eventGetCurReviveCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetCurReviveCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetCurReviveCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetCurReviveCount)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCurReviveCount();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetCurReviveCount

// Begin Class AC_PlayerState Function GetDamageTaken
struct Z_Construct_UFunction_AC_PlayerState_GetDamageTaken_Statics
{
	struct C_PlayerState_eventGetDamageTaken_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetDamageTaken_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetDamageTaken_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetDamageTaken_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetDamageTaken_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetDamageTaken_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetDamageTaken_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetDamageTaken", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetDamageTaken_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetDamageTaken_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetDamageTaken_Statics::C_PlayerState_eventGetDamageTaken_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetDamageTaken_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetDamageTaken_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetDamageTaken_Statics::C_PlayerState_eventGetDamageTaken_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetDamageTaken()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetDamageTaken_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetDamageTaken)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetDamageTaken();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetDamageTaken

// Begin Class AC_PlayerState Function GetDefReviveCount
struct Z_Construct_UFunction_AC_PlayerState_GetDefReviveCount_Statics
{
	struct C_PlayerState_eventGetDefReviveCount_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetDefReviveCount_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetDefReviveCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetDefReviveCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetDefReviveCount_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetDefReviveCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetDefReviveCount_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetDefReviveCount", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetDefReviveCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetDefReviveCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetDefReviveCount_Statics::C_PlayerState_eventGetDefReviveCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetDefReviveCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetDefReviveCount_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetDefReviveCount_Statics::C_PlayerState_eventGetDefReviveCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetDefReviveCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetDefReviveCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetDefReviveCount)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetDefReviveCount();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetDefReviveCount

// Begin Class AC_PlayerState Function GetEnmTakenChari
struct Z_Construct_UFunction_AC_PlayerState_GetEnmTakenChari_Statics
{
	struct C_PlayerState_eventGetEnmTakenChari_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetEnmTakenChari_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetEnmTakenChari_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetEnmTakenChari_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetEnmTakenChari_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetEnmTakenChari_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetEnmTakenChari_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetEnmTakenChari", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetEnmTakenChari_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetEnmTakenChari_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetEnmTakenChari_Statics::C_PlayerState_eventGetEnmTakenChari_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetEnmTakenChari_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetEnmTakenChari_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetEnmTakenChari_Statics::C_PlayerState_eventGetEnmTakenChari_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetEnmTakenChari()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetEnmTakenChari_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetEnmTakenChari)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetEnmTakenChari();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetEnmTakenChari

// Begin Class AC_PlayerState Function GetExp
struct Z_Construct_UFunction_AC_PlayerState_GetExp_Statics
{
	struct C_PlayerState_eventGetExp_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Derived Attributes\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Derived Attributes" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetExp_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetExp_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetExp_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetExp_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetExp_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetExp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetExp", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetExp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetExp_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetExp_Statics::C_PlayerState_eventGetExp_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetExp_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetExp_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetExp_Statics::C_PlayerState_eventGetExp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetExp()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetExp_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetExp)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetExp();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetExp

// Begin Class AC_PlayerState Function GetFinalChari
struct Z_Construct_UFunction_AC_PlayerState_GetFinalChari_Statics
{
	struct C_PlayerState_eventGetFinalChari_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetFinalChari_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetFinalChari_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetFinalChari_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetFinalChari_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalChari_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetFinalChari_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetFinalChari", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetFinalChari_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalChari_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetFinalChari_Statics::C_PlayerState_eventGetFinalChari_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalChari_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetFinalChari_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetFinalChari_Statics::C_PlayerState_eventGetFinalChari_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetFinalChari()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetFinalChari_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetFinalChari)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetFinalChari();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetFinalChari

// Begin Class AC_PlayerState Function GetFinalChariCritDmg
struct Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritDmg_Statics
{
	struct C_PlayerState_eventGetFinalChariCritDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetFinalChariCritDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetFinalChariCritDmg", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritDmg_Statics::C_PlayerState_eventGetFinalChariCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritDmg_Statics::C_PlayerState_eventGetFinalChariCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetFinalChariCritDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetFinalChariCritDmg();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetFinalChariCritDmg

// Begin Class AC_PlayerState Function GetFinalChariCritRate
struct Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritRate_Statics
{
	struct C_PlayerState_eventGetFinalChariCritRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetFinalChariCritRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetFinalChariCritRate", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritRate_Statics::C_PlayerState_eventGetFinalChariCritRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritRate_Statics::C_PlayerState_eventGetFinalChariCritRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetFinalChariCritRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetFinalChariCritRate();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetFinalChariCritRate

// Begin Class AC_PlayerState Function GetFinalChariDmgNoCrit
struct Z_Construct_UFunction_AC_PlayerState_GetFinalChariDmgNoCrit_Statics
{
	struct C_PlayerState_eventGetFinalChariDmgNoCrit_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetFinalChariDmgNoCrit_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetFinalChariDmgNoCrit_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetFinalChariDmgNoCrit_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetFinalChariDmgNoCrit_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalChariDmgNoCrit_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetFinalChariDmgNoCrit_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetFinalChariDmgNoCrit", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetFinalChariDmgNoCrit_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalChariDmgNoCrit_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetFinalChariDmgNoCrit_Statics::C_PlayerState_eventGetFinalChariDmgNoCrit_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalChariDmgNoCrit_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetFinalChariDmgNoCrit_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetFinalChariDmgNoCrit_Statics::C_PlayerState_eventGetFinalChariDmgNoCrit_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetFinalChariDmgNoCrit()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetFinalChariDmgNoCrit_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetFinalChariDmgNoCrit)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetFinalChariDmgNoCrit();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetFinalChariDmgNoCrit

// Begin Class AC_PlayerState Function GetFinalCritRate
struct Z_Construct_UFunction_AC_PlayerState_GetFinalCritRate_Statics
{
	struct C_PlayerState_eventGetFinalCritRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetFinalCritRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetFinalCritRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetFinalCritRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetFinalCritRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalCritRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetFinalCritRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetFinalCritRate", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetFinalCritRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalCritRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetFinalCritRate_Statics::C_PlayerState_eventGetFinalCritRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalCritRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetFinalCritRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetFinalCritRate_Statics::C_PlayerState_eventGetFinalCritRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetFinalCritRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetFinalCritRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetFinalCritRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetFinalCritRate();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetFinalCritRate

// Begin Class AC_PlayerState Function GetFinalHealth
struct Z_Construct_UFunction_AC_PlayerState_GetFinalHealth_Statics
{
	struct C_PlayerState_eventGetFinalHealth_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Tertiary Attributes\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Tertiary Attributes" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetFinalHealth_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetFinalHealth_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetFinalHealth_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetFinalHealth_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalHealth_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetFinalHealth_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetFinalHealth", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetFinalHealth_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalHealth_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetFinalHealth_Statics::C_PlayerState_eventGetFinalHealth_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalHealth_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetFinalHealth_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetFinalHealth_Statics::C_PlayerState_eventGetFinalHealth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetFinalHealth()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetFinalHealth_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetFinalHealth)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetFinalHealth();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetFinalHealth

// Begin Class AC_PlayerState Function GetFinalReviveCount
struct Z_Construct_UFunction_AC_PlayerState_GetFinalReviveCount_Statics
{
	struct C_PlayerState_eventGetFinalReviveCount_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetFinalReviveCount_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetFinalReviveCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetFinalReviveCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetFinalReviveCount_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalReviveCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetFinalReviveCount_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetFinalReviveCount", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetFinalReviveCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalReviveCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetFinalReviveCount_Statics::C_PlayerState_eventGetFinalReviveCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalReviveCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetFinalReviveCount_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetFinalReviveCount_Statics::C_PlayerState_eventGetFinalReviveCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetFinalReviveCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetFinalReviveCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetFinalReviveCount)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetFinalReviveCount();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetFinalReviveCount

// Begin Class AC_PlayerState Function GetFinalTriggerProb
struct Z_Construct_UFunction_AC_PlayerState_GetFinalTriggerProb_Statics
{
	struct C_PlayerState_eventGetFinalTriggerProb_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetFinalTriggerProb_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetFinalTriggerProb_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetFinalTriggerProb_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetFinalTriggerProb_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalTriggerProb_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetFinalTriggerProb_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetFinalTriggerProb", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetFinalTriggerProb_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalTriggerProb_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetFinalTriggerProb_Statics::C_PlayerState_eventGetFinalTriggerProb_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFinalTriggerProb_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetFinalTriggerProb_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetFinalTriggerProb_Statics::C_PlayerState_eventGetFinalTriggerProb_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetFinalTriggerProb()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetFinalTriggerProb_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetFinalTriggerProb)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetFinalTriggerProb();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetFinalTriggerProb

// Begin Class AC_PlayerState Function GetFlyRecoveryRate
struct Z_Construct_UFunction_AC_PlayerState_GetFlyRecoveryRate_Statics
{
	struct C_PlayerState_eventGetFlyRecoveryRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetFlyRecoveryRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetFlyRecoveryRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetFlyRecoveryRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetFlyRecoveryRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFlyRecoveryRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetFlyRecoveryRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetFlyRecoveryRate", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetFlyRecoveryRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFlyRecoveryRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetFlyRecoveryRate_Statics::C_PlayerState_eventGetFlyRecoveryRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFlyRecoveryRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetFlyRecoveryRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetFlyRecoveryRate_Statics::C_PlayerState_eventGetFlyRecoveryRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetFlyRecoveryRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetFlyRecoveryRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetFlyRecoveryRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetFlyRecoveryRate();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetFlyRecoveryRate

// Begin Class AC_PlayerState Function GetFlyTime
struct Z_Construct_UFunction_AC_PlayerState_GetFlyTime_Statics
{
	struct C_PlayerState_eventGetFlyTime_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetFlyTime_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetFlyTime_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetFlyTime_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetFlyTime_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFlyTime_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetFlyTime_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetFlyTime", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetFlyTime_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFlyTime_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetFlyTime_Statics::C_PlayerState_eventGetFlyTime_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetFlyTime_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetFlyTime_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetFlyTime_Statics::C_PlayerState_eventGetFlyTime_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetFlyTime()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetFlyTime_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetFlyTime)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetFlyTime();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetFlyTime

// Begin Class AC_PlayerState Function GetHealth
struct Z_Construct_UFunction_AC_PlayerState_GetHealth_Statics
{
	struct C_PlayerState_eventGetHealth_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Health\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Health" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetHealth_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetHealth_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetHealth_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetHealth_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetHealth_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetHealth_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetHealth", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetHealth_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetHealth_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetHealth_Statics::C_PlayerState_eventGetHealth_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetHealth_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetHealth_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetHealth_Statics::C_PlayerState_eventGetHealth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetHealth()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetHealth_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetHealth)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetHealth();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetHealth

// Begin Class AC_PlayerState Function GetHealthResistance
struct Z_Construct_UFunction_AC_PlayerState_GetHealthResistance_Statics
{
	struct C_PlayerState_eventGetHealthResistance_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetHealthResistance_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetHealthResistance_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetHealthResistance_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetHealthResistance_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetHealthResistance_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetHealthResistance_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetHealthResistance", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetHealthResistance_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetHealthResistance_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetHealthResistance_Statics::C_PlayerState_eventGetHealthResistance_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetHealthResistance_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetHealthResistance_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetHealthResistance_Statics::C_PlayerState_eventGetHealthResistance_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetHealthResistance()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetHealthResistance_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetHealthResistance)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetHealthResistance();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetHealthResistance

// Begin Class AC_PlayerState Function GetHeroCritDmg
struct Z_Construct_UFunction_AC_PlayerState_GetHeroCritDmg_Statics
{
	struct C_PlayerState_eventGetHeroCritDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetHeroCritDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetHeroCritDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetHeroCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetHeroCritDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetHeroCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetHeroCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetHeroCritDmg", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetHeroCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetHeroCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetHeroCritDmg_Statics::C_PlayerState_eventGetHeroCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetHeroCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetHeroCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetHeroCritDmg_Statics::C_PlayerState_eventGetHeroCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetHeroCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetHeroCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetHeroCritDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetHeroCritDmg();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetHeroCritDmg

// Begin Class AC_PlayerState Function GetHeroDmg
struct Z_Construct_UFunction_AC_PlayerState_GetHeroDmg_Statics
{
	struct C_PlayerState_eventGetHeroDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetHeroDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetHeroDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetHeroDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetHeroDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetHeroDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetHeroDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetHeroDmg", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetHeroDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetHeroDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetHeroDmg_Statics::C_PlayerState_eventGetHeroDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetHeroDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetHeroDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetHeroDmg_Statics::C_PlayerState_eventGetHeroDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetHeroDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetHeroDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetHeroDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetHeroDmg();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetHeroDmg

// Begin Class AC_PlayerState Function GetHighAggroThreshold
struct Z_Construct_UFunction_AC_PlayerState_GetHighAggroThreshold_Statics
{
	struct C_PlayerState_eventGetHighAggroThreshold_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetHighAggroThreshold_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetHighAggroThreshold_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetHighAggroThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetHighAggroThreshold_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetHighAggroThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetHighAggroThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetHighAggroThreshold", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetHighAggroThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetHighAggroThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetHighAggroThreshold_Statics::C_PlayerState_eventGetHighAggroThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetHighAggroThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetHighAggroThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetHighAggroThreshold_Statics::C_PlayerState_eventGetHighAggroThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetHighAggroThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetHighAggroThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetHighAggroThreshold)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetHighAggroThreshold();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetHighAggroThreshold

// Begin Class AC_PlayerState Function GetHighHealthThreshold
struct Z_Construct_UFunction_AC_PlayerState_GetHighHealthThreshold_Statics
{
	struct C_PlayerState_eventGetHighHealthThreshold_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Thresholds\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Thresholds" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetHighHealthThreshold_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetHighHealthThreshold_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetHighHealthThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetHighHealthThreshold_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetHighHealthThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetHighHealthThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetHighHealthThreshold", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetHighHealthThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetHighHealthThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetHighHealthThreshold_Statics::C_PlayerState_eventGetHighHealthThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetHighHealthThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetHighHealthThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetHighHealthThreshold_Statics::C_PlayerState_eventGetHighHealthThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetHighHealthThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetHighHealthThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetHighHealthThreshold)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetHighHealthThreshold();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetHighHealthThreshold

// Begin Class AC_PlayerState Function GetHighMindThreshold
struct Z_Construct_UFunction_AC_PlayerState_GetHighMindThreshold_Statics
{
	struct C_PlayerState_eventGetHighMindThreshold_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetHighMindThreshold_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetHighMindThreshold_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetHighMindThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetHighMindThreshold_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetHighMindThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetHighMindThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetHighMindThreshold", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetHighMindThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetHighMindThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetHighMindThreshold_Statics::C_PlayerState_eventGetHighMindThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetHighMindThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetHighMindThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetHighMindThreshold_Statics::C_PlayerState_eventGetHighMindThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetHighMindThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetHighMindThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetHighMindThreshold)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetHighMindThreshold();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetHighMindThreshold

// Begin Class AC_PlayerState Function GetInitAtkPower
struct Z_Construct_UFunction_AC_PlayerState_GetInitAtkPower_Statics
{
	struct C_PlayerState_eventGetInitAtkPower_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetInitAtkPower_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetInitAtkPower_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetInitAtkPower_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetInitAtkPower_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetInitAtkPower_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetInitAtkPower_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetInitAtkPower", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetInitAtkPower_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetInitAtkPower_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetInitAtkPower_Statics::C_PlayerState_eventGetInitAtkPower_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetInitAtkPower_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetInitAtkPower_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetInitAtkPower_Statics::C_PlayerState_eventGetInitAtkPower_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetInitAtkPower()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetInitAtkPower_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetInitAtkPower)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetInitAtkPower();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetInitAtkPower

// Begin Class AC_PlayerState Function GetInitChariVal
struct Z_Construct_UFunction_AC_PlayerState_GetInitChariVal_Statics
{
	struct C_PlayerState_eventGetInitChariVal_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetInitChariVal_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetInitChariVal_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetInitChariVal_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetInitChariVal_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetInitChariVal_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetInitChariVal_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetInitChariVal", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetInitChariVal_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetInitChariVal_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetInitChariVal_Statics::C_PlayerState_eventGetInitChariVal_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetInitChariVal_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetInitChariVal_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetInitChariVal_Statics::C_PlayerState_eventGetInitChariVal_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetInitChariVal()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetInitChariVal_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetInitChariVal)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetInitChariVal();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetInitChariVal

// Begin Class AC_PlayerState Function GetItemArmorInc
struct Z_Construct_UFunction_AC_PlayerState_GetItemArmorInc_Statics
{
	struct C_PlayerState_eventGetItemArmorInc_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemArmorInc_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemArmorInc_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemArmorInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemArmorInc_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemArmorInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemArmorInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemArmorInc", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemArmorInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemArmorInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemArmorInc_Statics::C_PlayerState_eventGetItemArmorInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemArmorInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemArmorInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemArmorInc_Statics::C_PlayerState_eventGetItemArmorInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemArmorInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemArmorInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemArmorInc)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemArmorInc();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemArmorInc

// Begin Class AC_PlayerState Function GetItemAtkBaseRatio
struct Z_Construct_UFunction_AC_PlayerState_GetItemAtkBaseRatio_Statics
{
	struct C_PlayerState_eventGetItemAtkBaseRatio_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemAtkBaseRatio_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemAtkBaseRatio_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemAtkBaseRatio_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemAtkBaseRatio_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemAtkBaseRatio_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemAtkBaseRatio_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemAtkBaseRatio", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemAtkBaseRatio_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemAtkBaseRatio_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemAtkBaseRatio_Statics::C_PlayerState_eventGetItemAtkBaseRatio_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemAtkBaseRatio_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemAtkBaseRatio_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemAtkBaseRatio_Statics::C_PlayerState_eventGetItemAtkBaseRatio_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemAtkBaseRatio()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemAtkBaseRatio_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemAtkBaseRatio)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemAtkBaseRatio();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemAtkBaseRatio

// Begin Class AC_PlayerState Function GetItemAtkFinalRatio
struct Z_Construct_UFunction_AC_PlayerState_GetItemAtkFinalRatio_Statics
{
	struct C_PlayerState_eventGetItemAtkFinalRatio_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemAtkFinalRatio_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemAtkFinalRatio_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemAtkFinalRatio_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemAtkFinalRatio_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemAtkFinalRatio_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemAtkFinalRatio_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemAtkFinalRatio", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemAtkFinalRatio_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemAtkFinalRatio_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemAtkFinalRatio_Statics::C_PlayerState_eventGetItemAtkFinalRatio_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemAtkFinalRatio_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemAtkFinalRatio_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemAtkFinalRatio_Statics::C_PlayerState_eventGetItemAtkFinalRatio_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemAtkFinalRatio()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemAtkFinalRatio_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemAtkFinalRatio)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemAtkFinalRatio();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemAtkFinalRatio

// Begin Class AC_PlayerState Function GetItemAtkPowMult
struct Z_Construct_UFunction_AC_PlayerState_GetItemAtkPowMult_Statics
{
	struct C_PlayerState_eventGetItemAtkPowMult_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemAtkPowMult_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemAtkPowMult_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemAtkPowMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemAtkPowMult_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemAtkPowMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemAtkPowMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemAtkPowMult", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemAtkPowMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemAtkPowMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemAtkPowMult_Statics::C_PlayerState_eventGetItemAtkPowMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemAtkPowMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemAtkPowMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemAtkPowMult_Statics::C_PlayerState_eventGetItemAtkPowMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemAtkPowMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemAtkPowMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemAtkPowMult)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemAtkPowMult();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemAtkPowMult

// Begin Class AC_PlayerState Function GetItemAttackWeakMult
struct Z_Construct_UFunction_AC_PlayerState_GetItemAttackWeakMult_Statics
{
	struct C_PlayerState_eventGetItemAttackWeakMult_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemAttackWeakMult_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemAttackWeakMult_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemAttackWeakMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemAttackWeakMult_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemAttackWeakMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemAttackWeakMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemAttackWeakMult", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemAttackWeakMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemAttackWeakMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemAttackWeakMult_Statics::C_PlayerState_eventGetItemAttackWeakMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemAttackWeakMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemAttackWeakMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemAttackWeakMult_Statics::C_PlayerState_eventGetItemAttackWeakMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemAttackWeakMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemAttackWeakMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemAttackWeakMult)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemAttackWeakMult();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemAttackWeakMult

// Begin Class AC_PlayerState Function GetItemBaseChari
struct Z_Construct_UFunction_AC_PlayerState_GetItemBaseChari_Statics
{
	struct C_PlayerState_eventGetItemBaseChari_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemBaseChari_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemBaseChari_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemBaseChari_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemBaseChari_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemBaseChari_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemBaseChari_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemBaseChari", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemBaseChari_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemBaseChari_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemBaseChari_Statics::C_PlayerState_eventGetItemBaseChari_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemBaseChari_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemBaseChari_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemBaseChari_Statics::C_PlayerState_eventGetItemBaseChari_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemBaseChari()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemBaseChari_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemBaseChari)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemBaseChari();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemBaseChari

// Begin Class AC_PlayerState Function GetItemBaseDmg
struct Z_Construct_UFunction_AC_PlayerState_GetItemBaseDmg_Statics
{
	struct C_PlayerState_eventGetItemBaseDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemBaseDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemBaseDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemBaseDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemBaseDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemBaseDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemBaseDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemBaseDmg", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemBaseDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemBaseDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemBaseDmg_Statics::C_PlayerState_eventGetItemBaseDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemBaseDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemBaseDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemBaseDmg_Statics::C_PlayerState_eventGetItemBaseDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemBaseDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemBaseDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemBaseDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemBaseDmg();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemBaseDmg

// Begin Class AC_PlayerState Function GetItemChari
struct Z_Construct_UFunction_AC_PlayerState_GetItemChari_Statics
{
	struct C_PlayerState_eventGetItemChari_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemChari_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemChari_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemChari_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemChari_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChari_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemChari_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemChari", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemChari_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChari_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemChari_Statics::C_PlayerState_eventGetItemChari_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChari_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemChari_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemChari_Statics::C_PlayerState_eventGetItemChari_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemChari()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemChari_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemChari)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemChari();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemChari

// Begin Class AC_PlayerState Function GetItemChariCritDmgMult
struct Z_Construct_UFunction_AC_PlayerState_GetItemChariCritDmgMult_Statics
{
	struct C_PlayerState_eventGetItemChariCritDmgMult_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemChariCritDmgMult_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemChariCritDmgMult_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemChariCritDmgMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemChariCritDmgMult_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChariCritDmgMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemChariCritDmgMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemChariCritDmgMult", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemChariCritDmgMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChariCritDmgMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemChariCritDmgMult_Statics::C_PlayerState_eventGetItemChariCritDmgMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChariCritDmgMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemChariCritDmgMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemChariCritDmgMult_Statics::C_PlayerState_eventGetItemChariCritDmgMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemChariCritDmgMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemChariCritDmgMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemChariCritDmgMult)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemChariCritDmgMult();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemChariCritDmgMult

// Begin Class AC_PlayerState Function GetItemChariCritRateInc
struct Z_Construct_UFunction_AC_PlayerState_GetItemChariCritRateInc_Statics
{
	struct C_PlayerState_eventGetItemChariCritRateInc_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemChariCritRateInc_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemChariCritRateInc_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemChariCritRateInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemChariCritRateInc_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChariCritRateInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemChariCritRateInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemChariCritRateInc", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemChariCritRateInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChariCritRateInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemChariCritRateInc_Statics::C_PlayerState_eventGetItemChariCritRateInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChariCritRateInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemChariCritRateInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemChariCritRateInc_Statics::C_PlayerState_eventGetItemChariCritRateInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemChariCritRateInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemChariCritRateInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemChariCritRateInc)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemChariCritRateInc();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemChariCritRateInc

// Begin Class AC_PlayerState Function GetItemChariInc
struct Z_Construct_UFunction_AC_PlayerState_GetItemChariInc_Statics
{
	struct C_PlayerState_eventGetItemChariInc_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemChariInc_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemChariInc_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemChariInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemChariInc_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChariInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemChariInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemChariInc", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemChariInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChariInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemChariInc_Statics::C_PlayerState_eventGetItemChariInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChariInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemChariInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemChariInc_Statics::C_PlayerState_eventGetItemChariInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemChariInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemChariInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemChariInc)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemChariInc();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemChariInc

// Begin Class AC_PlayerState Function GetItemChariMult
struct Z_Construct_UFunction_AC_PlayerState_GetItemChariMult_Statics
{
	struct C_PlayerState_eventGetItemChariMult_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemChariMult_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemChariMult_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemChariMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemChariMult_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChariMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemChariMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemChariMult", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemChariMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChariMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemChariMult_Statics::C_PlayerState_eventGetItemChariMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChariMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemChariMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemChariMult_Statics::C_PlayerState_eventGetItemChariMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemChariMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemChariMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemChariMult)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemChariMult();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemChariMult

// Begin Class AC_PlayerState Function GetItemChariRedBaseVal
struct Z_Construct_UFunction_AC_PlayerState_GetItemChariRedBaseVal_Statics
{
	struct C_PlayerState_eventGetItemChariRedBaseVal_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemChariRedBaseVal_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemChariRedBaseVal_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemChariRedBaseVal_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemChariRedBaseVal_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChariRedBaseVal_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemChariRedBaseVal_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemChariRedBaseVal", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemChariRedBaseVal_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChariRedBaseVal_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemChariRedBaseVal_Statics::C_PlayerState_eventGetItemChariRedBaseVal_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChariRedBaseVal_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemChariRedBaseVal_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemChariRedBaseVal_Statics::C_PlayerState_eventGetItemChariRedBaseVal_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemChariRedBaseVal()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemChariRedBaseVal_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemChariRedBaseVal)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemChariRedBaseVal();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemChariRedBaseVal

// Begin Class AC_PlayerState Function GetItemChariRedFinalVal
struct Z_Construct_UFunction_AC_PlayerState_GetItemChariRedFinalVal_Statics
{
	struct C_PlayerState_eventGetItemChariRedFinalVal_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemChariRedFinalVal_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemChariRedFinalVal_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemChariRedFinalVal_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemChariRedFinalVal_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChariRedFinalVal_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemChariRedFinalVal_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemChariRedFinalVal", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemChariRedFinalVal_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChariRedFinalVal_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemChariRedFinalVal_Statics::C_PlayerState_eventGetItemChariRedFinalVal_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChariRedFinalVal_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemChariRedFinalVal_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemChariRedFinalVal_Statics::C_PlayerState_eventGetItemChariRedFinalVal_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemChariRedFinalVal()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemChariRedFinalVal_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemChariRedFinalVal)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemChariRedFinalVal();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemChariRedFinalVal

// Begin Class AC_PlayerState Function GetItemChariWeakMult
struct Z_Construct_UFunction_AC_PlayerState_GetItemChariWeakMult_Statics
{
	struct C_PlayerState_eventGetItemChariWeakMult_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemChariWeakMult_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemChariWeakMult_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemChariWeakMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemChariWeakMult_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChariWeakMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemChariWeakMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemChariWeakMult", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemChariWeakMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChariWeakMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemChariWeakMult_Statics::C_PlayerState_eventGetItemChariWeakMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemChariWeakMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemChariWeakMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemChariWeakMult_Statics::C_PlayerState_eventGetItemChariWeakMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemChariWeakMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemChariWeakMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemChariWeakMult)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemChariWeakMult();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemChariWeakMult

// Begin Class AC_PlayerState Function GetItemCritChari
struct Z_Construct_UFunction_AC_PlayerState_GetItemCritChari_Statics
{
	struct C_PlayerState_eventGetItemCritChari_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemCritChari_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemCritChari_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemCritChari_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemCritChari_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemCritChari_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemCritChari_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemCritChari", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemCritChari_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemCritChari_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemCritChari_Statics::C_PlayerState_eventGetItemCritChari_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemCritChari_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemCritChari_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemCritChari_Statics::C_PlayerState_eventGetItemCritChari_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemCritChari()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemCritChari_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemCritChari)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemCritChari();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemCritChari

// Begin Class AC_PlayerState Function GetItemCritDmg
struct Z_Construct_UFunction_AC_PlayerState_GetItemCritDmg_Statics
{
	struct C_PlayerState_eventGetItemCritDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemCritDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemCritDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemCritDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemCritDmg", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemCritDmg_Statics::C_PlayerState_eventGetItemCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemCritDmg_Statics::C_PlayerState_eventGetItemCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemCritDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemCritDmg();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemCritDmg

// Begin Class AC_PlayerState Function GetItemDmg
struct Z_Construct_UFunction_AC_PlayerState_GetItemDmg_Statics
{
	struct C_PlayerState_eventGetItemDmg_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemDmg_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemDmg_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemDmg_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemDmg", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemDmg_Statics::C_PlayerState_eventGetItemDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemDmg_Statics::C_PlayerState_eventGetItemDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemDmg)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemDmg();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemDmg

// Begin Class AC_PlayerState Function GetItemFwdImpulse
struct Z_Construct_UFunction_AC_PlayerState_GetItemFwdImpulse_Statics
{
	struct C_PlayerState_eventGetItemFwdImpulse_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemFwdImpulse_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemFwdImpulse_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemFwdImpulse_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemFwdImpulse_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemFwdImpulse_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemFwdImpulse_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemFwdImpulse", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemFwdImpulse_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemFwdImpulse_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemFwdImpulse_Statics::C_PlayerState_eventGetItemFwdImpulse_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemFwdImpulse_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemFwdImpulse_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemFwdImpulse_Statics::C_PlayerState_eventGetItemFwdImpulse_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemFwdImpulse()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemFwdImpulse_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemFwdImpulse)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemFwdImpulse();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemFwdImpulse

// Begin Class AC_PlayerState Function GetItemHealthInc
struct Z_Construct_UFunction_AC_PlayerState_GetItemHealthInc_Statics
{
	struct C_PlayerState_eventGetItemHealthInc_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemHealthInc_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemHealthInc_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemHealthInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemHealthInc_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemHealthInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemHealthInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemHealthInc", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemHealthInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemHealthInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemHealthInc_Statics::C_PlayerState_eventGetItemHealthInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemHealthInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemHealthInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemHealthInc_Statics::C_PlayerState_eventGetItemHealthInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemHealthInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemHealthInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemHealthInc)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemHealthInc();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemHealthInc

// Begin Class AC_PlayerState Function GetItemJumpImpulse
struct Z_Construct_UFunction_AC_PlayerState_GetItemJumpImpulse_Statics
{
	struct C_PlayerState_eventGetItemJumpImpulse_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemJumpImpulse_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemJumpImpulse_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemJumpImpulse_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemJumpImpulse_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemJumpImpulse_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemJumpImpulse_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemJumpImpulse", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemJumpImpulse_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemJumpImpulse_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemJumpImpulse_Statics::C_PlayerState_eventGetItemJumpImpulse_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemJumpImpulse_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemJumpImpulse_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemJumpImpulse_Statics::C_PlayerState_eventGetItemJumpImpulse_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemJumpImpulse()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemJumpImpulse_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemJumpImpulse)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemJumpImpulse();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemJumpImpulse

// Begin Class AC_PlayerState Function GetItemMoveSpeedInc
struct Z_Construct_UFunction_AC_PlayerState_GetItemMoveSpeedInc_Statics
{
	struct C_PlayerState_eventGetItemMoveSpeedInc_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemMoveSpeedInc_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemMoveSpeedInc_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemMoveSpeedInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemMoveSpeedInc_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemMoveSpeedInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemMoveSpeedInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemMoveSpeedInc", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemMoveSpeedInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemMoveSpeedInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemMoveSpeedInc_Statics::C_PlayerState_eventGetItemMoveSpeedInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemMoveSpeedInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemMoveSpeedInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemMoveSpeedInc_Statics::C_PlayerState_eventGetItemMoveSpeedInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemMoveSpeedInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemMoveSpeedInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemMoveSpeedInc)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemMoveSpeedInc();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemMoveSpeedInc

// Begin Class AC_PlayerState Function GetItemReviveCount
struct Z_Construct_UFunction_AC_PlayerState_GetItemReviveCount_Statics
{
	struct C_PlayerState_eventGetItemReviveCount_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemReviveCount_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemReviveCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemReviveCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemReviveCount_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemReviveCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemReviveCount_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemReviveCount", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemReviveCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemReviveCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemReviveCount_Statics::C_PlayerState_eventGetItemReviveCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemReviveCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemReviveCount_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemReviveCount_Statics::C_PlayerState_eventGetItemReviveCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemReviveCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemReviveCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemReviveCount)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemReviveCount();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemReviveCount

// Begin Class AC_PlayerState Function GetItemTriggerCoeff
struct Z_Construct_UFunction_AC_PlayerState_GetItemTriggerCoeff_Statics
{
	struct C_PlayerState_eventGetItemTriggerCoeff_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemTriggerCoeff_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemTriggerCoeff_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemTriggerCoeff_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemTriggerCoeff_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemTriggerCoeff_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemTriggerCoeff_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemTriggerCoeff", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemTriggerCoeff_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemTriggerCoeff_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemTriggerCoeff_Statics::C_PlayerState_eventGetItemTriggerCoeff_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemTriggerCoeff_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemTriggerCoeff_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemTriggerCoeff_Statics::C_PlayerState_eventGetItemTriggerCoeff_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemTriggerCoeff()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemTriggerCoeff_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemTriggerCoeff)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemTriggerCoeff();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemTriggerCoeff

// Begin Class AC_PlayerState Function GetItemTriggerProb
struct Z_Construct_UFunction_AC_PlayerState_GetItemTriggerProb_Statics
{
	struct C_PlayerState_eventGetItemTriggerProb_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetItemTriggerProb_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetItemTriggerProb_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetItemTriggerProb_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetItemTriggerProb_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemTriggerProb_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetItemTriggerProb_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetItemTriggerProb", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetItemTriggerProb_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemTriggerProb_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemTriggerProb_Statics::C_PlayerState_eventGetItemTriggerProb_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetItemTriggerProb_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetItemTriggerProb_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetItemTriggerProb_Statics::C_PlayerState_eventGetItemTriggerProb_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetItemTriggerProb()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetItemTriggerProb_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetItemTriggerProb)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetItemTriggerProb();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetItemTriggerProb

// Begin Class AC_PlayerState Function GetLifeSteal
struct Z_Construct_UFunction_AC_PlayerState_GetLifeSteal_Statics
{
	struct C_PlayerState_eventGetLifeSteal_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetLifeSteal_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetLifeSteal_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetLifeSteal_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetLifeSteal_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetLifeSteal_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetLifeSteal_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetLifeSteal", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetLifeSteal_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetLifeSteal_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetLifeSteal_Statics::C_PlayerState_eventGetLifeSteal_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetLifeSteal_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetLifeSteal_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetLifeSteal_Statics::C_PlayerState_eventGetLifeSteal_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetLifeSteal()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetLifeSteal_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetLifeSteal)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetLifeSteal();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetLifeSteal

// Begin Class AC_PlayerState Function GetLowAggroThreshold
struct Z_Construct_UFunction_AC_PlayerState_GetLowAggroThreshold_Statics
{
	struct C_PlayerState_eventGetLowAggroThreshold_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetLowAggroThreshold_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetLowAggroThreshold_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetLowAggroThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetLowAggroThreshold_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetLowAggroThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetLowAggroThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetLowAggroThreshold", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetLowAggroThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetLowAggroThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetLowAggroThreshold_Statics::C_PlayerState_eventGetLowAggroThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetLowAggroThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetLowAggroThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetLowAggroThreshold_Statics::C_PlayerState_eventGetLowAggroThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetLowAggroThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetLowAggroThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetLowAggroThreshold)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetLowAggroThreshold();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetLowAggroThreshold

// Begin Class AC_PlayerState Function GetLowHealthThreshold
struct Z_Construct_UFunction_AC_PlayerState_GetLowHealthThreshold_Statics
{
	struct C_PlayerState_eventGetLowHealthThreshold_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetLowHealthThreshold_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetLowHealthThreshold_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetLowHealthThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetLowHealthThreshold_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetLowHealthThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetLowHealthThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetLowHealthThreshold", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetLowHealthThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetLowHealthThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetLowHealthThreshold_Statics::C_PlayerState_eventGetLowHealthThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetLowHealthThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetLowHealthThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetLowHealthThreshold_Statics::C_PlayerState_eventGetLowHealthThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetLowHealthThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetLowHealthThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetLowHealthThreshold)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetLowHealthThreshold();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetLowHealthThreshold

// Begin Class AC_PlayerState Function GetLowMindThreshold
struct Z_Construct_UFunction_AC_PlayerState_GetLowMindThreshold_Statics
{
	struct C_PlayerState_eventGetLowMindThreshold_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetLowMindThreshold_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetLowMindThreshold_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetLowMindThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetLowMindThreshold_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetLowMindThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetLowMindThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetLowMindThreshold", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetLowMindThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetLowMindThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetLowMindThreshold_Statics::C_PlayerState_eventGetLowMindThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetLowMindThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetLowMindThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetLowMindThreshold_Statics::C_PlayerState_eventGetLowMindThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetLowMindThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetLowMindThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetLowMindThreshold)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetLowMindThreshold();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetLowMindThreshold

// Begin Class AC_PlayerState Function GetMaxAggro
struct Z_Construct_UFunction_AC_PlayerState_GetMaxAggro_Statics
{
	struct C_PlayerState_eventGetMaxAggro_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetMaxAggro_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetMaxAggro_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetMaxAggro_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetMaxAggro_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMaxAggro_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetMaxAggro_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetMaxAggro", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetMaxAggro_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMaxAggro_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetMaxAggro_Statics::C_PlayerState_eventGetMaxAggro_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMaxAggro_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetMaxAggro_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetMaxAggro_Statics::C_PlayerState_eventGetMaxAggro_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetMaxAggro()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetMaxAggro_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetMaxAggro)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetMaxAggro();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetMaxAggro

// Begin Class AC_PlayerState Function GetMaxHealth
struct Z_Construct_UFunction_AC_PlayerState_GetMaxHealth_Statics
{
	struct C_PlayerState_eventGetMaxHealth_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetMaxHealth_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetMaxHealth_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetMaxHealth_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetMaxHealth_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMaxHealth_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetMaxHealth_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetMaxHealth", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetMaxHealth_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMaxHealth_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetMaxHealth_Statics::C_PlayerState_eventGetMaxHealth_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMaxHealth_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetMaxHealth_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetMaxHealth_Statics::C_PlayerState_eventGetMaxHealth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetMaxHealth()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetMaxHealth_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetMaxHealth)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetMaxHealth();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetMaxHealth

// Begin Class AC_PlayerState Function GetMaxJumpNum
struct Z_Construct_UFunction_AC_PlayerState_GetMaxJumpNum_Statics
{
	struct C_PlayerState_eventGetMaxJumpNum_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetMaxJumpNum_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetMaxJumpNum_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetMaxJumpNum_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetMaxJumpNum_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMaxJumpNum_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetMaxJumpNum_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetMaxJumpNum", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetMaxJumpNum_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMaxJumpNum_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetMaxJumpNum_Statics::C_PlayerState_eventGetMaxJumpNum_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMaxJumpNum_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetMaxJumpNum_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetMaxJumpNum_Statics::C_PlayerState_eventGetMaxJumpNum_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetMaxJumpNum()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetMaxJumpNum_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetMaxJumpNum)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetMaxJumpNum();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetMaxJumpNum

// Begin Class AC_PlayerState Function GetMaxMind
struct Z_Construct_UFunction_AC_PlayerState_GetMaxMind_Statics
{
	struct C_PlayerState_eventGetMaxMind_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetMaxMind_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetMaxMind_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetMaxMind_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetMaxMind_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMaxMind_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetMaxMind_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetMaxMind", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetMaxMind_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMaxMind_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetMaxMind_Statics::C_PlayerState_eventGetMaxMind_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMaxMind_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetMaxMind_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetMaxMind_Statics::C_PlayerState_eventGetMaxMind_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetMaxMind()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetMaxMind_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetMaxMind)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetMaxMind();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetMaxMind

// Begin Class AC_PlayerState Function GetMaxShield
struct Z_Construct_UFunction_AC_PlayerState_GetMaxShield_Statics
{
	struct C_PlayerState_eventGetMaxShield_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetMaxShield_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetMaxShield_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetMaxShield_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetMaxShield_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMaxShield_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetMaxShield_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetMaxShield", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetMaxShield_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMaxShield_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetMaxShield_Statics::C_PlayerState_eventGetMaxShield_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMaxShield_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetMaxShield_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetMaxShield_Statics::C_PlayerState_eventGetMaxShield_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetMaxShield()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetMaxShield_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetMaxShield)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetMaxShield();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetMaxShield

// Begin Class AC_PlayerState Function GetMind
struct Z_Construct_UFunction_AC_PlayerState_GetMind_Statics
{
	struct C_PlayerState_eventGetMind_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Mind and Charisma\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Mind and Charisma" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetMind_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetMind_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetMind_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetMind_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMind_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetMind_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetMind", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetMind_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMind_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetMind_Statics::C_PlayerState_eventGetMind_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMind_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetMind_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetMind_Statics::C_PlayerState_eventGetMind_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetMind()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetMind_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetMind)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetMind();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetMind

// Begin Class AC_PlayerState Function GetMindDamageTaken
struct Z_Construct_UFunction_AC_PlayerState_GetMindDamageTaken_Statics
{
	struct C_PlayerState_eventGetMindDamageTaken_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetMindDamageTaken_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetMindDamageTaken_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetMindDamageTaken_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetMindDamageTaken_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMindDamageTaken_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetMindDamageTaken_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetMindDamageTaken", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetMindDamageTaken_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMindDamageTaken_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetMindDamageTaken_Statics::C_PlayerState_eventGetMindDamageTaken_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMindDamageTaken_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetMindDamageTaken_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetMindDamageTaken_Statics::C_PlayerState_eventGetMindDamageTaken_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetMindDamageTaken()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetMindDamageTaken_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetMindDamageTaken)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetMindDamageTaken();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetMindDamageTaken

// Begin Class AC_PlayerState Function GetMoveSpeedMult
struct Z_Construct_UFunction_AC_PlayerState_GetMoveSpeedMult_Statics
{
	struct C_PlayerState_eventGetMoveSpeedMult_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetMoveSpeedMult_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetMoveSpeedMult_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetMoveSpeedMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetMoveSpeedMult_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMoveSpeedMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetMoveSpeedMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetMoveSpeedMult", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetMoveSpeedMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMoveSpeedMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetMoveSpeedMult_Statics::C_PlayerState_eventGetMoveSpeedMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetMoveSpeedMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetMoveSpeedMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetMoveSpeedMult_Statics::C_PlayerState_eventGetMoveSpeedMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetMoveSpeedMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetMoveSpeedMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetMoveSpeedMult)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetMoveSpeedMult();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetMoveSpeedMult

// Begin Class AC_PlayerState Function GetNatuRecoveryPer
struct Z_Construct_UFunction_AC_PlayerState_GetNatuRecoveryPer_Statics
{
	struct C_PlayerState_eventGetNatuRecoveryPer_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetNatuRecoveryPer_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetNatuRecoveryPer_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetNatuRecoveryPer_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetNatuRecoveryPer_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetNatuRecoveryPer_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetNatuRecoveryPer_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetNatuRecoveryPer", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetNatuRecoveryPer_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetNatuRecoveryPer_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetNatuRecoveryPer_Statics::C_PlayerState_eventGetNatuRecoveryPer_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetNatuRecoveryPer_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetNatuRecoveryPer_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetNatuRecoveryPer_Statics::C_PlayerState_eventGetNatuRecoveryPer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetNatuRecoveryPer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetNatuRecoveryPer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetNatuRecoveryPer)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetNatuRecoveryPer();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetNatuRecoveryPer

// Begin Class AC_PlayerState Function GetPermanentShield
struct Z_Construct_UFunction_AC_PlayerState_GetPermanentShield_Statics
{
	struct C_PlayerState_eventGetPermanentShield_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetPermanentShield_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetPermanentShield_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetPermanentShield_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetPermanentShield_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetPermanentShield_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetPermanentShield_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetPermanentShield", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetPermanentShield_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetPermanentShield_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetPermanentShield_Statics::C_PlayerState_eventGetPermanentShield_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetPermanentShield_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetPermanentShield_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetPermanentShield_Statics::C_PlayerState_eventGetPermanentShield_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetPermanentShield()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetPermanentShield_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetPermanentShield)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetPermanentShield();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetPermanentShield

// Begin Class AC_PlayerState Function GetPermanentShieldMax
struct Z_Construct_UFunction_AC_PlayerState_GetPermanentShieldMax_Statics
{
	struct C_PlayerState_eventGetPermanentShieldMax_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetPermanentShieldMax_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetPermanentShieldMax_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetPermanentShieldMax_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetPermanentShieldMax_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetPermanentShieldMax_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetPermanentShieldMax_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetPermanentShieldMax", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetPermanentShieldMax_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetPermanentShieldMax_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetPermanentShieldMax_Statics::C_PlayerState_eventGetPermanentShieldMax_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetPermanentShieldMax_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetPermanentShieldMax_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetPermanentShieldMax_Statics::C_PlayerState_eventGetPermanentShieldMax_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetPermanentShieldMax()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetPermanentShieldMax_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetPermanentShieldMax)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetPermanentShieldMax();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetPermanentShieldMax

// Begin Class AC_PlayerState Function GetReduceCDRate
struct Z_Construct_UFunction_AC_PlayerState_GetReduceCDRate_Statics
{
	struct C_PlayerState_eventGetReduceCDRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetReduceCDRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetReduceCDRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetReduceCDRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetReduceCDRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetReduceCDRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetReduceCDRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetReduceCDRate", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetReduceCDRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetReduceCDRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetReduceCDRate_Statics::C_PlayerState_eventGetReduceCDRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetReduceCDRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetReduceCDRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetReduceCDRate_Statics::C_PlayerState_eventGetReduceCDRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetReduceCDRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetReduceCDRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetReduceCDRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetReduceCDRate();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetReduceCDRate

// Begin Class AC_PlayerState Function GetRunSpeed
struct Z_Construct_UFunction_AC_PlayerState_GetRunSpeed_Statics
{
	struct C_PlayerState_eventGetRunSpeed_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetRunSpeed_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetRunSpeed_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetRunSpeed_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetRunSpeed_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetRunSpeed_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetRunSpeed_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetRunSpeed", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetRunSpeed_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetRunSpeed_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetRunSpeed_Statics::C_PlayerState_eventGetRunSpeed_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetRunSpeed_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetRunSpeed_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetRunSpeed_Statics::C_PlayerState_eventGetRunSpeed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetRunSpeed()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetRunSpeed_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetRunSpeed)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetRunSpeed();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetRunSpeed

// Begin Class AC_PlayerState Function GetRunSpeedMult
struct Z_Construct_UFunction_AC_PlayerState_GetRunSpeedMult_Statics
{
	struct C_PlayerState_eventGetRunSpeedMult_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetRunSpeedMult_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetRunSpeedMult_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetRunSpeedMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetRunSpeedMult_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetRunSpeedMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetRunSpeedMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetRunSpeedMult", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetRunSpeedMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetRunSpeedMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetRunSpeedMult_Statics::C_PlayerState_eventGetRunSpeedMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetRunSpeedMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetRunSpeedMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetRunSpeedMult_Statics::C_PlayerState_eventGetRunSpeedMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetRunSpeedMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetRunSpeedMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetRunSpeedMult)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetRunSpeedMult();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetRunSpeedMult

// Begin Class AC_PlayerState Function GetShield
struct Z_Construct_UFunction_AC_PlayerState_GetShield_Statics
{
	struct C_PlayerState_eventGetShield_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetShield_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetShield_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetShield_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetShield_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetShield_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetShield_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetShield", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetShield_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetShield_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetShield_Statics::C_PlayerState_eventGetShield_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetShield_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetShield_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetShield_Statics::C_PlayerState_eventGetShield_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetShield()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetShield_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetShield)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetShield();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetShield

// Begin Class AC_PlayerState Function GetSkill_CDBase1
struct Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase1_Statics
{
	struct C_PlayerState_eventGetSkill_CDBase1_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase1_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetSkill_CDBase1_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase1_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase1_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase1_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase1_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetSkill_CDBase1", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase1_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase1_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase1_Statics::C_PlayerState_eventGetSkill_CDBase1_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase1_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase1_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase1_Statics::C_PlayerState_eventGetSkill_CDBase1_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase1()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase1_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetSkill_CDBase1)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CDBase1();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetSkill_CDBase1

// Begin Class AC_PlayerState Function GetSkill_CDBase2
struct Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase2_Statics
{
	struct C_PlayerState_eventGetSkill_CDBase2_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase2_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetSkill_CDBase2_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase2_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase2_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase2_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase2_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetSkill_CDBase2", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase2_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase2_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase2_Statics::C_PlayerState_eventGetSkill_CDBase2_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase2_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase2_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase2_Statics::C_PlayerState_eventGetSkill_CDBase2_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase2()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase2_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetSkill_CDBase2)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CDBase2();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetSkill_CDBase2

// Begin Class AC_PlayerState Function GetSkill_CDBase3
struct Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase3_Statics
{
	struct C_PlayerState_eventGetSkill_CDBase3_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase3_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetSkill_CDBase3_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase3_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase3_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase3_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase3_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetSkill_CDBase3", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase3_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase3_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase3_Statics::C_PlayerState_eventGetSkill_CDBase3_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase3_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase3_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase3_Statics::C_PlayerState_eventGetSkill_CDBase3_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase3()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase3_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetSkill_CDBase3)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CDBase3();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetSkill_CDBase3

// Begin Class AC_PlayerState Function GetSkill_CDBase4
struct Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase4_Statics
{
	struct C_PlayerState_eventGetSkill_CDBase4_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase4_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetSkill_CDBase4_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase4_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase4_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase4_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase4_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetSkill_CDBase4", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase4_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase4_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase4_Statics::C_PlayerState_eventGetSkill_CDBase4_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase4_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase4_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase4_Statics::C_PlayerState_eventGetSkill_CDBase4_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase4()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase4_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetSkill_CDBase4)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CDBase4();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetSkill_CDBase4

// Begin Class AC_PlayerState Function GetSkill_CDBase5
struct Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase5_Statics
{
	struct C_PlayerState_eventGetSkill_CDBase5_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase5_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetSkill_CDBase5_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase5_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase5_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase5_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase5_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetSkill_CDBase5", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase5_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase5_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase5_Statics::C_PlayerState_eventGetSkill_CDBase5_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase5_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase5_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase5_Statics::C_PlayerState_eventGetSkill_CDBase5_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase5()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase5_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetSkill_CDBase5)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CDBase5();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetSkill_CDBase5

// Begin Class AC_PlayerState Function GetSkill_CDBase6
struct Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase6_Statics
{
	struct C_PlayerState_eventGetSkill_CDBase6_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase6_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetSkill_CDBase6_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase6_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase6_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase6_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase6_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetSkill_CDBase6", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase6_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase6_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase6_Statics::C_PlayerState_eventGetSkill_CDBase6_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase6_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase6_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase6_Statics::C_PlayerState_eventGetSkill_CDBase6_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase6()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase6_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetSkill_CDBase6)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CDBase6();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetSkill_CDBase6

// Begin Class AC_PlayerState Function GetSkill_CDReduction1
struct Z_Construct_UFunction_AC_PlayerState_GetSkill_CDReduction1_Statics
{
	struct C_PlayerState_eventGetSkill_CDReduction1_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CDReduction1_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetSkill_CDReduction1_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetSkill_CDReduction1_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetSkill_CDReduction1_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDReduction1_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CDReduction1_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetSkill_CDReduction1", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetSkill_CDReduction1_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDReduction1_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDReduction1_Statics::C_PlayerState_eventGetSkill_CDReduction1_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDReduction1_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetSkill_CDReduction1_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CDReduction1_Statics::C_PlayerState_eventGetSkill_CDReduction1_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetSkill_CDReduction1()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetSkill_CDReduction1_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetSkill_CDReduction1)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CDReduction1();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetSkill_CDReduction1

// Begin Class AC_PlayerState Function GetSkill_CurNum1
struct Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum1_Statics
{
	struct C_PlayerState_eventGetSkill_CurNum1_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum1_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetSkill_CurNum1_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum1_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum1_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum1_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum1_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetSkill_CurNum1", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum1_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum1_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum1_Statics::C_PlayerState_eventGetSkill_CurNum1_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum1_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum1_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum1_Statics::C_PlayerState_eventGetSkill_CurNum1_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum1()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum1_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetSkill_CurNum1)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CurNum1();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetSkill_CurNum1

// Begin Class AC_PlayerState Function GetSkill_CurNum2
struct Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum2_Statics
{
	struct C_PlayerState_eventGetSkill_CurNum2_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum2_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetSkill_CurNum2_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum2_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum2_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum2_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum2_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetSkill_CurNum2", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum2_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum2_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum2_Statics::C_PlayerState_eventGetSkill_CurNum2_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum2_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum2_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum2_Statics::C_PlayerState_eventGetSkill_CurNum2_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum2()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum2_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetSkill_CurNum2)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CurNum2();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetSkill_CurNum2

// Begin Class AC_PlayerState Function GetSkill_CurNum3
struct Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum3_Statics
{
	struct C_PlayerState_eventGetSkill_CurNum3_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum3_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetSkill_CurNum3_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum3_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum3_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum3_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum3_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetSkill_CurNum3", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum3_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum3_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum3_Statics::C_PlayerState_eventGetSkill_CurNum3_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum3_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum3_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum3_Statics::C_PlayerState_eventGetSkill_CurNum3_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum3()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum3_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetSkill_CurNum3)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CurNum3();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetSkill_CurNum3

// Begin Class AC_PlayerState Function GetSkill_CurNum4
struct Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum4_Statics
{
	struct C_PlayerState_eventGetSkill_CurNum4_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum4_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetSkill_CurNum4_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum4_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum4_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum4_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum4_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetSkill_CurNum4", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum4_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum4_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum4_Statics::C_PlayerState_eventGetSkill_CurNum4_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum4_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum4_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum4_Statics::C_PlayerState_eventGetSkill_CurNum4_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum4()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum4_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetSkill_CurNum4)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CurNum4();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetSkill_CurNum4

// Begin Class AC_PlayerState Function GetSkill_CurNum5
struct Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum5_Statics
{
	struct C_PlayerState_eventGetSkill_CurNum5_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum5_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetSkill_CurNum5_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum5_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum5_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum5_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum5_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetSkill_CurNum5", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum5_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum5_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum5_Statics::C_PlayerState_eventGetSkill_CurNum5_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum5_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum5_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum5_Statics::C_PlayerState_eventGetSkill_CurNum5_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum5()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum5_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetSkill_CurNum5)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CurNum5();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetSkill_CurNum5

// Begin Class AC_PlayerState Function GetSkill_CurNum6
struct Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum6_Statics
{
	struct C_PlayerState_eventGetSkill_CurNum6_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum6_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetSkill_CurNum6_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum6_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum6_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum6_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum6_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetSkill_CurNum6", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum6_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum6_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum6_Statics::C_PlayerState_eventGetSkill_CurNum6_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum6_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum6_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum6_Statics::C_PlayerState_eventGetSkill_CurNum6_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum6()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum6_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetSkill_CurNum6)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_CurNum6();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetSkill_CurNum6

// Begin Class AC_PlayerState Function GetSkill_MaxNum1
struct Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum1_Statics
{
	struct C_PlayerState_eventGetSkill_MaxNum1_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum1_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetSkill_MaxNum1_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum1_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum1_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum1_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum1_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetSkill_MaxNum1", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum1_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum1_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum1_Statics::C_PlayerState_eventGetSkill_MaxNum1_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum1_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum1_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum1_Statics::C_PlayerState_eventGetSkill_MaxNum1_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum1()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum1_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetSkill_MaxNum1)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_MaxNum1();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetSkill_MaxNum1

// Begin Class AC_PlayerState Function GetSkill_MaxNum2
struct Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum2_Statics
{
	struct C_PlayerState_eventGetSkill_MaxNum2_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum2_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetSkill_MaxNum2_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum2_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum2_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum2_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum2_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetSkill_MaxNum2", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum2_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum2_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum2_Statics::C_PlayerState_eventGetSkill_MaxNum2_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum2_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum2_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum2_Statics::C_PlayerState_eventGetSkill_MaxNum2_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum2()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum2_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetSkill_MaxNum2)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_MaxNum2();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetSkill_MaxNum2

// Begin Class AC_PlayerState Function GetSkill_MaxNum3
struct Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum3_Statics
{
	struct C_PlayerState_eventGetSkill_MaxNum3_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum3_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetSkill_MaxNum3_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum3_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum3_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum3_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum3_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetSkill_MaxNum3", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum3_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum3_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum3_Statics::C_PlayerState_eventGetSkill_MaxNum3_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum3_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum3_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum3_Statics::C_PlayerState_eventGetSkill_MaxNum3_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum3()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum3_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetSkill_MaxNum3)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_MaxNum3();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetSkill_MaxNum3

// Begin Class AC_PlayerState Function GetSkill_MaxNum4
struct Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum4_Statics
{
	struct C_PlayerState_eventGetSkill_MaxNum4_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum4_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetSkill_MaxNum4_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum4_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum4_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum4_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum4_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetSkill_MaxNum4", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum4_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum4_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum4_Statics::C_PlayerState_eventGetSkill_MaxNum4_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum4_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum4_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum4_Statics::C_PlayerState_eventGetSkill_MaxNum4_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum4()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum4_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetSkill_MaxNum4)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_MaxNum4();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetSkill_MaxNum4

// Begin Class AC_PlayerState Function GetSkill_MaxNum5
struct Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum5_Statics
{
	struct C_PlayerState_eventGetSkill_MaxNum5_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum5_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetSkill_MaxNum5_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum5_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum5_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum5_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum5_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetSkill_MaxNum5", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum5_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum5_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum5_Statics::C_PlayerState_eventGetSkill_MaxNum5_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum5_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum5_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum5_Statics::C_PlayerState_eventGetSkill_MaxNum5_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum5()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum5_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetSkill_MaxNum5)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_MaxNum5();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetSkill_MaxNum5

// Begin Class AC_PlayerState Function GetSkill_MaxNum6
struct Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum6_Statics
{
	struct C_PlayerState_eventGetSkill_MaxNum6_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum6_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetSkill_MaxNum6_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum6_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum6_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum6_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum6_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetSkill_MaxNum6", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum6_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum6_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum6_Statics::C_PlayerState_eventGetSkill_MaxNum6_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum6_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum6_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum6_Statics::C_PlayerState_eventGetSkill_MaxNum6_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum6()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum6_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetSkill_MaxNum6)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSkill_MaxNum6();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetSkill_MaxNum6

// Begin Class AC_PlayerState Function GetSleepTime
struct Z_Construct_UFunction_AC_PlayerState_GetSleepTime_Statics
{
	struct C_PlayerState_eventGetSleepTime_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetSleepTime_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetSleepTime_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetSleepTime_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetSleepTime_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSleepTime_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetSleepTime_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetSleepTime", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetSleepTime_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSleepTime_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetSleepTime_Statics::C_PlayerState_eventGetSleepTime_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSleepTime_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetSleepTime_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetSleepTime_Statics::C_PlayerState_eventGetSleepTime_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetSleepTime()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetSleepTime_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetSleepTime)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSleepTime();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetSleepTime

// Begin Class AC_PlayerState Function GetSourcePoint
struct Z_Construct_UFunction_AC_PlayerState_GetSourcePoint_Statics
{
	struct C_PlayerState_eventGetSourcePoint_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetSourcePoint_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetSourcePoint_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetSourcePoint_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetSourcePoint_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSourcePoint_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetSourcePoint_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetSourcePoint", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetSourcePoint_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSourcePoint_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetSourcePoint_Statics::C_PlayerState_eventGetSourcePoint_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSourcePoint_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetSourcePoint_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetSourcePoint_Statics::C_PlayerState_eventGetSourcePoint_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetSourcePoint()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetSourcePoint_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetSourcePoint)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSourcePoint();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetSourcePoint

// Begin Class AC_PlayerState Function GetStartHealth
struct Z_Construct_UFunction_AC_PlayerState_GetStartHealth_Statics
{
	struct C_PlayerState_eventGetStartHealth_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetStartHealth_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetStartHealth_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetStartHealth_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetStartHealth_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetStartHealth_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetStartHealth_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetStartHealth", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetStartHealth_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetStartHealth_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetStartHealth_Statics::C_PlayerState_eventGetStartHealth_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetStartHealth_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetStartHealth_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetStartHealth_Statics::C_PlayerState_eventGetStartHealth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetStartHealth()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetStartHealth_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetStartHealth)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetStartHealth();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetStartHealth

// Begin Class AC_PlayerState Function GetSuddenAttackRate
struct Z_Construct_UFunction_AC_PlayerState_GetSuddenAttackRate_Statics
{
	struct C_PlayerState_eventGetSuddenAttackRate_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetSuddenAttackRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetSuddenAttackRate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetSuddenAttackRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetSuddenAttackRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSuddenAttackRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetSuddenAttackRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetSuddenAttackRate", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetSuddenAttackRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSuddenAttackRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetSuddenAttackRate_Statics::C_PlayerState_eventGetSuddenAttackRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetSuddenAttackRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetSuddenAttackRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetSuddenAttackRate_Statics::C_PlayerState_eventGetSuddenAttackRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetSuddenAttackRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetSuddenAttackRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetSuddenAttackRate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetSuddenAttackRate();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetSuddenAttackRate

// Begin Class AC_PlayerState Function GetTargetLevel
struct Z_Construct_UFunction_AC_PlayerState_GetTargetLevel_Statics
{
	struct C_PlayerState_eventGetTargetLevel_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetTargetLevel_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetTargetLevel_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetTargetLevel_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetTargetLevel_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetTargetLevel_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetTargetLevel_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetTargetLevel", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetTargetLevel_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetTargetLevel_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetTargetLevel_Statics::C_PlayerState_eventGetTargetLevel_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetTargetLevel_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetTargetLevel_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetTargetLevel_Statics::C_PlayerState_eventGetTargetLevel_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetTargetLevel()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetTargetLevel_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetTargetLevel)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetTargetLevel();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetTargetLevel

// Begin Class AC_PlayerState Function GetTest_BaseAttackBuff_1
struct Z_Construct_UFunction_AC_PlayerState_GetTest_BaseAttackBuff_1_Statics
{
	struct C_PlayerState_eventGetTest_BaseAttackBuff_1_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetTest_BaseAttackBuff_1_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetTest_BaseAttackBuff_1_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetTest_BaseAttackBuff_1_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetTest_BaseAttackBuff_1_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetTest_BaseAttackBuff_1_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetTest_BaseAttackBuff_1_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetTest_BaseAttackBuff_1", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetTest_BaseAttackBuff_1_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetTest_BaseAttackBuff_1_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetTest_BaseAttackBuff_1_Statics::C_PlayerState_eventGetTest_BaseAttackBuff_1_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetTest_BaseAttackBuff_1_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetTest_BaseAttackBuff_1_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetTest_BaseAttackBuff_1_Statics::C_PlayerState_eventGetTest_BaseAttackBuff_1_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetTest_BaseAttackBuff_1()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetTest_BaseAttackBuff_1_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetTest_BaseAttackBuff_1)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetTest_BaseAttackBuff_1();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetTest_BaseAttackBuff_1

// Begin Class AC_PlayerState Function GetTotalImpulse
struct Z_Construct_UFunction_AC_PlayerState_GetTotalImpulse_Statics
{
	struct C_PlayerState_eventGetTotalImpulse_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetTotalImpulse_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetTotalImpulse_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetTotalImpulse_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetTotalImpulse_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetTotalImpulse_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetTotalImpulse_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetTotalImpulse", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetTotalImpulse_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetTotalImpulse_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetTotalImpulse_Statics::C_PlayerState_eventGetTotalImpulse_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetTotalImpulse_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetTotalImpulse_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetTotalImpulse_Statics::C_PlayerState_eventGetTotalImpulse_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetTotalImpulse()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetTotalImpulse_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetTotalImpulse)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetTotalImpulse();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetTotalImpulse

// Begin Class AC_PlayerState Function GetWalkSpeed
struct Z_Construct_UFunction_AC_PlayerState_GetWalkSpeed_Statics
{
	struct C_PlayerState_eventGetWalkSpeed_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState_Attribute" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_PlayerState_GetWalkSpeed_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_PlayerState_eventGetWalkSpeed_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_GetWalkSpeed_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_GetWalkSpeed_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetWalkSpeed_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_GetWalkSpeed_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "GetWalkSpeed", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_GetWalkSpeed_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetWalkSpeed_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_GetWalkSpeed_Statics::C_PlayerState_eventGetWalkSpeed_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_GetWalkSpeed_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_GetWalkSpeed_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_GetWalkSpeed_Statics::C_PlayerState_eventGetWalkSpeed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_GetWalkSpeed()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_GetWalkSpeed_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execGetWalkSpeed)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetWalkSpeed();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function GetWalkSpeed

// Begin Class AC_PlayerState Function IsAlive
struct Z_Construct_UFunction_AC_PlayerState_IsAlive_Statics
{
	struct C_PlayerState_eventIsAlive_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MistyPlanet_C_PlayerState" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_AC_PlayerState_IsAlive_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_PlayerState_eventIsAlive_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_AC_PlayerState_IsAlive_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_PlayerState_eventIsAlive_Parms), &Z_Construct_UFunction_AC_PlayerState_IsAlive_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_IsAlive_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_IsAlive_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_IsAlive_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_IsAlive_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "IsAlive", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_IsAlive_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_IsAlive_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_IsAlive_Statics::C_PlayerState_eventIsAlive_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_IsAlive_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_IsAlive_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_IsAlive_Statics::C_PlayerState_eventIsAlive_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_IsAlive()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_IsAlive_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execIsAlive)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsAlive();
	P_NATIVE_END;
}
// End Class AC_PlayerState Function IsAlive

// Begin Class AC_PlayerState Function ShowAbilityConfirmCancelText
struct Z_Construct_UFunction_AC_PlayerState_ShowAbilityConfirmCancelText_Statics
{
	struct C_PlayerState_eventShowAbilityConfirmCancelText_Parms
	{
		bool ShowText;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Demo_C_PlayerState_UI" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static void NewProp_ShowText_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ShowText;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_AC_PlayerState_ShowAbilityConfirmCancelText_Statics::NewProp_ShowText_SetBit(void* Obj)
{
	((C_PlayerState_eventShowAbilityConfirmCancelText_Parms*)Obj)->ShowText = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_AC_PlayerState_ShowAbilityConfirmCancelText_Statics::NewProp_ShowText = { "ShowText", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_PlayerState_eventShowAbilityConfirmCancelText_Parms), &Z_Construct_UFunction_AC_PlayerState_ShowAbilityConfirmCancelText_Statics::NewProp_ShowText_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_PlayerState_ShowAbilityConfirmCancelText_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_PlayerState_ShowAbilityConfirmCancelText_Statics::NewProp_ShowText,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_ShowAbilityConfirmCancelText_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_PlayerState_ShowAbilityConfirmCancelText_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_PlayerState, nullptr, "ShowAbilityConfirmCancelText", nullptr, nullptr, Z_Construct_UFunction_AC_PlayerState_ShowAbilityConfirmCancelText_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_ShowAbilityConfirmCancelText_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_PlayerState_ShowAbilityConfirmCancelText_Statics::C_PlayerState_eventShowAbilityConfirmCancelText_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_PlayerState_ShowAbilityConfirmCancelText_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_PlayerState_ShowAbilityConfirmCancelText_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_PlayerState_ShowAbilityConfirmCancelText_Statics::C_PlayerState_eventShowAbilityConfirmCancelText_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_PlayerState_ShowAbilityConfirmCancelText()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_PlayerState_ShowAbilityConfirmCancelText_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_PlayerState::execShowAbilityConfirmCancelText)
{
	P_GET_UBOOL(Z_Param_ShowText);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ShowAbilityConfirmCancelText(Z_Param_ShowText);
	P_NATIVE_END;
}
// End Class AC_PlayerState Function ShowAbilityConfirmCancelText

// Begin Class AC_PlayerState
void AC_PlayerState::StaticRegisterNativesAC_PlayerState()
{
	UClass* Class = AC_PlayerState::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "GetArmor", &AC_PlayerState::execGetArmor },
		{ "GetArmorPiercing", &AC_PlayerState::execGetArmorPiercing },
		{ "GetAtkCritDmgRate", &AC_PlayerState::execGetAtkCritDmgRate },
		{ "GetAtkCritRate", &AC_PlayerState::execGetAtkCritRate },
		{ "GetAtkDmg", &AC_PlayerState::execGetAtkDmg },
		{ "GetAtkGrowthMult", &AC_PlayerState::execGetAtkGrowthMult },
		{ "GetAttackDuration", &AC_PlayerState::execGetAttackDuration },
		{ "GetAttackRate", &AC_PlayerState::execGetAttackRate },
		{ "GetAttackType", &AC_PlayerState::execGetAttackType },
		{ "GetAttackVulnerability", &AC_PlayerState::execGetAttackVulnerability },
		{ "GetBaseArmor", &AC_PlayerState::execGetBaseArmor },
		{ "GetBaseAtkDuration", &AC_PlayerState::execGetBaseAtkDuration },
		{ "GetBaseAttack", &AC_PlayerState::execGetBaseAttack },
		{ "GetBaseChariCritDmg", &AC_PlayerState::execGetBaseChariCritDmg },
		{ "GetBaseChariCritRate", &AC_PlayerState::execGetBaseChariCritRate },
		{ "GetBaseChariReduction", &AC_PlayerState::execGetBaseChariReduction },
		{ "GetBaseCritDmg", &AC_PlayerState::execGetBaseCritDmg },
		{ "GetBaseCritRate", &AC_PlayerState::execGetBaseCritRate },
		{ "GetBaseHealth", &AC_PlayerState::execGetBaseHealth },
		{ "GetBaseJumpImpulse", &AC_PlayerState::execGetBaseJumpImpulse },
		{ "GetBaseMoveSpeed", &AC_PlayerState::execGetBaseMoveSpeed },
		{ "GetCanFly", &AC_PlayerState::execGetCanFly },
		{ "GetChariCritDmg", &AC_PlayerState::execGetChariCritDmg },
		{ "GetChariGrowthMult", &AC_PlayerState::execGetChariGrowthMult },
		{ "GetChariRedCritDmg", &AC_PlayerState::execGetChariRedCritDmg },
		{ "GetChariVulnerability", &AC_PlayerState::execGetChariVulnerability },
		{ "GetCoin", &AC_PlayerState::execGetCoin },
		{ "GetCritAtkDmg", &AC_PlayerState::execGetCritAtkDmg },
		{ "GetCurAggro", &AC_PlayerState::execGetCurAggro },
		{ "GetCurExp", &AC_PlayerState::execGetCurExp },
		{ "GetCurFlyTime", &AC_PlayerState::execGetCurFlyTime },
		{ "GetCurLevel", &AC_PlayerState::execGetCurLevel },
		{ "GetCurMind", &AC_PlayerState::execGetCurMind },
		{ "GetCurReviveCount", &AC_PlayerState::execGetCurReviveCount },
		{ "GetDamageTaken", &AC_PlayerState::execGetDamageTaken },
		{ "GetDefReviveCount", &AC_PlayerState::execGetDefReviveCount },
		{ "GetEnmTakenChari", &AC_PlayerState::execGetEnmTakenChari },
		{ "GetExp", &AC_PlayerState::execGetExp },
		{ "GetFinalChari", &AC_PlayerState::execGetFinalChari },
		{ "GetFinalChariCritDmg", &AC_PlayerState::execGetFinalChariCritDmg },
		{ "GetFinalChariCritRate", &AC_PlayerState::execGetFinalChariCritRate },
		{ "GetFinalChariDmgNoCrit", &AC_PlayerState::execGetFinalChariDmgNoCrit },
		{ "GetFinalCritRate", &AC_PlayerState::execGetFinalCritRate },
		{ "GetFinalHealth", &AC_PlayerState::execGetFinalHealth },
		{ "GetFinalReviveCount", &AC_PlayerState::execGetFinalReviveCount },
		{ "GetFinalTriggerProb", &AC_PlayerState::execGetFinalTriggerProb },
		{ "GetFlyRecoveryRate", &AC_PlayerState::execGetFlyRecoveryRate },
		{ "GetFlyTime", &AC_PlayerState::execGetFlyTime },
		{ "GetHealth", &AC_PlayerState::execGetHealth },
		{ "GetHealthResistance", &AC_PlayerState::execGetHealthResistance },
		{ "GetHeroCritDmg", &AC_PlayerState::execGetHeroCritDmg },
		{ "GetHeroDmg", &AC_PlayerState::execGetHeroDmg },
		{ "GetHighAggroThreshold", &AC_PlayerState::execGetHighAggroThreshold },
		{ "GetHighHealthThreshold", &AC_PlayerState::execGetHighHealthThreshold },
		{ "GetHighMindThreshold", &AC_PlayerState::execGetHighMindThreshold },
		{ "GetInitAtkPower", &AC_PlayerState::execGetInitAtkPower },
		{ "GetInitChariVal", &AC_PlayerState::execGetInitChariVal },
		{ "GetItemArmorInc", &AC_PlayerState::execGetItemArmorInc },
		{ "GetItemAtkBaseRatio", &AC_PlayerState::execGetItemAtkBaseRatio },
		{ "GetItemAtkFinalRatio", &AC_PlayerState::execGetItemAtkFinalRatio },
		{ "GetItemAtkPowMult", &AC_PlayerState::execGetItemAtkPowMult },
		{ "GetItemAttackWeakMult", &AC_PlayerState::execGetItemAttackWeakMult },
		{ "GetItemBaseChari", &AC_PlayerState::execGetItemBaseChari },
		{ "GetItemBaseDmg", &AC_PlayerState::execGetItemBaseDmg },
		{ "GetItemChari", &AC_PlayerState::execGetItemChari },
		{ "GetItemChariCritDmgMult", &AC_PlayerState::execGetItemChariCritDmgMult },
		{ "GetItemChariCritRateInc", &AC_PlayerState::execGetItemChariCritRateInc },
		{ "GetItemChariInc", &AC_PlayerState::execGetItemChariInc },
		{ "GetItemChariMult", &AC_PlayerState::execGetItemChariMult },
		{ "GetItemChariRedBaseVal", &AC_PlayerState::execGetItemChariRedBaseVal },
		{ "GetItemChariRedFinalVal", &AC_PlayerState::execGetItemChariRedFinalVal },
		{ "GetItemChariWeakMult", &AC_PlayerState::execGetItemChariWeakMult },
		{ "GetItemCritChari", &AC_PlayerState::execGetItemCritChari },
		{ "GetItemCritDmg", &AC_PlayerState::execGetItemCritDmg },
		{ "GetItemDmg", &AC_PlayerState::execGetItemDmg },
		{ "GetItemFwdImpulse", &AC_PlayerState::execGetItemFwdImpulse },
		{ "GetItemHealthInc", &AC_PlayerState::execGetItemHealthInc },
		{ "GetItemJumpImpulse", &AC_PlayerState::execGetItemJumpImpulse },
		{ "GetItemMoveSpeedInc", &AC_PlayerState::execGetItemMoveSpeedInc },
		{ "GetItemReviveCount", &AC_PlayerState::execGetItemReviveCount },
		{ "GetItemTriggerCoeff", &AC_PlayerState::execGetItemTriggerCoeff },
		{ "GetItemTriggerProb", &AC_PlayerState::execGetItemTriggerProb },
		{ "GetLifeSteal", &AC_PlayerState::execGetLifeSteal },
		{ "GetLowAggroThreshold", &AC_PlayerState::execGetLowAggroThreshold },
		{ "GetLowHealthThreshold", &AC_PlayerState::execGetLowHealthThreshold },
		{ "GetLowMindThreshold", &AC_PlayerState::execGetLowMindThreshold },
		{ "GetMaxAggro", &AC_PlayerState::execGetMaxAggro },
		{ "GetMaxHealth", &AC_PlayerState::execGetMaxHealth },
		{ "GetMaxJumpNum", &AC_PlayerState::execGetMaxJumpNum },
		{ "GetMaxMind", &AC_PlayerState::execGetMaxMind },
		{ "GetMaxShield", &AC_PlayerState::execGetMaxShield },
		{ "GetMind", &AC_PlayerState::execGetMind },
		{ "GetMindDamageTaken", &AC_PlayerState::execGetMindDamageTaken },
		{ "GetMoveSpeedMult", &AC_PlayerState::execGetMoveSpeedMult },
		{ "GetNatuRecoveryPer", &AC_PlayerState::execGetNatuRecoveryPer },
		{ "GetPermanentShield", &AC_PlayerState::execGetPermanentShield },
		{ "GetPermanentShieldMax", &AC_PlayerState::execGetPermanentShieldMax },
		{ "GetReduceCDRate", &AC_PlayerState::execGetReduceCDRate },
		{ "GetRunSpeed", &AC_PlayerState::execGetRunSpeed },
		{ "GetRunSpeedMult", &AC_PlayerState::execGetRunSpeedMult },
		{ "GetShield", &AC_PlayerState::execGetShield },
		{ "GetSkill_CDBase1", &AC_PlayerState::execGetSkill_CDBase1 },
		{ "GetSkill_CDBase2", &AC_PlayerState::execGetSkill_CDBase2 },
		{ "GetSkill_CDBase3", &AC_PlayerState::execGetSkill_CDBase3 },
		{ "GetSkill_CDBase4", &AC_PlayerState::execGetSkill_CDBase4 },
		{ "GetSkill_CDBase5", &AC_PlayerState::execGetSkill_CDBase5 },
		{ "GetSkill_CDBase6", &AC_PlayerState::execGetSkill_CDBase6 },
		{ "GetSkill_CDReduction1", &AC_PlayerState::execGetSkill_CDReduction1 },
		{ "GetSkill_CurNum1", &AC_PlayerState::execGetSkill_CurNum1 },
		{ "GetSkill_CurNum2", &AC_PlayerState::execGetSkill_CurNum2 },
		{ "GetSkill_CurNum3", &AC_PlayerState::execGetSkill_CurNum3 },
		{ "GetSkill_CurNum4", &AC_PlayerState::execGetSkill_CurNum4 },
		{ "GetSkill_CurNum5", &AC_PlayerState::execGetSkill_CurNum5 },
		{ "GetSkill_CurNum6", &AC_PlayerState::execGetSkill_CurNum6 },
		{ "GetSkill_MaxNum1", &AC_PlayerState::execGetSkill_MaxNum1 },
		{ "GetSkill_MaxNum2", &AC_PlayerState::execGetSkill_MaxNum2 },
		{ "GetSkill_MaxNum3", &AC_PlayerState::execGetSkill_MaxNum3 },
		{ "GetSkill_MaxNum4", &AC_PlayerState::execGetSkill_MaxNum4 },
		{ "GetSkill_MaxNum5", &AC_PlayerState::execGetSkill_MaxNum5 },
		{ "GetSkill_MaxNum6", &AC_PlayerState::execGetSkill_MaxNum6 },
		{ "GetSleepTime", &AC_PlayerState::execGetSleepTime },
		{ "GetSourcePoint", &AC_PlayerState::execGetSourcePoint },
		{ "GetStartHealth", &AC_PlayerState::execGetStartHealth },
		{ "GetSuddenAttackRate", &AC_PlayerState::execGetSuddenAttackRate },
		{ "GetTargetLevel", &AC_PlayerState::execGetTargetLevel },
		{ "GetTest_BaseAttackBuff_1", &AC_PlayerState::execGetTest_BaseAttackBuff_1 },
		{ "GetTotalImpulse", &AC_PlayerState::execGetTotalImpulse },
		{ "GetWalkSpeed", &AC_PlayerState::execGetWalkSpeed },
		{ "IsAlive", &AC_PlayerState::execIsAlive },
		{ "ShowAbilityConfirmCancelText", &AC_PlayerState::execShowAbilityConfirmCancelText },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AC_PlayerState);
UClass* Z_Construct_UClass_AC_PlayerState_NoRegister()
{
	return AC_PlayerState::StaticClass();
}
struct Z_Construct_UClass_AC_PlayerState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "Kits/C_PlayerState.h" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnTakeDamage_MetaData[] = {
		{ "Category", "TakeDamange" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isIniti_MetaData[] = {
		{ "Category", "C_PlayerState" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AbilitySystemComponent_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AttributeSetBase_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Kits/C_PlayerState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnTakeDamage;
	static void NewProp_isIniti_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isIniti;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AbilitySystemComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AttributeSetBase;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AC_PlayerState_GetArmor, "GetArmor" }, // 1996984029
		{ &Z_Construct_UFunction_AC_PlayerState_GetArmorPiercing, "GetArmorPiercing" }, // 3880858141
		{ &Z_Construct_UFunction_AC_PlayerState_GetAtkCritDmgRate, "GetAtkCritDmgRate" }, // 3123528819
		{ &Z_Construct_UFunction_AC_PlayerState_GetAtkCritRate, "GetAtkCritRate" }, // 790131443
		{ &Z_Construct_UFunction_AC_PlayerState_GetAtkDmg, "GetAtkDmg" }, // 2412434123
		{ &Z_Construct_UFunction_AC_PlayerState_GetAtkGrowthMult, "GetAtkGrowthMult" }, // 2797093600
		{ &Z_Construct_UFunction_AC_PlayerState_GetAttackDuration, "GetAttackDuration" }, // 163095912
		{ &Z_Construct_UFunction_AC_PlayerState_GetAttackRate, "GetAttackRate" }, // 758933333
		{ &Z_Construct_UFunction_AC_PlayerState_GetAttackType, "GetAttackType" }, // 133471551
		{ &Z_Construct_UFunction_AC_PlayerState_GetAttackVulnerability, "GetAttackVulnerability" }, // 811048647
		{ &Z_Construct_UFunction_AC_PlayerState_GetBaseArmor, "GetBaseArmor" }, // 3645822835
		{ &Z_Construct_UFunction_AC_PlayerState_GetBaseAtkDuration, "GetBaseAtkDuration" }, // 1136150672
		{ &Z_Construct_UFunction_AC_PlayerState_GetBaseAttack, "GetBaseAttack" }, // 268819540
		{ &Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritDmg, "GetBaseChariCritDmg" }, // 2524403268
		{ &Z_Construct_UFunction_AC_PlayerState_GetBaseChariCritRate, "GetBaseChariCritRate" }, // 1319996556
		{ &Z_Construct_UFunction_AC_PlayerState_GetBaseChariReduction, "GetBaseChariReduction" }, // 3460219328
		{ &Z_Construct_UFunction_AC_PlayerState_GetBaseCritDmg, "GetBaseCritDmg" }, // 1753876998
		{ &Z_Construct_UFunction_AC_PlayerState_GetBaseCritRate, "GetBaseCritRate" }, // 1088933655
		{ &Z_Construct_UFunction_AC_PlayerState_GetBaseHealth, "GetBaseHealth" }, // 121498390
		{ &Z_Construct_UFunction_AC_PlayerState_GetBaseJumpImpulse, "GetBaseJumpImpulse" }, // 1274342767
		{ &Z_Construct_UFunction_AC_PlayerState_GetBaseMoveSpeed, "GetBaseMoveSpeed" }, // 1559842187
		{ &Z_Construct_UFunction_AC_PlayerState_GetCanFly, "GetCanFly" }, // 1037066675
		{ &Z_Construct_UFunction_AC_PlayerState_GetChariCritDmg, "GetChariCritDmg" }, // 1531732370
		{ &Z_Construct_UFunction_AC_PlayerState_GetChariGrowthMult, "GetChariGrowthMult" }, // 971699496
		{ &Z_Construct_UFunction_AC_PlayerState_GetChariRedCritDmg, "GetChariRedCritDmg" }, // 2648172029
		{ &Z_Construct_UFunction_AC_PlayerState_GetChariVulnerability, "GetChariVulnerability" }, // 1483187221
		{ &Z_Construct_UFunction_AC_PlayerState_GetCoin, "GetCoin" }, // 1353338872
		{ &Z_Construct_UFunction_AC_PlayerState_GetCritAtkDmg, "GetCritAtkDmg" }, // 3186890222
		{ &Z_Construct_UFunction_AC_PlayerState_GetCurAggro, "GetCurAggro" }, // 2067071008
		{ &Z_Construct_UFunction_AC_PlayerState_GetCurExp, "GetCurExp" }, // 2767100492
		{ &Z_Construct_UFunction_AC_PlayerState_GetCurFlyTime, "GetCurFlyTime" }, // 334824846
		{ &Z_Construct_UFunction_AC_PlayerState_GetCurLevel, "GetCurLevel" }, // 3157613631
		{ &Z_Construct_UFunction_AC_PlayerState_GetCurMind, "GetCurMind" }, // 1699434938
		{ &Z_Construct_UFunction_AC_PlayerState_GetCurReviveCount, "GetCurReviveCount" }, // 2291752956
		{ &Z_Construct_UFunction_AC_PlayerState_GetDamageTaken, "GetDamageTaken" }, // 986799791
		{ &Z_Construct_UFunction_AC_PlayerState_GetDefReviveCount, "GetDefReviveCount" }, // 2124419775
		{ &Z_Construct_UFunction_AC_PlayerState_GetEnmTakenChari, "GetEnmTakenChari" }, // 3328126111
		{ &Z_Construct_UFunction_AC_PlayerState_GetExp, "GetExp" }, // 1112486057
		{ &Z_Construct_UFunction_AC_PlayerState_GetFinalChari, "GetFinalChari" }, // 3380204308
		{ &Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritDmg, "GetFinalChariCritDmg" }, // 3433280097
		{ &Z_Construct_UFunction_AC_PlayerState_GetFinalChariCritRate, "GetFinalChariCritRate" }, // 4113940702
		{ &Z_Construct_UFunction_AC_PlayerState_GetFinalChariDmgNoCrit, "GetFinalChariDmgNoCrit" }, // 2830932479
		{ &Z_Construct_UFunction_AC_PlayerState_GetFinalCritRate, "GetFinalCritRate" }, // 2785301100
		{ &Z_Construct_UFunction_AC_PlayerState_GetFinalHealth, "GetFinalHealth" }, // 145467560
		{ &Z_Construct_UFunction_AC_PlayerState_GetFinalReviveCount, "GetFinalReviveCount" }, // 4133351984
		{ &Z_Construct_UFunction_AC_PlayerState_GetFinalTriggerProb, "GetFinalTriggerProb" }, // 1609709436
		{ &Z_Construct_UFunction_AC_PlayerState_GetFlyRecoveryRate, "GetFlyRecoveryRate" }, // 1335852255
		{ &Z_Construct_UFunction_AC_PlayerState_GetFlyTime, "GetFlyTime" }, // 3435006547
		{ &Z_Construct_UFunction_AC_PlayerState_GetHealth, "GetHealth" }, // 1386217368
		{ &Z_Construct_UFunction_AC_PlayerState_GetHealthResistance, "GetHealthResistance" }, // 3478457151
		{ &Z_Construct_UFunction_AC_PlayerState_GetHeroCritDmg, "GetHeroCritDmg" }, // 2243484815
		{ &Z_Construct_UFunction_AC_PlayerState_GetHeroDmg, "GetHeroDmg" }, // 2584925469
		{ &Z_Construct_UFunction_AC_PlayerState_GetHighAggroThreshold, "GetHighAggroThreshold" }, // 2417038750
		{ &Z_Construct_UFunction_AC_PlayerState_GetHighHealthThreshold, "GetHighHealthThreshold" }, // 2203211008
		{ &Z_Construct_UFunction_AC_PlayerState_GetHighMindThreshold, "GetHighMindThreshold" }, // 1759588664
		{ &Z_Construct_UFunction_AC_PlayerState_GetInitAtkPower, "GetInitAtkPower" }, // 2983972964
		{ &Z_Construct_UFunction_AC_PlayerState_GetInitChariVal, "GetInitChariVal" }, // 2389486606
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemArmorInc, "GetItemArmorInc" }, // 1167892509
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemAtkBaseRatio, "GetItemAtkBaseRatio" }, // 3383273046
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemAtkFinalRatio, "GetItemAtkFinalRatio" }, // 1190866698
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemAtkPowMult, "GetItemAtkPowMult" }, // 3969715666
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemAttackWeakMult, "GetItemAttackWeakMult" }, // 2903373776
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemBaseChari, "GetItemBaseChari" }, // 2416629534
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemBaseDmg, "GetItemBaseDmg" }, // 925659608
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemChari, "GetItemChari" }, // 1333672114
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemChariCritDmgMult, "GetItemChariCritDmgMult" }, // 2567187993
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemChariCritRateInc, "GetItemChariCritRateInc" }, // 3467781705
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemChariInc, "GetItemChariInc" }, // 1786470517
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemChariMult, "GetItemChariMult" }, // 2873927889
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemChariRedBaseVal, "GetItemChariRedBaseVal" }, // 2511575195
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemChariRedFinalVal, "GetItemChariRedFinalVal" }, // 3953622431
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemChariWeakMult, "GetItemChariWeakMult" }, // 2422435318
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemCritChari, "GetItemCritChari" }, // 2985856484
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemCritDmg, "GetItemCritDmg" }, // 224050952
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemDmg, "GetItemDmg" }, // 87980356
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemFwdImpulse, "GetItemFwdImpulse" }, // 559698404
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemHealthInc, "GetItemHealthInc" }, // 1152380454
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemJumpImpulse, "GetItemJumpImpulse" }, // 954970890
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemMoveSpeedInc, "GetItemMoveSpeedInc" }, // 1602155978
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemReviveCount, "GetItemReviveCount" }, // 252394378
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemTriggerCoeff, "GetItemTriggerCoeff" }, // 2399112757
		{ &Z_Construct_UFunction_AC_PlayerState_GetItemTriggerProb, "GetItemTriggerProb" }, // 3692312147
		{ &Z_Construct_UFunction_AC_PlayerState_GetLifeSteal, "GetLifeSteal" }, // 2573030376
		{ &Z_Construct_UFunction_AC_PlayerState_GetLowAggroThreshold, "GetLowAggroThreshold" }, // 3361308258
		{ &Z_Construct_UFunction_AC_PlayerState_GetLowHealthThreshold, "GetLowHealthThreshold" }, // 120466918
		{ &Z_Construct_UFunction_AC_PlayerState_GetLowMindThreshold, "GetLowMindThreshold" }, // 2122077497
		{ &Z_Construct_UFunction_AC_PlayerState_GetMaxAggro, "GetMaxAggro" }, // 3248345026
		{ &Z_Construct_UFunction_AC_PlayerState_GetMaxHealth, "GetMaxHealth" }, // 1110269036
		{ &Z_Construct_UFunction_AC_PlayerState_GetMaxJumpNum, "GetMaxJumpNum" }, // 3403547383
		{ &Z_Construct_UFunction_AC_PlayerState_GetMaxMind, "GetMaxMind" }, // 163342371
		{ &Z_Construct_UFunction_AC_PlayerState_GetMaxShield, "GetMaxShield" }, // 1748485146
		{ &Z_Construct_UFunction_AC_PlayerState_GetMind, "GetMind" }, // 1664140368
		{ &Z_Construct_UFunction_AC_PlayerState_GetMindDamageTaken, "GetMindDamageTaken" }, // 496631312
		{ &Z_Construct_UFunction_AC_PlayerState_GetMoveSpeedMult, "GetMoveSpeedMult" }, // 2722756603
		{ &Z_Construct_UFunction_AC_PlayerState_GetNatuRecoveryPer, "GetNatuRecoveryPer" }, // 2506096643
		{ &Z_Construct_UFunction_AC_PlayerState_GetPermanentShield, "GetPermanentShield" }, // 2052763478
		{ &Z_Construct_UFunction_AC_PlayerState_GetPermanentShieldMax, "GetPermanentShieldMax" }, // 3133848966
		{ &Z_Construct_UFunction_AC_PlayerState_GetReduceCDRate, "GetReduceCDRate" }, // 939045447
		{ &Z_Construct_UFunction_AC_PlayerState_GetRunSpeed, "GetRunSpeed" }, // 1992768469
		{ &Z_Construct_UFunction_AC_PlayerState_GetRunSpeedMult, "GetRunSpeedMult" }, // 2068497798
		{ &Z_Construct_UFunction_AC_PlayerState_GetShield, "GetShield" }, // 3408316119
		{ &Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase1, "GetSkill_CDBase1" }, // 257948997
		{ &Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase2, "GetSkill_CDBase2" }, // 3363113562
		{ &Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase3, "GetSkill_CDBase3" }, // 1521510514
		{ &Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase4, "GetSkill_CDBase4" }, // 548304672
		{ &Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase5, "GetSkill_CDBase5" }, // 611495188
		{ &Z_Construct_UFunction_AC_PlayerState_GetSkill_CDBase6, "GetSkill_CDBase6" }, // 669937280
		{ &Z_Construct_UFunction_AC_PlayerState_GetSkill_CDReduction1, "GetSkill_CDReduction1" }, // 2392799274
		{ &Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum1, "GetSkill_CurNum1" }, // 3866295027
		{ &Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum2, "GetSkill_CurNum2" }, // 669114910
		{ &Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum3, "GetSkill_CurNum3" }, // 1539114502
		{ &Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum4, "GetSkill_CurNum4" }, // 2818408130
		{ &Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum5, "GetSkill_CurNum5" }, // 2825068052
		{ &Z_Construct_UFunction_AC_PlayerState_GetSkill_CurNum6, "GetSkill_CurNum6" }, // 1001651947
		{ &Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum1, "GetSkill_MaxNum1" }, // 26391021
		{ &Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum2, "GetSkill_MaxNum2" }, // 3436152289
		{ &Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum3, "GetSkill_MaxNum3" }, // 2568301714
		{ &Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum4, "GetSkill_MaxNum4" }, // 192236978
		{ &Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum5, "GetSkill_MaxNum5" }, // 3383969568
		{ &Z_Construct_UFunction_AC_PlayerState_GetSkill_MaxNum6, "GetSkill_MaxNum6" }, // 1367258483
		{ &Z_Construct_UFunction_AC_PlayerState_GetSleepTime, "GetSleepTime" }, // 2089850788
		{ &Z_Construct_UFunction_AC_PlayerState_GetSourcePoint, "GetSourcePoint" }, // 836996040
		{ &Z_Construct_UFunction_AC_PlayerState_GetStartHealth, "GetStartHealth" }, // 994658694
		{ &Z_Construct_UFunction_AC_PlayerState_GetSuddenAttackRate, "GetSuddenAttackRate" }, // 3079321197
		{ &Z_Construct_UFunction_AC_PlayerState_GetTargetLevel, "GetTargetLevel" }, // 1832456682
		{ &Z_Construct_UFunction_AC_PlayerState_GetTest_BaseAttackBuff_1, "GetTest_BaseAttackBuff_1" }, // 861714572
		{ &Z_Construct_UFunction_AC_PlayerState_GetTotalImpulse, "GetTotalImpulse" }, // 1615098951
		{ &Z_Construct_UFunction_AC_PlayerState_GetWalkSpeed, "GetWalkSpeed" }, // 1083136912
		{ &Z_Construct_UFunction_AC_PlayerState_IsAlive, "IsAlive" }, // 3111596996
		{ &Z_Construct_UFunction_AC_PlayerState_ShowAbilityConfirmCancelText, "ShowAbilityConfirmCancelText" }, // 40937088
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static const UECodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AC_PlayerState>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_AC_PlayerState_Statics::NewProp_OnTakeDamage = { "OnTakeDamage", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_PlayerState, OnTakeDamage), Z_Construct_UDelegateFunction_MistyPlanet_TakeDamangeDelegate__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnTakeDamage_MetaData), NewProp_OnTakeDamage_MetaData) }; // 1479880324
void Z_Construct_UClass_AC_PlayerState_Statics::NewProp_isIniti_SetBit(void* Obj)
{
	((AC_PlayerState*)Obj)->isIniti = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_AC_PlayerState_Statics::NewProp_isIniti = { "isIniti", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(AC_PlayerState), &Z_Construct_UClass_AC_PlayerState_Statics::NewProp_isIniti_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isIniti_MetaData), NewProp_isIniti_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_PlayerState_Statics::NewProp_AbilitySystemComponent = { "AbilitySystemComponent", nullptr, (EPropertyFlags)0x0020080000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_PlayerState, AbilitySystemComponent), Z_Construct_UClass_UCharacterAbilitySystemComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AbilitySystemComponent_MetaData), NewProp_AbilitySystemComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_PlayerState_Statics::NewProp_AttributeSetBase = { "AttributeSetBase", nullptr, (EPropertyFlags)0x0020080000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_PlayerState, AttributeSetBase), Z_Construct_UClass_UCharacterAttributeSetBase_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AttributeSetBase_MetaData), NewProp_AttributeSetBase_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AC_PlayerState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_PlayerState_Statics::NewProp_OnTakeDamage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_PlayerState_Statics::NewProp_isIniti,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_PlayerState_Statics::NewProp_AbilitySystemComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_PlayerState_Statics::NewProp_AttributeSetBase,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_PlayerState_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AC_PlayerState_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_APlayerState,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_PlayerState_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_AC_PlayerState_Statics::InterfaceParams[] = {
	{ Z_Construct_UClass_UAbilitySystemInterface_NoRegister, (int32)VTABLE_OFFSET(AC_PlayerState, IAbilitySystemInterface), false },  // 2272790346
};
const UECodeGen_Private::FClassParams Z_Construct_UClass_AC_PlayerState_Statics::ClassParams = {
	&AC_PlayerState::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AC_PlayerState_Statics::PropPointers,
	InterfaceParams,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AC_PlayerState_Statics::PropPointers),
	UE_ARRAY_COUNT(InterfaceParams),
	0x009002A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AC_PlayerState_Statics::Class_MetaDataParams), Z_Construct_UClass_AC_PlayerState_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AC_PlayerState()
{
	if (!Z_Registration_Info_UClass_AC_PlayerState.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AC_PlayerState.OuterSingleton, Z_Construct_UClass_AC_PlayerState_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AC_PlayerState.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AC_PlayerState>()
{
	return AC_PlayerState::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AC_PlayerState);
AC_PlayerState::~AC_PlayerState() {}
// End Class AC_PlayerState

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_PlayerState_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AC_PlayerState, AC_PlayerState::StaticClass, TEXT("AC_PlayerState"), &Z_Registration_Info_UClass_AC_PlayerState, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AC_PlayerState), 3340357162U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_PlayerState_h_2199126622(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_PlayerState_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_PlayerState_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
