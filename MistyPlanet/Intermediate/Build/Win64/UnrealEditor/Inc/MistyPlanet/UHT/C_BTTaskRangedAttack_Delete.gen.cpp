// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/AI/C_BTTaskRangedAttack_Delete.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_BTTaskRangedAttack_Delete() {}

// Begin Cross Module References
AIMODULE_API UClass* Z_Construct_UClass_UBTTaskNode();
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_BTTaskRangedAttack_Delete();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_BTTaskRangedAttack_Delete_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class UC_BTTaskRangedAttack_Delete
void UC_BTTaskRangedAttack_Delete::StaticRegisterNativesUC_BTTaskRangedAttack_Delete()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UC_BTTaskRangedAttack_Delete);
UClass* Z_Construct_UClass_UC_BTTaskRangedAttack_Delete_NoRegister()
{
	return UC_BTTaskRangedAttack_Delete::StaticClass();
}
struct Z_Construct_UClass_UC_BTTaskRangedAttack_Delete_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "AI/C_BTTaskRangedAttack_Delete.h" },
		{ "ModuleRelativePath", "Public/AI/C_BTTaskRangedAttack_Delete.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProjectileClass_MetaData[] = {
		{ "Category", "C_AI_Delete" },
		{ "ModuleRelativePath", "Public/AI/C_BTTaskRangedAttack_Delete.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FClassPropertyParams NewProp_ProjectileClass;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UC_BTTaskRangedAttack_Delete>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_UC_BTTaskRangedAttack_Delete_Statics::NewProp_ProjectileClass = { "ProjectileClass", nullptr, (EPropertyFlags)0x0024080000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_BTTaskRangedAttack_Delete, ProjectileClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProjectileClass_MetaData), NewProp_ProjectileClass_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UC_BTTaskRangedAttack_Delete_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_BTTaskRangedAttack_Delete_Statics::NewProp_ProjectileClass,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BTTaskRangedAttack_Delete_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UC_BTTaskRangedAttack_Delete_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBTTaskNode,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BTTaskRangedAttack_Delete_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UC_BTTaskRangedAttack_Delete_Statics::ClassParams = {
	&UC_BTTaskRangedAttack_Delete::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UC_BTTaskRangedAttack_Delete_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UC_BTTaskRangedAttack_Delete_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BTTaskRangedAttack_Delete_Statics::Class_MetaDataParams), Z_Construct_UClass_UC_BTTaskRangedAttack_Delete_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UC_BTTaskRangedAttack_Delete()
{
	if (!Z_Registration_Info_UClass_UC_BTTaskRangedAttack_Delete.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UC_BTTaskRangedAttack_Delete.OuterSingleton, Z_Construct_UClass_UC_BTTaskRangedAttack_Delete_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UC_BTTaskRangedAttack_Delete.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UC_BTTaskRangedAttack_Delete>()
{
	return UC_BTTaskRangedAttack_Delete::StaticClass();
}
UC_BTTaskRangedAttack_Delete::UC_BTTaskRangedAttack_Delete(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UC_BTTaskRangedAttack_Delete);
UC_BTTaskRangedAttack_Delete::~UC_BTTaskRangedAttack_Delete() {}
// End Class UC_BTTaskRangedAttack_Delete

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BTTaskRangedAttack_Delete_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UC_BTTaskRangedAttack_Delete, UC_BTTaskRangedAttack_Delete::StaticClass, TEXT("UC_BTTaskRangedAttack_Delete"), &Z_Registration_Info_UClass_UC_BTTaskRangedAttack_Delete, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UC_BTTaskRangedAttack_Delete), 295272285U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BTTaskRangedAttack_Delete_h_1875886415(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BTTaskRangedAttack_Delete_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BTTaskRangedAttack_Delete_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
