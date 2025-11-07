// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Player/Weapon/LaserProjectile.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeLaserProjectile() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_UParticleSystem_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_ALaserProjectile();
MISTYPLANET_API UClass* Z_Construct_UClass_ALaserProjectile_NoRegister();
NIAGARA_API UClass* Z_Construct_UClass_UNiagaraComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class ALaserProjectile Function TriggerLaserAndDamage
struct Z_Construct_UFunction_ALaserProjectile_TriggerLaserAndDamage_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Player/Weapon/LaserProjectile.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALaserProjectile_TriggerLaserAndDamage_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ALaserProjectile, nullptr, "TriggerLaserAndDamage", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ALaserProjectile_TriggerLaserAndDamage_Statics::Function_MetaDataParams), Z_Construct_UFunction_ALaserProjectile_TriggerLaserAndDamage_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_ALaserProjectile_TriggerLaserAndDamage()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALaserProjectile_TriggerLaserAndDamage_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ALaserProjectile::execTriggerLaserAndDamage)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->TriggerLaserAndDamage();
	P_NATIVE_END;
}
// End Class ALaserProjectile Function TriggerLaserAndDamage

// Begin Class ALaserProjectile
void ALaserProjectile::StaticRegisterNativesALaserProjectile()
{
	UClass* Class = ALaserProjectile::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "TriggerLaserAndDamage", &ALaserProjectile::execTriggerLaserAndDamage },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ALaserProjectile);
UClass* Z_Construct_UClass_ALaserProjectile_NoRegister()
{
	return ALaserProjectile::StaticClass();
}
struct Z_Construct_UClass_ALaserProjectile_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Player/Weapon/LaserProjectile.h" },
		{ "ModuleRelativePath", "Public/Player/Weapon/LaserProjectile.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NiagaraComp_MetaData[] = {
		{ "Category", "Effects" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Player/Weapon/LaserProjectile.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SkillMesh_MetaData[] = {
		{ "Category", "Skill" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe6\x8a\x80\xe8\x83\xbd\xe8\xa7\xa6\xe5\x8f\x91\xe6\x97\xb6\xe6\x94\xbe\xe7\xbd\xae\xe7\x9a\x84\xe7\x89\xa9\xe4\xbd\x93\xe7\x9a\x84\xe7\xbd\x91\xe6\xa0\xbc\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Player/Weapon/LaserProjectile.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd\xe8\xa7\xa6\xe5\x8f\x91\xe6\x97\xb6\xe6\x94\xbe\xe7\xbd\xae\xe7\x9a\x84\xe7\x89\xa9\xe4\xbd\x93\xe7\x9a\x84\xe7\xbd\x91\xe6\xa0\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LaserEffect_MetaData[] = {
		{ "Category", "Skill" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe6\xbf\x80\xe5\x85\x89\xe6\x95\x88\xe6\x9e\x9c\xe7\x9a\x84\xe7\xb2\x92\xe5\xad\x90\xe7\xb3\xbb\xe7\xbb\x9f\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/LaserProjectile.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\xbf\x80\xe5\x85\x89\xe6\x95\x88\xe6\x9e\x9c\xe7\x9a\x84\xe7\xb2\x92\xe5\xad\x90\xe7\xb3\xbb\xe7\xbb\x9f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DamageAmount_MetaData[] = {
		{ "Category", "Skill" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe4\xbc\xa4\xe5\xae\xb3\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/LaserProjectile.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbc\xa4\xe5\xae\xb3\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DamageRadius_MetaData[] = {
		{ "Category", "Skill" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe5\x9c\x86\xe5\xbd\xa2\xe5\x8c\xba\xe5\x9f\x9f\xe7\x9a\x84\xe5\x8d\x8a\xe5\xbe\x84\xef\xbc\x8c\xe7\x94\xa8\xe4\xba\x8e\xe6\xa3\x80\xe6\xb5\x8b\xe8\x8c\x83\xe5\x9b\xb4\xe5\x86\x85\xe7\x9a\x84\xe7\x8e\xa9\xe5\xae\xb6\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/LaserProjectile.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9c\x86\xe5\xbd\xa2\xe5\x8c\xba\xe5\x9f\x9f\xe7\x9a\x84\xe5\x8d\x8a\xe5\xbe\x84\xef\xbc\x8c\xe7\x94\xa8\xe4\xba\x8e\xe6\xa3\x80\xe6\xb5\x8b\xe8\x8c\x83\xe5\x9b\xb4\xe5\x86\x85\xe7\x9a\x84\xe7\x8e\xa9\xe5\xae\xb6" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_NiagaraComp;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SkillMesh;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_LaserEffect;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DamageAmount;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DamageRadius;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ALaserProjectile_TriggerLaserAndDamage, "TriggerLaserAndDamage" }, // 1406955723
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ALaserProjectile>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ALaserProjectile_Statics::NewProp_NiagaraComp = { "NiagaraComp", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALaserProjectile, NiagaraComp), Z_Construct_UClass_UNiagaraComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NiagaraComp_MetaData), NewProp_NiagaraComp_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ALaserProjectile_Statics::NewProp_SkillMesh = { "SkillMesh", nullptr, (EPropertyFlags)0x0040000000080009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALaserProjectile, SkillMesh), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SkillMesh_MetaData), NewProp_SkillMesh_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ALaserProjectile_Statics::NewProp_LaserEffect = { "LaserEffect", nullptr, (EPropertyFlags)0x0040000000000001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALaserProjectile, LaserEffect), Z_Construct_UClass_UParticleSystem_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LaserEffect_MetaData), NewProp_LaserEffect_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALaserProjectile_Statics::NewProp_DamageAmount = { "DamageAmount", nullptr, (EPropertyFlags)0x0040000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALaserProjectile, DamageAmount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DamageAmount_MetaData), NewProp_DamageAmount_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALaserProjectile_Statics::NewProp_DamageRadius = { "DamageRadius", nullptr, (EPropertyFlags)0x0040000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ALaserProjectile, DamageRadius), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DamageRadius_MetaData), NewProp_DamageRadius_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ALaserProjectile_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALaserProjectile_Statics::NewProp_NiagaraComp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALaserProjectile_Statics::NewProp_SkillMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALaserProjectile_Statics::NewProp_LaserEffect,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALaserProjectile_Statics::NewProp_DamageAmount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALaserProjectile_Statics::NewProp_DamageRadius,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ALaserProjectile_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ALaserProjectile_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ALaserProjectile_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ALaserProjectile_Statics::ClassParams = {
	&ALaserProjectile::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_ALaserProjectile_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_ALaserProjectile_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ALaserProjectile_Statics::Class_MetaDataParams), Z_Construct_UClass_ALaserProjectile_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ALaserProjectile()
{
	if (!Z_Registration_Info_UClass_ALaserProjectile.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ALaserProjectile.OuterSingleton, Z_Construct_UClass_ALaserProjectile_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ALaserProjectile.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<ALaserProjectile>()
{
	return ALaserProjectile::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ALaserProjectile);
ALaserProjectile::~ALaserProjectile() {}
// End Class ALaserProjectile

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_LaserProjectile_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ALaserProjectile, ALaserProjectile::StaticClass, TEXT("ALaserProjectile"), &Z_Registration_Info_UClass_ALaserProjectile, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ALaserProjectile), 390131734U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_LaserProjectile_h_1934885918(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_LaserProjectile_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_LaserProjectile_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
