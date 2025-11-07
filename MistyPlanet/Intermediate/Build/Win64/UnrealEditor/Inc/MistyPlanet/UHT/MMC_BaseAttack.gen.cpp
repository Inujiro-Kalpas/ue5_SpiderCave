// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Characters/Abilities/ModMagCalcu/MMC_BaseAttack.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMMC_BaseAttack() {}

// Begin Cross Module References
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayModMagnitudeCalculation();
MISTYPLANET_API UClass* Z_Construct_UClass_UMMC_BaseAttack();
MISTYPLANET_API UClass* Z_Construct_UClass_UMMC_BaseAttack_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class UMMC_BaseAttack
void UMMC_BaseAttack::StaticRegisterNativesUMMC_BaseAttack()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UMMC_BaseAttack);
UClass* Z_Construct_UClass_UMMC_BaseAttack_NoRegister()
{
	return UMMC_BaseAttack::StaticClass();
}
struct Z_Construct_UClass_UMMC_BaseAttack_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "Characters/Abilities/ModMagCalcu/MMC_BaseAttack.h" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/ModMagCalcu/MMC_BaseAttack.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMMC_BaseAttack>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UMMC_BaseAttack_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGameplayModMagnitudeCalculation,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMMC_BaseAttack_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMMC_BaseAttack_Statics::ClassParams = {
	&UMMC_BaseAttack::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMMC_BaseAttack_Statics::Class_MetaDataParams), Z_Construct_UClass_UMMC_BaseAttack_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UMMC_BaseAttack()
{
	if (!Z_Registration_Info_UClass_UMMC_BaseAttack.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMMC_BaseAttack.OuterSingleton, Z_Construct_UClass_UMMC_BaseAttack_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMMC_BaseAttack.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UMMC_BaseAttack>()
{
	return UMMC_BaseAttack::StaticClass();
}
UMMC_BaseAttack::UMMC_BaseAttack(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UMMC_BaseAttack);
UMMC_BaseAttack::~UMMC_BaseAttack() {}
// End Class UMMC_BaseAttack

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_ModMagCalcu_MMC_BaseAttack_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMMC_BaseAttack, UMMC_BaseAttack::StaticClass, TEXT("UMMC_BaseAttack"), &Z_Registration_Info_UClass_UMMC_BaseAttack, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMMC_BaseAttack), 146977066U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_ModMagCalcu_MMC_BaseAttack_h_3584428580(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_ModMagCalcu_MMC_BaseAttack_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_ModMagCalcu_MMC_BaseAttack_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
