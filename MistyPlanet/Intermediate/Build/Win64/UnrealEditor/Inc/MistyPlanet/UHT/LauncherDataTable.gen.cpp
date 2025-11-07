// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Player/Weapon/LauncherDataTable.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeLauncherDataTable() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_UDataTable();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FTableRowBase();
MISTYPLANET_API UClass* Z_Construct_UClass_ULauncherDataTable();
MISTYPLANET_API UClass* Z_Construct_UClass_ULauncherDataTable_NoRegister();
MISTYPLANET_API UScriptStruct* Z_Construct_UScriptStruct_FLauncherAttributes();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin ScriptStruct FLauncherAttributes
static_assert(std::is_polymorphic<FLauncherAttributes>() == std::is_polymorphic<FTableRowBase>(), "USTRUCT FLauncherAttributes cannot be polymorphic unless super FTableRowBase is polymorphic");
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_LauncherAttributes;
class UScriptStruct* FLauncherAttributes::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_LauncherAttributes.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_LauncherAttributes.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FLauncherAttributes, (UObject*)Z_Construct_UPackage__Script_MistyPlanet(), TEXT("LauncherAttributes"));
	}
	return Z_Registration_Info_UScriptStruct_LauncherAttributes.OuterSingleton;
}
template<> MISTYPLANET_API UScriptStruct* StaticStruct<FLauncherAttributes>()
{
	return FLauncherAttributes::StaticStruct();
}
struct Z_Construct_UScriptStruct_FLauncherAttributes_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/LauncherDataTable.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "Category", "Attributes" },
		{ "ModuleRelativePath", "Public/Player/Weapon/LauncherDataTable.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Health_MetaData[] = {
		{ "Category", "Attributes" },
		{ "ModuleRelativePath", "Public/Player/Weapon/LauncherDataTable.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Attack_MetaData[] = {
		{ "Category", "Attributes" },
		{ "ModuleRelativePath", "Public/Player/Weapon/LauncherDataTable.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Defense_MetaData[] = {
		{ "Category", "Attributes" },
		{ "ModuleRelativePath", "Public/Player/Weapon/LauncherDataTable.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Health;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Attack;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Defense;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FLauncherAttributes>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FLauncherAttributes_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FLauncherAttributes, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FLauncherAttributes_Statics::NewProp_Health = { "Health", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FLauncherAttributes, Health), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Health_MetaData), NewProp_Health_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FLauncherAttributes_Statics::NewProp_Attack = { "Attack", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FLauncherAttributes, Attack), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Attack_MetaData), NewProp_Attack_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FLauncherAttributes_Statics::NewProp_Defense = { "Defense", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FLauncherAttributes, Defense), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Defense_MetaData), NewProp_Defense_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FLauncherAttributes_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLauncherAttributes_Statics::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLauncherAttributes_Statics::NewProp_Health,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLauncherAttributes_Statics::NewProp_Attack,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLauncherAttributes_Statics::NewProp_Defense,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLauncherAttributes_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FLauncherAttributes_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
	Z_Construct_UScriptStruct_FTableRowBase,
	&NewStructOps,
	"LauncherAttributes",
	Z_Construct_UScriptStruct_FLauncherAttributes_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLauncherAttributes_Statics::PropPointers),
	sizeof(FLauncherAttributes),
	alignof(FLauncherAttributes),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLauncherAttributes_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FLauncherAttributes_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FLauncherAttributes()
{
	if (!Z_Registration_Info_UScriptStruct_LauncherAttributes.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_LauncherAttributes.InnerSingleton, Z_Construct_UScriptStruct_FLauncherAttributes_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_LauncherAttributes.InnerSingleton;
}
// End ScriptStruct FLauncherAttributes

// Begin Class ULauncherDataTable
void ULauncherDataTable::StaticRegisterNativesULauncherDataTable()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ULauncherDataTable);
UClass* Z_Construct_UClass_ULauncherDataTable_NoRegister()
{
	return ULauncherDataTable::StaticClass();
}
struct Z_Construct_UClass_ULauncherDataTable_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "AutoExpandCategories", "DataTable,ImportOptions" },
		{ "IncludePath", "Player/Weapon/LauncherDataTable.h" },
		{ "ModuleRelativePath", "Public/Player/Weapon/LauncherDataTable.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ULauncherDataTable>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ULauncherDataTable_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UDataTable,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ULauncherDataTable_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ULauncherDataTable_Statics::ClassParams = {
	&ULauncherDataTable::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ULauncherDataTable_Statics::Class_MetaDataParams), Z_Construct_UClass_ULauncherDataTable_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ULauncherDataTable()
{
	if (!Z_Registration_Info_UClass_ULauncherDataTable.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ULauncherDataTable.OuterSingleton, Z_Construct_UClass_ULauncherDataTable_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ULauncherDataTable.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<ULauncherDataTable>()
{
	return ULauncherDataTable::StaticClass();
}
ULauncherDataTable::ULauncherDataTable(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(ULauncherDataTable);
ULauncherDataTable::~ULauncherDataTable() {}
// End Class ULauncherDataTable

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_LauncherDataTable_h_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FLauncherAttributes::StaticStruct, Z_Construct_UScriptStruct_FLauncherAttributes_Statics::NewStructOps, TEXT("LauncherAttributes"), &Z_Registration_Info_UScriptStruct_LauncherAttributes, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FLauncherAttributes), 2899238708U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ULauncherDataTable, ULauncherDataTable::StaticClass, TEXT("ULauncherDataTable"), &Z_Registration_Info_UClass_ULauncherDataTable, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ULauncherDataTable), 2812442121U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_LauncherDataTable_h_712094007(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_LauncherDataTable_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_LauncherDataTable_h_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_LauncherDataTable_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_LauncherDataTable_h_Statics::ScriptStructInfo),
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
