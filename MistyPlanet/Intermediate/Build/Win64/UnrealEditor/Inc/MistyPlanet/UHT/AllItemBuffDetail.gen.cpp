// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Struct/AllItemBuffDetail.h"
#include "GameplayAbilities/Public/AttributeSet.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAllItemBuffDetail() {}

// Begin Cross Module References
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FLinearColor();
ENGINE_API UClass* Z_Construct_UClass_UTexture_NoRegister();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FTableRowBase();
GAMEPLAYABILITIES_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayAttribute();
MISTYPLANET_API UEnum* Z_Construct_UEnum_MistyPlanet_EItemLevel();
MISTYPLANET_API UScriptStruct* Z_Construct_UScriptStruct_FAllItemBuffDetail();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Enum EItemLevel
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EItemLevel;
static UEnum* EItemLevel_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EItemLevel.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EItemLevel.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MistyPlanet_EItemLevel, (UObject*)Z_Construct_UPackage__Script_MistyPlanet(), TEXT("EItemLevel"));
	}
	return Z_Registration_Info_UEnum_EItemLevel.OuterSingleton;
}
template<> MISTYPLANET_API UEnum* StaticEnum<EItemLevel>()
{
	return EItemLevel_StaticEnum();
}
struct Z_Construct_UEnum_MistyPlanet_EItemLevel_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// All Gear Buff\n// Enum for Item Level (Outside the struct)\n" },
#endif
		{ "Common.DisplayName", "\xe6\x99\xae\xe9\x80\x9a" },
		{ "Common.Name", "EItemLevel::Common" },
		{ "Legendary.DisplayName", "\xe4\xbc\xa0\xe5\xa5\x87" },
		{ "Legendary.Name", "EItemLevel::Legendary" },
		{ "ModuleRelativePath", "Public/Struct/AllItemBuffDetail.h" },
		{ "Precious.DisplayName", "\xe7\x8f\x8d\xe8\xb4\xb5" },
		{ "Precious.Name", "EItemLevel::Precious" },
		{ "Rare.DisplayName", "\xe7\xa8\x80\xe6\x9c\x89" },
		{ "Rare.Name", "EItemLevel::Rare" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "All Gear Buff\nEnum for Item Level (Outside the struct)" },
#endif
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EItemLevel::Common", (int64)EItemLevel::Common },
		{ "EItemLevel::Rare", (int64)EItemLevel::Rare },
		{ "EItemLevel::Precious", (int64)EItemLevel::Precious },
		{ "EItemLevel::Legendary", (int64)EItemLevel::Legendary },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MistyPlanet_EItemLevel_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MistyPlanet,
	nullptr,
	"EItemLevel",
	"EItemLevel",
	Z_Construct_UEnum_MistyPlanet_EItemLevel_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MistyPlanet_EItemLevel_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MistyPlanet_EItemLevel_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MistyPlanet_EItemLevel_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MistyPlanet_EItemLevel()
{
	if (!Z_Registration_Info_UEnum_EItemLevel.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EItemLevel.InnerSingleton, Z_Construct_UEnum_MistyPlanet_EItemLevel_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EItemLevel.InnerSingleton;
}
// End Enum EItemLevel

// Begin ScriptStruct FAllItemBuffDetail
static_assert(std::is_polymorphic<FAllItemBuffDetail>() == std::is_polymorphic<FTableRowBase>(), "USTRUCT FAllItemBuffDetail cannot be polymorphic unless super FTableRowBase is polymorphic");
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_AllItemBuffDetail;
class UScriptStruct* FAllItemBuffDetail::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_AllItemBuffDetail.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_AllItemBuffDetail.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FAllItemBuffDetail, (UObject*)Z_Construct_UPackage__Script_MistyPlanet(), TEXT("AllItemBuffDetail"));
	}
	return Z_Registration_Info_UScriptStruct_AllItemBuffDetail.OuterSingleton;
}
template<> MISTYPLANET_API UScriptStruct* StaticStruct<FAllItemBuffDetail>()
{
	return FAllItemBuffDetail::StaticStruct();
}
struct Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/Struct/AllItemBuffDetail.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GotoChangeAttribute_MetaData[] = {
		{ "Category", "AllItemBuffDetail" },
		{ "ModuleRelativePath", "Public/Struct/AllItemBuffDetail.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ID_MetaData[] = {
		{ "Category", "AllItemBuffDetail" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Please add a variable description */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/AllItemBuffDetail.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Please add a variable description" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GearName_MetaData[] = {
		{ "Category", "AllItemBuffDetail" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Please add a variable description */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/AllItemBuffDetail.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Please add a variable description" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GearNameCN_MetaData[] = {
		{ "Category", "AllItemBuffDetail" },
		{ "ModuleRelativePath", "Public/Struct/AllItemBuffDetail.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GearDis_MetaData[] = {
		{ "Category", "AllItemBuffDetail" },
		{ "ModuleRelativePath", "Public/Struct/AllItemBuffDetail.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GearNameDisCN_MetaData[] = {
		{ "Category", "AllItemBuffDetail" },
		{ "ModuleRelativePath", "Public/Struct/AllItemBuffDetail.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemNumber_MetaData[] = {
		{ "Category", "AllItemBuffDetail" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Please add a variable description */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/AllItemBuffDetail.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Please add a variable description" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemLevel_MetaData[] = {
		{ "Category", "AllItemBuffDetail" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Enum for Item Level */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/AllItemBuffDetail.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Enum for Item Level" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemPrice_MetaData[] = {
		{ "Category", "AllItemBuffDetail" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe4\xbb\xb7\xe6\xa0\xbc */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/AllItemBuffDetail.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe4\xbb\xb7\xe6\xa0\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AddValue_MetaData[] = {
		{ "Category", "AllItemBuffDetail" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Please add a variable description */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/AllItemBuffDetail.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Please add a variable description" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemIcon_MetaData[] = {
		{ "Category", "AllItemBuffDetail" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Icon\xe5\x9b\xbe\xe6\xa0\x87 */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/AllItemBuffDetail.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Icon\xe5\x9b\xbe\xe6\xa0\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemColor_MetaData[] = {
		{ "Category", "AllItemBuffDetail" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe9\xa2\x9c\xe8\x89\xb2 */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/AllItemBuffDetail.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe9\xa2\x9c\xe8\x89\xb2" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_GotoChangeAttribute;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ID;
	static const UECodeGen_Private::FStrPropertyParams NewProp_GearName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_GearNameCN;
	static const UECodeGen_Private::FStrPropertyParams NewProp_GearDis;
	static const UECodeGen_Private::FStrPropertyParams NewProp_GearNameDisCN;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ItemNumber;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ItemLevel_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ItemLevel;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ItemPrice;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AddValue;
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_ItemIcon;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemColor;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FAllItemBuffDetail>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_GotoChangeAttribute = { "GotoChangeAttribute", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAllItemBuffDetail, GotoChangeAttribute), Z_Construct_UScriptStruct_FGameplayAttribute, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GotoChangeAttribute_MetaData), NewProp_GotoChangeAttribute_MetaData) }; // 2792951819
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_ID = { "ID", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAllItemBuffDetail, ID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ID_MetaData), NewProp_ID_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_GearName = { "GearName", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAllItemBuffDetail, GearName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GearName_MetaData), NewProp_GearName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_GearNameCN = { "GearNameCN", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAllItemBuffDetail, GearNameCN), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GearNameCN_MetaData), NewProp_GearNameCN_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_GearDis = { "GearDis", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAllItemBuffDetail, GearDis), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GearDis_MetaData), NewProp_GearDis_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_GearNameDisCN = { "GearNameDisCN", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAllItemBuffDetail, GearNameDisCN), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GearNameDisCN_MetaData), NewProp_GearNameDisCN_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_ItemNumber = { "ItemNumber", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAllItemBuffDetail, ItemNumber), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemNumber_MetaData), NewProp_ItemNumber_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_ItemLevel_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_ItemLevel = { "ItemLevel", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAllItemBuffDetail, ItemLevel), Z_Construct_UEnum_MistyPlanet_EItemLevel, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemLevel_MetaData), NewProp_ItemLevel_MetaData) }; // 1643203634
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_ItemPrice = { "ItemPrice", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAllItemBuffDetail, ItemPrice), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemPrice_MetaData), NewProp_ItemPrice_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_AddValue = { "AddValue", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAllItemBuffDetail, AddValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AddValue_MetaData), NewProp_AddValue_MetaData) };
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_ItemIcon = { "ItemIcon", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAllItemBuffDetail, ItemIcon), Z_Construct_UClass_UTexture_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemIcon_MetaData), NewProp_ItemIcon_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_ItemColor = { "ItemColor", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAllItemBuffDetail, ItemColor), Z_Construct_UScriptStruct_FLinearColor, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemColor_MetaData), NewProp_ItemColor_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_GotoChangeAttribute,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_ID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_GearName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_GearNameCN,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_GearDis,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_GearNameDisCN,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_ItemNumber,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_ItemLevel_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_ItemLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_ItemPrice,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_AddValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_ItemIcon,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewProp_ItemColor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
	Z_Construct_UScriptStruct_FTableRowBase,
	&NewStructOps,
	"AllItemBuffDetail",
	Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::PropPointers),
	sizeof(FAllItemBuffDetail),
	alignof(FAllItemBuffDetail),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FAllItemBuffDetail()
{
	if (!Z_Registration_Info_UScriptStruct_AllItemBuffDetail.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_AllItemBuffDetail.InnerSingleton, Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_AllItemBuffDetail.InnerSingleton;
}
// End ScriptStruct FAllItemBuffDetail

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Struct_AllItemBuffDetail_h_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EItemLevel_StaticEnum, TEXT("EItemLevel"), &Z_Registration_Info_UEnum_EItemLevel, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1643203634U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FAllItemBuffDetail::StaticStruct, Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics::NewStructOps, TEXT("AllItemBuffDetail"), &Z_Registration_Info_UScriptStruct_AllItemBuffDetail, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FAllItemBuffDetail), 1434036799U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Struct_AllItemBuffDetail_h_2777240238(TEXT("/Script/MistyPlanet"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Struct_AllItemBuffDetail_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Struct_AllItemBuffDetail_h_Statics::ScriptStructInfo),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Struct_AllItemBuffDetail_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Struct_AllItemBuffDetail_h_Statics::EnumInfo));
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
