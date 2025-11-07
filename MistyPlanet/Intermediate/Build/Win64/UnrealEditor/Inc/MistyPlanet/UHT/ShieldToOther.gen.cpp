// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Player/Weapon/ShieldToOther.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeShieldToOther() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AProjectile();
MISTYPLANET_API UClass* Z_Construct_UClass_AShieldProjectileToOther_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AShieldToOther();
MISTYPLANET_API UClass* Z_Construct_UClass_AShieldToOther_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class AShieldToOther
void AShieldToOther::StaticRegisterNativesAShieldToOther()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AShieldToOther);
UClass* Z_Construct_UClass_AShieldToOther_NoRegister()
{
	return AShieldToOther::StaticClass();
}
struct Z_Construct_UClass_AShieldToOther_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "Player/Weapon/ShieldToOther.h" },
		{ "ModuleRelativePath", "Public/Player/Weapon/ShieldToOther.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ShieldProjectileToOtherClass_MetaData[] = {
		{ "Category", "ShieldToOther" },
		{ "ModuleRelativePath", "Public/Player/Weapon/ShieldToOther.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ShieldProjectileMesh_MetaData[] = {
		{ "Category", "ShieldToOther" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Player/Weapon/ShieldToOther.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FClassPropertyParams NewProp_ShieldProjectileToOtherClass;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ShieldProjectileMesh;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AShieldToOther>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AShieldToOther_Statics::NewProp_ShieldProjectileToOtherClass = { "ShieldProjectileToOtherClass", nullptr, (EPropertyFlags)0x0014000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AShieldToOther, ShieldProjectileToOtherClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AShieldProjectileToOther_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ShieldProjectileToOtherClass_MetaData), NewProp_ShieldProjectileToOtherClass_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AShieldToOther_Statics::NewProp_ShieldProjectileMesh = { "ShieldProjectileMesh", nullptr, (EPropertyFlags)0x00400000000a0009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AShieldToOther, ShieldProjectileMesh), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ShieldProjectileMesh_MetaData), NewProp_ShieldProjectileMesh_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AShieldToOther_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AShieldToOther_Statics::NewProp_ShieldProjectileToOtherClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AShieldToOther_Statics::NewProp_ShieldProjectileMesh,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AShieldToOther_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AShieldToOther_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AProjectile,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AShieldToOther_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AShieldToOther_Statics::ClassParams = {
	&AShieldToOther::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_AShieldToOther_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AShieldToOther_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AShieldToOther_Statics::Class_MetaDataParams), Z_Construct_UClass_AShieldToOther_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AShieldToOther()
{
	if (!Z_Registration_Info_UClass_AShieldToOther.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AShieldToOther.OuterSingleton, Z_Construct_UClass_AShieldToOther_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AShieldToOther.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AShieldToOther>()
{
	return AShieldToOther::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AShieldToOther);
AShieldToOther::~AShieldToOther() {}
// End Class AShieldToOther

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ShieldToOther_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AShieldToOther, AShieldToOther::StaticClass, TEXT("AShieldToOther"), &Z_Registration_Info_UClass_AShieldToOther, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AShieldToOther), 262387312U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ShieldToOther_h_1919085507(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ShieldToOther_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ShieldToOther_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
