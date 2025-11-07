// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/MPAssetManager.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMPAssetManager() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_UAssetManager();
MISTYPLANET_API UClass* Z_Construct_UClass_UMPAssetManager();
MISTYPLANET_API UClass* Z_Construct_UClass_UMPAssetManager_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class UMPAssetManager
void UMPAssetManager::StaticRegisterNativesUMPAssetManager()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UMPAssetManager);
UClass* Z_Construct_UClass_UMPAssetManager_NoRegister()
{
	return UMPAssetManager::StaticClass();
}
struct Z_Construct_UClass_UMPAssetManager_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "MPAssetManager.h" },
		{ "ModuleRelativePath", "Public/MPAssetManager.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMPAssetManager>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UMPAssetManager_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAssetManager,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMPAssetManager_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMPAssetManager_Statics::ClassParams = {
	&UMPAssetManager::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMPAssetManager_Statics::Class_MetaDataParams), Z_Construct_UClass_UMPAssetManager_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UMPAssetManager()
{
	if (!Z_Registration_Info_UClass_UMPAssetManager.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMPAssetManager.OuterSingleton, Z_Construct_UClass_UMPAssetManager_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMPAssetManager.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UMPAssetManager>()
{
	return UMPAssetManager::StaticClass();
}
UMPAssetManager::UMPAssetManager() {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UMPAssetManager);
UMPAssetManager::~UMPAssetManager() {}
// End Class UMPAssetManager

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_MPAssetManager_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMPAssetManager, UMPAssetManager::StaticClass, TEXT("UMPAssetManager"), &Z_Registration_Info_UClass_UMPAssetManager, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMPAssetManager), 4091563782U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_MPAssetManager_h_1770547782(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_MPAssetManager_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_MPAssetManager_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
