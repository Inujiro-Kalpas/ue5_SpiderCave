// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/AI/C_BTSCheckAttackRange_Delete.h"
#include "Runtime/AIModule/Classes/BehaviorTree/BehaviorTreeTypes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_BTSCheckAttackRange_Delete() {}

// Begin Cross Module References
AIMODULE_API UClass* Z_Construct_UClass_UBTService();
AIMODULE_API UScriptStruct* Z_Construct_UScriptStruct_FBlackboardKeySelector();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_BTSCheckAttackRange_Delete();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_BTSCheckAttackRange_Delete_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class UC_BTSCheckAttackRange_Delete
void UC_BTSCheckAttackRange_Delete::StaticRegisterNativesUC_BTSCheckAttackRange_Delete()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UC_BTSCheckAttackRange_Delete);
UClass* Z_Construct_UClass_UC_BTSCheckAttackRange_Delete_NoRegister()
{
	return UC_BTSCheckAttackRange_Delete::StaticClass();
}
struct Z_Construct_UClass_UC_BTSCheckAttackRange_Delete_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "AI/C_BTSCheckAttackRange_Delete.h" },
		{ "ModuleRelativePath", "Public/AI/C_BTSCheckAttackRange_Delete.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AttackRangeKey_MetaData[] = {
		{ "Category", "C_AI_Delete" },
		{ "ModuleRelativePath", "Public/AI/C_BTSCheckAttackRange_Delete.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_AttackRangeKey;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UC_BTSCheckAttackRange_Delete>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UC_BTSCheckAttackRange_Delete_Statics::NewProp_AttackRangeKey = { "AttackRangeKey", nullptr, (EPropertyFlags)0x0020080000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_BTSCheckAttackRange_Delete, AttackRangeKey), Z_Construct_UScriptStruct_FBlackboardKeySelector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AttackRangeKey_MetaData), NewProp_AttackRangeKey_MetaData) }; // 3940742986
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UC_BTSCheckAttackRange_Delete_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_BTSCheckAttackRange_Delete_Statics::NewProp_AttackRangeKey,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BTSCheckAttackRange_Delete_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UC_BTSCheckAttackRange_Delete_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBTService,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BTSCheckAttackRange_Delete_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UC_BTSCheckAttackRange_Delete_Statics::ClassParams = {
	&UC_BTSCheckAttackRange_Delete::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UC_BTSCheckAttackRange_Delete_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UC_BTSCheckAttackRange_Delete_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BTSCheckAttackRange_Delete_Statics::Class_MetaDataParams), Z_Construct_UClass_UC_BTSCheckAttackRange_Delete_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UC_BTSCheckAttackRange_Delete()
{
	if (!Z_Registration_Info_UClass_UC_BTSCheckAttackRange_Delete.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UC_BTSCheckAttackRange_Delete.OuterSingleton, Z_Construct_UClass_UC_BTSCheckAttackRange_Delete_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UC_BTSCheckAttackRange_Delete.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UC_BTSCheckAttackRange_Delete>()
{
	return UC_BTSCheckAttackRange_Delete::StaticClass();
}
UC_BTSCheckAttackRange_Delete::UC_BTSCheckAttackRange_Delete(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UC_BTSCheckAttackRange_Delete);
UC_BTSCheckAttackRange_Delete::~UC_BTSCheckAttackRange_Delete() {}
// End Class UC_BTSCheckAttackRange_Delete

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BTSCheckAttackRange_Delete_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UC_BTSCheckAttackRange_Delete, UC_BTSCheckAttackRange_Delete::StaticClass, TEXT("UC_BTSCheckAttackRange_Delete"), &Z_Registration_Info_UClass_UC_BTSCheckAttackRange_Delete, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UC_BTSCheckAttackRange_Delete), 3043321221U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BTSCheckAttackRange_Delete_h_3464782841(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BTSCheckAttackRange_Delete_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BTSCheckAttackRange_Delete_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
