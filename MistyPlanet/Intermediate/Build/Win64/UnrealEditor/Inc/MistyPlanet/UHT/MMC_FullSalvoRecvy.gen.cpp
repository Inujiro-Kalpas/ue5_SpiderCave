// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Characters/Abilities/ModMagCalcu/MMC_FullSalvoRecvy.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMMC_FullSalvoRecvy() {}

// Begin Cross Module References
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayModMagnitudeCalculation();
MISTYPLANET_API UClass* Z_Construct_UClass_UMMC_FullSalvoRecvy();
MISTYPLANET_API UClass* Z_Construct_UClass_UMMC_FullSalvoRecvy_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class UMMC_FullSalvoRecvy
void UMMC_FullSalvoRecvy::StaticRegisterNativesUMMC_FullSalvoRecvy()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UMMC_FullSalvoRecvy);
UClass* Z_Construct_UClass_UMMC_FullSalvoRecvy_NoRegister()
{
	return UMMC_FullSalvoRecvy::StaticClass();
}
struct Z_Construct_UClass_UMMC_FullSalvoRecvy_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "Characters/Abilities/ModMagCalcu/MMC_FullSalvoRecvy.h" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/ModMagCalcu/MMC_FullSalvoRecvy.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMMC_FullSalvoRecvy>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UMMC_FullSalvoRecvy_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGameplayModMagnitudeCalculation,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMMC_FullSalvoRecvy_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMMC_FullSalvoRecvy_Statics::ClassParams = {
	&UMMC_FullSalvoRecvy::StaticClass,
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
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMMC_FullSalvoRecvy_Statics::Class_MetaDataParams), Z_Construct_UClass_UMMC_FullSalvoRecvy_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UMMC_FullSalvoRecvy()
{
	if (!Z_Registration_Info_UClass_UMMC_FullSalvoRecvy.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMMC_FullSalvoRecvy.OuterSingleton, Z_Construct_UClass_UMMC_FullSalvoRecvy_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMMC_FullSalvoRecvy.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UMMC_FullSalvoRecvy>()
{
	return UMMC_FullSalvoRecvy::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UMMC_FullSalvoRecvy);
UMMC_FullSalvoRecvy::~UMMC_FullSalvoRecvy() {}
// End Class UMMC_FullSalvoRecvy

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_ModMagCalcu_MMC_FullSalvoRecvy_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMMC_FullSalvoRecvy, UMMC_FullSalvoRecvy::StaticClass, TEXT("UMMC_FullSalvoRecvy"), &Z_Registration_Info_UClass_UMMC_FullSalvoRecvy, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMMC_FullSalvoRecvy), 896146932U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_ModMagCalcu_MMC_FullSalvoRecvy_h_49677290(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_ModMagCalcu_MMC_FullSalvoRecvy_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_ModMagCalcu_MMC_FullSalvoRecvy_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
