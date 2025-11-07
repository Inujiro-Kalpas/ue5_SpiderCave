// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Private/Elements/C_MPProjectile.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_MPProjectile() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_MPProjectile();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_MPProjectile_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class AC_MPProjectile
void AC_MPProjectile::StaticRegisterNativesAC_MPProjectile()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AC_MPProjectile);
UClass* Z_Construct_UClass_AC_MPProjectile_NoRegister()
{
	return AC_MPProjectile::StaticClass();
}
struct Z_Construct_UClass_AC_MPProjectile_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Elements/C_MPProjectile.h" },
		{ "ModuleRelativePath", "Private/Elements/C_MPProjectile.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AC_MPProjectile>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AC_MPProjectile_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_MPProjectile_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AC_MPProjectile_Statics::ClassParams = {
	&AC_MPProjectile::StaticClass,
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
	0x008000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AC_MPProjectile_Statics::Class_MetaDataParams), Z_Construct_UClass_AC_MPProjectile_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AC_MPProjectile()
{
	if (!Z_Registration_Info_UClass_AC_MPProjectile.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AC_MPProjectile.OuterSingleton, Z_Construct_UClass_AC_MPProjectile_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AC_MPProjectile.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AC_MPProjectile>()
{
	return AC_MPProjectile::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AC_MPProjectile);
AC_MPProjectile::~AC_MPProjectile() {}
// End Class AC_MPProjectile

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Private_Elements_C_MPProjectile_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AC_MPProjectile, AC_MPProjectile::StaticClass, TEXT("AC_MPProjectile"), &Z_Registration_Info_UClass_AC_MPProjectile, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AC_MPProjectile), 4221861448U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Private_Elements_C_MPProjectile_h_1677359515(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Private_Elements_C_MPProjectile_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Private_Elements_C_MPProjectile_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
