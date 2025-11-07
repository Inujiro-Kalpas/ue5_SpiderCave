// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Struct/StartAttributeSet.h"
#include "GameplayAbilities/Public/AttributeSet.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeStartAttributeSet() {}

// Begin Cross Module References
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FTableRowBase();
GAMEPLAYABILITIES_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayAttribute();
MISTYPLANET_API UScriptStruct* Z_Construct_UScriptStruct_FStartAttributeSet();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin ScriptStruct FStartAttributeSet
static_assert(std::is_polymorphic<FStartAttributeSet>() == std::is_polymorphic<FTableRowBase>(), "USTRUCT FStartAttributeSet cannot be polymorphic unless super FTableRowBase is polymorphic");
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_StartAttributeSet;
class UScriptStruct* FStartAttributeSet::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_StartAttributeSet.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_StartAttributeSet.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FStartAttributeSet, (UObject*)Z_Construct_UPackage__Script_MistyPlanet(), TEXT("StartAttributeSet"));
	}
	return Z_Registration_Info_UScriptStruct_StartAttributeSet.OuterSingleton;
}
template<> MISTYPLANET_API UScriptStruct* StaticStruct<FStartAttributeSet>()
{
	return FStartAttributeSet::StaticStruct();
}
struct Z_Construct_UScriptStruct_FStartAttributeSet_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// All Gear Buff\n" },
#endif
		{ "ModuleRelativePath", "Public/Struct/StartAttributeSet.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "All Gear Buff" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AttributeType_MetaData[] = {
		{ "Category", "Attributes" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\xb1\x9e\xe6\x80\xa7\xe7\x9a\x84\xe7\xb1\xbb\xe5\x9e\x8b  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/StartAttributeSet.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xb1\x9e\xe6\x80\xa7\xe7\x9a\x84\xe7\xb1\xbb\xe5\x9e\x8b" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseValue_MetaData[] = {
		{ "Category", "Attributes" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\xb1\x9e\xe6\x80\xa7\xe7\x9a\x84\xe5\x80\xbc  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/StartAttributeSet.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xb1\x9e\xe6\x80\xa7\xe7\x9a\x84\xe5\x80\xbc" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_AttributeType;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BaseValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FStartAttributeSet>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FStartAttributeSet_Statics::NewProp_AttributeType = { "AttributeType", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FStartAttributeSet, AttributeType), Z_Construct_UScriptStruct_FGameplayAttribute, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AttributeType_MetaData), NewProp_AttributeType_MetaData) }; // 2792951819
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FStartAttributeSet_Statics::NewProp_BaseValue = { "BaseValue", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FStartAttributeSet, BaseValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseValue_MetaData), NewProp_BaseValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FStartAttributeSet_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStartAttributeSet_Statics::NewProp_AttributeType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FStartAttributeSet_Statics::NewProp_BaseValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FStartAttributeSet_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FStartAttributeSet_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
	Z_Construct_UScriptStruct_FTableRowBase,
	&NewStructOps,
	"StartAttributeSet",
	Z_Construct_UScriptStruct_FStartAttributeSet_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FStartAttributeSet_Statics::PropPointers),
	sizeof(FStartAttributeSet),
	alignof(FStartAttributeSet),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FStartAttributeSet_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FStartAttributeSet_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FStartAttributeSet()
{
	if (!Z_Registration_Info_UScriptStruct_StartAttributeSet.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_StartAttributeSet.InnerSingleton, Z_Construct_UScriptStruct_FStartAttributeSet_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_StartAttributeSet.InnerSingleton;
}
// End ScriptStruct FStartAttributeSet

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Struct_StartAttributeSet_h_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FStartAttributeSet::StaticStruct, Z_Construct_UScriptStruct_FStartAttributeSet_Statics::NewStructOps, TEXT("StartAttributeSet"), &Z_Registration_Info_UScriptStruct_StartAttributeSet, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FStartAttributeSet), 1200073321U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Struct_StartAttributeSet_h_2815226673(TEXT("/Script/MistyPlanet"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Struct_StartAttributeSet_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Struct_StartAttributeSet_h_Statics::ScriptStructInfo),
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
