// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Player/Weapon/ThreeProjectile.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeThreeProjectile() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AThreeProjectile();
MISTYPLANET_API UClass* Z_Construct_UClass_AThreeProjectile_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class AThreeProjectile
void AThreeProjectile::StaticRegisterNativesAThreeProjectile()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AThreeProjectile);
UClass* Z_Construct_UClass_AThreeProjectile_NoRegister()
{
	return AThreeProjectile::StaticClass();
}
struct Z_Construct_UClass_AThreeProjectile_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Player/Weapon/ThreeProjectile.h" },
		{ "ModuleRelativePath", "Public/Player/Weapon/ThreeProjectile.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StraightProjectileClass_MetaData[] = {
		{ "Category", "Projectile" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\xad\x90\xe5\xbc\xb9\xe7\xb1\xbb\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/ThreeProjectile.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xad\x90\xe5\xbc\xb9\xe7\xb1\xbb" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ParabolicProjectileClass_MetaData[] = {
		{ "Category", "Projectile" },
		{ "ModuleRelativePath", "Public/Player/Weapon/ThreeProjectile.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HomingProjectileClass_MetaData[] = {
		{ "Category", "Projectile" },
		{ "ModuleRelativePath", "Public/Player/Weapon/ThreeProjectile.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FClassPropertyParams NewProp_StraightProjectileClass;
	static const UECodeGen_Private::FClassPropertyParams NewProp_ParabolicProjectileClass;
	static const UECodeGen_Private::FClassPropertyParams NewProp_HomingProjectileClass;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AThreeProjectile>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AThreeProjectile_Statics::NewProp_StraightProjectileClass = { "StraightProjectileClass", nullptr, (EPropertyFlags)0x0044000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AThreeProjectile, StraightProjectileClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StraightProjectileClass_MetaData), NewProp_StraightProjectileClass_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AThreeProjectile_Statics::NewProp_ParabolicProjectileClass = { "ParabolicProjectileClass", nullptr, (EPropertyFlags)0x0044000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AThreeProjectile, ParabolicProjectileClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ParabolicProjectileClass_MetaData), NewProp_ParabolicProjectileClass_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AThreeProjectile_Statics::NewProp_HomingProjectileClass = { "HomingProjectileClass", nullptr, (EPropertyFlags)0x0044000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AThreeProjectile, HomingProjectileClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HomingProjectileClass_MetaData), NewProp_HomingProjectileClass_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AThreeProjectile_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AThreeProjectile_Statics::NewProp_StraightProjectileClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AThreeProjectile_Statics::NewProp_ParabolicProjectileClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AThreeProjectile_Statics::NewProp_HomingProjectileClass,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AThreeProjectile_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AThreeProjectile_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AThreeProjectile_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AThreeProjectile_Statics::ClassParams = {
	&AThreeProjectile::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_AThreeProjectile_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AThreeProjectile_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AThreeProjectile_Statics::Class_MetaDataParams), Z_Construct_UClass_AThreeProjectile_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AThreeProjectile()
{
	if (!Z_Registration_Info_UClass_AThreeProjectile.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AThreeProjectile.OuterSingleton, Z_Construct_UClass_AThreeProjectile_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AThreeProjectile.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AThreeProjectile>()
{
	return AThreeProjectile::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AThreeProjectile);
AThreeProjectile::~AThreeProjectile() {}
// End Class AThreeProjectile

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ThreeProjectile_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AThreeProjectile, AThreeProjectile::StaticClass, TEXT("AThreeProjectile"), &Z_Registration_Info_UClass_AThreeProjectile, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AThreeProjectile), 2989773528U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ThreeProjectile_h_480687210(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ThreeProjectile_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ThreeProjectile_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
