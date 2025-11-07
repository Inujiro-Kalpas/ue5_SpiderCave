// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Kits/C_GearBaseComp.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_GearBaseComp() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_USceneComponent();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_GearBaseComp();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_GearBaseComp_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class UC_GearBaseComp
void UC_GearBaseComp::StaticRegisterNativesUC_GearBaseComp()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UC_GearBaseComp);
UClass* Z_Construct_UClass_UC_GearBaseComp_NoRegister()
{
	return UC_GearBaseComp::StaticClass();
}
struct Z_Construct_UClass_UC_GearBaseComp_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "Custom" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "Kits/C_GearBaseComp.h" },
		{ "ModuleRelativePath", "Public/Kits/C_GearBaseComp.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UC_GearBaseComp>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UC_GearBaseComp_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_USceneComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UC_GearBaseComp_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UC_GearBaseComp_Statics::ClassParams = {
	&UC_GearBaseComp::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UC_GearBaseComp_Statics::Class_MetaDataParams), Z_Construct_UClass_UC_GearBaseComp_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UC_GearBaseComp()
{
	if (!Z_Registration_Info_UClass_UC_GearBaseComp.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UC_GearBaseComp.OuterSingleton, Z_Construct_UClass_UC_GearBaseComp_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UC_GearBaseComp.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UC_GearBaseComp>()
{
	return UC_GearBaseComp::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UC_GearBaseComp);
UC_GearBaseComp::~UC_GearBaseComp() {}
// End Class UC_GearBaseComp

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_GearBaseComp_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UC_GearBaseComp, UC_GearBaseComp::StaticClass, TEXT("UC_GearBaseComp"), &Z_Registration_Info_UClass_UC_GearBaseComp, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UC_GearBaseComp), 1896838758U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_GearBaseComp_h_827604330(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_GearBaseComp_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_GearBaseComp_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
