// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Player/C_PlayerHunter.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_PlayerHunter() {}

// Begin Cross Module References
MISTYPLANET_API UClass* Z_Construct_UClass_AC_CharacterBase();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_PlayerHunter();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_PlayerHunter_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class AC_PlayerHunter
void AC_PlayerHunter::StaticRegisterNativesAC_PlayerHunter()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AC_PlayerHunter);
UClass* Z_Construct_UClass_AC_PlayerHunter_NoRegister()
{
	return AC_PlayerHunter::StaticClass();
}
struct Z_Construct_UClass_AC_PlayerHunter_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "Player/C_PlayerHunter.h" },
		{ "ModuleRelativePath", "Public/Player/C_PlayerHunter.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AC_PlayerHunter>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AC_PlayerHunter_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AC_CharacterBase,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_PlayerHunter_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AC_PlayerHunter_Statics::ClassParams = {
	&AC_PlayerHunter::StaticClass,
	"Game",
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AC_PlayerHunter_Statics::Class_MetaDataParams), Z_Construct_UClass_AC_PlayerHunter_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AC_PlayerHunter()
{
	if (!Z_Registration_Info_UClass_AC_PlayerHunter.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AC_PlayerHunter.OuterSingleton, Z_Construct_UClass_AC_PlayerHunter_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AC_PlayerHunter.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AC_PlayerHunter>()
{
	return AC_PlayerHunter::StaticClass();
}
AC_PlayerHunter::AC_PlayerHunter(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(AC_PlayerHunter);
AC_PlayerHunter::~AC_PlayerHunter() {}
// End Class AC_PlayerHunter

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_C_PlayerHunter_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AC_PlayerHunter, AC_PlayerHunter::StaticClass, TEXT("AC_PlayerHunter"), &Z_Registration_Info_UClass_AC_PlayerHunter, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AC_PlayerHunter), 875905795U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_C_PlayerHunter_h_3914871269(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_C_PlayerHunter_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_C_PlayerHunter_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
