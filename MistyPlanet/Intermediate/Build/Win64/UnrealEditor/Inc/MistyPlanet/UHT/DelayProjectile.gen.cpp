// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Player/Projectile/DelayProjectile.h"
#include "MistyPlanet/Public/Struct/ProJectileParams.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeDelayProjectile() {}

// Begin Cross Module References
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UProjectileMovementComponent_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_Character_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_ADelayProjectile();
MISTYPLANET_API UClass* Z_Construct_UClass_ADelayProjectile_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AProjectileBase();
MISTYPLANET_API UFunction* Z_Construct_UDelegateFunction_MistyPlanet_OnBulletHitDelegate__DelegateSignature();
MISTYPLANET_API UScriptStruct* Z_Construct_UScriptStruct_FProJectileParams();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Delegate FOnBulletHitDelegate
struct Z_Construct_UDelegateFunction_MistyPlanet_OnBulletHitDelegate__DelegateSignature_Statics
{
	struct _Script_MistyPlanet_eventOnBulletHitDelegate_Parms
	{
		AActor* TargetActor;
		int32 ProjectileID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\xa3\xb0\xe6\x98\x8e\xe4\xb8\x80\xe4\xb8\xaa\xe5\xa7\x94\xe6\x89\x98\xef\xbc\x8c\xe5\x85\x81\xe8\xae\xb8\xe8\x93\x9d\xe5\x9b\xbe\xe5\x92\x8c C++ \xe8\xb0\x83\xe7\x94\xa8\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Projectile/DelayProjectile.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xa3\xb0\xe6\x98\x8e\xe4\xb8\x80\xe4\xb8\xaa\xe5\xa7\x94\xe6\x89\x98\xef\xbc\x8c\xe5\x85\x81\xe8\xae\xb8\xe8\x93\x9d\xe5\x9b\xbe\xe5\x92\x8c C++ \xe8\xb0\x83\xe7\x94\xa8" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetActor;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ProjectileID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_MistyPlanet_OnBulletHitDelegate__DelegateSignature_Statics::NewProp_TargetActor = { "TargetActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_MistyPlanet_eventOnBulletHitDelegate_Parms, TargetActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_MistyPlanet_OnBulletHitDelegate__DelegateSignature_Statics::NewProp_ProjectileID = { "ProjectileID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_MistyPlanet_eventOnBulletHitDelegate_Parms, ProjectileID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_MistyPlanet_OnBulletHitDelegate__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_MistyPlanet_OnBulletHitDelegate__DelegateSignature_Statics::NewProp_TargetActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_MistyPlanet_OnBulletHitDelegate__DelegateSignature_Statics::NewProp_ProjectileID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_OnBulletHitDelegate__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_MistyPlanet_OnBulletHitDelegate__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_MistyPlanet, nullptr, "OnBulletHitDelegate__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_MistyPlanet_OnBulletHitDelegate__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_OnBulletHitDelegate__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_MistyPlanet_OnBulletHitDelegate__DelegateSignature_Statics::_Script_MistyPlanet_eventOnBulletHitDelegate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_OnBulletHitDelegate__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_MistyPlanet_OnBulletHitDelegate__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_MistyPlanet_OnBulletHitDelegate__DelegateSignature_Statics::_Script_MistyPlanet_eventOnBulletHitDelegate_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_MistyPlanet_OnBulletHitDelegate__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_MistyPlanet_OnBulletHitDelegate__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnBulletHitDelegate_DelegateWrapper(const FMulticastScriptDelegate& OnBulletHitDelegate, AActor* TargetActor, int32 ProjectileID)
{
	struct _Script_MistyPlanet_eventOnBulletHitDelegate_Parms
	{
		AActor* TargetActor;
		int32 ProjectileID;
	};
	_Script_MistyPlanet_eventOnBulletHitDelegate_Parms Parms;
	Parms.TargetActor=TargetActor;
	Parms.ProjectileID=ProjectileID;
	OnBulletHitDelegate.ProcessMulticastDelegate<UObject>(&Parms);
}
// End Delegate FOnBulletHitDelegate

// Begin Class ADelayProjectile Function ApplyBuff
struct Z_Construct_UFunction_ADelayProjectile_ApplyBuff_Statics
{
	struct DelayProjectile_eventApplyBuff_Parms
	{
		AC_Character* Target;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Hit" },
		{ "ModuleRelativePath", "Public/Player/Projectile/DelayProjectile.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Target;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ADelayProjectile_ApplyBuff_Statics::NewProp_Target = { "Target", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DelayProjectile_eventApplyBuff_Parms, Target), Z_Construct_UClass_AC_Character_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ADelayProjectile_ApplyBuff_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ADelayProjectile_ApplyBuff_Statics::NewProp_Target,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ADelayProjectile_ApplyBuff_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ADelayProjectile_ApplyBuff_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ADelayProjectile, nullptr, "ApplyBuff", nullptr, nullptr, Z_Construct_UFunction_ADelayProjectile_ApplyBuff_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ADelayProjectile_ApplyBuff_Statics::PropPointers), sizeof(Z_Construct_UFunction_ADelayProjectile_ApplyBuff_Statics::DelayProjectile_eventApplyBuff_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ADelayProjectile_ApplyBuff_Statics::Function_MetaDataParams), Z_Construct_UFunction_ADelayProjectile_ApplyBuff_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ADelayProjectile_ApplyBuff_Statics::DelayProjectile_eventApplyBuff_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ADelayProjectile_ApplyBuff()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ADelayProjectile_ApplyBuff_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ADelayProjectile::execApplyBuff)
{
	P_GET_OBJECT(AC_Character,Z_Param_Target);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ApplyBuff(Z_Param_Target);
	P_NATIVE_END;
}
// End Class ADelayProjectile Function ApplyBuff

// Begin Class ADelayProjectile Function InitializeProjetMovement
struct Z_Construct_UFunction_ADelayProjectile_InitializeProjetMovement_Statics
{
	struct DelayProjectile_eventInitializeProjetMovement_Parms
	{
		FProJectileParams Pams;
		FVector LaunchDirection;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Init" },
		{ "ModuleRelativePath", "Public/Player/Projectile/DelayProjectile.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Pams;
	static const UECodeGen_Private::FStructPropertyParams NewProp_LaunchDirection;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ADelayProjectile_InitializeProjetMovement_Statics::NewProp_Pams = { "Pams", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DelayProjectile_eventInitializeProjetMovement_Parms, Pams), Z_Construct_UScriptStruct_FProJectileParams, METADATA_PARAMS(0, nullptr) }; // 231312752
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ADelayProjectile_InitializeProjetMovement_Statics::NewProp_LaunchDirection = { "LaunchDirection", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DelayProjectile_eventInitializeProjetMovement_Parms, LaunchDirection), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ADelayProjectile_InitializeProjetMovement_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ADelayProjectile_InitializeProjetMovement_Statics::NewProp_Pams,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ADelayProjectile_InitializeProjetMovement_Statics::NewProp_LaunchDirection,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ADelayProjectile_InitializeProjetMovement_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ADelayProjectile_InitializeProjetMovement_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ADelayProjectile, nullptr, "InitializeProjetMovement", nullptr, nullptr, Z_Construct_UFunction_ADelayProjectile_InitializeProjetMovement_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ADelayProjectile_InitializeProjetMovement_Statics::PropPointers), sizeof(Z_Construct_UFunction_ADelayProjectile_InitializeProjetMovement_Statics::DelayProjectile_eventInitializeProjetMovement_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ADelayProjectile_InitializeProjetMovement_Statics::Function_MetaDataParams), Z_Construct_UFunction_ADelayProjectile_InitializeProjetMovement_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ADelayProjectile_InitializeProjetMovement_Statics::DelayProjectile_eventInitializeProjetMovement_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ADelayProjectile_InitializeProjetMovement()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ADelayProjectile_InitializeProjetMovement_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ADelayProjectile::execInitializeProjetMovement)
{
	P_GET_STRUCT(FProJectileParams,Z_Param_Pams);
	P_GET_STRUCT(FVector,Z_Param_LaunchDirection);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->InitializeProjetMovement(Z_Param_Pams,Z_Param_LaunchDirection);
	P_NATIVE_END;
}
// End Class ADelayProjectile Function InitializeProjetMovement

// Begin Class ADelayProjectile Function SetTrackingTarget
struct Z_Construct_UFunction_ADelayProjectile_SetTrackingTarget_Statics
{
	struct DelayProjectile_eventSetTrackingTarget_Parms
	{
		AActor* Target;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Init" },
		{ "ModuleRelativePath", "Public/Player/Projectile/DelayProjectile.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Target;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ADelayProjectile_SetTrackingTarget_Statics::NewProp_Target = { "Target", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DelayProjectile_eventSetTrackingTarget_Parms, Target), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ADelayProjectile_SetTrackingTarget_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ADelayProjectile_SetTrackingTarget_Statics::NewProp_Target,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ADelayProjectile_SetTrackingTarget_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ADelayProjectile_SetTrackingTarget_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ADelayProjectile, nullptr, "SetTrackingTarget", nullptr, nullptr, Z_Construct_UFunction_ADelayProjectile_SetTrackingTarget_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ADelayProjectile_SetTrackingTarget_Statics::PropPointers), sizeof(Z_Construct_UFunction_ADelayProjectile_SetTrackingTarget_Statics::DelayProjectile_eventSetTrackingTarget_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ADelayProjectile_SetTrackingTarget_Statics::Function_MetaDataParams), Z_Construct_UFunction_ADelayProjectile_SetTrackingTarget_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ADelayProjectile_SetTrackingTarget_Statics::DelayProjectile_eventSetTrackingTarget_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ADelayProjectile_SetTrackingTarget()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ADelayProjectile_SetTrackingTarget_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ADelayProjectile::execSetTrackingTarget)
{
	P_GET_OBJECT(AActor,Z_Param_Target);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetTrackingTarget(Z_Param_Target);
	P_NATIVE_END;
}
// End Class ADelayProjectile Function SetTrackingTarget

// Begin Class ADelayProjectile
void ADelayProjectile::StaticRegisterNativesADelayProjectile()
{
	UClass* Class = ADelayProjectile::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "ApplyBuff", &ADelayProjectile::execApplyBuff },
		{ "InitializeProjetMovement", &ADelayProjectile::execInitializeProjetMovement },
		{ "SetTrackingTarget", &ADelayProjectile::execSetTrackingTarget },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ADelayProjectile);
UClass* Z_Construct_UClass_ADelayProjectile_NoRegister()
{
	return ADelayProjectile::StaticClass();
}
struct Z_Construct_UClass_ADelayProjectile_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "Player/Projectile/DelayProjectile.h" },
		{ "ModuleRelativePath", "Public/Player/Projectile/DelayProjectile.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnBulletHit_MetaData[] = {
		{ "Category", "Events" },
		{ "ModuleRelativePath", "Public/Player/Projectile/DelayProjectile.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProjectileMovement_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Player/Projectile/DelayProjectile.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProjectileParams_MetaData[] = {
		{ "ModuleRelativePath", "Public/Player/Projectile/DelayProjectile.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Spawner_MetaData[] = {
		{ "Category", "Init" },
		{ "ModuleRelativePath", "Public/Player/Projectile/DelayProjectile.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnBulletHit;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ProjectileMovement;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ProjectileParams;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Spawner;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ADelayProjectile_ApplyBuff, "ApplyBuff" }, // 3649902772
		{ &Z_Construct_UFunction_ADelayProjectile_InitializeProjetMovement, "InitializeProjetMovement" }, // 1805453243
		{ &Z_Construct_UFunction_ADelayProjectile_SetTrackingTarget, "SetTrackingTarget" }, // 1310514719
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ADelayProjectile>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ADelayProjectile_Statics::NewProp_OnBulletHit = { "OnBulletHit", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ADelayProjectile, OnBulletHit), Z_Construct_UDelegateFunction_MistyPlanet_OnBulletHitDelegate__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnBulletHit_MetaData), NewProp_OnBulletHit_MetaData) }; // 1784122182
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ADelayProjectile_Statics::NewProp_ProjectileMovement = { "ProjectileMovement", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ADelayProjectile, ProjectileMovement), Z_Construct_UClass_UProjectileMovementComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProjectileMovement_MetaData), NewProp_ProjectileMovement_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ADelayProjectile_Statics::NewProp_ProjectileParams = { "ProjectileParams", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ADelayProjectile, ProjectileParams), Z_Construct_UScriptStruct_FProJectileParams, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProjectileParams_MetaData), NewProp_ProjectileParams_MetaData) }; // 231312752
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ADelayProjectile_Statics::NewProp_Spawner = { "Spawner", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ADelayProjectile, Spawner), Z_Construct_UClass_AC_Character_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Spawner_MetaData), NewProp_Spawner_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ADelayProjectile_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ADelayProjectile_Statics::NewProp_OnBulletHit,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ADelayProjectile_Statics::NewProp_ProjectileMovement,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ADelayProjectile_Statics::NewProp_ProjectileParams,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ADelayProjectile_Statics::NewProp_Spawner,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ADelayProjectile_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ADelayProjectile_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AProjectileBase,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ADelayProjectile_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ADelayProjectile_Statics::ClassParams = {
	&ADelayProjectile::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_ADelayProjectile_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_ADelayProjectile_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ADelayProjectile_Statics::Class_MetaDataParams), Z_Construct_UClass_ADelayProjectile_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ADelayProjectile()
{
	if (!Z_Registration_Info_UClass_ADelayProjectile.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ADelayProjectile.OuterSingleton, Z_Construct_UClass_ADelayProjectile_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ADelayProjectile.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<ADelayProjectile>()
{
	return ADelayProjectile::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ADelayProjectile);
ADelayProjectile::~ADelayProjectile() {}
// End Class ADelayProjectile

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Projectile_DelayProjectile_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ADelayProjectile, ADelayProjectile::StaticClass, TEXT("ADelayProjectile"), &Z_Registration_Info_UClass_ADelayProjectile, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ADelayProjectile), 1151376447U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Projectile_DelayProjectile_h_1981158967(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Projectile_DelayProjectile_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Projectile_DelayProjectile_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
