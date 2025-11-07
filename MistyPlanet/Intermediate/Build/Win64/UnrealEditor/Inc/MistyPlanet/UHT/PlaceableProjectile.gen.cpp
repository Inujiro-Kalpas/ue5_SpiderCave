// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Player/Projectile/PlaceableProjectile.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodePlaceableProjectile() {}

// Begin Cross Module References
MISTYPLANET_API UClass* Z_Construct_UClass_APlaceableProjectile();
MISTYPLANET_API UClass* Z_Construct_UClass_APlaceableProjectile_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AProjectileBase();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class APlaceableProjectile
void APlaceableProjectile::StaticRegisterNativesAPlaceableProjectile()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(APlaceableProjectile);
UClass* Z_Construct_UClass_APlaceableProjectile_NoRegister()
{
	return APlaceableProjectile::StaticClass();
}
struct Z_Construct_UClass_APlaceableProjectile_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "Player/Projectile/PlaceableProjectile.h" },
		{ "ModuleRelativePath", "Public/Player/Projectile/PlaceableProjectile.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APlaceableProjectile>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_APlaceableProjectile_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AProjectileBase,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APlaceableProjectile_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_APlaceableProjectile_Statics::ClassParams = {
	&APlaceableProjectile::StaticClass,
	"Engine",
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_APlaceableProjectile_Statics::Class_MetaDataParams), Z_Construct_UClass_APlaceableProjectile_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_APlaceableProjectile()
{
	if (!Z_Registration_Info_UClass_APlaceableProjectile.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_APlaceableProjectile.OuterSingleton, Z_Construct_UClass_APlaceableProjectile_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_APlaceableProjectile.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<APlaceableProjectile>()
{
	return APlaceableProjectile::StaticClass();
}
APlaceableProjectile::APlaceableProjectile(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(APlaceableProjectile);
APlaceableProjectile::~APlaceableProjectile() {}
// End Class APlaceableProjectile

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Projectile_PlaceableProjectile_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_APlaceableProjectile, APlaceableProjectile::StaticClass, TEXT("APlaceableProjectile"), &Z_Registration_Info_UClass_APlaceableProjectile, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(APlaceableProjectile), 781034494U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Projectile_PlaceableProjectile_h_4086110355(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Projectile_PlaceableProjectile_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Projectile_PlaceableProjectile_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
