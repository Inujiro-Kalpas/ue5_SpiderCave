// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/AI/C_BTS_PlayerlocationIfSeen.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_BTS_PlayerlocationIfSeen() {}

// Begin Cross Module References
AIMODULE_API UClass* Z_Construct_UClass_UBTService_BlackboardBase();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_BTS_PlayerlocationIfSeen();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_BTS_PlayerlocationIfSeen_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class UC_BTS_PlayerlocationIfSeen
void UC_BTS_PlayerlocationIfSeen::StaticRegisterNativesUC_BTS_PlayerlocationIfSeen()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UC_BTS_PlayerlocationIfSeen);
UClass* Z_Construct_UClass_UC_BTS_PlayerlocationIfSeen_NoRegister()
{
	return UC_BTS_PlayerlocationIfSeen::StaticClass();
}
struct Z_Construct_UClass_UC_BTS_PlayerlocationIfSeen_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "AI/C_BTS_PlayerlocationIfSeen.h" },
		{ "ModuleRelativePath", "Public/AI/C_BTS_PlayerlocationIfSeen.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UC_BTS_PlayerlocationIfSeen>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UC_BTS_PlayerlocationIfSeen_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBTService_BlackboardBase,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BTS_PlayerlocationIfSeen_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UC_BTS_PlayerlocationIfSeen_Statics::ClassParams = {
	&UC_BTS_PlayerlocationIfSeen::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BTS_PlayerlocationIfSeen_Statics::Class_MetaDataParams), Z_Construct_UClass_UC_BTS_PlayerlocationIfSeen_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UC_BTS_PlayerlocationIfSeen()
{
	if (!Z_Registration_Info_UClass_UC_BTS_PlayerlocationIfSeen.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UC_BTS_PlayerlocationIfSeen.OuterSingleton, Z_Construct_UClass_UC_BTS_PlayerlocationIfSeen_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UC_BTS_PlayerlocationIfSeen.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UC_BTS_PlayerlocationIfSeen>()
{
	return UC_BTS_PlayerlocationIfSeen::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UC_BTS_PlayerlocationIfSeen);
UC_BTS_PlayerlocationIfSeen::~UC_BTS_PlayerlocationIfSeen() {}
// End Class UC_BTS_PlayerlocationIfSeen

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BTS_PlayerlocationIfSeen_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UC_BTS_PlayerlocationIfSeen, UC_BTS_PlayerlocationIfSeen::StaticClass, TEXT("UC_BTS_PlayerlocationIfSeen"), &Z_Registration_Info_UClass_UC_BTS_PlayerlocationIfSeen, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UC_BTS_PlayerlocationIfSeen), 4209908848U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BTS_PlayerlocationIfSeen_h_687794992(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BTS_PlayerlocationIfSeen_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BTS_PlayerlocationIfSeen_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
