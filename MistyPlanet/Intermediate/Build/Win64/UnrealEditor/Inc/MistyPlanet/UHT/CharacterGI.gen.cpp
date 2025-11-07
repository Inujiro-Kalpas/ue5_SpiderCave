// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Player/CharacterGI.h"
#include "GameplayAbilities/Public/AttributeSet.h"
#include "GameplayAbilities/Public/GameplayEffectTypes.h"
#include "Runtime/GameplayTags/Classes/GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeCharacterGI() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UGameInstance();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UAbilitySystemComponent_NoRegister();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayAbility_NoRegister();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayEffect_NoRegister();
GAMEPLAYABILITIES_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayAttribute();
GAMEPLAYABILITIES_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayEffectContextHandle();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTagContainer();
MISTYPLANET_API UClass* Z_Construct_UClass_UCharacterGI();
MISTYPLANET_API UClass* Z_Construct_UClass_UCharacterGI_NoRegister();
MISTYPLANET_API UScriptStruct* Z_Construct_UScriptStruct_FSerializedAbilityInfo();
MISTYPLANET_API UScriptStruct* Z_Construct_UScriptStruct_FSerializedActiveGameplayEffect();
MISTYPLANET_API UScriptStruct* Z_Construct_UScriptStruct_FTrinketAttribute();
MISTYPLANET_API UScriptStruct* Z_Construct_UScriptStruct_FTrinketData();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin ScriptStruct FSerializedActiveGameplayEffect
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_SerializedActiveGameplayEffect;
class UScriptStruct* FSerializedActiveGameplayEffect::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_SerializedActiveGameplayEffect.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_SerializedActiveGameplayEffect.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FSerializedActiveGameplayEffect, (UObject*)Z_Construct_UPackage__Script_MistyPlanet(), TEXT("SerializedActiveGameplayEffect"));
	}
	return Z_Registration_Info_UScriptStruct_SerializedActiveGameplayEffect.OuterSingleton;
}
template<> MISTYPLANET_API UScriptStruct* StaticStruct<FSerializedActiveGameplayEffect>()
{
	return FSerializedActiveGameplayEffect::StaticStruct();
}
struct Z_Construct_UScriptStruct_FSerializedActiveGameplayEffect_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GameplayEffectClass_MetaData[] = {
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Level_MetaData[] = {
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Context_MetaData[] = {
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FClassPropertyParams NewProp_GameplayEffectClass;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Level;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Context;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FSerializedActiveGameplayEffect>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FClassPropertyParams Z_Construct_UScriptStruct_FSerializedActiveGameplayEffect_Statics::NewProp_GameplayEffectClass = { "GameplayEffectClass", nullptr, (EPropertyFlags)0x0014000000000000, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSerializedActiveGameplayEffect, GameplayEffectClass), Z_Construct_UClass_UClass, Z_Construct_UClass_UGameplayEffect_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GameplayEffectClass_MetaData), NewProp_GameplayEffectClass_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FSerializedActiveGameplayEffect_Statics::NewProp_Level = { "Level", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSerializedActiveGameplayEffect, Level), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Level_MetaData), NewProp_Level_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FSerializedActiveGameplayEffect_Statics::NewProp_Context = { "Context", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSerializedActiveGameplayEffect, Context), Z_Construct_UScriptStruct_FGameplayEffectContextHandle, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Context_MetaData), NewProp_Context_MetaData) }; // 1628379207
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FSerializedActiveGameplayEffect_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSerializedActiveGameplayEffect_Statics::NewProp_GameplayEffectClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSerializedActiveGameplayEffect_Statics::NewProp_Level,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSerializedActiveGameplayEffect_Statics::NewProp_Context,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSerializedActiveGameplayEffect_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FSerializedActiveGameplayEffect_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
	nullptr,
	&NewStructOps,
	"SerializedActiveGameplayEffect",
	Z_Construct_UScriptStruct_FSerializedActiveGameplayEffect_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSerializedActiveGameplayEffect_Statics::PropPointers),
	sizeof(FSerializedActiveGameplayEffect),
	alignof(FSerializedActiveGameplayEffect),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSerializedActiveGameplayEffect_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FSerializedActiveGameplayEffect_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FSerializedActiveGameplayEffect()
{
	if (!Z_Registration_Info_UScriptStruct_SerializedActiveGameplayEffect.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_SerializedActiveGameplayEffect.InnerSingleton, Z_Construct_UScriptStruct_FSerializedActiveGameplayEffect_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_SerializedActiveGameplayEffect.InnerSingleton;
}
// End ScriptStruct FSerializedActiveGameplayEffect

// Begin ScriptStruct FSerializedAbilityInfo
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_SerializedAbilityInfo;
class UScriptStruct* FSerializedAbilityInfo::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_SerializedAbilityInfo.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_SerializedAbilityInfo.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FSerializedAbilityInfo, (UObject*)Z_Construct_UPackage__Script_MistyPlanet(), TEXT("SerializedAbilityInfo"));
	}
	return Z_Registration_Info_UScriptStruct_SerializedAbilityInfo.OuterSingleton;
}
template<> MISTYPLANET_API UScriptStruct* StaticStruct<FSerializedAbilityInfo>()
{
	return FSerializedAbilityInfo::StaticStruct();
}
struct Z_Construct_UScriptStruct_FSerializedAbilityInfo_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AbilityClass_MetaData[] = {
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputID_MetaData[] = {
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Level_MetaData[] = {
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FClassPropertyParams NewProp_AbilityClass;
	static const UECodeGen_Private::FIntPropertyParams NewProp_InputID;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Level;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FSerializedAbilityInfo>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FClassPropertyParams Z_Construct_UScriptStruct_FSerializedAbilityInfo_Statics::NewProp_AbilityClass = { "AbilityClass", nullptr, (EPropertyFlags)0x0014000000000000, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSerializedAbilityInfo, AbilityClass), Z_Construct_UClass_UClass, Z_Construct_UClass_UGameplayAbility_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AbilityClass_MetaData), NewProp_AbilityClass_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FSerializedAbilityInfo_Statics::NewProp_InputID = { "InputID", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSerializedAbilityInfo, InputID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputID_MetaData), NewProp_InputID_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FSerializedAbilityInfo_Statics::NewProp_Level = { "Level", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FSerializedAbilityInfo, Level), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Level_MetaData), NewProp_Level_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FSerializedAbilityInfo_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSerializedAbilityInfo_Statics::NewProp_AbilityClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSerializedAbilityInfo_Statics::NewProp_InputID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSerializedAbilityInfo_Statics::NewProp_Level,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSerializedAbilityInfo_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FSerializedAbilityInfo_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
	nullptr,
	&NewStructOps,
	"SerializedAbilityInfo",
	Z_Construct_UScriptStruct_FSerializedAbilityInfo_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSerializedAbilityInfo_Statics::PropPointers),
	sizeof(FSerializedAbilityInfo),
	alignof(FSerializedAbilityInfo),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSerializedAbilityInfo_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FSerializedAbilityInfo_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FSerializedAbilityInfo()
{
	if (!Z_Registration_Info_UScriptStruct_SerializedAbilityInfo.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_SerializedAbilityInfo.InnerSingleton, Z_Construct_UScriptStruct_FSerializedAbilityInfo_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_SerializedAbilityInfo.InnerSingleton;
}
// End ScriptStruct FSerializedAbilityInfo

// Begin ScriptStruct FTrinketAttribute
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_TrinketAttribute;
class UScriptStruct* FTrinketAttribute::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_TrinketAttribute.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_TrinketAttribute.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTrinketAttribute, (UObject*)Z_Construct_UPackage__Script_MistyPlanet(), TEXT("TrinketAttribute"));
	}
	return Z_Registration_Info_UScriptStruct_TrinketAttribute.OuterSingleton;
}
template<> MISTYPLANET_API UScriptStruct* StaticStruct<FTrinketAttribute>()
{
	return FTrinketAttribute::StaticStruct();
}
struct Z_Construct_UScriptStruct_FTrinketAttribute_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\xa5\xb0\xe5\x93\x81\xe5\xb1\x9e\xe6\x80\xa7\xe7\xbb\x93\xe6\x9e\x84\xe4\xbd\x93\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\xa5\xb0\xe5\x93\x81\xe5\xb1\x9e\xe6\x80\xa7\xe7\xbb\x93\xe6\x9e\x84\xe4\xbd\x93" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AttributeType_MetaData[] = {
		{ "Category", "TrinketAttribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\xb1\x9e\xe6\x80\xa7\xe7\xb1\xbb\xe5\x9e\x8b\xe6\x9e\x9a\xe4\xb8\xbe\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xb1\x9e\xe6\x80\xa7\xe7\xb1\xbb\xe5\x9e\x8b\xe6\x9e\x9a\xe4\xb8\xbe" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AddValue_MetaData[] = {
		{ "Category", "TrinketAttribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\xb1\x9e\xe6\x80\xa7\xe5\x8a\xa0\xe6\x88\x90\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xb1\x9e\xe6\x80\xa7\xe5\x8a\xa0\xe6\x88\x90\xe5\x80\xbc" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_AttributeType;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AddValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTrinketAttribute>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTrinketAttribute_Statics::NewProp_AttributeType = { "AttributeType", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTrinketAttribute, AttributeType), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AttributeType_MetaData), NewProp_AttributeType_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FTrinketAttribute_Statics::NewProp_AddValue = { "AddValue", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTrinketAttribute, AddValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AddValue_MetaData), NewProp_AddValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTrinketAttribute_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrinketAttribute_Statics::NewProp_AttributeType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrinketAttribute_Statics::NewProp_AddValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTrinketAttribute_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTrinketAttribute_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
	nullptr,
	&NewStructOps,
	"TrinketAttribute",
	Z_Construct_UScriptStruct_FTrinketAttribute_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTrinketAttribute_Statics::PropPointers),
	sizeof(FTrinketAttribute),
	alignof(FTrinketAttribute),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTrinketAttribute_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FTrinketAttribute_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FTrinketAttribute()
{
	if (!Z_Registration_Info_UScriptStruct_TrinketAttribute.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_TrinketAttribute.InnerSingleton, Z_Construct_UScriptStruct_FTrinketAttribute_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_TrinketAttribute.InnerSingleton;
}
// End ScriptStruct FTrinketAttribute

// Begin ScriptStruct FTrinketData
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_TrinketData;
class UScriptStruct* FTrinketData::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_TrinketData.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_TrinketData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTrinketData, (UObject*)Z_Construct_UPackage__Script_MistyPlanet(), TEXT("TrinketData"));
	}
	return Z_Registration_Info_UScriptStruct_TrinketData.OuterSingleton;
}
template<> MISTYPLANET_API UScriptStruct* StaticStruct<FTrinketData>()
{
	return FTrinketData::StaticStruct();
}
struct Z_Construct_UScriptStruct_FTrinketData_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\xa5\xb0\xe5\x93\x81\xe5\xb1\x9e\xe6\x80\xa7\xe6\x95\xb0\xe6\x8d\xae\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\xa5\xb0\xe5\x93\x81\xe5\xb1\x9e\xe6\x80\xa7\xe6\x95\xb0\xe6\x8d\xae" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PrimaryAttribute_MetaData[] = {
		{ "Category", "TrinketData" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe4\xb8\xbb\xe8\xa6\x81\xe5\xb1\x9e\xe6\x80\xa7\xef\xbc\x88""100%\xe8\x8e\xb7\xe5\xbe\x97\xef\xbc\x89\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xb8\xbb\xe8\xa6\x81\xe5\xb1\x9e\xe6\x80\xa7\xef\xbc\x88""100%\xe8\x8e\xb7\xe5\xbe\x97\xef\xbc\x89" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SecondaryAttribute_MetaData[] = {
		{ "Category", "TrinketData" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\xac\xa1\xe8\xa6\x81\xe5\xb1\x9e\xe6\x80\xa7\xef\xbc\x88""20%\xe6\xa6\x82\xe7\x8e\x87\xe8\x8e\xb7\xe5\xbe\x97\xef\xbc\x89\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\xac\xa1\xe8\xa6\x81\xe5\xb1\x9e\xe6\x80\xa7\xef\xbc\x88""20%\xe6\xa6\x82\xe7\x8e\x87\xe8\x8e\xb7\xe5\xbe\x97\xef\xbc\x89" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bHasSecondaryAttribute_MetaData[] = {
		{ "Category", "TrinketData" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x98\xaf\xe5\x90\xa6\xe8\x8e\xb7\xe5\xbe\x97\xe6\xac\xa1\xe8\xa6\x81\xe5\xb1\x9e\xe6\x80\xa7\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x98\xaf\xe5\x90\xa6\xe8\x8e\xb7\xe5\xbe\x97\xe6\xac\xa1\xe8\xa6\x81\xe5\xb1\x9e\xe6\x80\xa7" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_PrimaryAttribute;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SecondaryAttribute;
	static void NewProp_bHasSecondaryAttribute_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bHasSecondaryAttribute;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTrinketData>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FTrinketData_Statics::NewProp_PrimaryAttribute = { "PrimaryAttribute", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTrinketData, PrimaryAttribute), Z_Construct_UScriptStruct_FTrinketAttribute, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PrimaryAttribute_MetaData), NewProp_PrimaryAttribute_MetaData) }; // 906842199
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FTrinketData_Statics::NewProp_SecondaryAttribute = { "SecondaryAttribute", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTrinketData, SecondaryAttribute), Z_Construct_UScriptStruct_FTrinketAttribute, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SecondaryAttribute_MetaData), NewProp_SecondaryAttribute_MetaData) }; // 906842199
void Z_Construct_UScriptStruct_FTrinketData_Statics::NewProp_bHasSecondaryAttribute_SetBit(void* Obj)
{
	((FTrinketData*)Obj)->bHasSecondaryAttribute = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTrinketData_Statics::NewProp_bHasSecondaryAttribute = { "bHasSecondaryAttribute", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTrinketData), &Z_Construct_UScriptStruct_FTrinketData_Statics::NewProp_bHasSecondaryAttribute_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bHasSecondaryAttribute_MetaData), NewProp_bHasSecondaryAttribute_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTrinketData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrinketData_Statics::NewProp_PrimaryAttribute,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrinketData_Statics::NewProp_SecondaryAttribute,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrinketData_Statics::NewProp_bHasSecondaryAttribute,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTrinketData_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTrinketData_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
	nullptr,
	&NewStructOps,
	"TrinketData",
	Z_Construct_UScriptStruct_FTrinketData_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTrinketData_Statics::PropPointers),
	sizeof(FTrinketData),
	alignof(FTrinketData),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTrinketData_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FTrinketData_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FTrinketData()
{
	if (!Z_Registration_Info_UScriptStruct_TrinketData.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_TrinketData.InnerSingleton, Z_Construct_UScriptStruct_FTrinketData_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_TrinketData.InnerSingleton;
}
// End ScriptStruct FTrinketData

// Begin Class UCharacterGI Function ApplyTrinketAttributesToPlayer
struct Z_Construct_UFunction_UCharacterGI_ApplyTrinketAttributesToPlayer_Statics
{
	struct CharacterGI_eventApplyTrinketAttributesToPlayer_Parms
	{
		UAbilitySystemComponent* PlayerASC;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Trinket" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\xba\x94\xe7\x94\xa8\xe9\xa5\xb0\xe5\x93\x81\xe5\xb1\x9e\xe6\x80\xa7\xe5\x88\xb0\xe7\x8e\xa9\xe5\xae\xb6\xef\xbc\x88\xe5\x9c\xa8\xe6\xb8\xb8\xe6\x88\x8f\xe5\xbc\x80\xe5\xa7\x8b\xe5\x90\x8e\xe8\xb0\x83\xe7\x94\xa8\xef\xbc\x89\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xba\x94\xe7\x94\xa8\xe9\xa5\xb0\xe5\x93\x81\xe5\xb1\x9e\xe6\x80\xa7\xe5\x88\xb0\xe7\x8e\xa9\xe5\xae\xb6\xef\xbc\x88\xe5\x9c\xa8\xe6\xb8\xb8\xe6\x88\x8f\xe5\xbc\x80\xe5\xa7\x8b\xe5\x90\x8e\xe8\xb0\x83\xe7\x94\xa8\xef\xbc\x89" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlayerASC_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PlayerASC;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UCharacterGI_ApplyTrinketAttributesToPlayer_Statics::NewProp_PlayerASC = { "PlayerASC", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterGI_eventApplyTrinketAttributesToPlayer_Parms, PlayerASC), Z_Construct_UClass_UAbilitySystemComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlayerASC_MetaData), NewProp_PlayerASC_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterGI_ApplyTrinketAttributesToPlayer_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterGI_ApplyTrinketAttributesToPlayer_Statics::NewProp_PlayerASC,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_ApplyTrinketAttributesToPlayer_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterGI_ApplyTrinketAttributesToPlayer_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterGI, nullptr, "ApplyTrinketAttributesToPlayer", nullptr, nullptr, Z_Construct_UFunction_UCharacterGI_ApplyTrinketAttributesToPlayer_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_ApplyTrinketAttributesToPlayer_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterGI_ApplyTrinketAttributesToPlayer_Statics::CharacterGI_eventApplyTrinketAttributesToPlayer_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_ApplyTrinketAttributesToPlayer_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterGI_ApplyTrinketAttributesToPlayer_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterGI_ApplyTrinketAttributesToPlayer_Statics::CharacterGI_eventApplyTrinketAttributesToPlayer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterGI_ApplyTrinketAttributesToPlayer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterGI_ApplyTrinketAttributesToPlayer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterGI::execApplyTrinketAttributesToPlayer)
{
	P_GET_OBJECT(UAbilitySystemComponent,Z_Param_PlayerASC);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ApplyTrinketAttributesToPlayer(Z_Param_PlayerASC);
	P_NATIVE_END;
}
// End Class UCharacterGI Function ApplyTrinketAttributesToPlayer

// Begin Class UCharacterGI Function GenerateTrinketAttributes
struct Z_Construct_UFunction_UCharacterGI_GenerateTrinketAttributes_Statics
{
	struct CharacterGI_eventGenerateTrinketAttributes_Parms
	{
		FTrinketData ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Trinket" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe7\x94\x9f\xe6\x88\x90\xe9\xa5\xb0\xe5\x93\x81\xe5\xb1\x9e\xe6\x80\xa7\xef\xbc\x88\xe5\x9c\xa8\xe6\xb8\xb8\xe6\x88\x8f\xe5\xbc\x80\xe5\xa7\x8b\xe5\x89\x8d\xe8\xb0\x83\xe7\x94\xa8\xef\xbc\x89\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x94\x9f\xe6\x88\x90\xe9\xa5\xb0\xe5\x93\x81\xe5\xb1\x9e\xe6\x80\xa7\xef\xbc\x88\xe5\x9c\xa8\xe6\xb8\xb8\xe6\x88\x8f\xe5\xbc\x80\xe5\xa7\x8b\xe5\x89\x8d\xe8\xb0\x83\xe7\x94\xa8\xef\xbc\x89" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterGI_GenerateTrinketAttributes_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterGI_eventGenerateTrinketAttributes_Parms, ReturnValue), Z_Construct_UScriptStruct_FTrinketData, METADATA_PARAMS(0, nullptr) }; // 3349260869
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterGI_GenerateTrinketAttributes_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterGI_GenerateTrinketAttributes_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_GenerateTrinketAttributes_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterGI_GenerateTrinketAttributes_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterGI, nullptr, "GenerateTrinketAttributes", nullptr, nullptr, Z_Construct_UFunction_UCharacterGI_GenerateTrinketAttributes_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_GenerateTrinketAttributes_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterGI_GenerateTrinketAttributes_Statics::CharacterGI_eventGenerateTrinketAttributes_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_GenerateTrinketAttributes_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterGI_GenerateTrinketAttributes_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterGI_GenerateTrinketAttributes_Statics::CharacterGI_eventGenerateTrinketAttributes_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterGI_GenerateTrinketAttributes()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterGI_GenerateTrinketAttributes_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterGI::execGenerateTrinketAttributes)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FTrinketData*)Z_Param__Result=P_THIS->GenerateTrinketAttributes();
	P_NATIVE_END;
}
// End Class UCharacterGI Function GenerateTrinketAttributes

// Begin Class UCharacterGI Function GetCharacterGI
struct Z_Construct_UFunction_UCharacterGI_GetCharacterGI_Statics
{
	struct CharacterGI_eventGetCharacterGI_Parms
	{
		const UObject* WorldContext;
		UCharacterGI* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Trinket" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe4\xbe\xbf\xe5\x88\xa9\xe5\x87\xbd\xe6\x95\xb0\xef\xbc\x9a\xe8\x8e\xb7\xe5\x8f\x96\xe6\xb8\xb8\xe6\x88\x8f\xe5\xae\x9e\xe4\xbe\x8b\xef\xbc\x88\xe7\x94\xa8\xe4\xba\x8e\xe8\x93\x9d\xe5\x9b\xbe\xef\xbc\x89\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbe\xbf\xe5\x88\xa9\xe5\x87\xbd\xe6\x95\xb0\xef\xbc\x9a\xe8\x8e\xb7\xe5\x8f\x96\xe6\xb8\xb8\xe6\x88\x8f\xe5\xae\x9e\xe4\xbe\x8b\xef\xbc\x88\xe7\x94\xa8\xe4\xba\x8e\xe8\x93\x9d\xe5\x9b\xbe\xef\xbc\x89" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldContext_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContext;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UCharacterGI_GetCharacterGI_Statics::NewProp_WorldContext = { "WorldContext", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterGI_eventGetCharacterGI_Parms, WorldContext), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldContext_MetaData), NewProp_WorldContext_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UCharacterGI_GetCharacterGI_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterGI_eventGetCharacterGI_Parms, ReturnValue), Z_Construct_UClass_UCharacterGI_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterGI_GetCharacterGI_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterGI_GetCharacterGI_Statics::NewProp_WorldContext,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterGI_GetCharacterGI_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_GetCharacterGI_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterGI_GetCharacterGI_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterGI, nullptr, "GetCharacterGI", nullptr, nullptr, Z_Construct_UFunction_UCharacterGI_GetCharacterGI_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_GetCharacterGI_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterGI_GetCharacterGI_Statics::CharacterGI_eventGetCharacterGI_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_GetCharacterGI_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterGI_GetCharacterGI_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterGI_GetCharacterGI_Statics::CharacterGI_eventGetCharacterGI_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterGI_GetCharacterGI()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterGI_GetCharacterGI_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterGI::execGetCharacterGI)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContext);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UCharacterGI**)Z_Param__Result=UCharacterGI::GetCharacterGI(Z_Param_WorldContext);
	P_NATIVE_END;
}
// End Class UCharacterGI Function GetCharacterGI

// Begin Class UCharacterGI Function GetEnemyLevel
struct Z_Construct_UFunction_UCharacterGI_GetEnemyLevel_Statics
{
	struct CharacterGI_eventGetEnemyLevel_Parms
	{
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UCharacterGI_GetEnemyLevel_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterGI_eventGetEnemyLevel_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterGI_GetEnemyLevel_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterGI_GetEnemyLevel_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_GetEnemyLevel_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterGI_GetEnemyLevel_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterGI, nullptr, "GetEnemyLevel", nullptr, nullptr, Z_Construct_UFunction_UCharacterGI_GetEnemyLevel_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_GetEnemyLevel_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterGI_GetEnemyLevel_Statics::CharacterGI_eventGetEnemyLevel_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_GetEnemyLevel_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterGI_GetEnemyLevel_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterGI_GetEnemyLevel_Statics::CharacterGI_eventGetEnemyLevel_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterGI_GetEnemyLevel()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterGI_GetEnemyLevel_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterGI::execGetEnemyLevel)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetEnemyLevel();
	P_NATIVE_END;
}
// End Class UCharacterGI Function GetEnemyLevel

// Begin Class UCharacterGI Function GetStageFactor
struct Z_Construct_UFunction_UCharacterGI_GetStageFactor_Statics
{
	struct CharacterGI_eventGetStageFactor_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe7\x94\xa8\xe4\xba\x8e\xe5\x85\xa8\xe5\xb1\x80\xe7\x94\x9f\xe6\x88\x90\xe6\x80\xaa\xe7\x89\xa9\xe7\x9a\x84\xe7\xa7\xaf\xe5\x88\x86\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x94\xa8\xe4\xba\x8e\xe5\x85\xa8\xe5\xb1\x80\xe7\x94\x9f\xe6\x88\x90\xe6\x80\xaa\xe7\x89\xa9\xe7\x9a\x84\xe7\xa7\xaf\xe5\x88\x86" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UCharacterGI_GetStageFactor_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterGI_eventGetStageFactor_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterGI_GetStageFactor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterGI_GetStageFactor_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_GetStageFactor_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterGI_GetStageFactor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterGI, nullptr, "GetStageFactor", nullptr, nullptr, Z_Construct_UFunction_UCharacterGI_GetStageFactor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_GetStageFactor_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterGI_GetStageFactor_Statics::CharacterGI_eventGetStageFactor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_GetStageFactor_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterGI_GetStageFactor_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterGI_GetStageFactor_Statics::CharacterGI_eventGetStageFactor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterGI_GetStageFactor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterGI_GetStageFactor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterGI::execGetStageFactor)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetStageFactor();
	P_NATIVE_END;
}
// End Class UCharacterGI Function GetStageFactor

// Begin Class UCharacterGI Function GetTrinketDescription
struct Z_Construct_UFunction_UCharacterGI_GetTrinketDescription_Statics
{
	struct CharacterGI_eventGetTrinketDescription_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Trinket" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe8\x8e\xb7\xe5\x8f\x96\xe9\xa5\xb0\xe5\x93\x81\xe5\xb1\x9e\xe6\x80\xa7\xe6\x8f\x8f\xe8\xbf\xb0\xef\xbc\x88\xe7\x94\xa8\xe4\xba\x8eUI\xe6\x98\xbe\xe7\xa4\xba\xef\xbc\x89\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\x8e\xb7\xe5\x8f\x96\xe9\xa5\xb0\xe5\x93\x81\xe5\xb1\x9e\xe6\x80\xa7\xe6\x8f\x8f\xe8\xbf\xb0\xef\xbc\x88\xe7\x94\xa8\xe4\xba\x8eUI\xe6\x98\xbe\xe7\xa4\xba\xef\xbc\x89" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UCharacterGI_GetTrinketDescription_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterGI_eventGetTrinketDescription_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterGI_GetTrinketDescription_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterGI_GetTrinketDescription_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_GetTrinketDescription_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterGI_GetTrinketDescription_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterGI, nullptr, "GetTrinketDescription", nullptr, nullptr, Z_Construct_UFunction_UCharacterGI_GetTrinketDescription_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_GetTrinketDescription_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterGI_GetTrinketDescription_Statics::CharacterGI_eventGetTrinketDescription_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_GetTrinketDescription_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterGI_GetTrinketDescription_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterGI_GetTrinketDescription_Statics::CharacterGI_eventGetTrinketDescription_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterGI_GetTrinketDescription()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterGI_GetTrinketDescription_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterGI::execGetTrinketDescription)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetTrinketDescription();
	P_NATIVE_END;
}
// End Class UCharacterGI Function GetTrinketDescription

// Begin Class UCharacterGI Function HasTrinketAttributes
struct Z_Construct_UFunction_UCharacterGI_HasTrinketAttributes_Statics
{
	struct CharacterGI_eventHasTrinketAttributes_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Trinket" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe4\xbe\xbf\xe5\x88\xa9\xe5\x87\xbd\xe6\x95\xb0\xef\xbc\x9a\xe6\xa3\x80\xe6\x9f\xa5\xe6\x98\xaf\xe5\x90\xa6\xe6\x9c\x89\xe9\xa5\xb0\xe5\x93\x81\xe5\xb1\x9e\xe6\x80\xa7\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbe\xbf\xe5\x88\xa9\xe5\x87\xbd\xe6\x95\xb0\xef\xbc\x9a\xe6\xa3\x80\xe6\x9f\xa5\xe6\x98\xaf\xe5\x90\xa6\xe6\x9c\x89\xe9\xa5\xb0\xe5\x93\x81\xe5\xb1\x9e\xe6\x80\xa7" },
#endif
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_UCharacterGI_HasTrinketAttributes_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((CharacterGI_eventHasTrinketAttributes_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UCharacterGI_HasTrinketAttributes_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(CharacterGI_eventHasTrinketAttributes_Parms), &Z_Construct_UFunction_UCharacterGI_HasTrinketAttributes_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterGI_HasTrinketAttributes_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterGI_HasTrinketAttributes_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_HasTrinketAttributes_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterGI_HasTrinketAttributes_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterGI, nullptr, "HasTrinketAttributes", nullptr, nullptr, Z_Construct_UFunction_UCharacterGI_HasTrinketAttributes_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_HasTrinketAttributes_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterGI_HasTrinketAttributes_Statics::CharacterGI_eventHasTrinketAttributes_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_HasTrinketAttributes_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterGI_HasTrinketAttributes_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterGI_HasTrinketAttributes_Statics::CharacterGI_eventHasTrinketAttributes_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterGI_HasTrinketAttributes()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterGI_HasTrinketAttributes_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterGI::execHasTrinketAttributes)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->HasTrinketAttributes();
	P_NATIVE_END;
}
// End Class UCharacterGI Function HasTrinketAttributes

// Begin Class UCharacterGI Function RestoreAbilitySystemState
struct Z_Construct_UFunction_UCharacterGI_RestoreAbilitySystemState_Statics
{
	struct CharacterGI_eventRestoreAbilitySystemState_Parms
	{
		UAbilitySystemComponent* ASC;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x81\xa2\xe5\xa4\x8d\xe5\xae\x8c\xe6\x95\xb4\xe7\x9a\x84GAS\xe7\x8a\xb6\xe6\x80\x81\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x81\xa2\xe5\xa4\x8d\xe5\xae\x8c\xe6\x95\xb4\xe7\x9a\x84GAS\xe7\x8a\xb6\xe6\x80\x81" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ASC_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ASC;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UCharacterGI_RestoreAbilitySystemState_Statics::NewProp_ASC = { "ASC", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterGI_eventRestoreAbilitySystemState_Parms, ASC), Z_Construct_UClass_UAbilitySystemComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ASC_MetaData), NewProp_ASC_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterGI_RestoreAbilitySystemState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterGI_RestoreAbilitySystemState_Statics::NewProp_ASC,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_RestoreAbilitySystemState_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterGI_RestoreAbilitySystemState_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterGI, nullptr, "RestoreAbilitySystemState", nullptr, nullptr, Z_Construct_UFunction_UCharacterGI_RestoreAbilitySystemState_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_RestoreAbilitySystemState_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterGI_RestoreAbilitySystemState_Statics::CharacterGI_eventRestoreAbilitySystemState_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_RestoreAbilitySystemState_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterGI_RestoreAbilitySystemState_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterGI_RestoreAbilitySystemState_Statics::CharacterGI_eventRestoreAbilitySystemState_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterGI_RestoreAbilitySystemState()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterGI_RestoreAbilitySystemState_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterGI::execRestoreAbilitySystemState)
{
	P_GET_OBJECT(UAbilitySystemComponent,Z_Param_ASC);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RestoreAbilitySystemState(Z_Param_ASC);
	P_NATIVE_END;
}
// End Class UCharacterGI Function RestoreAbilitySystemState

// Begin Class UCharacterGI Function SaveAbilitySystemState
struct Z_Construct_UFunction_UCharacterGI_SaveAbilitySystemState_Statics
{
	struct CharacterGI_eventSaveAbilitySystemState_Parms
	{
		UAbilitySystemComponent* ASC;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe4\xbf\x9d\xe5\xad\x98\xe5\xae\x8c\xe6\x95\xb4\xe7\x9a\x84GAS\xe7\x8a\xb6\xe6\x80\x81\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbf\x9d\xe5\xad\x98\xe5\xae\x8c\xe6\x95\xb4\xe7\x9a\x84GAS\xe7\x8a\xb6\xe6\x80\x81" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ASC_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ASC;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UCharacterGI_SaveAbilitySystemState_Statics::NewProp_ASC = { "ASC", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterGI_eventSaveAbilitySystemState_Parms, ASC), Z_Construct_UClass_UAbilitySystemComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ASC_MetaData), NewProp_ASC_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterGI_SaveAbilitySystemState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterGI_SaveAbilitySystemState_Statics::NewProp_ASC,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_SaveAbilitySystemState_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterGI_SaveAbilitySystemState_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterGI, nullptr, "SaveAbilitySystemState", nullptr, nullptr, Z_Construct_UFunction_UCharacterGI_SaveAbilitySystemState_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_SaveAbilitySystemState_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterGI_SaveAbilitySystemState_Statics::CharacterGI_eventSaveAbilitySystemState_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_SaveAbilitySystemState_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterGI_SaveAbilitySystemState_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterGI_SaveAbilitySystemState_Statics::CharacterGI_eventSaveAbilitySystemState_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterGI_SaveAbilitySystemState()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterGI_SaveAbilitySystemState_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterGI::execSaveAbilitySystemState)
{
	P_GET_OBJECT(UAbilitySystemComponent,Z_Param_ASC);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SaveAbilitySystemState(Z_Param_ASC);
	P_NATIVE_END;
}
// End Class UCharacterGI Function SaveAbilitySystemState

// Begin Class UCharacterGI Function SaveGearData
struct Z_Construct_UFunction_UCharacterGI_SaveGearData_Statics
{
	struct CharacterGI_eventSaveGearData_Parms
	{
		TArray<int32> InEveryGearCount;
		int32 InAllGearCount;
		int32 InGearTypeCount;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InEveryGearCount_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_InEveryGearCount_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_InEveryGearCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_InAllGearCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_InGearTypeCount;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UCharacterGI_SaveGearData_Statics::NewProp_InEveryGearCount_Inner = { "InEveryGearCount", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UCharacterGI_SaveGearData_Statics::NewProp_InEveryGearCount = { "InEveryGearCount", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterGI_eventSaveGearData_Parms, InEveryGearCount), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InEveryGearCount_MetaData), NewProp_InEveryGearCount_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UCharacterGI_SaveGearData_Statics::NewProp_InAllGearCount = { "InAllGearCount", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterGI_eventSaveGearData_Parms, InAllGearCount), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UCharacterGI_SaveGearData_Statics::NewProp_InGearTypeCount = { "InGearTypeCount", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterGI_eventSaveGearData_Parms, InGearTypeCount), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterGI_SaveGearData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterGI_SaveGearData_Statics::NewProp_InEveryGearCount_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterGI_SaveGearData_Statics::NewProp_InEveryGearCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterGI_SaveGearData_Statics::NewProp_InAllGearCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterGI_SaveGearData_Statics::NewProp_InGearTypeCount,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_SaveGearData_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterGI_SaveGearData_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterGI, nullptr, "SaveGearData", nullptr, nullptr, Z_Construct_UFunction_UCharacterGI_SaveGearData_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_SaveGearData_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterGI_SaveGearData_Statics::CharacterGI_eventSaveGearData_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterGI_SaveGearData_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterGI_SaveGearData_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterGI_SaveGearData_Statics::CharacterGI_eventSaveGearData_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterGI_SaveGearData()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterGI_SaveGearData_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterGI::execSaveGearData)
{
	P_GET_TARRAY_REF(int32,Z_Param_Out_InEveryGearCount);
	P_GET_PROPERTY(FIntProperty,Z_Param_InAllGearCount);
	P_GET_PROPERTY(FIntProperty,Z_Param_InGearTypeCount);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SaveGearData(Z_Param_Out_InEveryGearCount,Z_Param_InAllGearCount,Z_Param_InGearTypeCount);
	P_NATIVE_END;
}
// End Class UCharacterGI Function SaveGearData

// Begin Class UCharacterGI
void UCharacterGI::StaticRegisterNativesUCharacterGI()
{
	UClass* Class = UCharacterGI::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "ApplyTrinketAttributesToPlayer", &UCharacterGI::execApplyTrinketAttributesToPlayer },
		{ "GenerateTrinketAttributes", &UCharacterGI::execGenerateTrinketAttributes },
		{ "GetCharacterGI", &UCharacterGI::execGetCharacterGI },
		{ "GetEnemyLevel", &UCharacterGI::execGetEnemyLevel },
		{ "GetStageFactor", &UCharacterGI::execGetStageFactor },
		{ "GetTrinketDescription", &UCharacterGI::execGetTrinketDescription },
		{ "HasTrinketAttributes", &UCharacterGI::execHasTrinketAttributes },
		{ "RestoreAbilitySystemState", &UCharacterGI::execRestoreAbilitySystemState },
		{ "SaveAbilitySystemState", &UCharacterGI::execSaveAbilitySystemState },
		{ "SaveGearData", &UCharacterGI::execSaveGearData },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UCharacterGI);
UClass* Z_Construct_UClass_UCharacterGI_NoRegister()
{
	return UCharacterGI::StaticClass();
}
struct Z_Construct_UClass_UCharacterGI_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Player/CharacterGI.h" },
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TimeFactor_MetaData[] = {
		{ "Category", "CharacterGI" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe5\x8d\x95\xe5\xb1\x80\xe6\x97\xb6\xe9\x97\xb4\xe8\xb6\x8a\xe9\x95\xbf\xef\xbc\x8c\xe6\xb8\xb8\xe6\x88\x8f\xe8\xb6\x8a\xe9\x9a\xbe\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x8d\x95\xe5\xb1\x80\xe6\x97\xb6\xe9\x97\xb4\xe8\xb6\x8a\xe9\x95\xbf\xef\xbc\x8c\xe6\xb8\xb8\xe6\x88\x8f\xe8\xb6\x8a\xe9\x9a\xbe" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StageCompleted_MetaData[] = {
		{ "Category", "CharacterGI" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe5\x88\x87\xe6\x8d\xa2\xe7\x9a\x84\xe5\x9c\xb0\xe5\x9b\xbe\xe6\x95\xb0\xe9\x87\x8f\xe8\xb6\x8a\xe5\xa4\x9a\xef\xbc\x8c\xe6\xb8\xb8\xe6\x88\x8f\xe8\xb6\x8a\xe9\x9a\xbe\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x88\x87\xe6\x8d\xa2\xe7\x9a\x84\xe5\x9c\xb0\xe5\x9b\xbe\xe6\x95\xb0\xe9\x87\x8f\xe8\xb6\x8a\xe5\xa4\x9a\xef\xbc\x8c\xe6\xb8\xb8\xe6\x88\x8f\xe8\xb6\x8a\xe9\x9a\xbe" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StageFactor_MetaData[] = {
		{ "Category", "CharacterGI" },
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TimeInMinutes_MetaData[] = {
		{ "Category", "CharacterGI" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe6\xb8\xb8\xe6\x88\x8f\xe6\x97\xb6\xe9\x97\xb4(\xe5\x8d\x95\xe4\xbd\x8d\xe5\x88\x86\xe9\x92\x9f)\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\xb8\xb8\xe6\x88\x8f\xe6\x97\xb6\xe9\x97\xb4(\xe5\x8d\x95\xe4\xbd\x8d\xe5\x88\x86\xe9\x92\x9f)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Coeff_MetaData[] = {
		{ "Category", "CharacterGI" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe6\x80\xbb\xe9\x9a\xbe\xe5\xba\xa6\xe7\xb3\xbb\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x80\xbb\xe9\x9a\xbe\xe5\xba\xa6\xe7\xb3\xbb\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EnemyLevel_MetaData[] = {
		{ "Category", "CharacterGI" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe6\x95\x8c\xe4\xba\xba\xe7\xad\x89\xe7\xba\xa7\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x95\x8c\xe4\xba\xba\xe7\xad\x89\xe7\xba\xa7" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Credit_MetaData[] = {
		{ "Category", "CharacterGI" },
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TrinketAttributes_MetaData[] = {
		{ "Category", "Trinket" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\xa5\xb0\xe5\x93\x81\xe5\xb1\x9e\xe6\x80\xa7\xe7\x9b\xb8\xe5\x85\xb3\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\xa5\xb0\xe5\x93\x81\xe5\xb1\x9e\xe6\x80\xa7\xe7\x9b\xb8\xe5\x85\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isIni_MetaData[] = {
		{ "Category", "Save" },
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_levelCount_MetaData[] = {
		{ "Category", "Level" },
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EveryGearCount_MetaData[] = {
		{ "Category", "CharacterGI" },
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AllGearCount_MetaData[] = {
		{ "Category", "CharacterGI" },
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GearTypeCount_MetaData[] = {
		{ "Category", "CharacterGI" },
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SavedAttributeValues_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe4\xbf\x9d\xe5\xad\x98\xe7\x9a\x84\xe5\xb1\x9e\xe6\x80\xa7\xe6\x95\xb0\xe6\x8d\xae\xef\xbc\x88\xe5\x9f\xba\xe7\xa1\x80\xe5\x80\xbc\xef\xbc\x89\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbf\x9d\xe5\xad\x98\xe7\x9a\x84\xe5\xb1\x9e\xe6\x80\xa7\xe6\x95\xb0\xe6\x8d\xae\xef\xbc\x88\xe5\x9f\xba\xe7\xa1\x80\xe5\x80\xbc\xef\xbc\x89" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SavedActiveEffects_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe4\xbf\x9d\xe5\xad\x98\xe7\x9a\x84\xe6\xb4\xbb\xe8\xb7\x83\xe6\x95\x88\xe6\x9e\x9c\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbf\x9d\xe5\xad\x98\xe7\x9a\x84\xe6\xb4\xbb\xe8\xb7\x83\xe6\x95\x88\xe6\x9e\x9c" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SavedAbilities_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe4\xbf\x9d\xe5\xad\x98\xe7\x9a\x84\xe6\x8a\x80\xe8\x83\xbd\xe4\xbf\xa1\xe6\x81\xaf\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbf\x9d\xe5\xad\x98\xe7\x9a\x84\xe6\x8a\x80\xe8\x83\xbd\xe4\xbf\xa1\xe6\x81\xaf" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SavedGameplayTags_MetaData[] = {
		{ "ModuleRelativePath", "Public/Player/CharacterGI.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TimeFactor;
	static const UECodeGen_Private::FIntPropertyParams NewProp_StageCompleted;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_StageFactor;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TimeInMinutes;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Coeff;
	static const UECodeGen_Private::FIntPropertyParams NewProp_EnemyLevel;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Credit;
	static const UECodeGen_Private::FStructPropertyParams NewProp_TrinketAttributes;
	static const UECodeGen_Private::FIntPropertyParams NewProp_isIni;
	static const UECodeGen_Private::FIntPropertyParams NewProp_levelCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_EveryGearCount_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_EveryGearCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_AllGearCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_GearTypeCount;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SavedAttributeValues_ValueProp;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SavedAttributeValues_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_SavedAttributeValues;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SavedActiveEffects_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_SavedActiveEffects;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SavedAbilities_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_SavedAbilities;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SavedGameplayTags;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UCharacterGI_ApplyTrinketAttributesToPlayer, "ApplyTrinketAttributesToPlayer" }, // 930826187
		{ &Z_Construct_UFunction_UCharacterGI_GenerateTrinketAttributes, "GenerateTrinketAttributes" }, // 814002401
		{ &Z_Construct_UFunction_UCharacterGI_GetCharacterGI, "GetCharacterGI" }, // 2723528846
		{ &Z_Construct_UFunction_UCharacterGI_GetEnemyLevel, "GetEnemyLevel" }, // 1483606067
		{ &Z_Construct_UFunction_UCharacterGI_GetStageFactor, "GetStageFactor" }, // 2374220138
		{ &Z_Construct_UFunction_UCharacterGI_GetTrinketDescription, "GetTrinketDescription" }, // 642872749
		{ &Z_Construct_UFunction_UCharacterGI_HasTrinketAttributes, "HasTrinketAttributes" }, // 2192859472
		{ &Z_Construct_UFunction_UCharacterGI_RestoreAbilitySystemState, "RestoreAbilitySystemState" }, // 1121814841
		{ &Z_Construct_UFunction_UCharacterGI_SaveAbilitySystemState, "SaveAbilitySystemState" }, // 3777723746
		{ &Z_Construct_UFunction_UCharacterGI_SaveGearData, "SaveGearData" }, // 1972849221
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UCharacterGI>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UCharacterGI_Statics::NewProp_TimeFactor = { "TimeFactor", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterGI, TimeFactor), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TimeFactor_MetaData), NewProp_TimeFactor_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UCharacterGI_Statics::NewProp_StageCompleted = { "StageCompleted", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterGI, StageCompleted), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StageCompleted_MetaData), NewProp_StageCompleted_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UCharacterGI_Statics::NewProp_StageFactor = { "StageFactor", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterGI, StageFactor), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StageFactor_MetaData), NewProp_StageFactor_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UCharacterGI_Statics::NewProp_TimeInMinutes = { "TimeInMinutes", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterGI, TimeInMinutes), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TimeInMinutes_MetaData), NewProp_TimeInMinutes_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UCharacterGI_Statics::NewProp_Coeff = { "Coeff", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterGI, Coeff), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Coeff_MetaData), NewProp_Coeff_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UCharacterGI_Statics::NewProp_EnemyLevel = { "EnemyLevel", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterGI, EnemyLevel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EnemyLevel_MetaData), NewProp_EnemyLevel_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UCharacterGI_Statics::NewProp_Credit = { "Credit", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterGI, Credit), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Credit_MetaData), NewProp_Credit_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterGI_Statics::NewProp_TrinketAttributes = { "TrinketAttributes", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterGI, TrinketAttributes), Z_Construct_UScriptStruct_FTrinketData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TrinketAttributes_MetaData), NewProp_TrinketAttributes_MetaData) }; // 3349260869
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UCharacterGI_Statics::NewProp_isIni = { "isIni", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterGI, isIni), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isIni_MetaData), NewProp_isIni_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UCharacterGI_Statics::NewProp_levelCount = { "levelCount", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterGI, levelCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_levelCount_MetaData), NewProp_levelCount_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UCharacterGI_Statics::NewProp_EveryGearCount_Inner = { "EveryGearCount", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UCharacterGI_Statics::NewProp_EveryGearCount = { "EveryGearCount", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterGI, EveryGearCount), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EveryGearCount_MetaData), NewProp_EveryGearCount_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UCharacterGI_Statics::NewProp_AllGearCount = { "AllGearCount", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterGI, AllGearCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AllGearCount_MetaData), NewProp_AllGearCount_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UCharacterGI_Statics::NewProp_GearTypeCount = { "GearTypeCount", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterGI, GearTypeCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GearTypeCount_MetaData), NewProp_GearTypeCount_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UCharacterGI_Statics::NewProp_SavedAttributeValues_ValueProp = { "SavedAttributeValues", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterGI_Statics::NewProp_SavedAttributeValues_Key_KeyProp = { "SavedAttributeValues_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FGameplayAttribute, METADATA_PARAMS(0, nullptr) }; // 2792951819
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UCharacterGI_Statics::NewProp_SavedAttributeValues = { "SavedAttributeValues", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterGI, SavedAttributeValues), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SavedAttributeValues_MetaData), NewProp_SavedAttributeValues_MetaData) }; // 2792951819
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterGI_Statics::NewProp_SavedActiveEffects_Inner = { "SavedActiveEffects", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FSerializedActiveGameplayEffect, METADATA_PARAMS(0, nullptr) }; // 3598522393
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UCharacterGI_Statics::NewProp_SavedActiveEffects = { "SavedActiveEffects", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterGI, SavedActiveEffects), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SavedActiveEffects_MetaData), NewProp_SavedActiveEffects_MetaData) }; // 3598522393
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterGI_Statics::NewProp_SavedAbilities_Inner = { "SavedAbilities", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FSerializedAbilityInfo, METADATA_PARAMS(0, nullptr) }; // 1832539647
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UCharacterGI_Statics::NewProp_SavedAbilities = { "SavedAbilities", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterGI, SavedAbilities), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SavedAbilities_MetaData), NewProp_SavedAbilities_MetaData) }; // 1832539647
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterGI_Statics::NewProp_SavedGameplayTags = { "SavedGameplayTags", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterGI, SavedGameplayTags), Z_Construct_UScriptStruct_FGameplayTagContainer, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SavedGameplayTags_MetaData), NewProp_SavedGameplayTags_MetaData) }; // 3352185621
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UCharacterGI_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGI_Statics::NewProp_TimeFactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGI_Statics::NewProp_StageCompleted,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGI_Statics::NewProp_StageFactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGI_Statics::NewProp_TimeInMinutes,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGI_Statics::NewProp_Coeff,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGI_Statics::NewProp_EnemyLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGI_Statics::NewProp_Credit,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGI_Statics::NewProp_TrinketAttributes,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGI_Statics::NewProp_isIni,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGI_Statics::NewProp_levelCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGI_Statics::NewProp_EveryGearCount_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGI_Statics::NewProp_EveryGearCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGI_Statics::NewProp_AllGearCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGI_Statics::NewProp_GearTypeCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGI_Statics::NewProp_SavedAttributeValues_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGI_Statics::NewProp_SavedAttributeValues_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGI_Statics::NewProp_SavedAttributeValues,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGI_Statics::NewProp_SavedActiveEffects_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGI_Statics::NewProp_SavedActiveEffects,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGI_Statics::NewProp_SavedAbilities_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGI_Statics::NewProp_SavedAbilities,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterGI_Statics::NewProp_SavedGameplayTags,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UCharacterGI_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UCharacterGI_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGameInstance,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UCharacterGI_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UCharacterGI_Statics::ClassParams = {
	&UCharacterGI::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UCharacterGI_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UCharacterGI_Statics::PropPointers),
	0,
	0x009000A8u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UCharacterGI_Statics::Class_MetaDataParams), Z_Construct_UClass_UCharacterGI_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UCharacterGI()
{
	if (!Z_Registration_Info_UClass_UCharacterGI.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UCharacterGI.OuterSingleton, Z_Construct_UClass_UCharacterGI_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UCharacterGI.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UCharacterGI>()
{
	return UCharacterGI::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UCharacterGI);
UCharacterGI::~UCharacterGI() {}
// End Class UCharacterGI

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_CharacterGI_h_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FSerializedActiveGameplayEffect::StaticStruct, Z_Construct_UScriptStruct_FSerializedActiveGameplayEffect_Statics::NewStructOps, TEXT("SerializedActiveGameplayEffect"), &Z_Registration_Info_UScriptStruct_SerializedActiveGameplayEffect, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FSerializedActiveGameplayEffect), 3598522393U) },
		{ FSerializedAbilityInfo::StaticStruct, Z_Construct_UScriptStruct_FSerializedAbilityInfo_Statics::NewStructOps, TEXT("SerializedAbilityInfo"), &Z_Registration_Info_UScriptStruct_SerializedAbilityInfo, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FSerializedAbilityInfo), 1832539647U) },
		{ FTrinketAttribute::StaticStruct, Z_Construct_UScriptStruct_FTrinketAttribute_Statics::NewStructOps, TEXT("TrinketAttribute"), &Z_Registration_Info_UScriptStruct_TrinketAttribute, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTrinketAttribute), 906842199U) },
		{ FTrinketData::StaticStruct, Z_Construct_UScriptStruct_FTrinketData_Statics::NewStructOps, TEXT("TrinketData"), &Z_Registration_Info_UScriptStruct_TrinketData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTrinketData), 3349260869U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UCharacterGI, UCharacterGI::StaticClass, TEXT("UCharacterGI"), &Z_Registration_Info_UClass_UCharacterGI, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UCharacterGI), 3997122434U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_CharacterGI_h_3557076491(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_CharacterGI_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_CharacterGI_h_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_CharacterGI_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_CharacterGI_h_Statics::ScriptStructInfo),
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
