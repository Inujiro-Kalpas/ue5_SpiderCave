// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Characters/Abilities/ModMagCalcu/MMC_RequiredExp.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMMC_RequiredExp() {}

// Begin Cross Module References
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayModMagnitudeCalculation();
MISTYPLANET_API UClass* Z_Construct_UClass_UMMC_RequiredExp();
MISTYPLANET_API UClass* Z_Construct_UClass_UMMC_RequiredExp_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class UMMC_RequiredExp
void UMMC_RequiredExp::StaticRegisterNativesUMMC_RequiredExp()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UMMC_RequiredExp);
UClass* Z_Construct_UClass_UMMC_RequiredExp_NoRegister()
{
	return UMMC_RequiredExp::StaticClass();
}
struct Z_Construct_UClass_UMMC_RequiredExp_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "Characters/Abilities/ModMagCalcu/MMC_RequiredExp.h" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/ModMagCalcu/MMC_RequiredExp.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMMC_RequiredExp>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UMMC_RequiredExp_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGameplayModMagnitudeCalculation,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMMC_RequiredExp_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMMC_RequiredExp_Statics::ClassParams = {
	&UMMC_RequiredExp::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMMC_RequiredExp_Statics::Class_MetaDataParams), Z_Construct_UClass_UMMC_RequiredExp_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UMMC_RequiredExp()
{
	if (!Z_Registration_Info_UClass_UMMC_RequiredExp.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMMC_RequiredExp.OuterSingleton, Z_Construct_UClass_UMMC_RequiredExp_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMMC_RequiredExp.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UMMC_RequiredExp>()
{
	return UMMC_RequiredExp::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UMMC_RequiredExp);
UMMC_RequiredExp::~UMMC_RequiredExp() {}
// End Class UMMC_RequiredExp

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_ModMagCalcu_MMC_RequiredExp_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMMC_RequiredExp, UMMC_RequiredExp::StaticClass, TEXT("UMMC_RequiredExp"), &Z_Registration_Info_UClass_UMMC_RequiredExp, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMMC_RequiredExp), 1719946606U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_ModMagCalcu_MMC_RequiredExp_h_1960968546(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_ModMagCalcu_MMC_RequiredExp_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_ModMagCalcu_MMC_RequiredExp_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
