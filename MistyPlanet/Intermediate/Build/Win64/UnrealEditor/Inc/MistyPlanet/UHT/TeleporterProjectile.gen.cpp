// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Player/Weapon/TeleporterProjectile.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTeleporterProjectile() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_ATeleporterProjectile();
MISTYPLANET_API UClass* Z_Construct_UClass_ATeleporterProjectile_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_ATeleportPoint_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class ATeleporterProjectile
void ATeleporterProjectile::StaticRegisterNativesATeleporterProjectile()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ATeleporterProjectile);
UClass* Z_Construct_UClass_ATeleporterProjectile_NoRegister()
{
	return ATeleporterProjectile::StaticClass();
}
struct Z_Construct_UClass_ATeleporterProjectile_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Player/Weapon/TeleporterProjectile.h" },
		{ "ModuleRelativePath", "Public/Player/Weapon/TeleporterProjectile.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OrbMesh_MetaData[] = {
		{ "Category", "Components" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe7\x90\x83\xe4\xbd\x93\xe7\xbd\x91\xe6\xa0\xbc\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Player/Weapon/TeleporterProjectile.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x90\x83\xe4\xbd\x93\xe7\xbd\x91\xe6\xa0\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TeleportPointClass_MetaData[] = {
		{ "Category", "TeleporterProjectile" },
		{ "ModuleRelativePath", "Public/Player/Weapon/TeleporterProjectile.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OrbMesh;
	static const UECodeGen_Private::FClassPropertyParams NewProp_TeleportPointClass;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATeleporterProjectile>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ATeleporterProjectile_Statics::NewProp_OrbMesh = { "OrbMesh", nullptr, (EPropertyFlags)0x0040000000080009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATeleporterProjectile, OrbMesh), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OrbMesh_MetaData), NewProp_OrbMesh_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_ATeleporterProjectile_Statics::NewProp_TeleportPointClass = { "TeleportPointClass", nullptr, (EPropertyFlags)0x0044000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ATeleporterProjectile, TeleportPointClass), Z_Construct_UClass_UClass, Z_Construct_UClass_ATeleportPoint_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TeleportPointClass_MetaData), NewProp_TeleportPointClass_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ATeleporterProjectile_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATeleporterProjectile_Statics::NewProp_OrbMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ATeleporterProjectile_Statics::NewProp_TeleportPointClass,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATeleporterProjectile_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ATeleporterProjectile_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATeleporterProjectile_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ATeleporterProjectile_Statics::ClassParams = {
	&ATeleporterProjectile::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ATeleporterProjectile_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ATeleporterProjectile_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATeleporterProjectile_Statics::Class_MetaDataParams), Z_Construct_UClass_ATeleporterProjectile_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ATeleporterProjectile()
{
	if (!Z_Registration_Info_UClass_ATeleporterProjectile.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATeleporterProjectile.OuterSingleton, Z_Construct_UClass_ATeleporterProjectile_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ATeleporterProjectile.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<ATeleporterProjectile>()
{
	return ATeleporterProjectile::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ATeleporterProjectile);
ATeleporterProjectile::~ATeleporterProjectile() {}
// End Class ATeleporterProjectile

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_TeleporterProjectile_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATeleporterProjectile, ATeleporterProjectile::StaticClass, TEXT("ATeleporterProjectile"), &Z_Registration_Info_UClass_ATeleporterProjectile, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATeleporterProjectile), 50089620U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_TeleporterProjectile_h_3351890364(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_TeleporterProjectile_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_TeleporterProjectile_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
