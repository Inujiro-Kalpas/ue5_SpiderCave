// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Characters/Abilities/CharacterGameplayAbility.h"
#include "Runtime/GameplayTags/Classes/GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeCharacterGameplayAbility() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayAbility();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_CharacterBase_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UCharacterGameplayAbility();
MISTYPLANET_API UClass* Z_Construct_UClass_UCharacterGameplayAbility_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class UCharacterGameplayAbility Function GetisInputPress
struct Z_Construct_UFunction_UCharacterGameplayAbility_GetisInputPress_Statics
{
	struct CharacterGameplayAbility_eventGetisInputPress_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Ability" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/CharacterGameplayAbility.h" },
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_UCharacterGameplayAbility_GetisInputPress_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((CharacterGameplayAbility_eventGetisInputPress_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UCharacterGameplayAbility_GetisInputPress_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(CharacterGameplayAbility_eventGetisInputPress_Parms), &Z_Construct_UFunction_UCharacterGameplayAbility_GetisInputPress_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterGameplayAbility_GetisInputPress_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterGameplayAbility_GetisInputPress_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGameplayAbility_GetisInputPress_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterGameplayAbility_GetisInputPress_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterGameplayAbility, nullptr, "GetisInputPress", nullptr, nullptr, Z_Construct_UFunction_UCharacterGameplayAbility_GetisInputPress_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGameplayAbility_GetisInputPress_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterGameplayAbility_GetisInputPress_Statics::CharacterGameplayAbility_eventGetisInputPress_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGameplayAbility_GetisInputPress_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterGameplayAbility_GetisInputPress_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterGameplayAbility_GetisInputPress_Statics::CharacterGameplayAbility_eventGetisInputPress_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterGameplayAbility_GetisInputPress()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterGameplayAbility_GetisInputPress_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterGameplayAbility::execGetisInputPress)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->GetisInputPress();
	P_NATIVE_END;
}
// End Class UCharacterGameplayAbility Function GetisInputPress

// Begin Class UCharacterGameplayAbility Function OnAbilityInput
struct CharacterGameplayAbility_eventOnAbilityInput_Parms
{
	float DeltaTime;
	float PressedTime;
	AActor* MyOwner;
};
static FName NAME_UCharacterGameplayAbility_OnAbilityInput = FName(TEXT("OnAbilityInput"));
void UCharacterGameplayAbility::OnAbilityInput(float DeltaTime, float PressedTime, AActor* MyOwner)
{
	CharacterGameplayAbility_eventOnAbilityInput_Parms Parms;
	Parms.DeltaTime=DeltaTime;
	Parms.PressedTime=PressedTime;
	Parms.MyOwner=MyOwner;
	ProcessEvent(FindFunctionChecked(NAME_UCharacterGameplayAbility_OnAbilityInput),&Parms);
}
struct Z_Construct_UFunction_UCharacterGameplayAbility_OnAbilityInput_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Ability" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x9c\xa8\xe8\x93\x9d\xe5\x9b\xbe\xe4\xb8\xad\xe5\xae\x9e\xe7\x8e\xb0\xe7\x9a\x84\xe5\x87\xbd\xe6\x95\xb0\xef\xbc\x8c\xe7\x94\xa8\xe4\xba\x8e\xe5\xa4\x84\xe7\x90\x86 ASC \xe8\xb0\x83\xe7\x94\xa8\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/CharacterGameplayAbility.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9c\xa8\xe8\x93\x9d\xe5\x9b\xbe\xe4\xb8\xad\xe5\xae\x9e\xe7\x8e\xb0\xe7\x9a\x84\xe5\x87\xbd\xe6\x95\xb0\xef\xbc\x8c\xe7\x94\xa8\xe4\xba\x8e\xe5\xa4\x84\xe7\x90\x86 ASC \xe8\xb0\x83\xe7\x94\xa8" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DeltaTime;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_PressedTime;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MyOwner;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UCharacterGameplayAbility_OnAbilityInput_Statics::NewProp_DeltaTime = { "DeltaTime", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterGameplayAbility_eventOnAbilityInput_Parms, DeltaTime), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UCharacterGameplayAbility_OnAbilityInput_Statics::NewProp_PressedTime = { "PressedTime", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterGameplayAbility_eventOnAbilityInput_Parms, PressedTime), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UCharacterGameplayAbility_OnAbilityInput_Statics::NewProp_MyOwner = { "MyOwner", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterGameplayAbility_eventOnAbilityInput_Parms, MyOwner), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterGameplayAbility_OnAbilityInput_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterGameplayAbility_OnAbilityInput_Statics::NewProp_DeltaTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterGameplayAbility_OnAbilityInput_Statics::NewProp_PressedTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterGameplayAbility_OnAbilityInput_Statics::NewProp_MyOwner,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGameplayAbility_OnAbilityInput_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterGameplayAbility_OnAbilityInput_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterGameplayAbility, nullptr, "OnAbilityInput", nullptr, nullptr, Z_Construct_UFunction_UCharacterGameplayAbility_OnAbilityInput_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGameplayAbility_OnAbilityInput_Statics::PropPointers), sizeof(CharacterGameplayAbility_eventOnAbilityInput_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020800, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGameplayAbility_OnAbilityInput_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterGameplayAbility_OnAbilityInput_Statics::Function_MetaDataParams) };
static_assert(sizeof(CharacterGameplayAbility_eventOnAbilityInput_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterGameplayAbility_OnAbilityInput()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterGameplayAbility_OnAbilityInput_Statics::FuncParams);
	}
	return ReturnFunction;
}
// End Class UCharacterGameplayAbility Function OnAbilityInput

// Begin Class UCharacterGameplayAbility Function SetisInputPressed
struct Z_Construct_UFunction_UCharacterGameplayAbility_SetisInputPressed_Statics
{
	struct CharacterGameplayAbility_eventSetisInputPressed_Parms
	{
		bool SetValuePressed;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Ability" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/CharacterGameplayAbility.h" },
	};
#endif // WITH_METADATA
	static void NewProp_SetValuePressed_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_SetValuePressed;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_UCharacterGameplayAbility_SetisInputPressed_Statics::NewProp_SetValuePressed_SetBit(void* Obj)
{
	((CharacterGameplayAbility_eventSetisInputPressed_Parms*)Obj)->SetValuePressed = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UCharacterGameplayAbility_SetisInputPressed_Statics::NewProp_SetValuePressed = { "SetValuePressed", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(CharacterGameplayAbility_eventSetisInputPressed_Parms), &Z_Construct_UFunction_UCharacterGameplayAbility_SetisInputPressed_Statics::NewProp_SetValuePressed_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterGameplayAbility_SetisInputPressed_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterGameplayAbility_SetisInputPressed_Statics::NewProp_SetValuePressed,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGameplayAbility_SetisInputPressed_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterGameplayAbility_SetisInputPressed_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterGameplayAbility, nullptr, "SetisInputPressed", nullptr, nullptr, Z_Construct_UFunction_UCharacterGameplayAbility_SetisInputPressed_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGameplayAbility_SetisInputPressed_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterGameplayAbility_SetisInputPressed_Statics::CharacterGameplayAbility_eventSetisInputPressed_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGameplayAbility_SetisInputPressed_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterGameplayAbility_SetisInputPressed_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterGameplayAbility_SetisInputPressed_Statics::CharacterGameplayAbility_eventSetisInputPressed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterGameplayAbility_SetisInputPressed()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterGameplayAbility_SetisInputPressed_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterGameplayAbility::execSetisInputPressed)
{
	P_GET_UBOOL(Z_Param_SetValuePressed);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetisInputPressed(Z_Param_SetValuePressed);
	P_NATIVE_END;
}
// End Class UCharacterGameplayAbility Function SetisInputPressed

// Begin Class UCharacterGameplayAbility Function SetTagCount
struct Z_Construct_UFunction_UCharacterGameplayAbility_SetTagCount_Statics
{
	struct CharacterGameplayAbility_eventSetTagCount_Parms
	{
		FGameplayTag Tag;
		int32 Count;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "FullSalvo Ability" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/CharacterGameplayAbility.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Tag;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Count;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterGameplayAbility_SetTagCount_Statics::NewProp_Tag = { "Tag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterGameplayAbility_eventSetTagCount_Parms, Tag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 1298103297
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UCharacterGameplayAbility_SetTagCount_Statics::NewProp_Count = { "Count", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterGameplayAbility_eventSetTagCount_Parms, Count), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterGameplayAbility_SetTagCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterGameplayAbility_SetTagCount_Statics::NewProp_Tag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterGameplayAbility_SetTagCount_Statics::NewProp_Count,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGameplayAbility_SetTagCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterGameplayAbility_SetTagCount_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterGameplayAbility, nullptr, "SetTagCount", nullptr, nullptr, Z_Construct_UFunction_UCharacterGameplayAbility_SetTagCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGameplayAbility_SetTagCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterGameplayAbility_SetTagCount_Statics::CharacterGameplayAbility_eventSetTagCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGameplayAbility_SetTagCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterGameplayAbility_SetTagCount_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterGameplayAbility_SetTagCount_Statics::CharacterGameplayAbility_eventSetTagCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterGameplayAbility_SetTagCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterGameplayAbility_SetTagCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterGameplayAbility::execSetTagCount)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_Tag);
	P_GET_PROPERTY(FIntProperty,Z_Param_Count);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetTagCount(Z_Param_Tag,Z_Param_Count);
	P_NATIVE_END;
}
// End Class UCharacterGameplayAbility Function SetTagCount

// Begin Class UCharacterGameplayAbility
void UCharacterGameplayAbility::StaticRegisterNativesUCharacterGameplayAbility()
{
	UClass* Class = UCharacterGameplayAbility::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "GetisInputPress", &UCharacterGameplayAbility::execGetisInputPress },
		{ "SetisInputPressed", &UCharacterGameplayAbility::execSetisInputPressed },
		{ "SetTagCount", &UCharacterGameplayAbility::execSetTagCount },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UCharacterGameplayAbility);
UClass* Z_Construct_UClass_UCharacterGameplayAbility_NoRegister()
{
	return UCharacterGameplayAbility::StaticClass();
}
struct Z_Construct_UClass_UCharacterGameplayAbility_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "Characters/Abilities/CharacterGameplayAbility.h" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/CharacterGameplayAbility.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StartupInputTag_MetaData[] = {
		{ "Category", "Input" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/CharacterGameplayAbility.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isInputPressed_MetaData[] = {
		{ "Category", "Input" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/CharacterGameplayAbility.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CharctrBsOwner_MetaData[] = {
		{ "Category", "CharacterGameplayAbility" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe8\xa7\x92\xe8\x89\xb2\xe7\x9a\x84\xe5\xbc\x95\xe7\x94\xa8\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/CharacterGameplayAbility.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xa7\x92\xe8\x89\xb2\xe7\x9a\x84\xe5\xbc\x95\xe7\x94\xa8" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ActivateAbilityOnGranted_MetaData[] = {
		{ "Category", "Ability" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/CharacterGameplayAbility.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_StartupInputTag;
	static void NewProp_isInputPressed_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isInputPressed;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CharctrBsOwner;
	static void NewProp_ActivateAbilityOnGranted_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ActivateAbilityOnGranted;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UCharacterGameplayAbility_GetisInputPress, "GetisInputPress" }, // 2875156727
		{ &Z_Construct_UFunction_UCharacterGameplayAbility_OnAbilityInput, "OnAbilityInput" }, // 534674382
		{ &Z_Construct_UFunction_UCharacterGameplayAbility_SetisInputPressed, "SetisInputPressed" }, // 1714785399
		{ &Z_Construct_UFunction_UCharacterGameplayAbility_SetTagCount, "SetTagCount" }, // 113091423
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UCharacterGameplayAbility>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterGameplayAbility_Statics::NewProp_StartupInputTag = { "StartupInputTag", nullptr, (EPropertyFlags)0x0010000000010001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterGameplayAbility, StartupInputTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StartupInputTag_MetaData), NewProp_StartupInputTag_MetaData) }; // 1298103297
void Z_Construct_UClass_UCharacterGameplayAbility_Statics::NewProp_isInputPressed_SetBit(void* Obj)
{
	((UCharacterGameplayAbility*)Obj)->isInputPressed = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UCharacterGameplayAbility_Statics::NewProp_isInputPressed = { "isInputPressed", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UCharacterGameplayAbility), &Z_Construct_UClass_UCharacterGameplayAbility_Statics::NewProp_isInputPressed_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isInputPressed_MetaData), NewProp_isInputPressed_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UCharacterGameplayAbility_Statics::NewProp_CharctrBsOwner = { "CharctrBsOwner", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterGameplayAbility, CharctrBsOwner), Z_Construct_UClass_AC_CharacterBase_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CharctrBsOwner_MetaData), NewProp_CharctrBsOwner_MetaData) };
void Z_Construct_UClass_UCharacterGameplayAbility_Statics::NewProp_ActivateAbilityOnGranted_SetBit(void* Obj)
{
	((UCharacterGameplayAbility*)Obj)->ActivateAbilityOnGranted = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UCharacterGameplayAbility_Statics::NewProp_ActivateAbilityOnGranted = { "ActivateAbilityOnGranted", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UCharacterGameplayAbility), &Z_Construct_UClass_UCharacterGameplayAbility_Statics::NewProp_ActivateAbilityOnGranted_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ActivateAbilityOnGranted_MetaData), NewProp_ActivateAbilityOnGranted_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UCharacterGameplayAbility_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGameplayAbility_Statics::NewProp_StartupInputTag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGameplayAbility_Statics::NewProp_isInputPressed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGameplayAbility_Statics::NewProp_CharctrBsOwner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGameplayAbility_Statics::NewProp_ActivateAbilityOnGranted,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UCharacterGameplayAbility_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UCharacterGameplayAbility_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGameplayAbility,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UCharacterGameplayAbility_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UCharacterGameplayAbility_Statics::ClassParams = {
	&UCharacterGameplayAbility::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UCharacterGameplayAbility_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UCharacterGameplayAbility_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UCharacterGameplayAbility_Statics::Class_MetaDataParams), Z_Construct_UClass_UCharacterGameplayAbility_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UCharacterGameplayAbility()
{
	if (!Z_Registration_Info_UClass_UCharacterGameplayAbility.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UCharacterGameplayAbility.OuterSingleton, Z_Construct_UClass_UCharacterGameplayAbility_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UCharacterGameplayAbility.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UCharacterGameplayAbility>()
{
	return UCharacterGameplayAbility::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UCharacterGameplayAbility);
UCharacterGameplayAbility::~UCharacterGameplayAbility() {}
// End Class UCharacterGameplayAbility

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_CharacterGameplayAbility_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UCharacterGameplayAbility, UCharacterGameplayAbility::StaticClass, TEXT("UCharacterGameplayAbility"), &Z_Registration_Info_UClass_UCharacterGameplayAbility, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UCharacterGameplayAbility), 1283682842U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_CharacterGameplayAbility_h_946987348(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_CharacterGameplayAbility_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_CharacterGameplayAbility_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
