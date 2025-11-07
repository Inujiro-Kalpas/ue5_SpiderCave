// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Player/Weapon/GrenadeSkill.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeGrenadeSkill() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_AActor();
MISTYPLANET_API UClass* Z_Construct_UClass_AGrenade_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AGrenadeSkill();
MISTYPLANET_API UClass* Z_Construct_UClass_AGrenadeSkill_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class AGrenadeSkill
void AGrenadeSkill::StaticRegisterNativesAGrenadeSkill()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AGrenadeSkill);
UClass* Z_Construct_UClass_AGrenadeSkill_NoRegister()
{
	return AGrenadeSkill::StaticClass();
}
struct Z_Construct_UClass_AGrenadeSkill_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Player/Weapon/GrenadeSkill.h" },
		{ "ModuleRelativePath", "Public/Player/Weapon/GrenadeSkill.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GrenadeClass_MetaData[] = {
		{ "Category", "Skill" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\x95\xe6\x8e\xb7\xe7\x89\xa9\xe5\x93\x81\xe7\x9a\x84\xe7\xb1\xbb\xef\xbc\x88\xe6\x89\x8b\xe9\x9b\xb7\xe7\x9a\x84\xe5\xae\x9a\xe4\xb9\x89\xef\xbc\x89\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/GrenadeSkill.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x95\xe6\x8e\xb7\xe7\x89\xa9\xe5\x93\x81\xe7\x9a\x84\xe7\xb1\xbb\xef\xbc\x88\xe6\x89\x8b\xe9\x9b\xb7\xe7\x9a\x84\xe5\xae\x9a\xe4\xb9\x89\xef\xbc\x89" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FClassPropertyParams NewProp_GrenadeClass;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AGrenadeSkill>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AGrenadeSkill_Statics::NewProp_GrenadeClass = { "GrenadeClass", nullptr, (EPropertyFlags)0x0044000000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AGrenadeSkill, GrenadeClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AGrenade_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GrenadeClass_MetaData), NewProp_GrenadeClass_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AGrenadeSkill_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGrenadeSkill_Statics::NewProp_GrenadeClass,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AGrenadeSkill_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AGrenadeSkill_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AGrenadeSkill_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AGrenadeSkill_Statics::ClassParams = {
	&AGrenadeSkill::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_AGrenadeSkill_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AGrenadeSkill_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AGrenadeSkill_Statics::Class_MetaDataParams), Z_Construct_UClass_AGrenadeSkill_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AGrenadeSkill()
{
	if (!Z_Registration_Info_UClass_AGrenadeSkill.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AGrenadeSkill.OuterSingleton, Z_Construct_UClass_AGrenadeSkill_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AGrenadeSkill.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AGrenadeSkill>()
{
	return AGrenadeSkill::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AGrenadeSkill);
AGrenadeSkill::~AGrenadeSkill() {}
// End Class AGrenadeSkill

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_GrenadeSkill_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AGrenadeSkill, AGrenadeSkill::StaticClass, TEXT("AGrenadeSkill"), &Z_Registration_Info_UClass_AGrenadeSkill, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AGrenadeSkill), 1677722939U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_GrenadeSkill_h_2267312346(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_GrenadeSkill_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_GrenadeSkill_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
