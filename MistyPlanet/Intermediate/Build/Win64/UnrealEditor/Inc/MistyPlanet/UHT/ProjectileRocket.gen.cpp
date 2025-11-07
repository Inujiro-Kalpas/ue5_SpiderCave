// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Player/Weapon/ProjectileRocket.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeProjectileRocket() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_ABuffProjectile_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AProjectile();
MISTYPLANET_API UClass* Z_Construct_UClass_AProjectileRocket();
MISTYPLANET_API UClass* Z_Construct_UClass_AProjectileRocket_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_ASpiralProjectileLauncher_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class AProjectileRocket Function InitializeActor
struct Z_Construct_UFunction_AProjectileRocket_InitializeActor_Statics
{
	struct ProjectileRocket_eventInitializeActor_Parms
	{
		float StartSpeed;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Initialization" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe8\x87\xaa\xe5\xae\x9a\xe4\xb9\x89\xe5\x88\x9d\xe5\xa7\x8b\xe5\x8c\x96\xe5\x87\xbd\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/ProjectileRocket.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\x87\xaa\xe5\xae\x9a\xe4\xb9\x89\xe5\x88\x9d\xe5\xa7\x8b\xe5\x8c\x96\xe5\x87\xbd\xe6\x95\xb0" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_StartSpeed;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AProjectileRocket_InitializeActor_Statics::NewProp_StartSpeed = { "StartSpeed", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ProjectileRocket_eventInitializeActor_Parms, StartSpeed), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AProjectileRocket_InitializeActor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AProjectileRocket_InitializeActor_Statics::NewProp_StartSpeed,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AProjectileRocket_InitializeActor_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AProjectileRocket_InitializeActor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AProjectileRocket, nullptr, "InitializeActor", nullptr, nullptr, Z_Construct_UFunction_AProjectileRocket_InitializeActor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AProjectileRocket_InitializeActor_Statics::PropPointers), sizeof(Z_Construct_UFunction_AProjectileRocket_InitializeActor_Statics::ProjectileRocket_eventInitializeActor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AProjectileRocket_InitializeActor_Statics::Function_MetaDataParams), Z_Construct_UFunction_AProjectileRocket_InitializeActor_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AProjectileRocket_InitializeActor_Statics::ProjectileRocket_eventInitializeActor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AProjectileRocket_InitializeActor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AProjectileRocket_InitializeActor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AProjectileRocket::execInitializeActor)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_StartSpeed);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->InitializeActor(Z_Param_StartSpeed);
	P_NATIVE_END;
}
// End Class AProjectileRocket Function InitializeActor

// Begin Class AProjectileRocket
void AProjectileRocket::StaticRegisterNativesAProjectileRocket()
{
	UClass* Class = AProjectileRocket::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "InitializeActor", &AProjectileRocket::execInitializeActor },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AProjectileRocket);
UClass* Z_Construct_UClass_AProjectileRocket_NoRegister()
{
	return AProjectileRocket::StaticClass();
}
struct Z_Construct_UClass_AProjectileRocket_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "Player/Weapon/ProjectileRocket.h" },
		{ "ModuleRelativePath", "Public/Player/Weapon/ProjectileRocket.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RocketMesh_MetaData[] = {
		{ "Category", "ProjectileRocket" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Player/Weapon/ProjectileRocket.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DestroyedClass_MetaData[] = {
		{ "Category", "ProjectileRocket" },
		{ "ModuleRelativePath", "Public/Player/Weapon/ProjectileRocket.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpiralProjectileLauncherClass_MetaData[] = {
		{ "Category", "ProjectileRocket" },
		{ "ModuleRelativePath", "Public/Player/Weapon/ProjectileRocket.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RocketMesh;
	static const UECodeGen_Private::FClassPropertyParams NewProp_DestroyedClass;
	static const UECodeGen_Private::FClassPropertyParams NewProp_SpiralProjectileLauncherClass;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AProjectileRocket_InitializeActor, "InitializeActor" }, // 1054011253
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AProjectileRocket>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AProjectileRocket_Statics::NewProp_RocketMesh = { "RocketMesh", nullptr, (EPropertyFlags)0x00400000000a0009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AProjectileRocket, RocketMesh), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RocketMesh_MetaData), NewProp_RocketMesh_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AProjectileRocket_Statics::NewProp_DestroyedClass = { "DestroyedClass", nullptr, (EPropertyFlags)0x0044000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AProjectileRocket, DestroyedClass), Z_Construct_UClass_UClass, Z_Construct_UClass_ABuffProjectile_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DestroyedClass_MetaData), NewProp_DestroyedClass_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AProjectileRocket_Statics::NewProp_SpiralProjectileLauncherClass = { "SpiralProjectileLauncherClass", nullptr, (EPropertyFlags)0x0044000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AProjectileRocket, SpiralProjectileLauncherClass), Z_Construct_UClass_UClass, Z_Construct_UClass_ASpiralProjectileLauncher_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpiralProjectileLauncherClass_MetaData), NewProp_SpiralProjectileLauncherClass_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AProjectileRocket_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AProjectileRocket_Statics::NewProp_RocketMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AProjectileRocket_Statics::NewProp_DestroyedClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AProjectileRocket_Statics::NewProp_SpiralProjectileLauncherClass,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AProjectileRocket_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AProjectileRocket_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AProjectile,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AProjectileRocket_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AProjectileRocket_Statics::ClassParams = {
	&AProjectileRocket::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AProjectileRocket_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AProjectileRocket_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AProjectileRocket_Statics::Class_MetaDataParams), Z_Construct_UClass_AProjectileRocket_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AProjectileRocket()
{
	if (!Z_Registration_Info_UClass_AProjectileRocket.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AProjectileRocket.OuterSingleton, Z_Construct_UClass_AProjectileRocket_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AProjectileRocket.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AProjectileRocket>()
{
	return AProjectileRocket::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AProjectileRocket);
AProjectileRocket::~AProjectileRocket() {}
// End Class AProjectileRocket

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ProjectileRocket_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AProjectileRocket, AProjectileRocket::StaticClass, TEXT("AProjectileRocket"), &Z_Registration_Info_UClass_AProjectileRocket, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AProjectileRocket), 974866392U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ProjectileRocket_h_972223043(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ProjectileRocket_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ProjectileRocket_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
