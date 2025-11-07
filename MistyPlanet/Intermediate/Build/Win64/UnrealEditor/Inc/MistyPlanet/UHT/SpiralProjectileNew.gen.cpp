// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Player/Weapon/SpiralProjectileNew.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSpiralProjectileNew() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_USphereComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_ABuffProjectile_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AProjectile();
MISTYPLANET_API UClass* Z_Construct_UClass_ASpiralProjectileNew();
MISTYPLANET_API UClass* Z_Construct_UClass_ASpiralProjectileNew_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class ASpiralProjectileNew
void ASpiralProjectileNew::StaticRegisterNativesASpiralProjectileNew()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ASpiralProjectileNew);
UClass* Z_Construct_UClass_ASpiralProjectileNew_NoRegister()
{
	return ASpiralProjectileNew::StaticClass();
}
struct Z_Construct_UClass_ASpiralProjectileNew_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "Player/Weapon/SpiralProjectileNew.h" },
		{ "ModuleRelativePath", "Public/Player/Weapon/SpiralProjectileNew.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpiralMesh_MetaData[] = {
		{ "Category", "SpiralProjectileNew" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Player/Weapon/SpiralProjectileNew.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AreaSphere_MetaData[] = {
		{ "Category", "SpiralProjectileNew" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Player/Weapon/SpiralProjectileNew.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DestroyedClass_MetaData[] = {
		{ "Category", "SpiralProjectileNew" },
		{ "ModuleRelativePath", "Public/Player/Weapon/SpiralProjectileNew.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SpiralMesh;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AreaSphere;
	static const UECodeGen_Private::FClassPropertyParams NewProp_DestroyedClass;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASpiralProjectileNew>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASpiralProjectileNew_Statics::NewProp_SpiralMesh = { "SpiralMesh", nullptr, (EPropertyFlags)0x00400000000a0009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASpiralProjectileNew, SpiralMesh), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpiralMesh_MetaData), NewProp_SpiralMesh_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASpiralProjectileNew_Statics::NewProp_AreaSphere = { "AreaSphere", nullptr, (EPropertyFlags)0x00400000000a0009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASpiralProjectileNew, AreaSphere), Z_Construct_UClass_USphereComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AreaSphere_MetaData), NewProp_AreaSphere_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_ASpiralProjectileNew_Statics::NewProp_DestroyedClass = { "DestroyedClass", nullptr, (EPropertyFlags)0x0044000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASpiralProjectileNew, DestroyedClass), Z_Construct_UClass_UClass, Z_Construct_UClass_ABuffProjectile_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DestroyedClass_MetaData), NewProp_DestroyedClass_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ASpiralProjectileNew_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASpiralProjectileNew_Statics::NewProp_SpiralMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASpiralProjectileNew_Statics::NewProp_AreaSphere,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASpiralProjectileNew_Statics::NewProp_DestroyedClass,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASpiralProjectileNew_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ASpiralProjectileNew_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AProjectile,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASpiralProjectileNew_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ASpiralProjectileNew_Statics::ClassParams = {
	&ASpiralProjectileNew::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ASpiralProjectileNew_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ASpiralProjectileNew_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASpiralProjectileNew_Statics::Class_MetaDataParams), Z_Construct_UClass_ASpiralProjectileNew_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ASpiralProjectileNew()
{
	if (!Z_Registration_Info_UClass_ASpiralProjectileNew.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASpiralProjectileNew.OuterSingleton, Z_Construct_UClass_ASpiralProjectileNew_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ASpiralProjectileNew.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<ASpiralProjectileNew>()
{
	return ASpiralProjectileNew::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ASpiralProjectileNew);
ASpiralProjectileNew::~ASpiralProjectileNew() {}
// End Class ASpiralProjectileNew

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_SpiralProjectileNew_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ASpiralProjectileNew, ASpiralProjectileNew::StaticClass, TEXT("ASpiralProjectileNew"), &Z_Registration_Info_UClass_ASpiralProjectileNew, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASpiralProjectileNew), 1925450414U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_SpiralProjectileNew_h_1178702801(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_SpiralProjectileNew_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_SpiralProjectileNew_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
