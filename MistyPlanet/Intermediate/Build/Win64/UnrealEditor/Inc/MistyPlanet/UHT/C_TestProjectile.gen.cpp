// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Elements/C_TestProjectile.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_TestProjectile() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_TestProjectile();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_TestProjectile_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class AC_TestProjectile
void AC_TestProjectile::StaticRegisterNativesAC_TestProjectile()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AC_TestProjectile);
UClass* Z_Construct_UClass_AC_TestProjectile_NoRegister()
{
	return AC_TestProjectile::StaticClass();
}
struct Z_Construct_UClass_AC_TestProjectile_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Elements/C_TestProjectile.h" },
		{ "ModuleRelativePath", "Public/Elements/C_TestProjectile.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AC_TestProjectile>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AC_TestProjectile_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_TestProjectile_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AC_TestProjectile_Statics::ClassParams = {
	&AC_TestProjectile::StaticClass,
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
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AC_TestProjectile_Statics::Class_MetaDataParams), Z_Construct_UClass_AC_TestProjectile_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AC_TestProjectile()
{
	if (!Z_Registration_Info_UClass_AC_TestProjectile.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AC_TestProjectile.OuterSingleton, Z_Construct_UClass_AC_TestProjectile_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AC_TestProjectile.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AC_TestProjectile>()
{
	return AC_TestProjectile::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AC_TestProjectile);
AC_TestProjectile::~AC_TestProjectile() {}
// End Class AC_TestProjectile

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Elements_C_TestProjectile_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AC_TestProjectile, AC_TestProjectile::StaticClass, TEXT("AC_TestProjectile"), &Z_Registration_Info_UClass_AC_TestProjectile, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AC_TestProjectile), 14773975U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Elements_C_TestProjectile_h_652358270(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Elements_C_TestProjectile_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Elements_C_TestProjectile_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
