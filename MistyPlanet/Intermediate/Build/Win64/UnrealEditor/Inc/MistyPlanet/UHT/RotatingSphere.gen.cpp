// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Player/Weapon/RotatingSphere.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeRotatingSphere() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_ARotatingSphere();
MISTYPLANET_API UClass* Z_Construct_UClass_ARotatingSphere_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class ARotatingSphere
void ARotatingSphere::StaticRegisterNativesARotatingSphere()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ARotatingSphere);
UClass* Z_Construct_UClass_ARotatingSphere_NoRegister()
{
	return ARotatingSphere::StaticClass();
}
struct Z_Construct_UClass_ARotatingSphere_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Player/Weapon/RotatingSphere.h" },
		{ "ModuleRelativePath", "Public/Player/Weapon/RotatingSphere.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SphereMesh_MetaData[] = {
		{ "Category", "Skill" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe7\x90\x83\xe4\xbd\x93\xe6\xa8\xa1\xe5\x9e\x8b\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Player/Weapon/RotatingSphere.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x90\x83\xe4\xbd\x93\xe6\xa8\xa1\xe5\x9e\x8b" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RotationSpeed_MetaData[] = {
		{ "Category", "Skill" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe7\x90\x83\xe4\xbd\x93\xe7\xbb\x95\xe8\xa7\x92\xe8\x89\xb2\xe6\x97\x8b\xe8\xbd\xac\xe7\x9a\x84\xe9\x80\x9f\xe5\xba\xa6\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/RotatingSphere.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x90\x83\xe4\xbd\x93\xe7\xbb\x95\xe8\xa7\x92\xe8\x89\xb2\xe6\x97\x8b\xe8\xbd\xac\xe7\x9a\x84\xe9\x80\x9f\xe5\xba\xa6" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OrbitDistance_MetaData[] = {
		{ "Category", "Skill" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe7\x90\x83\xe4\xbd\x93\xe4\xb8\x8e\xe8\xa7\x92\xe8\x89\xb2\xe7\x9a\x84\xe8\xb7\x9d\xe7\xa6\xbb\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/RotatingSphere.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x90\x83\xe4\xbd\x93\xe4\xb8\x8e\xe8\xa7\x92\xe8\x89\xb2\xe7\x9a\x84\xe8\xb7\x9d\xe7\xa6\xbb" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SphereMesh;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RotationSpeed;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_OrbitDistance;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ARotatingSphere>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ARotatingSphere_Statics::NewProp_SphereMesh = { "SphereMesh", nullptr, (EPropertyFlags)0x0040000000080009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARotatingSphere, SphereMesh), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SphereMesh_MetaData), NewProp_SphereMesh_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ARotatingSphere_Statics::NewProp_RotationSpeed = { "RotationSpeed", nullptr, (EPropertyFlags)0x0040000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARotatingSphere, RotationSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RotationSpeed_MetaData), NewProp_RotationSpeed_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ARotatingSphere_Statics::NewProp_OrbitDistance = { "OrbitDistance", nullptr, (EPropertyFlags)0x0040000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARotatingSphere, OrbitDistance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OrbitDistance_MetaData), NewProp_OrbitDistance_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ARotatingSphere_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARotatingSphere_Statics::NewProp_SphereMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARotatingSphere_Statics::NewProp_RotationSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARotatingSphere_Statics::NewProp_OrbitDistance,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ARotatingSphere_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ARotatingSphere_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ARotatingSphere_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ARotatingSphere_Statics::ClassParams = {
	&ARotatingSphere::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ARotatingSphere_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ARotatingSphere_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ARotatingSphere_Statics::Class_MetaDataParams), Z_Construct_UClass_ARotatingSphere_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ARotatingSphere()
{
	if (!Z_Registration_Info_UClass_ARotatingSphere.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ARotatingSphere.OuterSingleton, Z_Construct_UClass_ARotatingSphere_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ARotatingSphere.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<ARotatingSphere>()
{
	return ARotatingSphere::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ARotatingSphere);
ARotatingSphere::~ARotatingSphere() {}
// End Class ARotatingSphere

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_RotatingSphere_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ARotatingSphere, ARotatingSphere::StaticClass, TEXT("ARotatingSphere"), &Z_Registration_Info_UClass_ARotatingSphere, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ARotatingSphere), 3937423481U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_RotatingSphere_h_2573316974(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_RotatingSphere_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_RotatingSphere_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
