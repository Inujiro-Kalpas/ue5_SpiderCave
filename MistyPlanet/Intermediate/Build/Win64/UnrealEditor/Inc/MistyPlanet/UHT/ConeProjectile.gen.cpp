// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Player/Weapon/ConeProjectile.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeConeProjectile() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_UParticleSystem_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AConeProjectile();
MISTYPLANET_API UClass* Z_Construct_UClass_AConeProjectile_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class AConeProjectile Function DestroyProjectile
struct Z_Construct_UFunction_AConeProjectile_DestroyProjectile_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Player/Weapon/ConeProjectile.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AConeProjectile_DestroyProjectile_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AConeProjectile, nullptr, "DestroyProjectile", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AConeProjectile_DestroyProjectile_Statics::Function_MetaDataParams), Z_Construct_UFunction_AConeProjectile_DestroyProjectile_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AConeProjectile_DestroyProjectile()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AConeProjectile_DestroyProjectile_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AConeProjectile::execDestroyProjectile)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DestroyProjectile();
	P_NATIVE_END;
}
// End Class AConeProjectile Function DestroyProjectile

// Begin Class AConeProjectile Function Explode
struct Z_Construct_UFunction_AConeProjectile_Explode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\xa4\x84\xe7\x90\x86\xe7\x88\x86\xe7\x82\xb8\xe9\x80\xbb\xe8\xbe\x91\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/ConeProjectile.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xa4\x84\xe7\x90\x86\xe7\x88\x86\xe7\x82\xb8\xe9\x80\xbb\xe8\xbe\x91" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AConeProjectile_Explode_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AConeProjectile, nullptr, "Explode", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AConeProjectile_Explode_Statics::Function_MetaDataParams), Z_Construct_UFunction_AConeProjectile_Explode_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AConeProjectile_Explode()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AConeProjectile_Explode_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AConeProjectile::execExplode)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Explode();
	P_NATIVE_END;
}
// End Class AConeProjectile Function Explode

// Begin Class AConeProjectile
void AConeProjectile::StaticRegisterNativesAConeProjectile()
{
	UClass* Class = AConeProjectile::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "DestroyProjectile", &AConeProjectile::execDestroyProjectile },
		{ "Explode", &AConeProjectile::execExplode },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AConeProjectile);
UClass* Z_Construct_UClass_AConeProjectile_NoRegister()
{
	return AConeProjectile::StaticClass();
}
struct Z_Construct_UClass_AConeProjectile_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Player/Weapon/ConeProjectile.h" },
		{ "ModuleRelativePath", "Public/Player/Weapon/ConeProjectile.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExplosionDelay_MetaData[] = {
		{ "Category", "Skill" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe7\x88\x86\xe7\x82\xb8\xe5\xbb\xb6\xe8\xbf\x9f\xe6\x97\xb6\xe9\x97\xb4\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/ConeProjectile.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x88\x86\xe7\x82\xb8\xe5\xbb\xb6\xe8\xbf\x9f\xe6\x97\xb6\xe9\x97\xb4" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConeRadius_MetaData[] = {
		{ "Category", "Skill" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x94\xa5\xe5\xbd\xa2\xe5\x8c\xba\xe5\x9f\x9f\xe5\x8f\x82\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/ConeProjectile.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x94\xa5\xe5\xbd\xa2\xe5\x8c\xba\xe5\x9f\x9f\xe5\x8f\x82\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConeAngle_MetaData[] = {
		{ "Category", "Skill" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x8d\x8a\xe5\xbe\x84\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/ConeProjectile.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x8d\x8a\xe5\xbe\x84" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Damage_MetaData[] = {
		{ "Category", "Skill" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe4\xbc\xa4\xe5\xae\xb3\xe6\x95\xb0\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/ConeProjectile.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbc\xa4\xe5\xae\xb3\xe6\x95\xb0\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExplosionEffect_MetaData[] = {
		{ "Category", "Skill" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe7\x88\x86\xe7\x82\xb8\xe6\x95\x88\xe6\x9e\x9c\xef\xbc\x88\xe4\xbe\x8b\xe5\xa6\x82\xe7\xb2\x92\xe5\xad\x90\xe6\x88\x96\xe5\xa3\xb0\xe9\x9f\xb3\xef\xbc\x89\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/ConeProjectile.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x88\x86\xe7\x82\xb8\xe6\x95\x88\xe6\x9e\x9c\xef\xbc\x88\xe4\xbe\x8b\xe5\xa6\x82\xe7\xb2\x92\xe5\xad\x90\xe6\x88\x96\xe5\xa3\xb0\xe9\x9f\xb3\xef\xbc\x89" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ExplosionDelay;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ConeRadius;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ConeAngle;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Damage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ExplosionEffect;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AConeProjectile_DestroyProjectile, "DestroyProjectile" }, // 3729815410
		{ &Z_Construct_UFunction_AConeProjectile_Explode, "Explode" }, // 540523092
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AConeProjectile>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AConeProjectile_Statics::NewProp_ExplosionDelay = { "ExplosionDelay", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AConeProjectile, ExplosionDelay), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExplosionDelay_MetaData), NewProp_ExplosionDelay_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AConeProjectile_Statics::NewProp_ConeRadius = { "ConeRadius", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AConeProjectile, ConeRadius), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConeRadius_MetaData), NewProp_ConeRadius_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AConeProjectile_Statics::NewProp_ConeAngle = { "ConeAngle", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AConeProjectile, ConeAngle), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConeAngle_MetaData), NewProp_ConeAngle_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AConeProjectile_Statics::NewProp_Damage = { "Damage", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AConeProjectile, Damage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Damage_MetaData), NewProp_Damage_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AConeProjectile_Statics::NewProp_ExplosionEffect = { "ExplosionEffect", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AConeProjectile, ExplosionEffect), Z_Construct_UClass_UParticleSystem_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExplosionEffect_MetaData), NewProp_ExplosionEffect_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AConeProjectile_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AConeProjectile_Statics::NewProp_ExplosionDelay,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AConeProjectile_Statics::NewProp_ConeRadius,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AConeProjectile_Statics::NewProp_ConeAngle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AConeProjectile_Statics::NewProp_Damage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AConeProjectile_Statics::NewProp_ExplosionEffect,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AConeProjectile_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AConeProjectile_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AConeProjectile_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AConeProjectile_Statics::ClassParams = {
	&AConeProjectile::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AConeProjectile_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AConeProjectile_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AConeProjectile_Statics::Class_MetaDataParams), Z_Construct_UClass_AConeProjectile_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AConeProjectile()
{
	if (!Z_Registration_Info_UClass_AConeProjectile.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AConeProjectile.OuterSingleton, Z_Construct_UClass_AConeProjectile_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AConeProjectile.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AConeProjectile>()
{
	return AConeProjectile::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AConeProjectile);
AConeProjectile::~AConeProjectile() {}
// End Class AConeProjectile

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ConeProjectile_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AConeProjectile, AConeProjectile::StaticClass, TEXT("AConeProjectile"), &Z_Registration_Info_UClass_AConeProjectile, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AConeProjectile), 532144268U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ConeProjectile_h_1531274947(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ConeProjectile_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ConeProjectile_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
