// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/AI/C_AIController_Delete.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_AIController_Delete() {}

// Begin Cross Module References
AIMODULE_API UClass* Z_Construct_UClass_AAIController();
AIMODULE_API UClass* Z_Construct_UClass_UBehaviorTree_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_AIController_Delete();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_AIController_Delete_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class AC_AIController_Delete
void AC_AIController_Delete::StaticRegisterNativesAC_AIController_Delete()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AC_AIController_Delete);
UClass* Z_Construct_UClass_AC_AIController_Delete_NoRegister()
{
	return AC_AIController_Delete::StaticClass();
}
struct Z_Construct_UClass_AC_AIController_Delete_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \xe6\x9c\xaa\xe5\x9c\xa8\xe4\xbd\xbf\xe7\x94\xa8\xef\xbc\x8c\xe5\x85\x88\xe7\x95\x99\xe7\x9d\x80\xef\xbc\x81\xef\xbc\x81\xef\xbc\x81\n */" },
#endif
		{ "HideCategories", "Collision Rendering Transformation" },
		{ "IncludePath", "AI/C_AIController_Delete.h" },
		{ "ModuleRelativePath", "Public/AI/C_AIController_Delete.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\xaa\xe5\x9c\xa8\xe4\xbd\xbf\xe7\x94\xa8\xef\xbc\x8c\xe5\x85\x88\xe7\x95\x99\xe7\x9d\x80\xef\xbc\x81\xef\xbc\x81\xef\xbc\x81" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BehaviorTree_MetaData[] = {
		{ "Category", "C_AI" },
		{ "ModuleRelativePath", "Public/AI/C_AIController_Delete.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BehaviorTree;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AC_AIController_Delete>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_AIController_Delete_Statics::NewProp_BehaviorTree = { "BehaviorTree", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_AIController_Delete, BehaviorTree), Z_Construct_UClass_UBehaviorTree_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BehaviorTree_MetaData), NewProp_BehaviorTree_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AC_AIController_Delete_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_AIController_Delete_Statics::NewProp_BehaviorTree,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_AIController_Delete_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AC_AIController_Delete_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AAIController,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_AIController_Delete_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AC_AIController_Delete_Statics::ClassParams = {
	&AC_AIController_Delete::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_AC_AIController_Delete_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AC_AIController_Delete_Statics::PropPointers),
	0,
	0x009002A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AC_AIController_Delete_Statics::Class_MetaDataParams), Z_Construct_UClass_AC_AIController_Delete_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AC_AIController_Delete()
{
	if (!Z_Registration_Info_UClass_AC_AIController_Delete.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AC_AIController_Delete.OuterSingleton, Z_Construct_UClass_AC_AIController_Delete_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AC_AIController_Delete.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AC_AIController_Delete>()
{
	return AC_AIController_Delete::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AC_AIController_Delete);
AC_AIController_Delete::~AC_AIController_Delete() {}
// End Class AC_AIController_Delete

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_AIController_Delete_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AC_AIController_Delete, AC_AIController_Delete::StaticClass, TEXT("AC_AIController_Delete"), &Z_Registration_Info_UClass_AC_AIController_Delete, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AC_AIController_Delete), 1574777643U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_AIController_Delete_h_3359665346(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_AIController_Delete_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_AIController_Delete_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
