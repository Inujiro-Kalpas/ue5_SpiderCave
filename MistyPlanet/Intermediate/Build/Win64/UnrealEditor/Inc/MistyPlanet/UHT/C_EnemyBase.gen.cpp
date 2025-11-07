// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Characters/C_EnemyBase.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_EnemyBase() {}

// Begin Cross Module References
MISTYPLANET_API UClass* Z_Construct_UClass_AC_Character();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_EnemyBase();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_EnemyBase_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class AC_EnemyBase
void AC_EnemyBase::StaticRegisterNativesAC_EnemyBase()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AC_EnemyBase);
UClass* Z_Construct_UClass_AC_EnemyBase_NoRegister()
{
	return AC_EnemyBase::StaticClass();
}
struct Z_Construct_UClass_AC_EnemyBase_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "Characters/C_EnemyBase.h" },
		{ "ModuleRelativePath", "Public/Characters/C_EnemyBase.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AC_EnemyBase>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AC_EnemyBase_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AC_Character,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_EnemyBase_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AC_EnemyBase_Statics::ClassParams = {
	&AC_EnemyBase::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AC_EnemyBase_Statics::Class_MetaDataParams), Z_Construct_UClass_AC_EnemyBase_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AC_EnemyBase()
{
	if (!Z_Registration_Info_UClass_AC_EnemyBase.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AC_EnemyBase.OuterSingleton, Z_Construct_UClass_AC_EnemyBase_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AC_EnemyBase.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AC_EnemyBase>()
{
	return AC_EnemyBase::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AC_EnemyBase);
AC_EnemyBase::~AC_EnemyBase() {}
// End Class AC_EnemyBase

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_EnemyBase_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AC_EnemyBase, AC_EnemyBase::StaticClass, TEXT("AC_EnemyBase"), &Z_Registration_Info_UClass_AC_EnemyBase, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AC_EnemyBase), 1838146359U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_EnemyBase_h_2768976388(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_EnemyBase_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_EnemyBase_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
