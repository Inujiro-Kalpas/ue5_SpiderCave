// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Items/C_MPGEExecutionCalculation.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_MPGEExecutionCalculation() {}

// Begin Cross Module References
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayEffectExecutionCalculation();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_MPGEExecutionCalculation();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_MPGEExecutionCalculation_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class UC_MPGEExecutionCalculation
void UC_MPGEExecutionCalculation::StaticRegisterNativesUC_MPGEExecutionCalculation()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UC_MPGEExecutionCalculation);
UClass* Z_Construct_UClass_UC_MPGEExecutionCalculation_NoRegister()
{
	return UC_MPGEExecutionCalculation::StaticClass();
}
struct Z_Construct_UClass_UC_MPGEExecutionCalculation_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Items/C_MPGEExecutionCalculation.h" },
		{ "ModuleRelativePath", "Public/Items/C_MPGEExecutionCalculation.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UC_MPGEExecutionCalculation>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UC_MPGEExecutionCalculation_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGameplayEffectExecutionCalculation,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UC_MPGEExecutionCalculation_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UC_MPGEExecutionCalculation_Statics::ClassParams = {
	&UC_MPGEExecutionCalculation::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UC_MPGEExecutionCalculation_Statics::Class_MetaDataParams), Z_Construct_UClass_UC_MPGEExecutionCalculation_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UC_MPGEExecutionCalculation()
{
	if (!Z_Registration_Info_UClass_UC_MPGEExecutionCalculation.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UC_MPGEExecutionCalculation.OuterSingleton, Z_Construct_UClass_UC_MPGEExecutionCalculation_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UC_MPGEExecutionCalculation.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UC_MPGEExecutionCalculation>()
{
	return UC_MPGEExecutionCalculation::StaticClass();
}
UC_MPGEExecutionCalculation::UC_MPGEExecutionCalculation(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UC_MPGEExecutionCalculation);
UC_MPGEExecutionCalculation::~UC_MPGEExecutionCalculation() {}
// End Class UC_MPGEExecutionCalculation

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Items_C_MPGEExecutionCalculation_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UC_MPGEExecutionCalculation, UC_MPGEExecutionCalculation::StaticClass, TEXT("UC_MPGEExecutionCalculation"), &Z_Registration_Info_UClass_UC_MPGEExecutionCalculation, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UC_MPGEExecutionCalculation), 2667402192U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Items_C_MPGEExecutionCalculation_h_936175970(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Items_C_MPGEExecutionCalculation_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Items_C_MPGEExecutionCalculation_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
