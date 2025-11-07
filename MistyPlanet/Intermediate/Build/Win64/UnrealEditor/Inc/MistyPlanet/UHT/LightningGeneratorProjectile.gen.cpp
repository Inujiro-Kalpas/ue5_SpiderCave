// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Player/Weapon/LightningGeneratorProjectile.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeLightningGeneratorProjectile() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_UParticleSystemComponent_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_ALightningGeneratorProjectile();
MISTYPLANET_API UClass* Z_Construct_UClass_ALightningGeneratorProjectile_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class ALightningGeneratorProjectile
void ALightningGeneratorProjectile::StaticRegisterNativesALightningGeneratorProjectile()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ALightningGeneratorProjectile);
UClass* Z_Construct_UClass_ALightningGeneratorProjectile_NoRegister()
{
	return ALightningGeneratorProjectile::StaticClass();
}
struct Z_Construct_UClass_ALightningGeneratorProjectile_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Player/Weapon/LightningGeneratorProjectile.h" },
		{ "ModuleRelativePath", "Public/Player/Weapon/LightningGeneratorProjectile.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DamageAmount_MetaData[] = {
		{ "Category", "Skill" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe5\xaf\xb9\xe5\x8c\xba\xe5\x9f\x9f\xe5\x86\x85\xe7\x9a\x84\xe5\x85\xb6\xe4\xbb\x96\xe7\x8e\xa9\xe5\xae\xb6\xe9\x80\xa0\xe6\x88\x90\xe7\x9a\x84\xe4\xbc\xa4\xe5\xae\xb3\xe9\x87\x8f\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/LightningGeneratorProjectile.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xaf\xb9\xe5\x8c\xba\xe5\x9f\x9f\xe5\x86\x85\xe7\x9a\x84\xe5\x85\xb6\xe4\xbb\x96\xe7\x8e\xa9\xe5\xae\xb6\xe9\x80\xa0\xe6\x88\x90\xe7\x9a\x84\xe4\xbc\xa4\xe5\xae\xb3\xe9\x87\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DamageInterval_MetaData[] = {
		{ "Category", "Skill" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe4\xbc\xa4\xe5\xae\xb3\xe7\x9a\x84\xe9\x97\xb4\xe9\x9a\x94\xe6\x97\xb6\xe9\x97\xb4\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/LightningGeneratorProjectile.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbc\xa4\xe5\xae\xb3\xe7\x9a\x84\xe9\x97\xb4\xe9\x9a\x94\xe6\x97\xb6\xe9\x97\xb4" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AuraRadius_MetaData[] = {
		{ "Category", "Skill" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe6\x8a\x80\xe8\x83\xbd\xe5\x8c\xba\xe5\x9f\x9f\xe7\x9a\x84\xe5\x8d\x8a\xe5\xbe\x84\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/LightningGeneratorProjectile.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd\xe5\x8c\xba\xe5\x9f\x9f\xe7\x9a\x84\xe5\x8d\x8a\xe5\xbe\x84" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AuraEffect_MetaData[] = {
		{ "Category", "Skill" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe5\x9c\x86\xe5\xbd\xa2\xe5\x8c\xba\xe5\x9f\x9f\xe7\x9a\x84\xe8\xa7\x86\xe8\xa7\x89\xe6\x95\x88\xe6\x9e\x9c\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Player/Weapon/LightningGeneratorProjectile.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9c\x86\xe5\xbd\xa2\xe5\x8c\xba\xe5\x9f\x9f\xe7\x9a\x84\xe8\xa7\x86\xe8\xa7\x89\xe6\x95\x88\xe6\x9e\x9c" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DamageAmount;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DamageInterval;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AuraRadius;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AuraEffect;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ALightningGeneratorProjectile>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALightningGeneratorProjectile_Statics::NewProp_DamageAmount = { "DamageAmount", nullptr, (EPropertyFlags)0x0040000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALightningGeneratorProjectile, DamageAmount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DamageAmount_MetaData), NewProp_DamageAmount_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALightningGeneratorProjectile_Statics::NewProp_DamageInterval = { "DamageInterval", nullptr, (EPropertyFlags)0x0040000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALightningGeneratorProjectile, DamageInterval), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DamageInterval_MetaData), NewProp_DamageInterval_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALightningGeneratorProjectile_Statics::NewProp_AuraRadius = { "AuraRadius", nullptr, (EPropertyFlags)0x0040000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALightningGeneratorProjectile, AuraRadius), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AuraRadius_MetaData), NewProp_AuraRadius_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ALightningGeneratorProjectile_Statics::NewProp_AuraEffect = { "AuraEffect", nullptr, (EPropertyFlags)0x0040000000080009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALightningGeneratorProjectile, AuraEffect), Z_Construct_UClass_UParticleSystemComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AuraEffect_MetaData), NewProp_AuraEffect_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ALightningGeneratorProjectile_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALightningGeneratorProjectile_Statics::NewProp_DamageAmount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALightningGeneratorProjectile_Statics::NewProp_DamageInterval,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALightningGeneratorProjectile_Statics::NewProp_AuraRadius,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALightningGeneratorProjectile_Statics::NewProp_AuraEffect,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ALightningGeneratorProjectile_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ALightningGeneratorProjectile_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ALightningGeneratorProjectile_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ALightningGeneratorProjectile_Statics::ClassParams = {
	&ALightningGeneratorProjectile::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ALightningGeneratorProjectile_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ALightningGeneratorProjectile_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ALightningGeneratorProjectile_Statics::Class_MetaDataParams), Z_Construct_UClass_ALightningGeneratorProjectile_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ALightningGeneratorProjectile()
{
	if (!Z_Registration_Info_UClass_ALightningGeneratorProjectile.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ALightningGeneratorProjectile.OuterSingleton, Z_Construct_UClass_ALightningGeneratorProjectile_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ALightningGeneratorProjectile.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<ALightningGeneratorProjectile>()
{
	return ALightningGeneratorProjectile::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ALightningGeneratorProjectile);
ALightningGeneratorProjectile::~ALightningGeneratorProjectile() {}
// End Class ALightningGeneratorProjectile

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_LightningGeneratorProjectile_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ALightningGeneratorProjectile, ALightningGeneratorProjectile::StaticClass, TEXT("ALightningGeneratorProjectile"), &Z_Registration_Info_UClass_ALightningGeneratorProjectile, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ALightningGeneratorProjectile), 2053865741U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_LightningGeneratorProjectile_h_1532834903(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_LightningGeneratorProjectile_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_LightningGeneratorProjectile_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
