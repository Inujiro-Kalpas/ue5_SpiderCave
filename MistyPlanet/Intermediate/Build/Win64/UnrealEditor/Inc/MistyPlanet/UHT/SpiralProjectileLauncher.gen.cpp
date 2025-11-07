// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Player/Weapon/SpiralProjectileLauncher.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSpiralProjectileLauncher() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_AActor();
MISTYPLANET_API UClass* Z_Construct_UClass_ASpiralProjectileLauncher();
MISTYPLANET_API UClass* Z_Construct_UClass_ASpiralProjectileLauncher_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_ASpiralProjectileNew_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class ASpiralProjectileLauncher
void ASpiralProjectileLauncher::StaticRegisterNativesASpiralProjectileLauncher()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ASpiralProjectileLauncher);
UClass* Z_Construct_UClass_ASpiralProjectileLauncher_NoRegister()
{
	return ASpiralProjectileLauncher::StaticClass();
}
struct Z_Construct_UClass_ASpiralProjectileLauncher_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Player/Weapon/SpiralProjectileLauncher.h" },
		{ "ModuleRelativePath", "Public/Player/Weapon/SpiralProjectileLauncher.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MissileClass_MetaData[] = {
		{ "Category", "Launcher" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\xaf\xbc\xe5\xbc\xb9\xe7\xb1\xbb\xe5\xbc\x95\xe7\x94\xa8\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/SpiralProjectileLauncher.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xaf\xbc\xe5\xbc\xb9\xe7\xb1\xbb\xe5\xbc\x95\xe7\x94\xa8" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MissileSpeed_MetaData[] = {
		{ "Category", "Launcher" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\xaf\xbc\xe5\xbc\xb9\xe5\xb1\x9e\xe6\x80\xa7\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/SpiralProjectileLauncher.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xaf\xbc\xe5\xbc\xb9\xe5\xb1\x9e\xe6\x80\xa7" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpiralRadius_MetaData[] = {
		{ "Category", "Launcher" },
		{ "ModuleRelativePath", "Public/Player/Weapon/SpiralProjectileLauncher.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpiralFrequency_MetaData[] = {
		{ "Category", "Launcher" },
		{ "ModuleRelativePath", "Public/Player/Weapon/SpiralProjectileLauncher.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FClassPropertyParams NewProp_MissileClass;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MissileSpeed;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SpiralRadius;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SpiralFrequency;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASpiralProjectileLauncher>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_ASpiralProjectileLauncher_Statics::NewProp_MissileClass = { "MissileClass", nullptr, (EPropertyFlags)0x0014000000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASpiralProjectileLauncher, MissileClass), Z_Construct_UClass_UClass, Z_Construct_UClass_ASpiralProjectileNew_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MissileClass_MetaData), NewProp_MissileClass_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ASpiralProjectileLauncher_Statics::NewProp_MissileSpeed = { "MissileSpeed", nullptr, (EPropertyFlags)0x0010000000010001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASpiralProjectileLauncher, MissileSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MissileSpeed_MetaData), NewProp_MissileSpeed_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ASpiralProjectileLauncher_Statics::NewProp_SpiralRadius = { "SpiralRadius", nullptr, (EPropertyFlags)0x0010000000010001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASpiralProjectileLauncher, SpiralRadius), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpiralRadius_MetaData), NewProp_SpiralRadius_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ASpiralProjectileLauncher_Statics::NewProp_SpiralFrequency = { "SpiralFrequency", nullptr, (EPropertyFlags)0x0010000000010001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASpiralProjectileLauncher, SpiralFrequency), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpiralFrequency_MetaData), NewProp_SpiralFrequency_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ASpiralProjectileLauncher_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASpiralProjectileLauncher_Statics::NewProp_MissileClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASpiralProjectileLauncher_Statics::NewProp_MissileSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASpiralProjectileLauncher_Statics::NewProp_SpiralRadius,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASpiralProjectileLauncher_Statics::NewProp_SpiralFrequency,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASpiralProjectileLauncher_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ASpiralProjectileLauncher_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASpiralProjectileLauncher_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ASpiralProjectileLauncher_Statics::ClassParams = {
	&ASpiralProjectileLauncher::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ASpiralProjectileLauncher_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ASpiralProjectileLauncher_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASpiralProjectileLauncher_Statics::Class_MetaDataParams), Z_Construct_UClass_ASpiralProjectileLauncher_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ASpiralProjectileLauncher()
{
	if (!Z_Registration_Info_UClass_ASpiralProjectileLauncher.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASpiralProjectileLauncher.OuterSingleton, Z_Construct_UClass_ASpiralProjectileLauncher_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ASpiralProjectileLauncher.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<ASpiralProjectileLauncher>()
{
	return ASpiralProjectileLauncher::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ASpiralProjectileLauncher);
ASpiralProjectileLauncher::~ASpiralProjectileLauncher() {}
// End Class ASpiralProjectileLauncher

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_SpiralProjectileLauncher_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ASpiralProjectileLauncher, ASpiralProjectileLauncher::StaticClass, TEXT("ASpiralProjectileLauncher"), &Z_Registration_Info_UClass_ASpiralProjectileLauncher, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASpiralProjectileLauncher), 3893512231U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_SpiralProjectileLauncher_h_3014361280(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_SpiralProjectileLauncher_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_SpiralProjectileLauncher_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
