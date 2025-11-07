// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/AI/C_BTT_SetPatrolPoint.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_BTT_SetPatrolPoint() {}

// Begin Cross Module References
AIMODULE_API UClass* Z_Construct_UClass_UBTTaskNode();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_BTT_SetPatrolPoint();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_BTT_SetPatrolPoint_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class UC_BTT_SetPatrolPoint
void UC_BTT_SetPatrolPoint::StaticRegisterNativesUC_BTT_SetPatrolPoint()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UC_BTT_SetPatrolPoint);
UClass* Z_Construct_UClass_UC_BTT_SetPatrolPoint_NoRegister()
{
	return UC_BTT_SetPatrolPoint::StaticClass();
}
struct Z_Construct_UClass_UC_BTT_SetPatrolPoint_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "AI/C_BTT_SetPatrolPoint.h" },
		{ "ModuleRelativePath", "Public/AI/C_BTT_SetPatrolPoint.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UC_BTT_SetPatrolPoint>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UC_BTT_SetPatrolPoint_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBTTaskNode,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BTT_SetPatrolPoint_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UC_BTT_SetPatrolPoint_Statics::ClassParams = {
	&UC_BTT_SetPatrolPoint::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BTT_SetPatrolPoint_Statics::Class_MetaDataParams), Z_Construct_UClass_UC_BTT_SetPatrolPoint_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UC_BTT_SetPatrolPoint()
{
	if (!Z_Registration_Info_UClass_UC_BTT_SetPatrolPoint.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UC_BTT_SetPatrolPoint.OuterSingleton, Z_Construct_UClass_UC_BTT_SetPatrolPoint_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UC_BTT_SetPatrolPoint.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UC_BTT_SetPatrolPoint>()
{
	return UC_BTT_SetPatrolPoint::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UC_BTT_SetPatrolPoint);
UC_BTT_SetPatrolPoint::~UC_BTT_SetPatrolPoint() {}
// End Class UC_BTT_SetPatrolPoint

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BTT_SetPatrolPoint_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UC_BTT_SetPatrolPoint, UC_BTT_SetPatrolPoint::StaticClass, TEXT("UC_BTT_SetPatrolPoint"), &Z_Registration_Info_UClass_UC_BTT_SetPatrolPoint, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UC_BTT_SetPatrolPoint), 2572943943U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BTT_SetPatrolPoint_h_1999308727(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BTT_SetPatrolPoint_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BTT_SetPatrolPoint_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
