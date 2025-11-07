// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Kits/C_GearBase.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_GearBase() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_GearBase();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_GearBase_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class AC_GearBase
void AC_GearBase::StaticRegisterNativesAC_GearBase()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AC_GearBase);
UClass* Z_Construct_UClass_AC_GearBase_NoRegister()
{
	return AC_GearBase::StaticClass();
}
struct Z_Construct_UClass_AC_GearBase_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Kits/C_GearBase.h" },
		{ "ModuleRelativePath", "Public/Kits/C_GearBase.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AC_GearBase>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AC_GearBase_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_GearBase_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AC_GearBase_Statics::ClassParams = {
	&AC_GearBase::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AC_GearBase_Statics::Class_MetaDataParams), Z_Construct_UClass_AC_GearBase_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AC_GearBase()
{
	if (!Z_Registration_Info_UClass_AC_GearBase.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AC_GearBase.OuterSingleton, Z_Construct_UClass_AC_GearBase_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AC_GearBase.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AC_GearBase>()
{
	return AC_GearBase::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AC_GearBase);
AC_GearBase::~AC_GearBase() {}
// End Class AC_GearBase

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_GearBase_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AC_GearBase, AC_GearBase::StaticClass, TEXT("AC_GearBase"), &Z_Registration_Info_UClass_AC_GearBase, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AC_GearBase), 954596570U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_GearBase_h_2156210858(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_GearBase_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_GearBase_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
