// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/AI/C_BTS_TargetLocation.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_BTS_TargetLocation() {}

// Begin Cross Module References
AIMODULE_API UClass* Z_Construct_UClass_UBTService_BlackboardBase();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_BTS_TargetLocation();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_BTS_TargetLocation_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class UC_BTS_TargetLocation
void UC_BTS_TargetLocation::StaticRegisterNativesUC_BTS_TargetLocation()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UC_BTS_TargetLocation);
UClass* Z_Construct_UClass_UC_BTS_TargetLocation_NoRegister()
{
	return UC_BTS_TargetLocation::StaticClass();
}
struct Z_Construct_UClass_UC_BTS_TargetLocation_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \xe6\x9b\xb4\xe6\x96\xb0\xe9\x80\x89\xe6\x8b\xa9\xe7\x9a\x84\xe5\x90\x91\xe9\x87\x8fKey\xe5\x80\xbc\n */" },
#endif
		{ "IncludePath", "AI/C_BTS_TargetLocation.h" },
		{ "ModuleRelativePath", "Public/AI/C_BTS_TargetLocation.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9b\xb4\xe6\x96\xb0\xe9\x80\x89\xe6\x8b\xa9\xe7\x9a\x84\xe5\x90\x91\xe9\x87\x8fKey\xe5\x80\xbc" },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UC_BTS_TargetLocation>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UC_BTS_TargetLocation_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBTService_BlackboardBase,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BTS_TargetLocation_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UC_BTS_TargetLocation_Statics::ClassParams = {
	&UC_BTS_TargetLocation::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BTS_TargetLocation_Statics::Class_MetaDataParams), Z_Construct_UClass_UC_BTS_TargetLocation_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UC_BTS_TargetLocation()
{
	if (!Z_Registration_Info_UClass_UC_BTS_TargetLocation.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UC_BTS_TargetLocation.OuterSingleton, Z_Construct_UClass_UC_BTS_TargetLocation_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UC_BTS_TargetLocation.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UC_BTS_TargetLocation>()
{
	return UC_BTS_TargetLocation::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UC_BTS_TargetLocation);
UC_BTS_TargetLocation::~UC_BTS_TargetLocation() {}
// End Class UC_BTS_TargetLocation

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BTS_TargetLocation_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UC_BTS_TargetLocation, UC_BTS_TargetLocation::StaticClass, TEXT("UC_BTS_TargetLocation"), &Z_Registration_Info_UClass_UC_BTS_TargetLocation, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UC_BTS_TargetLocation), 343726757U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BTS_TargetLocation_h_3788339379(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BTS_TargetLocation_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BTS_TargetLocation_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
