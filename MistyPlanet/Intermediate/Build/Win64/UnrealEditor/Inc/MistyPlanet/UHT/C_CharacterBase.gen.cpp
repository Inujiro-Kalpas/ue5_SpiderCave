// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Characters/C_CharacterBase.h"
#include "Runtime/Engine/Classes/Engine/HitResult.h"
#include "Runtime/GameplayTags/Classes/GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_CharacterBase() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_USkeletalMeshComponent_NoRegister();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FHitResult();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_Character();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_CharacterBase();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_CharacterBase_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_PlayerState_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AMPPlayerController_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UCharacterGameplayAbility_NoRegister();
MISTYPLANET_API UFunction* Z_Construct_UDelegateFunction_MistyPlanet_ItemNumChangedDelegate__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Delegate FItemNumChangedDelegate
struct Z_Construct_UDelegateFunction_MistyPlanet_ItemNumChangedDelegate__DelegateSignature_Statics
{
	struct _Script_MistyPlanet_eventItemNumChangedDelegate_Parms
	{
		int32 DeltaNum;
		int32 ItemID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Characters/C_CharacterBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_DeltaNum;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ItemID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_MistyPlanet_ItemNumChangedDelegate__DelegateSignature_Statics::NewProp_DeltaNum = { "DeltaNum", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_MistyPlanet_eventItemNumChangedDelegate_Parms, DeltaNum), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_MistyPlanet_ItemNumChangedDelegate__DelegateSignature_Statics::NewProp_ItemID = { "ItemID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_MistyPlanet_eventItemNumChangedDelegate_Parms, ItemID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_MistyPlanet_ItemNumChangedDelegate__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_MistyPlanet_ItemNumChangedDelegate__DelegateSignature_Statics::NewProp_DeltaNum,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_MistyPlanet_ItemNumChangedDelegate__DelegateSignature_Statics::NewProp_ItemID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_ItemNumChangedDelegate__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_MistyPlanet_ItemNumChangedDelegate__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_MistyPlanet, nullptr, "ItemNumChangedDelegate__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_MistyPlanet_ItemNumChangedDelegate__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_ItemNumChangedDelegate__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_MistyPlanet_ItemNumChangedDelegate__DelegateSignature_Statics::_Script_MistyPlanet_eventItemNumChangedDelegate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_ItemNumChangedDelegate__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_MistyPlanet_ItemNumChangedDelegate__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_MistyPlanet_ItemNumChangedDelegate__DelegateSignature_Statics::_Script_MistyPlanet_eventItemNumChangedDelegate_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_MistyPlanet_ItemNumChangedDelegate__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_MistyPlanet_ItemNumChangedDelegate__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FItemNumChangedDelegate_DelegateWrapper(const FMulticastScriptDelegate& ItemNumChangedDelegate, int32 DeltaNum, int32 ItemID)
{
	struct _Script_MistyPlanet_eventItemNumChangedDelegate_Parms
	{
		int32 DeltaNum;
		int32 ItemID;
	};
	_Script_MistyPlanet_eventItemNumChangedDelegate_Parms Parms;
	Parms.DeltaNum=DeltaNum;
	Parms.ItemID=ItemID;
	ItemNumChangedDelegate.ProcessMulticastDelegate<UObject>(&Parms);
}
// End Delegate FItemNumChangedDelegate

// Begin Class AC_CharacterBase Function AddSingleAbility
struct Z_Construct_UFunction_AC_CharacterBase_AddSingleAbility_Statics
{
	struct C_CharacterBase_eventAddSingleAbility_Parms
	{
		TSubclassOf<UCharacterGameplayAbility> AbilityToAdd;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Combat" },
		{ "ModuleRelativePath", "Public/Characters/C_CharacterBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FClassPropertyParams NewProp_AbilityToAdd;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FClassPropertyParams Z_Construct_UFunction_AC_CharacterBase_AddSingleAbility_Statics::NewProp_AbilityToAdd = { "AbilityToAdd", nullptr, (EPropertyFlags)0x0014000000000080, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_CharacterBase_eventAddSingleAbility_Parms, AbilityToAdd), Z_Construct_UClass_UClass, Z_Construct_UClass_UCharacterGameplayAbility_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_CharacterBase_AddSingleAbility_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_CharacterBase_AddSingleAbility_Statics::NewProp_AbilityToAdd,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_CharacterBase_AddSingleAbility_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_CharacterBase_AddSingleAbility_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_CharacterBase, nullptr, "AddSingleAbility", nullptr, nullptr, Z_Construct_UFunction_AC_CharacterBase_AddSingleAbility_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_CharacterBase_AddSingleAbility_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_CharacterBase_AddSingleAbility_Statics::C_CharacterBase_eventAddSingleAbility_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_CharacterBase_AddSingleAbility_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_CharacterBase_AddSingleAbility_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_CharacterBase_AddSingleAbility_Statics::C_CharacterBase_eventAddSingleAbility_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_CharacterBase_AddSingleAbility()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_CharacterBase_AddSingleAbility_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_CharacterBase::execAddSingleAbility)
{
	P_GET_OBJECT(UClass,Z_Param_AbilityToAdd);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->AddSingleAbility(Z_Param_AbilityToAdd);
	P_NATIVE_END;
}
// End Class AC_CharacterBase Function AddSingleAbility

// Begin Class AC_CharacterBase Function AimPoint
struct Z_Construct_UFunction_AC_CharacterBase_AimPoint_Statics
{
	struct C_CharacterBase_eventAimPoint_Parms
	{
		float MaxAimDistance;
		float MinAimDistance;
		FHitResult ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Combat" },
		{ "ModuleRelativePath", "Public/Characters/C_CharacterBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxAimDistance;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinAimDistance;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_CharacterBase_AimPoint_Statics::NewProp_MaxAimDistance = { "MaxAimDistance", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_CharacterBase_eventAimPoint_Parms, MaxAimDistance), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_CharacterBase_AimPoint_Statics::NewProp_MinAimDistance = { "MinAimDistance", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_CharacterBase_eventAimPoint_Parms, MinAimDistance), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AC_CharacterBase_AimPoint_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010008000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_CharacterBase_eventAimPoint_Parms, ReturnValue), Z_Construct_UScriptStruct_FHitResult, METADATA_PARAMS(0, nullptr) }; // 4100991306
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_CharacterBase_AimPoint_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_CharacterBase_AimPoint_Statics::NewProp_MaxAimDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_CharacterBase_AimPoint_Statics::NewProp_MinAimDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_CharacterBase_AimPoint_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_CharacterBase_AimPoint_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_CharacterBase_AimPoint_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_CharacterBase, nullptr, "AimPoint", nullptr, nullptr, Z_Construct_UFunction_AC_CharacterBase_AimPoint_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_CharacterBase_AimPoint_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_CharacterBase_AimPoint_Statics::C_CharacterBase_eventAimPoint_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_CharacterBase_AimPoint_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_CharacterBase_AimPoint_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_CharacterBase_AimPoint_Statics::C_CharacterBase_eventAimPoint_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_CharacterBase_AimPoint()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_CharacterBase_AimPoint_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_CharacterBase::execAimPoint)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_MaxAimDistance);
	P_GET_PROPERTY(FFloatProperty,Z_Param_MinAimDistance);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FHitResult*)Z_Param__Result=P_THIS->AimPoint(Z_Param_MaxAimDistance,Z_Param_MinAimDistance);
	P_NATIVE_END;
}
// End Class AC_CharacterBase Function AimPoint

// Begin Class AC_CharacterBase Function ChangeNum
struct Z_Construct_UFunction_AC_CharacterBase_ChangeNum_Statics
{
	struct C_CharacterBase_eventChangeNum_Parms
	{
		int32 DeltaNum;
		int32 GearID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GearCount" },
		{ "ModuleRelativePath", "Public/Characters/C_CharacterBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_DeltaNum;
	static const UECodeGen_Private::FIntPropertyParams NewProp_GearID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AC_CharacterBase_ChangeNum_Statics::NewProp_DeltaNum = { "DeltaNum", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_CharacterBase_eventChangeNum_Parms, DeltaNum), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AC_CharacterBase_ChangeNum_Statics::NewProp_GearID = { "GearID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_CharacterBase_eventChangeNum_Parms, GearID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_CharacterBase_ChangeNum_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_CharacterBase_ChangeNum_Statics::NewProp_DeltaNum,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_CharacterBase_ChangeNum_Statics::NewProp_GearID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_CharacterBase_ChangeNum_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_CharacterBase_ChangeNum_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_CharacterBase, nullptr, "ChangeNum", nullptr, nullptr, Z_Construct_UFunction_AC_CharacterBase_ChangeNum_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_CharacterBase_ChangeNum_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_CharacterBase_ChangeNum_Statics::C_CharacterBase_eventChangeNum_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_CharacterBase_ChangeNum_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_CharacterBase_ChangeNum_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_CharacterBase_ChangeNum_Statics::C_CharacterBase_eventChangeNum_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_CharacterBase_ChangeNum()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_CharacterBase_ChangeNum_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_CharacterBase::execChangeNum)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_DeltaNum);
	P_GET_PROPERTY(FIntProperty,Z_Param_GearID);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ChangeNum(Z_Param_DeltaNum,Z_Param_GearID);
	P_NATIVE_END;
}
// End Class AC_CharacterBase Function ChangeNum

// Begin Class AC_CharacterBase Function GetAllItemNum
struct Z_Construct_UFunction_AC_CharacterBase_GetAllItemNum_Statics
{
	struct C_CharacterBase_eventGetAllItemNum_Parms
	{
		int32 GearID;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GearCount" },
		{ "ModuleRelativePath", "Public/Characters/C_CharacterBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_GearID;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AC_CharacterBase_GetAllItemNum_Statics::NewProp_GearID = { "GearID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_CharacterBase_eventGetAllItemNum_Parms, GearID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AC_CharacterBase_GetAllItemNum_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_CharacterBase_eventGetAllItemNum_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_CharacterBase_GetAllItemNum_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_CharacterBase_GetAllItemNum_Statics::NewProp_GearID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_CharacterBase_GetAllItemNum_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_CharacterBase_GetAllItemNum_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_CharacterBase_GetAllItemNum_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_CharacterBase, nullptr, "GetAllItemNum", nullptr, nullptr, Z_Construct_UFunction_AC_CharacterBase_GetAllItemNum_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_CharacterBase_GetAllItemNum_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_CharacterBase_GetAllItemNum_Statics::C_CharacterBase_eventGetAllItemNum_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_CharacterBase_GetAllItemNum_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_CharacterBase_GetAllItemNum_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_CharacterBase_GetAllItemNum_Statics::C_CharacterBase_eventGetAllItemNum_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_CharacterBase_GetAllItemNum()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_CharacterBase_GetAllItemNum_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_CharacterBase::execGetAllItemNum)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_GearID);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetAllItemNum(Z_Param_GearID);
	P_NATIVE_END;
}
// End Class AC_CharacterBase Function GetAllItemNum

// Begin Class AC_CharacterBase Function GetItemNum
struct Z_Construct_UFunction_AC_CharacterBase_GetItemNum_Statics
{
	struct C_CharacterBase_eventGetItemNum_Parms
	{
		int32 GearID;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "GearCount" },
		{ "ModuleRelativePath", "Public/Characters/C_CharacterBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_GearID;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AC_CharacterBase_GetItemNum_Statics::NewProp_GearID = { "GearID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_CharacterBase_eventGetItemNum_Parms, GearID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AC_CharacterBase_GetItemNum_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_CharacterBase_eventGetItemNum_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_CharacterBase_GetItemNum_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_CharacterBase_GetItemNum_Statics::NewProp_GearID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_CharacterBase_GetItemNum_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_CharacterBase_GetItemNum_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_CharacterBase_GetItemNum_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_CharacterBase, nullptr, "GetItemNum", nullptr, nullptr, Z_Construct_UFunction_AC_CharacterBase_GetItemNum_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_CharacterBase_GetItemNum_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_CharacterBase_GetItemNum_Statics::C_CharacterBase_eventGetItemNum_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_CharacterBase_GetItemNum_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_CharacterBase_GetItemNum_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_CharacterBase_GetItemNum_Statics::C_CharacterBase_eventGetItemNum_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_CharacterBase_GetItemNum()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_CharacterBase_GetItemNum_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_CharacterBase::execGetItemNum)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_GearID);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetItemNum(Z_Param_GearID);
	P_NATIVE_END;
}
// End Class AC_CharacterBase Function GetItemNum

// Begin Class AC_CharacterBase Function RemoveAbilityByInputTag
struct Z_Construct_UFunction_AC_CharacterBase_RemoveAbilityByInputTag_Statics
{
	struct C_CharacterBase_eventRemoveAbilityByInputTag_Parms
	{
		FGameplayTag InputTag;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Combat" },
		{ "ModuleRelativePath", "Public/Characters/C_CharacterBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_InputTag;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AC_CharacterBase_RemoveAbilityByInputTag_Statics::NewProp_InputTag = { "InputTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_CharacterBase_eventRemoveAbilityByInputTag_Parms, InputTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 1298103297
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_CharacterBase_RemoveAbilityByInputTag_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_CharacterBase_RemoveAbilityByInputTag_Statics::NewProp_InputTag,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_CharacterBase_RemoveAbilityByInputTag_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_CharacterBase_RemoveAbilityByInputTag_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_CharacterBase, nullptr, "RemoveAbilityByInputTag", nullptr, nullptr, Z_Construct_UFunction_AC_CharacterBase_RemoveAbilityByInputTag_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_CharacterBase_RemoveAbilityByInputTag_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_CharacterBase_RemoveAbilityByInputTag_Statics::C_CharacterBase_eventRemoveAbilityByInputTag_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_CharacterBase_RemoveAbilityByInputTag_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_CharacterBase_RemoveAbilityByInputTag_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_CharacterBase_RemoveAbilityByInputTag_Statics::C_CharacterBase_eventRemoveAbilityByInputTag_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_CharacterBase_RemoveAbilityByInputTag()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_CharacterBase_RemoveAbilityByInputTag_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_CharacterBase::execRemoveAbilityByInputTag)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_InputTag);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RemoveAbilityByInputTag(Z_Param_InputTag);
	P_NATIVE_END;
}
// End Class AC_CharacterBase Function RemoveAbilityByInputTag

// Begin Class AC_CharacterBase Function SetCharacterPlayerState
struct Z_Construct_UFunction_AC_CharacterBase_SetCharacterPlayerState_Statics
{
	struct C_CharacterBase_eventSetCharacterPlayerState_Parms
	{
		AC_PlayerState* PS;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Save" },
		{ "ModuleRelativePath", "Public/Characters/C_CharacterBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PS;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AC_CharacterBase_SetCharacterPlayerState_Statics::NewProp_PS = { "PS", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_CharacterBase_eventSetCharacterPlayerState_Parms, PS), Z_Construct_UClass_AC_PlayerState_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_CharacterBase_SetCharacterPlayerState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_CharacterBase_SetCharacterPlayerState_Statics::NewProp_PS,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_CharacterBase_SetCharacterPlayerState_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_CharacterBase_SetCharacterPlayerState_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_CharacterBase, nullptr, "SetCharacterPlayerState", nullptr, nullptr, Z_Construct_UFunction_AC_CharacterBase_SetCharacterPlayerState_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_CharacterBase_SetCharacterPlayerState_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_CharacterBase_SetCharacterPlayerState_Statics::C_CharacterBase_eventSetCharacterPlayerState_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_CharacterBase_SetCharacterPlayerState_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_CharacterBase_SetCharacterPlayerState_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_CharacterBase_SetCharacterPlayerState_Statics::C_CharacterBase_eventSetCharacterPlayerState_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_CharacterBase_SetCharacterPlayerState()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_CharacterBase_SetCharacterPlayerState_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_CharacterBase::execSetCharacterPlayerState)
{
	P_GET_OBJECT(AC_PlayerState,Z_Param_PS);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetCharacterPlayerState(Z_Param_PS);
	P_NATIVE_END;
}
// End Class AC_CharacterBase Function SetCharacterPlayerState

// Begin Class AC_CharacterBase
void AC_CharacterBase::StaticRegisterNativesAC_CharacterBase()
{
	UClass* Class = AC_CharacterBase::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "AddSingleAbility", &AC_CharacterBase::execAddSingleAbility },
		{ "AimPoint", &AC_CharacterBase::execAimPoint },
		{ "ChangeNum", &AC_CharacterBase::execChangeNum },
		{ "GetAllItemNum", &AC_CharacterBase::execGetAllItemNum },
		{ "GetItemNum", &AC_CharacterBase::execGetItemNum },
		{ "RemoveAbilityByInputTag", &AC_CharacterBase::execRemoveAbilityByInputTag },
		{ "SetCharacterPlayerState", &AC_CharacterBase::execSetCharacterPlayerState },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AC_CharacterBase);
UClass* Z_Construct_UClass_AC_CharacterBase_NoRegister()
{
	return AC_CharacterBase::StaticClass();
}
struct Z_Construct_UClass_AC_CharacterBase_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "Characters/C_CharacterBase.h" },
		{ "ModuleRelativePath", "Public/Characters/C_CharacterBase.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EveryGearCount_MetaData[] = {
		{ "Category", "GearCount" },
		{ "ModuleRelativePath", "Public/Characters/C_CharacterBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AllGearCount_MetaData[] = {
		{ "Category", "GearCount" },
		{ "ModuleRelativePath", "Public/Characters/C_CharacterBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GearTypeCount_MetaData[] = {
		{ "Category", "GearCount" },
		{ "ModuleRelativePath", "Public/Characters/C_CharacterBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnItemNumChange_MetaData[] = {
		{ "Category", "GearCount" },
		{ "ModuleRelativePath", "Public/Characters/C_CharacterBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CharacterPS_MetaData[] = {
		{ "Category", "Gas_PS" },
		{ "ModuleRelativePath", "Public/Characters/C_CharacterBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CharacterPC_MetaData[] = {
		{ "Category", "Gas_PC" },
		{ "ModuleRelativePath", "Public/Characters/C_CharacterBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Weapon_MetaData[] = {
		{ "Category", "Combat" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Characters/C_CharacterBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_EveryGearCount_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_EveryGearCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_AllGearCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_GearTypeCount;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnItemNumChange;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CharacterPS;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CharacterPC;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Weapon;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AC_CharacterBase_AddSingleAbility, "AddSingleAbility" }, // 4270791159
		{ &Z_Construct_UFunction_AC_CharacterBase_AimPoint, "AimPoint" }, // 1099727247
		{ &Z_Construct_UFunction_AC_CharacterBase_ChangeNum, "ChangeNum" }, // 100551697
		{ &Z_Construct_UFunction_AC_CharacterBase_GetAllItemNum, "GetAllItemNum" }, // 3142879326
		{ &Z_Construct_UFunction_AC_CharacterBase_GetItemNum, "GetItemNum" }, // 2078261501
		{ &Z_Construct_UFunction_AC_CharacterBase_RemoveAbilityByInputTag, "RemoveAbilityByInputTag" }, // 3050294836
		{ &Z_Construct_UFunction_AC_CharacterBase_SetCharacterPlayerState, "SetCharacterPlayerState" }, // 2652911881
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AC_CharacterBase>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AC_CharacterBase_Statics::NewProp_EveryGearCount_Inner = { "EveryGearCount", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AC_CharacterBase_Statics::NewProp_EveryGearCount = { "EveryGearCount", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_CharacterBase, EveryGearCount), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EveryGearCount_MetaData), NewProp_EveryGearCount_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AC_CharacterBase_Statics::NewProp_AllGearCount = { "AllGearCount", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_CharacterBase, AllGearCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AllGearCount_MetaData), NewProp_AllGearCount_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AC_CharacterBase_Statics::NewProp_GearTypeCount = { "GearTypeCount", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_CharacterBase, GearTypeCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GearTypeCount_MetaData), NewProp_GearTypeCount_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_AC_CharacterBase_Statics::NewProp_OnItemNumChange = { "OnItemNumChange", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_CharacterBase, OnItemNumChange), Z_Construct_UDelegateFunction_MistyPlanet_ItemNumChangedDelegate__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnItemNumChange_MetaData), NewProp_OnItemNumChange_MetaData) }; // 552555951
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_CharacterBase_Statics::NewProp_CharacterPS = { "CharacterPS", nullptr, (EPropertyFlags)0x0010000000010015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_CharacterBase, CharacterPS), Z_Construct_UClass_AC_PlayerState_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CharacterPS_MetaData), NewProp_CharacterPS_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_CharacterBase_Statics::NewProp_CharacterPC = { "CharacterPC", nullptr, (EPropertyFlags)0x0010000000010015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_CharacterBase, CharacterPC), Z_Construct_UClass_AMPPlayerController_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CharacterPC_MetaData), NewProp_CharacterPC_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_CharacterBase_Statics::NewProp_Weapon = { "Weapon", nullptr, (EPropertyFlags)0x011400000008000d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_CharacterBase, Weapon), Z_Construct_UClass_USkeletalMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Weapon_MetaData), NewProp_Weapon_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AC_CharacterBase_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_CharacterBase_Statics::NewProp_EveryGearCount_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_CharacterBase_Statics::NewProp_EveryGearCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_CharacterBase_Statics::NewProp_AllGearCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_CharacterBase_Statics::NewProp_GearTypeCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_CharacterBase_Statics::NewProp_OnItemNumChange,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_CharacterBase_Statics::NewProp_CharacterPS,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_CharacterBase_Statics::NewProp_CharacterPC,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_CharacterBase_Statics::NewProp_Weapon,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_CharacterBase_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AC_CharacterBase_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AC_Character,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_CharacterBase_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AC_CharacterBase_Statics::ClassParams = {
	&AC_CharacterBase::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AC_CharacterBase_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AC_CharacterBase_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AC_CharacterBase_Statics::Class_MetaDataParams), Z_Construct_UClass_AC_CharacterBase_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AC_CharacterBase()
{
	if (!Z_Registration_Info_UClass_AC_CharacterBase.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AC_CharacterBase.OuterSingleton, Z_Construct_UClass_AC_CharacterBase_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AC_CharacterBase.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AC_CharacterBase>()
{
	return AC_CharacterBase::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AC_CharacterBase);
AC_CharacterBase::~AC_CharacterBase() {}
// End Class AC_CharacterBase

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_CharacterBase_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AC_CharacterBase, AC_CharacterBase::StaticClass, TEXT("AC_CharacterBase"), &Z_Registration_Info_UClass_AC_CharacterBase, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AC_CharacterBase), 2920391812U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_CharacterBase_h_1051939502(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_CharacterBase_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_CharacterBase_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
