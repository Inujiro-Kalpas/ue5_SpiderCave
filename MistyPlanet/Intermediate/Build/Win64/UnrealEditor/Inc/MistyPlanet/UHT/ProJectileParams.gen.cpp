// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Struct/ProJectileParams.h"
#include "GameplayAbilities/Public/AttributeSet.h"
#include "Runtime/GameplayTags/Classes/GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeProJectileParams() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UStaticMesh_NoRegister();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FTableRowBase();
GAMEPLAYABILITIES_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayAttribute();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
MISTYPLANET_API UEnum* Z_Construct_UEnum_MistyPlanet_EProjectileType();
MISTYPLANET_API UScriptStruct* Z_Construct_UScriptStruct_FProJectileParams();
NIAGARA_API UClass* Z_Construct_UClass_UNiagaraSystem_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Enum EProjectileType
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EProjectileType;
static UEnum* EProjectileType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EProjectileType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EProjectileType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MistyPlanet_EProjectileType, (UObject*)Z_Construct_UPackage__Script_MistyPlanet(), TEXT("EProjectileType"));
	}
	return Z_Registration_Info_UEnum_EProjectileType.OuterSingleton;
}
template<> MISTYPLANET_API UEnum* StaticEnum<EProjectileType>()
{
	return EProjectileType_StaticEnum();
}
struct Z_Construct_UEnum_MistyPlanet_EProjectileType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\xae\x9a\xe4\xb9\x89\xe9\x81\x93\xe5\x85\xb7\xe7\xb1\xbb\xe5\x9e\x8b\xe6\x9e\x9a\xe4\xb8\xbe\n" },
#endif
		{ "DelayProjet.DisplayName", "\xe5\xbb\xb6\xe8\xbf\x9f\xe5\xbc\xb9\xe9\x81\x93\xef\xbc\x88\xe5\x87\xba\xe7\x8e\xb0\xe5\xad\x90\xe5\xbc\xb9\xe5\xae\x9e\xe4\xbd\x93\xef\xbc\x89" },
		{ "DelayProjet.Name", "EProjectileType::DelayProjet" },
		{ "InstanceProjet.DisplayName", "\xe5\x8d\xb3\xe6\x97\xb6\xe5\xbc\xb9\xe9\x81\x93" },
		{ "InstanceProjet.Name", "EProjectileType::InstanceProjet" },
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
		{ "None.DisplayName", "\xe9\xbb\x98\xe8\xae\xa4\xe6\x97\xa0\xe6\x95\x88\xe5\x80\xbc" },
		{ "None.Name", "EProjectileType::None" },
		{ "PlacebleProjet.DisplayName", "\xe6\x94\xbe\xe7\xbd\xae\xe7\xb1\xbb" },
		{ "PlacebleProjet.Name", "EProjectileType::PlacebleProjet" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xae\x9a\xe4\xb9\x89\xe9\x81\x93\xe5\x85\xb7\xe7\xb1\xbb\xe5\x9e\x8b\xe6\x9e\x9a\xe4\xb8\xbe" },
#endif
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EProjectileType::None", (int64)EProjectileType::None },
		{ "EProjectileType::InstanceProjet", (int64)EProjectileType::InstanceProjet },
		{ "EProjectileType::DelayProjet", (int64)EProjectileType::DelayProjet },
		{ "EProjectileType::PlacebleProjet", (int64)EProjectileType::PlacebleProjet },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MistyPlanet_EProjectileType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MistyPlanet,
	nullptr,
	"EProjectileType",
	"EProjectileType",
	Z_Construct_UEnum_MistyPlanet_EProjectileType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MistyPlanet_EProjectileType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MistyPlanet_EProjectileType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MistyPlanet_EProjectileType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MistyPlanet_EProjectileType()
{
	if (!Z_Registration_Info_UEnum_EProjectileType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EProjectileType.InnerSingleton, Z_Construct_UEnum_MistyPlanet_EProjectileType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EProjectileType.InnerSingleton;
}
// End Enum EProjectileType

// Begin ScriptStruct FProJectileParams
static_assert(std::is_polymorphic<FProJectileParams>() == std::is_polymorphic<FTableRowBase>(), "USTRUCT FProJectileParams cannot be polymorphic unless super FTableRowBase is polymorphic");
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_ProJectileParams;
class UScriptStruct* FProJectileParams::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_ProJectileParams.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_ProJectileParams.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FProJectileParams, (UObject*)Z_Construct_UPackage__Script_MistyPlanet(), TEXT("ProJectileParams"));
	}
	return Z_Registration_Info_UScriptStruct_ProJectileParams.OuterSingleton;
}
template<> MISTYPLANET_API UScriptStruct* StaticStruct<FProJectileParams>()
{
	return FProJectileParams::StaticStruct();
}
struct Z_Construct_UScriptStruct_FProJectileParams_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// All Gear Buff\n" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "All Gear Buff" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GearName_MetaData[] = {
		{ "Category", "Normal\xef\xbc\x9aInformation" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe5\x90\x8d\xe7\xa7\xb0 */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe5\x90\x8d\xe7\xa7\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ID_MetaData[] = {
		{ "Category", "Normal\xef\xbc\x9aInformation" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7ID(\xe9\xa1\xba\xe5\xba\x8f\xe4\xbb\xa3\xe7\xa0\x81 \xe6\x9c\x80\xe5\xa4\xa7\xe5\x80\xbc\xe4\xb8\x8e\xe6\x80\xbb\xe9\x81\x93\xe5\x85\xb7\xe6\x95\xb0\xe7\x9b\xb8\xe5\xbd\x93) */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7ID(\xe9\xa1\xba\xe5\xba\x8f\xe4\xbb\xa3\xe7\xa0\x81 \xe6\x9c\x80\xe5\xa4\xa7\xe5\x80\xbc\xe4\xb8\x8e\xe6\x80\xbb\xe9\x81\x93\xe5\x85\xb7\xe6\x95\xb0\xe7\x9b\xb8\xe5\xbd\x93)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemNumber_MetaData[] = {
		{ "Category", "Normal\xef\xbc\x9aInformation" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe4\xbb\xa3\xe8\xa1\xa8\xe5\x8f\x98\xe9\x87\x8f\xe7\x9a\x84\xe4\xbb\xa3\xe7\xa0\x81 \xe4\xbb\xa3\xe8\xa1\xa8\xe7\x9d\x80\xe9\x81\x93\xe5\x85\xb7\xe7\xb1\xbb\xe5\x9e\x8b */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbb\xa3\xe8\xa1\xa8\xe5\x8f\x98\xe9\x87\x8f\xe7\x9a\x84\xe4\xbb\xa3\xe7\xa0\x81 \xe4\xbb\xa3\xe8\xa1\xa8\xe7\x9d\x80\xe9\x81\x93\xe5\x85\xb7\xe7\xb1\xbb\xe5\x9e\x8b" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProjectileType_MetaData[] = {
		{ "Category", "Normal\xef\xbc\x9aInformation" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe7\xb1\xbb\xe5\x9e\x8b */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe7\xb1\xbb\xe5\x9e\x8b" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BulletHitEffect_MetaData[] = {
		{ "Category", "Normal\xef\xbc\x9a""Asset" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\x87\xbb\xe4\xb8\xad\xe7\x89\xb9\xe6\x95\x88 */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x87\xbb\xe4\xb8\xad\xe7\x89\xb9\xe6\x95\x88" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isConsume_MetaData[] = {
		{ "Category", "Normal:Cost" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe4\xbc\x9a\xe6\xb6\x88\xe8\x80\x97\xe4\xbb\x80\xe4\xb9\x88\xe5\x90\x97\xef\xbc\x88\xe6\xaf\x94\xe5\xa6\x82\xe6\x80\xaa\xe7\x89\xa9\xe6\x99\xb6\xef\xbc\x89 */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbc\x9a\xe6\xb6\x88\xe8\x80\x97\xe4\xbb\x80\xe4\xb9\x88\xe5\x90\x97\xef\xbc\x88\xe6\xaf\x94\xe5\xa6\x82\xe6\x80\xaa\xe7\x89\xa9\xe6\x99\xb6\xef\xbc\x89" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SourceType_MetaData[] = {
		{ "Category", "Normal:Cost" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\xb6\x88\xe8\x80\x97\xe4\xbb\x80\xe4\xb9\x88 */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\xb6\x88\xe8\x80\x97\xe4\xbb\x80\xe4\xb9\x88" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CostValue_MetaData[] = {
		{ "Category", "Normal:Cost" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\xb6\x88\xe8\x80\x97\xe5\xa4\x9a\xe5\xb0\x91 */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\xb6\x88\xe8\x80\x97\xe5\xa4\x9a\xe5\xb0\x91" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HunterAttribute_MetaData[] = {
		{ "Category", "Normal:Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe4\xbc\x9a\xe5\x9f\xba\xe4\xba\x8e\xe4\xba\xba\xe7\x89\xa9\xe7\x9a\x84\xe5\x93\xaa\xe4\xb8\xaa\xe5\xb1\x9e\xe6\x80\xa7\xe8\xbf\x9b\xe8\xa1\x8c\xe6\x94\xbb\xe5\x87\xbb  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbc\x9a\xe5\x9f\xba\xe4\xba\x8e\xe4\xba\xba\xe7\x89\xa9\xe7\x9a\x84\xe5\x93\xaa\xe4\xb8\xaa\xe5\xb1\x9e\xe6\x80\xa7\xe8\xbf\x9b\xe8\xa1\x8c\xe6\x94\xbb\xe5\x87\xbb" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AtkPercentage_MetaData[] = {
		{ "Category", "Normal:Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x94\xbb\xe5\x87\xbb\xe5\x80\xbc\xe6\x98\xaf\xe5\x9f\xba\xe4\xba\x8e\xe4\xba\xba\xe7\x89\xa9\xe5\xb1\x9e\xe6\x80\xa7\xe7\x9a\x84\xe7\x99\xbe\xe5\x88\x86\xe4\xb9\x8b\xe5\xa4\x9a\xe5\xb0\x91\xe6\x9d\xa5\xe6\x94\xb9\xe5\x8f\x98\xe6\x95\x8c\xe4\xba\xba\xe7\x9a\x84\xe5\xb1\x9e\xe6\x80\xa7\xe7\x9a\x84  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x94\xbb\xe5\x87\xbb\xe5\x80\xbc\xe6\x98\xaf\xe5\x9f\xba\xe4\xba\x8e\xe4\xba\xba\xe7\x89\xa9\xe5\xb1\x9e\xe6\x80\xa7\xe7\x9a\x84\xe7\x99\xbe\xe5\x88\x86\xe4\xb9\x8b\xe5\xa4\x9a\xe5\xb0\x91\xe6\x9d\xa5\xe6\x94\xb9\xe5\x8f\x98\xe6\x95\x8c\xe4\xba\xba\xe7\x9a\x84\xe5\xb1\x9e\xe6\x80\xa7\xe7\x9a\x84" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EnemyAttribute_MetaData[] = {
		{ "Category", "Normal:Attribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe4\xbc\x9a\xe5\xaf\xb9\xe6\x95\x8c\xe4\xba\xba\xe7\x9a\x84\xe5\x93\xaa\xe4\xb8\xaa\xe5\xb1\x9e\xe6\x80\xa7\xe8\xbf\x9b\xe8\xa1\x8c\xe5\xbd\xb1\xe5\x93\x8d  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbc\x9a\xe5\xaf\xb9\xe6\x95\x8c\xe4\xba\xba\xe7\x9a\x84\xe5\x93\xaa\xe4\xb8\xaa\xe5\xb1\x9e\xe6\x80\xa7\xe8\xbf\x9b\xe8\xa1\x8c\xe5\xbd\xb1\xe5\x93\x8d" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isAddBuff_MetaData[] = {
		{ "Category", "Normal:BuffOrDebuff" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x98\xaf\xe5\x90\xa6\xe9\x99\x84\xe5\x8a\xa0\xe6\x95\x88\xe6\x9e\x9c\xef\xbc\x88""Debuff)  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x98\xaf\xe5\x90\xa6\xe9\x99\x84\xe5\x8a\xa0\xe6\x95\x88\xe6\x9e\x9c\xef\xbc\x88""Debuff)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BuffType_MetaData[] = {
		{ "Category", "Normal:BuffOrDebuff" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x98\xaf\xe4\xbb\x80\xe4\xb9\x88\xe6\x95\x88\xe6\x9e\x9c\xef\xbc\x88""Debuff)  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x98\xaf\xe4\xbb\x80\xe4\xb9\x88\xe6\x95\x88\xe6\x9e\x9c\xef\xbc\x88""Debuff)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isBuffToSelf_MetaData[] = {
		{ "Category", "Normal:BuffOrDebuff" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Buff\xe6\x98\xaf\xe5\xaf\xb9\xe8\x87\xaa\xe5\xb7\xb1\xe7\x94\xa8\xe7\x9a\x84\xe5\x90\x97\xef\xbc\x88\xe6\x98\xaf\xe4\xb8\xba\xe8\x87\xaa\xe5\xb7\xb1\xe7\x94\xa8 \xe5\x90\xa6\xe4\xb8\xba\xe5\xaf\xb9\xe6\x95\x8c\xe4\xba\xba\xe7\x94\xa8\xef\xbc\x88\xe6\x8c\x87\xe6\x95\xb0\xe5\x80\xbc\xe6\x94\xb9\xe5\x8f\x98\xe7\x9a\x84\xe5\xaf\xb9\xe8\xb1\xa1\xef\xbc\x89\xef\xbc\x89  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Buff\xe6\x98\xaf\xe5\xaf\xb9\xe8\x87\xaa\xe5\xb7\xb1\xe7\x94\xa8\xe7\x9a\x84\xe5\x90\x97\xef\xbc\x88\xe6\x98\xaf\xe4\xb8\xba\xe8\x87\xaa\xe5\xb7\xb1\xe7\x94\xa8 \xe5\x90\xa6\xe4\xb8\xba\xe5\xaf\xb9\xe6\x95\x8c\xe4\xba\xba\xe7\x94\xa8\xef\xbc\x88\xe6\x8c\x87\xe6\x95\xb0\xe5\x80\xbc\xe6\x94\xb9\xe5\x8f\x98\xe7\x9a\x84\xe5\xaf\xb9\xe8\xb1\xa1\xef\xbc\x89\xef\xbc\x89" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BuffTime_MetaData[] = {
		{ "Category", "Normal:BuffOrDebuff" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Buff\xe7\x9a\x84\xe6\x8c\x81\xe7\xbb\xad\xe6\x97\xb6\xe9\x97\xb4  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Buff\xe7\x9a\x84\xe6\x8c\x81\xe7\xbb\xad\xe6\x97\xb6\xe9\x97\xb4" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MuzzleFlash_MetaData[] = {
		{ "Category", "InstanceAndDelay:Asset" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\x87\xbb\xe4\xb8\xad\xe7\x89\xb9\xe6\x95\x88 */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x87\xbb\xe4\xb8\xad\xe7\x89\xb9\xe6\x95\x88" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BulletMesh_MetaData[] = {
		{ "Category", "DelayProjet:Asset" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\xad\x90\xe5\xbc\xb9mesh */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xad\x90\xe5\xbc\xb9mesh" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BulletEffect_MetaData[] = {
		{ "Category", "DelayProjet:Asset" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\xad\x90\xe5\xbc\xb9\xe7\x89\xb9\xe6\x95\x88 */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xad\x90\xe5\xbc\xb9\xe7\x89\xb9\xe6\x95\x88" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isTrack_MetaData[] = {
		{ "Category", "DelayProjet:Track" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x98\xaf\xe5\x90\xa6\xe4\xbc\x9a\xe8\xbf\xbd\xe8\xb8\xaa \xe4\xb8\x8e\xe9\xbb\x8f\xe8\xbf\x9e\xe5\x88\x86\xe5\xbc\x80  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x98\xaf\xe5\x90\xa6\xe4\xbc\x9a\xe8\xbf\xbd\xe8\xb8\xaa \xe4\xb8\x8e\xe9\xbb\x8f\xe8\xbf\x9e\xe5\x88\x86\xe5\xbc\x80" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isTrackImmediate_MetaData[] = {
		{ "Category", "DelayProjet:Track" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe8\xbf\xbd\xe8\xb8\xaa\xe7\xb1\xbb\xe6\x98\xaf\xe7\x9b\xb4\xe6\x8e\xa5\xe5\xb0\x84\xe5\x87\xba\xe5\x8e\xbb\xe5\xb0\xb1\xe8\xbf\xbd\xe8\xb8\xaa\xe5\x90\x97\xef\xbc\x88\xe8\xbf\x98\xe6\x98\xaf\xe8\xbf\xbd\xe8\xb8\xaa\xe4\xb9\x8b\xe5\x89\x8d\xe4\xbc\x9a\xe5\xbe\x80\xe7\x9e\x84\xe5\x87\x86\xe7\x9a\x84\xe6\x96\xb9\xe5\x90\x91\xe9\xa3\x9e\xe4\xb8\x80\xe6\xae\xb5\xe8\xb7\x9d\xe7\xa6\xbb\xef\xbc\x89  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xbf\xbd\xe8\xb8\xaa\xe7\xb1\xbb\xe6\x98\xaf\xe7\x9b\xb4\xe6\x8e\xa5\xe5\xb0\x84\xe5\x87\xba\xe5\x8e\xbb\xe5\xb0\xb1\xe8\xbf\xbd\xe8\xb8\xaa\xe5\x90\x97\xef\xbc\x88\xe8\xbf\x98\xe6\x98\xaf\xe8\xbf\xbd\xe8\xb8\xaa\xe4\xb9\x8b\xe5\x89\x8d\xe4\xbc\x9a\xe5\xbe\x80\xe7\x9e\x84\xe5\x87\x86\xe7\x9a\x84\xe6\x96\xb9\xe5\x90\x91\xe9\xa3\x9e\xe4\xb8\x80\xe6\xae\xb5\xe8\xb7\x9d\xe7\xa6\xbb\xef\xbc\x89" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TrackingSpeed_MetaData[] = {
		{ "Category", "DelayProjet:Track" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe8\xbf\xbd\xe8\xb8\xaa\xe9\x80\x9f\xe5\xba\xa6  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xbf\xbd\xe8\xb8\xaa\xe9\x80\x9f\xe5\xba\xa6" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InitialSpeed_MetaData[] = {
		{ "Category", "DelayProjet:Trajectory" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\x88\x9d\xe9\x80\x9f\xe5\xba\xa6\xef\xbc\x88\xe5\xb0\x84\xe7\xa8\x8b\xef\xbc\x89  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x88\x9d\xe9\x80\x9f\xe5\xba\xa6\xef\xbc\x88\xe5\xb0\x84\xe7\xa8\x8b\xef\xbc\x89" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxSpeed_MetaData[] = {
		{ "Category", "DelayProjet:Trajectory" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x9c\x80\xe5\xa4\xa7\xe9\x80\x9f\xe5\xba\xa6  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe5\xa4\xa7\xe9\x80\x9f\xe5\xba\xa6" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FallDegree_MetaData[] = {
		{ "Category", "DelayProjet:Trajectory" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe4\xb8\x8b\xe5\x9d\xa0\xe7\xa8\x8b\xe5\xba\xa6  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xb8\x8b\xe5\x9d\xa0\xe7\xa8\x8b\xe5\xba\xa6" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isFollow_MetaData[] = {
		{ "Category", "DelayProjet:Follow" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\xad\x90\xe5\xbc\xb9\xe4\xbc\x9a\xe9\xbb\x8f\xe8\xbf\x9e\xe5\x9c\xa8\xe4\xbb\x80\xe4\xb9\x88\xe4\xb8\x8a\xe9\x9d\xa2\xe5\x90\x97  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xad\x90\xe5\xbc\xb9\xe4\xbc\x9a\xe9\xbb\x8f\xe8\xbf\x9e\xe5\x9c\xa8\xe4\xbb\x80\xe4\xb9\x88\xe4\xb8\x8a\xe9\x9d\xa2\xe5\x90\x97" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isFollowSelf_MetaData[] = {
		{ "Category", "DelayProjet:Follow" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\xad\x90\xe5\xbc\xb9\xe6\x98\xaf\xe9\xbb\x8f\xe8\xbf\x9e\xe5\x9c\xa8\xe8\xa7\x92\xe8\x89\xb2\xe8\xba\xab\xe4\xb8\x8a\xe7\x9a\x84\xe5\x90\x97\xef\xbc\x88\xe4\xb8\x8d\xe6\x98\xaf\xe7\x9a\x84\xe8\xaf\x9d\xe5\xb0\xb1\xe6\x98\xaf\xe5\x9c\xa8\xe6\x95\x8c\xe4\xba\xba\xe6\x88\x96\xe8\x80\x85\xe5\x91\xbd\xe4\xb8\xad\xe7\x9b\xae\xe6\xa0\x87\xe8\xba\xab\xe4\xb8\x8a\xef\xbc\x89  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xad\x90\xe5\xbc\xb9\xe6\x98\xaf\xe9\xbb\x8f\xe8\xbf\x9e\xe5\x9c\xa8\xe8\xa7\x92\xe8\x89\xb2\xe8\xba\xab\xe4\xb8\x8a\xe7\x9a\x84\xe5\x90\x97\xef\xbc\x88\xe4\xb8\x8d\xe6\x98\xaf\xe7\x9a\x84\xe8\xaf\x9d\xe5\xb0\xb1\xe6\x98\xaf\xe5\x9c\xa8\xe6\x95\x8c\xe4\xba\xba\xe6\x88\x96\xe8\x80\x85\xe5\x91\xbd\xe4\xb8\xad\xe7\x9b\xae\xe6\xa0\x87\xe8\xba\xab\xe4\xb8\x8a\xef\xbc\x89" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BallisticType_MetaData[] = {
		{ "Category", "DelayProjet:Trajectory" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\xbc\xb9\xe9\x81\x93\xe7\xb1\xbb\xe5\x9e\x8b  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xbc\xb9\xe9\x81\x93\xe7\xb1\xbb\xe5\x9e\x8b" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isRotFollowsVlot_MetaData[] = {
		{ "Category", "DelayProjet:Trajectory" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x98\xaf\xe5\x90\xa6\xe4\xbc\x9a\xe6\xa0\xb9\xe6\x8d\xae\xe9\x80\x9f\xe5\xba\xa6\xe6\x96\xb9\xe5\x90\x91\xe6\x97\x8b\xe8\xbd\xac\xe8\x87\xaa\xe8\xba\xab\xe6\x96\xb9\xe5\x90\x91  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x98\xaf\xe5\x90\xa6\xe4\xbc\x9a\xe6\xa0\xb9\xe6\x8d\xae\xe9\x80\x9f\xe5\xba\xa6\xe6\x96\xb9\xe5\x90\x91\xe6\x97\x8b\xe8\xbd\xac\xe8\x87\xaa\xe8\xba\xab\xe6\x96\xb9\xe5\x90\x91" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isShouldBounce_MetaData[] = {
		{ "Category", "DelayProjet:Bounce" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x98\xaf\xe5\x90\xa6\xe4\xbc\x9a\xe5\x8f\x8d\xe5\xbc\xb9  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x98\xaf\xe5\x90\xa6\xe4\xbc\x9a\xe5\x8f\x8d\xe5\xbc\xb9" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Bounceiness_MetaData[] = {
		{ "Category", "DelayProjet:Bounce" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\x8f\x8d\xe5\xbc\xb9\xe7\x9a\x84\xe5\xbc\xb9\xe6\x80\xa7\xef\xbc\x8c\xe5\x8f\x96\xe5\x80\xbc\xe8\x8c\x83\xe5\x9b\xb4\xe6\x98\xaf 0 \xe5\x88\xb0 1\xe3\x80\x82\xe5\x80\xbc\xe8\xb6\x8a\xe5\xa4\xa7\xef\xbc\x8c\xe5\x8f\x8d\xe5\xbc\xb9\xe7\x9a\x84\xe5\x8a\x9b\xe5\xba\xa6\xe8\xb6\x8a\xe5\xbc\xba\xe3\x80\x82  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x8f\x8d\xe5\xbc\xb9\xe7\x9a\x84\xe5\xbc\xb9\xe6\x80\xa7\xef\xbc\x8c\xe5\x8f\x96\xe5\x80\xbc\xe8\x8c\x83\xe5\x9b\xb4\xe6\x98\xaf 0 \xe5\x88\xb0 1\xe3\x80\x82\xe5\x80\xbc\xe8\xb6\x8a\xe5\xa4\xa7\xef\xbc\x8c\xe5\x8f\x8d\xe5\xbc\xb9\xe7\x9a\x84\xe5\x8a\x9b\xe5\xba\xa6\xe8\xb6\x8a\xe5\xbc\xba\xe3\x80\x82" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isAutoDestroy_MetaData[] = {
		{ "Category", "DelayAndPlaceable:Destroy" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x98\xaf\xe5\x90\xa6\xe4\xbc\x9a\xe8\x87\xaa\xe5\x8a\xa8\xe9\x94\x80\xe6\xaf\x81  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x98\xaf\xe5\x90\xa6\xe4\xbc\x9a\xe8\x87\xaa\xe5\x8a\xa8\xe9\x94\x80\xe6\xaf\x81" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DestroySec_MetaData[] = {
		{ "Category", "DelayAndPlaceable:Destroy" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x8c\x81\xe7\xbb\xad\xe5\xa4\x9a\xe5\xb0\x91\xe7\xa7\x92\xe9\x94\x80\xe6\xaf\x81  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8c\x81\xe7\xbb\xad\xe5\xa4\x9a\xe5\xb0\x91\xe7\xa7\x92\xe9\x94\x80\xe6\xaf\x81" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isGenerate_MetaData[] = {
		{ "Category", "DelayAndPlaceable:Generate" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe4\xbc\x9a\xe8\x87\xaa\xe5\x8a\xa8\xe7\x94\x9f\xe6\x88\x90\xe4\xb8\x8b\xe4\xb8\x80\xe4\xb8\xaa\xe7\x89\xa9\xe4\xbd\x93\xe5\x90\x97  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbc\x9a\xe8\x87\xaa\xe5\x8a\xa8\xe7\x94\x9f\xe6\x88\x90\xe4\xb8\x8b\xe4\xb8\x80\xe4\xb8\xaa\xe7\x89\xa9\xe4\xbd\x93\xe5\x90\x97" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GenTime_MetaData[] = {
		{ "Category", "DelayAndPlaceable:Generate" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\xa4\x9a\xe4\xb9\x85\xe5\x90\x8e\xe8\x87\xaa\xe5\x8a\xa8\xe7\x94\x9f\xe6\x88\x90\xe4\xb8\x8b\xe4\xb8\x80\xe4\xb8\xaa\xe7\x89\xa9\xe4\xbd\x93  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xa4\x9a\xe4\xb9\x85\xe5\x90\x8e\xe8\x87\xaa\xe5\x8a\xa8\xe7\x94\x9f\xe6\x88\x90\xe4\xb8\x8b\xe4\xb8\x80\xe4\xb8\xaa\xe7\x89\xa9\xe4\xbd\x93" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GenID_MetaData[] = {
		{ "Category", "DelayAndPlaceable:Generate" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe7\x94\x9f\xe6\x88\x90\xe7\x89\xa9\xe4\xbd\x93\xe7\x9a\x84\xe9\x81\x93\xe5\x85\xb7ID  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x94\x9f\xe6\x88\x90\xe7\x89\xa9\xe4\xbd\x93\xe7\x9a\x84\xe9\x81\x93\xe5\x85\xb7ID" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isRange_MetaData[] = {
		{ "Category", "PLaceableProjet:Range" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x98\xaf\xe5\x90\xa6\xe4\xb8\xba\xe8\x8c\x83\xe5\x9b\xb4 */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x98\xaf\xe5\x90\xa6\xe4\xb8\xba\xe8\x8c\x83\xe5\x9b\xb4" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RangeType_MetaData[] = {
		{ "Category", "PLaceableProjet:Range" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe8\x8c\x83\xe5\x9b\xb4\xe6\xa0\xb7\xe5\xbc\x8f */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\x8c\x83\xe5\x9b\xb4\xe6\xa0\xb7\xe5\xbc\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RangeSize_MetaData[] = {
		{ "Category", "PLaceableProjet:Range" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe8\x8c\x83\xe5\x9b\xb4\xe5\xa4\xa7\xe5\xb0\x8f  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\x8c\x83\xe5\x9b\xb4\xe5\xa4\xa7\xe5\xb0\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DecreaseDegree_MetaData[] = {
		{ "Category", "PLaceableProjet:Range" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe8\x8c\x83\xe5\x9b\xb4\xe4\xbc\xa4\xe5\xae\xb3\xe9\x80\x92\xe5\x87\x8f\xe7\xa8\x8b\xe5\xba\xa6  */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\x8c\x83\xe5\x9b\xb4\xe4\xbc\xa4\xe5\xae\xb3\xe9\x80\x92\xe5\x87\x8f\xe7\xa8\x8b\xe5\xba\xa6" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProjectileBP_MetaData[] = {
		{ "Category", "PLaceableProjet:Blueprint" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\xad\x90\xe5\xbc\xb9""BP */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xad\x90\xe5\xbc\xb9""BP" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PreviewBP_MetaData[] = {
		{ "Category", "PLaceableProjet:Blueprint" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe7\x9e\x84\xe5\x87\x86\xe9\xa2\x84\xe8\xa7\x88""BP */" },
#endif
		{ "ModuleRelativePath", "Public/Struct/ProJectileParams.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x9e\x84\xe5\x87\x86\xe9\xa2\x84\xe8\xa7\x88""BP" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_GearName;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ID;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ItemNumber;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ProjectileType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ProjectileType;
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_BulletHitEffect;
	static void NewProp_isConsume_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isConsume;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SourceType;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_CostValue;
	static const UECodeGen_Private::FStructPropertyParams NewProp_HunterAttribute;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AtkPercentage;
	static const UECodeGen_Private::FStructPropertyParams NewProp_EnemyAttribute;
	static void NewProp_isAddBuff_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isAddBuff;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BuffType;
	static void NewProp_isBuffToSelf_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isBuffToSelf;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BuffTime;
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_MuzzleFlash;
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_BulletMesh;
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_BulletEffect;
	static void NewProp_isTrack_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isTrack;
	static void NewProp_isTrackImmediate_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isTrackImmediate;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TrackingSpeed;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_InitialSpeed;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxSpeed;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FallDegree;
	static void NewProp_isFollow_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isFollow;
	static void NewProp_isFollowSelf_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isFollowSelf;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BallisticType;
	static void NewProp_isRotFollowsVlot_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isRotFollowsVlot;
	static void NewProp_isShouldBounce_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isShouldBounce;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Bounceiness;
	static void NewProp_isAutoDestroy_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isAutoDestroy;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DestroySec;
	static void NewProp_isGenerate_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isGenerate;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_GenTime;
	static const UECodeGen_Private::FIntPropertyParams NewProp_GenID;
	static void NewProp_isRange_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isRange;
	static const UECodeGen_Private::FStructPropertyParams NewProp_RangeType;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RangeSize;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DecreaseDegree;
	static const UECodeGen_Private::FClassPropertyParams NewProp_ProjectileBP;
	static const UECodeGen_Private::FClassPropertyParams NewProp_PreviewBP;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FProJectileParams>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_GearName = { "GearName", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, GearName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GearName_MetaData), NewProp_GearName_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_ID = { "ID", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, ID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ID_MetaData), NewProp_ID_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_ItemNumber = { "ItemNumber", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, ItemNumber), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemNumber_MetaData), NewProp_ItemNumber_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_ProjectileType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_ProjectileType = { "ProjectileType", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, ProjectileType), Z_Construct_UEnum_MistyPlanet_EProjectileType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProjectileType_MetaData), NewProp_ProjectileType_MetaData) }; // 1469932486
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_BulletHitEffect = { "BulletHitEffect", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, BulletHitEffect), Z_Construct_UClass_UNiagaraSystem_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BulletHitEffect_MetaData), NewProp_BulletHitEffect_MetaData) };
void Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isConsume_SetBit(void* Obj)
{
	((FProJectileParams*)Obj)->isConsume = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isConsume = { "isConsume", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FProJectileParams), &Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isConsume_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isConsume_MetaData), NewProp_isConsume_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_SourceType = { "SourceType", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, SourceType), Z_Construct_UScriptStruct_FGameplayAttribute, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SourceType_MetaData), NewProp_SourceType_MetaData) }; // 2792951819
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_CostValue = { "CostValue", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, CostValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CostValue_MetaData), NewProp_CostValue_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_HunterAttribute = { "HunterAttribute", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, HunterAttribute), Z_Construct_UScriptStruct_FGameplayAttribute, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HunterAttribute_MetaData), NewProp_HunterAttribute_MetaData) }; // 2792951819
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_AtkPercentage = { "AtkPercentage", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, AtkPercentage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AtkPercentage_MetaData), NewProp_AtkPercentage_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_EnemyAttribute = { "EnemyAttribute", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, EnemyAttribute), Z_Construct_UScriptStruct_FGameplayAttribute, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EnemyAttribute_MetaData), NewProp_EnemyAttribute_MetaData) }; // 2792951819
void Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isAddBuff_SetBit(void* Obj)
{
	((FProJectileParams*)Obj)->isAddBuff = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isAddBuff = { "isAddBuff", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FProJectileParams), &Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isAddBuff_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isAddBuff_MetaData), NewProp_isAddBuff_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_BuffType = { "BuffType", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, BuffType), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BuffType_MetaData), NewProp_BuffType_MetaData) }; // 1298103297
void Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isBuffToSelf_SetBit(void* Obj)
{
	((FProJectileParams*)Obj)->isBuffToSelf = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isBuffToSelf = { "isBuffToSelf", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FProJectileParams), &Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isBuffToSelf_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isBuffToSelf_MetaData), NewProp_isBuffToSelf_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_BuffTime = { "BuffTime", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, BuffTime), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BuffTime_MetaData), NewProp_BuffTime_MetaData) };
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_MuzzleFlash = { "MuzzleFlash", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, MuzzleFlash), Z_Construct_UClass_UNiagaraSystem_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MuzzleFlash_MetaData), NewProp_MuzzleFlash_MetaData) };
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_BulletMesh = { "BulletMesh", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, BulletMesh), Z_Construct_UClass_UStaticMesh_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BulletMesh_MetaData), NewProp_BulletMesh_MetaData) };
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_BulletEffect = { "BulletEffect", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, BulletEffect), Z_Construct_UClass_UNiagaraSystem_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BulletEffect_MetaData), NewProp_BulletEffect_MetaData) };
void Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isTrack_SetBit(void* Obj)
{
	((FProJectileParams*)Obj)->isTrack = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isTrack = { "isTrack", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FProJectileParams), &Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isTrack_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isTrack_MetaData), NewProp_isTrack_MetaData) };
void Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isTrackImmediate_SetBit(void* Obj)
{
	((FProJectileParams*)Obj)->isTrackImmediate = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isTrackImmediate = { "isTrackImmediate", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FProJectileParams), &Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isTrackImmediate_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isTrackImmediate_MetaData), NewProp_isTrackImmediate_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_TrackingSpeed = { "TrackingSpeed", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, TrackingSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TrackingSpeed_MetaData), NewProp_TrackingSpeed_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_InitialSpeed = { "InitialSpeed", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, InitialSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InitialSpeed_MetaData), NewProp_InitialSpeed_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_MaxSpeed = { "MaxSpeed", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, MaxSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxSpeed_MetaData), NewProp_MaxSpeed_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_FallDegree = { "FallDegree", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, FallDegree), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FallDegree_MetaData), NewProp_FallDegree_MetaData) };
void Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isFollow_SetBit(void* Obj)
{
	((FProJectileParams*)Obj)->isFollow = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isFollow = { "isFollow", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FProJectileParams), &Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isFollow_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isFollow_MetaData), NewProp_isFollow_MetaData) };
void Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isFollowSelf_SetBit(void* Obj)
{
	((FProJectileParams*)Obj)->isFollowSelf = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isFollowSelf = { "isFollowSelf", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FProJectileParams), &Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isFollowSelf_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isFollowSelf_MetaData), NewProp_isFollowSelf_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_BallisticType = { "BallisticType", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, BallisticType), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BallisticType_MetaData), NewProp_BallisticType_MetaData) }; // 1298103297
void Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isRotFollowsVlot_SetBit(void* Obj)
{
	((FProJectileParams*)Obj)->isRotFollowsVlot = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isRotFollowsVlot = { "isRotFollowsVlot", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FProJectileParams), &Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isRotFollowsVlot_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isRotFollowsVlot_MetaData), NewProp_isRotFollowsVlot_MetaData) };
void Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isShouldBounce_SetBit(void* Obj)
{
	((FProJectileParams*)Obj)->isShouldBounce = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isShouldBounce = { "isShouldBounce", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FProJectileParams), &Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isShouldBounce_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isShouldBounce_MetaData), NewProp_isShouldBounce_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_Bounceiness = { "Bounceiness", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, Bounceiness), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Bounceiness_MetaData), NewProp_Bounceiness_MetaData) };
void Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isAutoDestroy_SetBit(void* Obj)
{
	((FProJectileParams*)Obj)->isAutoDestroy = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isAutoDestroy = { "isAutoDestroy", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FProJectileParams), &Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isAutoDestroy_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isAutoDestroy_MetaData), NewProp_isAutoDestroy_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_DestroySec = { "DestroySec", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, DestroySec), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DestroySec_MetaData), NewProp_DestroySec_MetaData) };
void Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isGenerate_SetBit(void* Obj)
{
	((FProJectileParams*)Obj)->isGenerate = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isGenerate = { "isGenerate", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FProJectileParams), &Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isGenerate_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isGenerate_MetaData), NewProp_isGenerate_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_GenTime = { "GenTime", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, GenTime), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GenTime_MetaData), NewProp_GenTime_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_GenID = { "GenID", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, GenID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GenID_MetaData), NewProp_GenID_MetaData) };
void Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isRange_SetBit(void* Obj)
{
	((FProJectileParams*)Obj)->isRange = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isRange = { "isRange", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FProJectileParams), &Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isRange_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isRange_MetaData), NewProp_isRange_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_RangeType = { "RangeType", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, RangeType), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RangeType_MetaData), NewProp_RangeType_MetaData) }; // 1298103297
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_RangeSize = { "RangeSize", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, RangeSize), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RangeSize_MetaData), NewProp_RangeSize_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_DecreaseDegree = { "DecreaseDegree", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, DecreaseDegree), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DecreaseDegree_MetaData), NewProp_DecreaseDegree_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_ProjectileBP = { "ProjectileBP", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, ProjectileBP), Z_Construct_UClass_UClass, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProjectileBP_MetaData), NewProp_ProjectileBP_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_PreviewBP = { "PreviewBP", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FProJectileParams, PreviewBP), Z_Construct_UClass_UClass, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PreviewBP_MetaData), NewProp_PreviewBP_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FProJectileParams_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_GearName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_ID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_ItemNumber,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_ProjectileType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_ProjectileType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_BulletHitEffect,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isConsume,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_SourceType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_CostValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_HunterAttribute,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_AtkPercentage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_EnemyAttribute,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isAddBuff,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_BuffType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isBuffToSelf,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_BuffTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_MuzzleFlash,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_BulletMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_BulletEffect,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isTrack,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isTrackImmediate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_TrackingSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_InitialSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_MaxSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_FallDegree,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isFollow,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isFollowSelf,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_BallisticType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isRotFollowsVlot,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isShouldBounce,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_Bounceiness,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isAutoDestroy,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_DestroySec,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isGenerate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_GenTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_GenID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_isRange,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_RangeType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_RangeSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_DecreaseDegree,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_ProjectileBP,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FProJectileParams_Statics::NewProp_PreviewBP,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FProJectileParams_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FProJectileParams_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
	Z_Construct_UScriptStruct_FTableRowBase,
	&NewStructOps,
	"ProJectileParams",
	Z_Construct_UScriptStruct_FProJectileParams_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FProJectileParams_Statics::PropPointers),
	sizeof(FProJectileParams),
	alignof(FProJectileParams),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FProJectileParams_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FProJectileParams_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FProJectileParams()
{
	if (!Z_Registration_Info_UScriptStruct_ProJectileParams.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_ProJectileParams.InnerSingleton, Z_Construct_UScriptStruct_FProJectileParams_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_ProJectileParams.InnerSingleton;
}
// End ScriptStruct FProJectileParams

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Struct_ProJectileParams_h_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EProjectileType_StaticEnum, TEXT("EProjectileType"), &Z_Registration_Info_UEnum_EProjectileType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1469932486U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FProJectileParams::StaticStruct, Z_Construct_UScriptStruct_FProJectileParams_Statics::NewStructOps, TEXT("ProJectileParams"), &Z_Registration_Info_UScriptStruct_ProJectileParams, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FProJectileParams), 231312752U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Struct_ProJectileParams_h_4088398330(TEXT("/Script/MistyPlanet"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Struct_ProJectileParams_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Struct_ProJectileParams_h_Statics::ScriptStructInfo),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Struct_ProJectileParams_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Struct_ProJectileParams_h_Statics::EnumInfo));
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
