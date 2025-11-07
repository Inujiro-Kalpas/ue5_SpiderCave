// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Player/Weapon/ShieldAndShockWaves.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeShieldAndShockWaves() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_UParticleSystemComponent_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AShieldAndShockWaves();
MISTYPLANET_API UClass* Z_Construct_UClass_AShieldAndShockWaves_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class AShieldAndShockWaves
void AShieldAndShockWaves::StaticRegisterNativesAShieldAndShockWaves()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AShieldAndShockWaves);
UClass* Z_Construct_UClass_AShieldAndShockWaves_NoRegister()
{
	return AShieldAndShockWaves::StaticClass();
}
struct Z_Construct_UClass_AShieldAndShockWaves_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Player/Weapon/ShieldAndShockWaves.h" },
		{ "ModuleRelativePath", "Public/Player/Weapon/ShieldAndShockWaves.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ShieldEffect_MetaData[] = {
		{ "Category", "Skill" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe5\x9c\x86\xe5\xbd\xa2\xe5\x8c\xba\xe5\x9f\x9f\xe7\x9a\x84\xe8\xa7\x86\xe8\xa7\x89\xe6\x95\x88\xe6\x9e\x9c\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Player/Weapon/ShieldAndShockWaves.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9c\x86\xe5\xbd\xa2\xe5\x8c\xba\xe5\x9f\x9f\xe7\x9a\x84\xe8\xa7\x86\xe8\xa7\x89\xe6\x95\x88\xe6\x9e\x9c" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ShieldEffect;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AShieldAndShockWaves>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AShieldAndShockWaves_Statics::NewProp_ShieldEffect = { "ShieldEffect", nullptr, (EPropertyFlags)0x0040000000080009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AShieldAndShockWaves, ShieldEffect), Z_Construct_UClass_UParticleSystemComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ShieldEffect_MetaData), NewProp_ShieldEffect_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AShieldAndShockWaves_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AShieldAndShockWaves_Statics::NewProp_ShieldEffect,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AShieldAndShockWaves_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AShieldAndShockWaves_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AShieldAndShockWaves_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AShieldAndShockWaves_Statics::ClassParams = {
	&AShieldAndShockWaves::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_AShieldAndShockWaves_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AShieldAndShockWaves_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AShieldAndShockWaves_Statics::Class_MetaDataParams), Z_Construct_UClass_AShieldAndShockWaves_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AShieldAndShockWaves()
{
	if (!Z_Registration_Info_UClass_AShieldAndShockWaves.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AShieldAndShockWaves.OuterSingleton, Z_Construct_UClass_AShieldAndShockWaves_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AShieldAndShockWaves.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AShieldAndShockWaves>()
{
	return AShieldAndShockWaves::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AShieldAndShockWaves);
AShieldAndShockWaves::~AShieldAndShockWaves() {}
// End Class AShieldAndShockWaves

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ShieldAndShockWaves_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AShieldAndShockWaves, AShieldAndShockWaves::StaticClass, TEXT("AShieldAndShockWaves"), &Z_Registration_Info_UClass_AShieldAndShockWaves, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AShieldAndShockWaves), 1342326081U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ShieldAndShockWaves_h_3404173372(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ShieldAndShockWaves_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ShieldAndShockWaves_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
