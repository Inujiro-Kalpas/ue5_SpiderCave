// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Player/Weapon/ShieldProjectileToOther.h"
#include "Runtime/Engine/Classes/Engine/HitResult.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeShieldProjectileToOther() {}

// Begin Cross Module References
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UPrimitiveComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_USphereComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FHitResult();
MISTYPLANET_API UClass* Z_Construct_UClass_AShieldProjectileToOther();
MISTYPLANET_API UClass* Z_Construct_UClass_AShieldProjectileToOther_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class AShieldProjectileToOther Function OnProjectileHit
struct Z_Construct_UFunction_AShieldProjectileToOther_OnProjectileHit_Statics
{
	struct ShieldProjectileToOther_eventOnProjectileHit_Parms
	{
		UPrimitiveComponent* HitComponent;
		AActor* OtherActor;
		UPrimitiveComponent* OtherComp;
		FVector NormalImpulse;
		FHitResult Hit;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\xb5\xe6\x8c\xa1\xe6\x94\xbb\xe5\x87\xbb\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/ShieldProjectileToOther.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\xb5\xe6\x8c\xa1\xe6\x94\xbb\xe5\x87\xbb" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HitComponent_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OtherComp_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Hit_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HitComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OtherActor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OtherComp;
	static const UECodeGen_Private::FStructPropertyParams NewProp_NormalImpulse;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Hit;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AShieldProjectileToOther_OnProjectileHit_Statics::NewProp_HitComponent = { "HitComponent", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ShieldProjectileToOther_eventOnProjectileHit_Parms, HitComponent), Z_Construct_UClass_UPrimitiveComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HitComponent_MetaData), NewProp_HitComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AShieldProjectileToOther_OnProjectileHit_Statics::NewProp_OtherActor = { "OtherActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ShieldProjectileToOther_eventOnProjectileHit_Parms, OtherActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AShieldProjectileToOther_OnProjectileHit_Statics::NewProp_OtherComp = { "OtherComp", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ShieldProjectileToOther_eventOnProjectileHit_Parms, OtherComp), Z_Construct_UClass_UPrimitiveComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OtherComp_MetaData), NewProp_OtherComp_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AShieldProjectileToOther_OnProjectileHit_Statics::NewProp_NormalImpulse = { "NormalImpulse", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ShieldProjectileToOther_eventOnProjectileHit_Parms, NormalImpulse), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AShieldProjectileToOther_OnProjectileHit_Statics::NewProp_Hit = { "Hit", nullptr, (EPropertyFlags)0x0010008008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ShieldProjectileToOther_eventOnProjectileHit_Parms, Hit), Z_Construct_UScriptStruct_FHitResult, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Hit_MetaData), NewProp_Hit_MetaData) }; // 4100991306
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AShieldProjectileToOther_OnProjectileHit_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AShieldProjectileToOther_OnProjectileHit_Statics::NewProp_HitComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AShieldProjectileToOther_OnProjectileHit_Statics::NewProp_OtherActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AShieldProjectileToOther_OnProjectileHit_Statics::NewProp_OtherComp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AShieldProjectileToOther_OnProjectileHit_Statics::NewProp_NormalImpulse,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AShieldProjectileToOther_OnProjectileHit_Statics::NewProp_Hit,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AShieldProjectileToOther_OnProjectileHit_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AShieldProjectileToOther_OnProjectileHit_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AShieldProjectileToOther, nullptr, "OnProjectileHit", nullptr, nullptr, Z_Construct_UFunction_AShieldProjectileToOther_OnProjectileHit_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AShieldProjectileToOther_OnProjectileHit_Statics::PropPointers), sizeof(Z_Construct_UFunction_AShieldProjectileToOther_OnProjectileHit_Statics::ShieldProjectileToOther_eventOnProjectileHit_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00C40401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AShieldProjectileToOther_OnProjectileHit_Statics::Function_MetaDataParams), Z_Construct_UFunction_AShieldProjectileToOther_OnProjectileHit_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AShieldProjectileToOther_OnProjectileHit_Statics::ShieldProjectileToOther_eventOnProjectileHit_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AShieldProjectileToOther_OnProjectileHit()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AShieldProjectileToOther_OnProjectileHit_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AShieldProjectileToOther::execOnProjectileHit)
{
	P_GET_OBJECT(UPrimitiveComponent,Z_Param_HitComponent);
	P_GET_OBJECT(AActor,Z_Param_OtherActor);
	P_GET_OBJECT(UPrimitiveComponent,Z_Param_OtherComp);
	P_GET_STRUCT(FVector,Z_Param_NormalImpulse);
	P_GET_STRUCT_REF(FHitResult,Z_Param_Out_Hit);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnProjectileHit(Z_Param_HitComponent,Z_Param_OtherActor,Z_Param_OtherComp,Z_Param_NormalImpulse,Z_Param_Out_Hit);
	P_NATIVE_END;
}
// End Class AShieldProjectileToOther Function OnProjectileHit

// Begin Class AShieldProjectileToOther
void AShieldProjectileToOther::StaticRegisterNativesAShieldProjectileToOther()
{
	UClass* Class = AShieldProjectileToOther::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "OnProjectileHit", &AShieldProjectileToOther::execOnProjectileHit },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AShieldProjectileToOther);
UClass* Z_Construct_UClass_AShieldProjectileToOther_NoRegister()
{
	return AShieldProjectileToOther::StaticClass();
}
struct Z_Construct_UClass_AShieldProjectileToOther_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Player/Weapon/ShieldProjectileToOther.h" },
		{ "ModuleRelativePath", "Public/Player/Weapon/ShieldProjectileToOther.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ShieldValue_MetaData[] = {
		{ "Category", "Shield" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\xa4\xe7\x9b\xbe\xe7\x9b\xb8\xe5\x85\xb3\xe5\xb1\x9e\xe6\x80\xa7\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/ShieldProjectileToOther.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\xa4\xe7\x9b\xbe\xe7\x9b\xb8\xe5\x85\xb3\xe5\xb1\x9e\xe6\x80\xa7" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxShieldValue_MetaData[] = {
		{ "Category", "Shield" },
		{ "ModuleRelativePath", "Public/Player/Weapon/ShieldProjectileToOther.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ShieldRadius_MetaData[] = {
		{ "Category", "Shield" },
		{ "ModuleRelativePath", "Public/Player/Weapon/ShieldProjectileToOther.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ShieldMesh_MetaData[] = {
		{ "Category", "Shield" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Player/Weapon/ShieldProjectileToOther.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bHasShield_MetaData[] = {
		{ "Category", "Shield" },
		{ "ModuleRelativePath", "Public/Player/Weapon/ShieldProjectileToOther.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AreaSphere_MetaData[] = {
		{ "Category", "Properties" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Player/Weapon/ShieldProjectileToOther.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ShieldValue;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxShieldValue;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ShieldRadius;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ShieldMesh;
	static void NewProp_bHasShield_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bHasShield;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AreaSphere;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AShieldProjectileToOther_OnProjectileHit, "OnProjectileHit" }, // 40832767
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AShieldProjectileToOther>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AShieldProjectileToOther_Statics::NewProp_ShieldValue = { "ShieldValue", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AShieldProjectileToOther, ShieldValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ShieldValue_MetaData), NewProp_ShieldValue_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AShieldProjectileToOther_Statics::NewProp_MaxShieldValue = { "MaxShieldValue", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AShieldProjectileToOther, MaxShieldValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxShieldValue_MetaData), NewProp_MaxShieldValue_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AShieldProjectileToOther_Statics::NewProp_ShieldRadius = { "ShieldRadius", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AShieldProjectileToOther, ShieldRadius), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ShieldRadius_MetaData), NewProp_ShieldRadius_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AShieldProjectileToOther_Statics::NewProp_ShieldMesh = { "ShieldMesh", nullptr, (EPropertyFlags)0x0010000000080009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AShieldProjectileToOther, ShieldMesh), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ShieldMesh_MetaData), NewProp_ShieldMesh_MetaData) };
void Z_Construct_UClass_AShieldProjectileToOther_Statics::NewProp_bHasShield_SetBit(void* Obj)
{
	((AShieldProjectileToOther*)Obj)->bHasShield = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_AShieldProjectileToOther_Statics::NewProp_bHasShield = { "bHasShield", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(AShieldProjectileToOther), &Z_Construct_UClass_AShieldProjectileToOther_Statics::NewProp_bHasShield_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bHasShield_MetaData), NewProp_bHasShield_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AShieldProjectileToOther_Statics::NewProp_AreaSphere = { "AreaSphere", nullptr, (EPropertyFlags)0x00400000000a0009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AShieldProjectileToOther, AreaSphere), Z_Construct_UClass_USphereComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AreaSphere_MetaData), NewProp_AreaSphere_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AShieldProjectileToOther_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AShieldProjectileToOther_Statics::NewProp_ShieldValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AShieldProjectileToOther_Statics::NewProp_MaxShieldValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AShieldProjectileToOther_Statics::NewProp_ShieldRadius,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AShieldProjectileToOther_Statics::NewProp_ShieldMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AShieldProjectileToOther_Statics::NewProp_bHasShield,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AShieldProjectileToOther_Statics::NewProp_AreaSphere,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AShieldProjectileToOther_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AShieldProjectileToOther_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AShieldProjectileToOther_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AShieldProjectileToOther_Statics::ClassParams = {
	&AShieldProjectileToOther::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AShieldProjectileToOther_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AShieldProjectileToOther_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AShieldProjectileToOther_Statics::Class_MetaDataParams), Z_Construct_UClass_AShieldProjectileToOther_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AShieldProjectileToOther()
{
	if (!Z_Registration_Info_UClass_AShieldProjectileToOther.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AShieldProjectileToOther.OuterSingleton, Z_Construct_UClass_AShieldProjectileToOther_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AShieldProjectileToOther.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AShieldProjectileToOther>()
{
	return AShieldProjectileToOther::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AShieldProjectileToOther);
AShieldProjectileToOther::~AShieldProjectileToOther() {}
// End Class AShieldProjectileToOther

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ShieldProjectileToOther_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AShieldProjectileToOther, AShieldProjectileToOther::StaticClass, TEXT("AShieldProjectileToOther"), &Z_Registration_Info_UClass_AShieldProjectileToOther, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AShieldProjectileToOther), 2573242168U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ShieldProjectileToOther_h_3109726670(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ShieldProjectileToOther_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_ShieldProjectileToOther_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
