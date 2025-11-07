// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Player/Component/CombatComponent.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeCombatComponent() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
ENGINE_API UClass* Z_Construct_UClass_UDataTable_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AAreaProjectile_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AConeProjectile_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AFloatingOrb_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AGrenadeSkill_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_ALaser_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_ALightningGeneratorProjectile_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AProjectileRocket_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_ARotatingSphere_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AShieldAndShockWaves_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AShieldProjectile_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_ATeleporterProjectile_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AThreeProjectile_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UCombatComponent();
MISTYPLANET_API UClass* Z_Construct_UClass_UCombatComponent_NoRegister();
MISTYPLANET_API UScriptStruct* Z_Construct_UScriptStruct_FItemInfom();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin ScriptStruct FItemInfom
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_ItemInfom;
class UScriptStruct* FItemInfom::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_ItemInfom.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_ItemInfom.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FItemInfom, (UObject*)Z_Construct_UPackage__Script_MistyPlanet(), TEXT("ItemInfom"));
	}
	return Z_Registration_Info_UScriptStruct_ItemInfom.OuterSingleton;
}
template<> MISTYPLANET_API UScriptStruct* StaticStruct<FItemInfom>()
{
	return FItemInfom::StaticStruct();
}
struct Z_Construct_UScriptStruct_FItemInfom_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
	};
#endif // WITH_METADATA
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FItemInfom>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FItemInfom_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
	nullptr,
	&NewStructOps,
	"ItemInfom",
	nullptr,
	0,
	sizeof(FItemInfom),
	alignof(FItemInfom),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FItemInfom_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FItemInfom_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FItemInfom()
{
	if (!Z_Registration_Info_UScriptStruct_ItemInfom.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_ItemInfom.InnerSingleton, Z_Construct_UScriptStruct_FItemInfom_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_ItemInfom.InnerSingleton;
}
// End ScriptStruct FItemInfom

// Begin Class UCombatComponent Function ConsumeSourceAndLaunch
struct Z_Construct_UFunction_UCombatComponent_ConsumeSourceAndLaunch_Statics
{
	struct CombatComponent_eventConsumeSourceAndLaunch_Parms
	{
		int32 ItemID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ItemID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UCombatComponent_ConsumeSourceAndLaunch_Statics::NewProp_ItemID = { "ItemID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventConsumeSourceAndLaunch_Parms, ItemID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCombatComponent_ConsumeSourceAndLaunch_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_ConsumeSourceAndLaunch_Statics::NewProp_ItemID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_ConsumeSourceAndLaunch_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCombatComponent_ConsumeSourceAndLaunch_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCombatComponent, nullptr, "ConsumeSourceAndLaunch", nullptr, nullptr, Z_Construct_UFunction_UCombatComponent_ConsumeSourceAndLaunch_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_ConsumeSourceAndLaunch_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCombatComponent_ConsumeSourceAndLaunch_Statics::CombatComponent_eventConsumeSourceAndLaunch_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_ConsumeSourceAndLaunch_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCombatComponent_ConsumeSourceAndLaunch_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCombatComponent_ConsumeSourceAndLaunch_Statics::CombatComponent_eventConsumeSourceAndLaunch_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCombatComponent_ConsumeSourceAndLaunch()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCombatComponent_ConsumeSourceAndLaunch_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCombatComponent::execConsumeSourceAndLaunch)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_ItemID);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ConsumeSourceAndLaunch(Z_Param_ItemID);
	P_NATIVE_END;
}
// End Class UCombatComponent Function ConsumeSourceAndLaunch

// Begin Class UCombatComponent Function Fire
struct Z_Construct_UFunction_UCombatComponent_Fire_Statics
{
	struct CombatComponent_eventFire_Parms
	{
		FVector HitTarget;
		int32 MyItemID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe5\x8f\x91\xe5\xb0\x84\xe6\x99\xae\xe9\x80\x9a\xe5\xaf\xbc\xe5\xbc\xb9\xef\xbc\x8c\xe5\xaf\xbc\xe5\xbc\xb9\xe7\xa2\xb0\xe6\x92\x9e\xe4\xba\xa7\xe7\x94\x9f\xe4\xb8\x80\xe4\xb8\xaa\xe5\x8c\xba\xe5\x9f\x9f\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x8f\x91\xe5\xb0\x84\xe6\x99\xae\xe9\x80\x9a\xe5\xaf\xbc\xe5\xbc\xb9\xef\xbc\x8c\xe5\xaf\xbc\xe5\xbc\xb9\xe7\xa2\xb0\xe6\x92\x9e\xe4\xba\xa7\xe7\x94\x9f\xe4\xb8\x80\xe4\xb8\xaa\xe5\x8c\xba\xe5\x9f\x9f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HitTarget_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_HitTarget;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MyItemID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCombatComponent_Fire_Statics::NewProp_HitTarget = { "HitTarget", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventFire_Parms, HitTarget), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HitTarget_MetaData), NewProp_HitTarget_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UCombatComponent_Fire_Statics::NewProp_MyItemID = { "MyItemID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventFire_Parms, MyItemID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCombatComponent_Fire_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_Fire_Statics::NewProp_HitTarget,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_Fire_Statics::NewProp_MyItemID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_Fire_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCombatComponent_Fire_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCombatComponent, nullptr, "Fire", nullptr, nullptr, Z_Construct_UFunction_UCombatComponent_Fire_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_Fire_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCombatComponent_Fire_Statics::CombatComponent_eventFire_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_Fire_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCombatComponent_Fire_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCombatComponent_Fire_Statics::CombatComponent_eventFire_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCombatComponent_Fire()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCombatComponent_Fire_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCombatComponent::execFire)
{
	P_GET_STRUCT_REF(FVector,Z_Param_Out_HitTarget);
	P_GET_PROPERTY(FIntProperty,Z_Param_MyItemID);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Fire(Z_Param_Out_HitTarget,Z_Param_MyItemID);
	P_NATIVE_END;
}
// End Class UCombatComponent Function Fire

// Begin Class UCombatComponent Function FireAreaProjectile
struct Z_Construct_UFunction_UCombatComponent_FireAreaProjectile_Statics
{
	struct CombatComponent_eventFireAreaProjectile_Parms
	{
		int32 ItemID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ItemID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UCombatComponent_FireAreaProjectile_Statics::NewProp_ItemID = { "ItemID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventFireAreaProjectile_Parms, ItemID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCombatComponent_FireAreaProjectile_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_FireAreaProjectile_Statics::NewProp_ItemID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireAreaProjectile_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCombatComponent_FireAreaProjectile_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCombatComponent, nullptr, "FireAreaProjectile", nullptr, nullptr, Z_Construct_UFunction_UCombatComponent_FireAreaProjectile_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireAreaProjectile_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCombatComponent_FireAreaProjectile_Statics::CombatComponent_eventFireAreaProjectile_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireAreaProjectile_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCombatComponent_FireAreaProjectile_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCombatComponent_FireAreaProjectile_Statics::CombatComponent_eventFireAreaProjectile_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCombatComponent_FireAreaProjectile()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCombatComponent_FireAreaProjectile_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCombatComponent::execFireAreaProjectile)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_ItemID);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->FireAreaProjectile(Z_Param_ItemID);
	P_NATIVE_END;
}
// End Class UCombatComponent Function FireAreaProjectile

// Begin Class UCombatComponent Function FireConeProjectile
struct Z_Construct_UFunction_UCombatComponent_FireConeProjectile_Statics
{
	struct CombatComponent_eventFireConeProjectile_Parms
	{
		int32 ItemID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ItemID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UCombatComponent_FireConeProjectile_Statics::NewProp_ItemID = { "ItemID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventFireConeProjectile_Parms, ItemID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCombatComponent_FireConeProjectile_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_FireConeProjectile_Statics::NewProp_ItemID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireConeProjectile_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCombatComponent_FireConeProjectile_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCombatComponent, nullptr, "FireConeProjectile", nullptr, nullptr, Z_Construct_UFunction_UCombatComponent_FireConeProjectile_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireConeProjectile_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCombatComponent_FireConeProjectile_Statics::CombatComponent_eventFireConeProjectile_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireConeProjectile_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCombatComponent_FireConeProjectile_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCombatComponent_FireConeProjectile_Statics::CombatComponent_eventFireConeProjectile_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCombatComponent_FireConeProjectile()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCombatComponent_FireConeProjectile_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCombatComponent::execFireConeProjectile)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_ItemID);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->FireConeProjectile(Z_Param_ItemID);
	P_NATIVE_END;
}
// End Class UCombatComponent Function FireConeProjectile

// Begin Class UCombatComponent Function FireFloatingOrb
struct Z_Construct_UFunction_UCombatComponent_FireFloatingOrb_Statics
{
	struct CombatComponent_eventFireFloatingOrb_Parms
	{
		int32 ItemID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe6\xbc\x82\xe6\xb5\xae\xe7\x90\x83\xef\xbc\x8c\xe8\x87\xaa\xe5\x8a\xa8\xe6\x94\xbb\xe5\x87\xbb\xe6\x95\x8c\xe4\xba\xba\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\xbc\x82\xe6\xb5\xae\xe7\x90\x83\xef\xbc\x8c\xe8\x87\xaa\xe5\x8a\xa8\xe6\x94\xbb\xe5\x87\xbb\xe6\x95\x8c\xe4\xba\xba" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ItemID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UCombatComponent_FireFloatingOrb_Statics::NewProp_ItemID = { "ItemID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventFireFloatingOrb_Parms, ItemID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCombatComponent_FireFloatingOrb_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_FireFloatingOrb_Statics::NewProp_ItemID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireFloatingOrb_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCombatComponent_FireFloatingOrb_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCombatComponent, nullptr, "FireFloatingOrb", nullptr, nullptr, Z_Construct_UFunction_UCombatComponent_FireFloatingOrb_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireFloatingOrb_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCombatComponent_FireFloatingOrb_Statics::CombatComponent_eventFireFloatingOrb_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireFloatingOrb_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCombatComponent_FireFloatingOrb_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCombatComponent_FireFloatingOrb_Statics::CombatComponent_eventFireFloatingOrb_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCombatComponent_FireFloatingOrb()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCombatComponent_FireFloatingOrb_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCombatComponent::execFireFloatingOrb)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_ItemID);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->FireFloatingOrb(Z_Param_ItemID);
	P_NATIVE_END;
}
// End Class UCombatComponent Function FireFloatingOrb

// Begin Class UCombatComponent Function FireGrenade
struct Z_Construct_UFunction_UCombatComponent_FireGrenade_Statics
{
	struct CombatComponent_eventFireGrenade_Parms
	{
		FVector HitTarget;
		int32 ItemID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HitTarget_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_HitTarget;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ItemID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCombatComponent_FireGrenade_Statics::NewProp_HitTarget = { "HitTarget", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventFireGrenade_Parms, HitTarget), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HitTarget_MetaData), NewProp_HitTarget_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UCombatComponent_FireGrenade_Statics::NewProp_ItemID = { "ItemID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventFireGrenade_Parms, ItemID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCombatComponent_FireGrenade_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_FireGrenade_Statics::NewProp_HitTarget,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_FireGrenade_Statics::NewProp_ItemID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireGrenade_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCombatComponent_FireGrenade_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCombatComponent, nullptr, "FireGrenade", nullptr, nullptr, Z_Construct_UFunction_UCombatComponent_FireGrenade_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireGrenade_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCombatComponent_FireGrenade_Statics::CombatComponent_eventFireGrenade_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireGrenade_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCombatComponent_FireGrenade_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCombatComponent_FireGrenade_Statics::CombatComponent_eventFireGrenade_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCombatComponent_FireGrenade()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCombatComponent_FireGrenade_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCombatComponent::execFireGrenade)
{
	P_GET_STRUCT_REF(FVector,Z_Param_Out_HitTarget);
	P_GET_PROPERTY(FIntProperty,Z_Param_ItemID);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->FireGrenade(Z_Param_Out_HitTarget,Z_Param_ItemID);
	P_NATIVE_END;
}
// End Class UCombatComponent Function FireGrenade

// Begin Class UCombatComponent Function FireItem
struct Z_Construct_UFunction_UCombatComponent_FireItem_Statics
{
	struct CombatComponent_eventFireItem_Parms
	{
		int32 ItemID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x8f\x91\xe5\xb0\x84\xe9\x81\x93\xe5\x85\xb7\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x8f\x91\xe5\xb0\x84\xe9\x81\x93\xe5\x85\xb7" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ItemID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UCombatComponent_FireItem_Statics::NewProp_ItemID = { "ItemID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventFireItem_Parms, ItemID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCombatComponent_FireItem_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_FireItem_Statics::NewProp_ItemID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireItem_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCombatComponent_FireItem_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCombatComponent, nullptr, "FireItem", nullptr, nullptr, Z_Construct_UFunction_UCombatComponent_FireItem_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireItem_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCombatComponent_FireItem_Statics::CombatComponent_eventFireItem_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireItem_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCombatComponent_FireItem_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCombatComponent_FireItem_Statics::CombatComponent_eventFireItem_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCombatComponent_FireItem()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCombatComponent_FireItem_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCombatComponent::execFireItem)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_ItemID);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->FireItem(Z_Param_ItemID);
	P_NATIVE_END;
}
// End Class UCombatComponent Function FireItem

// Begin Class UCombatComponent Function FireLaser
struct Z_Construct_UFunction_UCombatComponent_FireLaser_Statics
{
	struct CombatComponent_eventFireLaser_Parms
	{
		int32 ItemID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe8\xb6\x85\xe8\xbf\x9c\xe8\xb7\x9d\xe6\x89\x93\xe5\x87\xbb\xe5\x91\xbc\xe5\x8f\xab\xe8\xa3\x85\xe7\xbd\xae\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xb6\x85\xe8\xbf\x9c\xe8\xb7\x9d\xe6\x89\x93\xe5\x87\xbb\xe5\x91\xbc\xe5\x8f\xab\xe8\xa3\x85\xe7\xbd\xae" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ItemID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UCombatComponent_FireLaser_Statics::NewProp_ItemID = { "ItemID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventFireLaser_Parms, ItemID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCombatComponent_FireLaser_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_FireLaser_Statics::NewProp_ItemID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireLaser_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCombatComponent_FireLaser_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCombatComponent, nullptr, "FireLaser", nullptr, nullptr, Z_Construct_UFunction_UCombatComponent_FireLaser_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireLaser_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCombatComponent_FireLaser_Statics::CombatComponent_eventFireLaser_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireLaser_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCombatComponent_FireLaser_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCombatComponent_FireLaser_Statics::CombatComponent_eventFireLaser_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCombatComponent_FireLaser()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCombatComponent_FireLaser_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCombatComponent::execFireLaser)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_ItemID);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->FireLaser(Z_Param_ItemID);
	P_NATIVE_END;
}
// End Class UCombatComponent Function FireLaser

// Begin Class UCombatComponent Function FireLightningGenerator
struct Z_Construct_UFunction_UCombatComponent_FireLightningGenerator_Statics
{
	struct CombatComponent_eventFireLightningGenerator_Parms
	{
		int32 ItemID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe9\x97\xaa\xe7\x94\xb5\xe5\x9c\x88\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x97\xaa\xe7\x94\xb5\xe5\x9c\x88" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ItemID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UCombatComponent_FireLightningGenerator_Statics::NewProp_ItemID = { "ItemID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventFireLightningGenerator_Parms, ItemID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCombatComponent_FireLightningGenerator_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_FireLightningGenerator_Statics::NewProp_ItemID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireLightningGenerator_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCombatComponent_FireLightningGenerator_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCombatComponent, nullptr, "FireLightningGenerator", nullptr, nullptr, Z_Construct_UFunction_UCombatComponent_FireLightningGenerator_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireLightningGenerator_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCombatComponent_FireLightningGenerator_Statics::CombatComponent_eventFireLightningGenerator_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireLightningGenerator_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCombatComponent_FireLightningGenerator_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCombatComponent_FireLightningGenerator_Statics::CombatComponent_eventFireLightningGenerator_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCombatComponent_FireLightningGenerator()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCombatComponent_FireLightningGenerator_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCombatComponent::execFireLightningGenerator)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_ItemID);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->FireLightningGenerator(Z_Param_ItemID);
	P_NATIVE_END;
}
// End Class UCombatComponent Function FireLightningGenerator

// Begin Class UCombatComponent Function FireRotatingSphere
struct Z_Construct_UFunction_UCombatComponent_FireRotatingSphere_Statics
{
	struct CombatComponent_eventFireRotatingSphere_Parms
	{
		int32 ItemID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe5\x8f\x91\xe5\xb0\x84\xe4\xb8\x80\xe4\xb8\xaa\xe5\x9b\xb4\xe7\xbb\x95\xe8\xba\xab\xe4\xbd\x93\xe6\x97\x8b\xe8\xbd\xac\xe7\x9a\x84\xe7\x90\x83\xe4\xbd\x93\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x8f\x91\xe5\xb0\x84\xe4\xb8\x80\xe4\xb8\xaa\xe5\x9b\xb4\xe7\xbb\x95\xe8\xba\xab\xe4\xbd\x93\xe6\x97\x8b\xe8\xbd\xac\xe7\x9a\x84\xe7\x90\x83\xe4\xbd\x93" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ItemID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UCombatComponent_FireRotatingSphere_Statics::NewProp_ItemID = { "ItemID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventFireRotatingSphere_Parms, ItemID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCombatComponent_FireRotatingSphere_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_FireRotatingSphere_Statics::NewProp_ItemID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireRotatingSphere_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCombatComponent_FireRotatingSphere_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCombatComponent, nullptr, "FireRotatingSphere", nullptr, nullptr, Z_Construct_UFunction_UCombatComponent_FireRotatingSphere_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireRotatingSphere_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCombatComponent_FireRotatingSphere_Statics::CombatComponent_eventFireRotatingSphere_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireRotatingSphere_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCombatComponent_FireRotatingSphere_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCombatComponent_FireRotatingSphere_Statics::CombatComponent_eventFireRotatingSphere_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCombatComponent_FireRotatingSphere()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCombatComponent_FireRotatingSphere_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCombatComponent::execFireRotatingSphere)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_ItemID);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->FireRotatingSphere(Z_Param_ItemID);
	P_NATIVE_END;
}
// End Class UCombatComponent Function FireRotatingSphere

// Begin Class UCombatComponent Function FireShield
struct Z_Construct_UFunction_UCombatComponent_FireShield_Statics
{
	struct CombatComponent_eventFireShield_Parms
	{
		FVector Direction;
		int32 ItemID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe5\xa5\x97\xe7\x9b\xbe\xef\xbc\x8c\xe5\x8f\xaf\xe7\xbb\x99\xe5\x85\xb6\xe4\xbb\x96\xe7\x8e\xa9\xe5\xae\xb6\xe5\xa5\x97\xe7\x9b\xbe\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xa5\x97\xe7\x9b\xbe\xef\xbc\x8c\xe5\x8f\xaf\xe7\xbb\x99\xe5\x85\xb6\xe4\xbb\x96\xe7\x8e\xa9\xe5\xae\xb6\xe5\xa5\x97\xe7\x9b\xbe" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Direction;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ItemID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCombatComponent_FireShield_Statics::NewProp_Direction = { "Direction", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventFireShield_Parms, Direction), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UCombatComponent_FireShield_Statics::NewProp_ItemID = { "ItemID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventFireShield_Parms, ItemID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCombatComponent_FireShield_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_FireShield_Statics::NewProp_Direction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_FireShield_Statics::NewProp_ItemID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireShield_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCombatComponent_FireShield_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCombatComponent, nullptr, "FireShield", nullptr, nullptr, Z_Construct_UFunction_UCombatComponent_FireShield_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireShield_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCombatComponent_FireShield_Statics::CombatComponent_eventFireShield_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireShield_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCombatComponent_FireShield_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCombatComponent_FireShield_Statics::CombatComponent_eventFireShield_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCombatComponent_FireShield()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCombatComponent_FireShield_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCombatComponent::execFireShield)
{
	P_GET_STRUCT(FVector,Z_Param_Direction);
	P_GET_PROPERTY(FIntProperty,Z_Param_ItemID);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->FireShield(Z_Param_Direction,Z_Param_ItemID);
	P_NATIVE_END;
}
// End Class UCombatComponent Function FireShield

// Begin Class UCombatComponent Function FireShieldAndShockWaves
struct Z_Construct_UFunction_UCombatComponent_FireShieldAndShockWaves_Statics
{
	struct CombatComponent_eventFireShieldAndShockWaves_Parms
	{
		int32 ItemID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe6\x8a\xa4\xe7\x9b\xbe\xe5\x92\x8c\xe5\x86\xb2\xe5\x87\xbb\xe6\xb3\xa2\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\xa4\xe7\x9b\xbe\xe5\x92\x8c\xe5\x86\xb2\xe5\x87\xbb\xe6\xb3\xa2" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ItemID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UCombatComponent_FireShieldAndShockWaves_Statics::NewProp_ItemID = { "ItemID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventFireShieldAndShockWaves_Parms, ItemID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCombatComponent_FireShieldAndShockWaves_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_FireShieldAndShockWaves_Statics::NewProp_ItemID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireShieldAndShockWaves_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCombatComponent_FireShieldAndShockWaves_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCombatComponent, nullptr, "FireShieldAndShockWaves", nullptr, nullptr, Z_Construct_UFunction_UCombatComponent_FireShieldAndShockWaves_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireShieldAndShockWaves_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCombatComponent_FireShieldAndShockWaves_Statics::CombatComponent_eventFireShieldAndShockWaves_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireShieldAndShockWaves_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCombatComponent_FireShieldAndShockWaves_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCombatComponent_FireShieldAndShockWaves_Statics::CombatComponent_eventFireShieldAndShockWaves_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCombatComponent_FireShieldAndShockWaves()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCombatComponent_FireShieldAndShockWaves_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCombatComponent::execFireShieldAndShockWaves)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_ItemID);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->FireShieldAndShockWaves(Z_Param_ItemID);
	P_NATIVE_END;
}
// End Class UCombatComponent Function FireShieldAndShockWaves

// Begin Class UCombatComponent Function FireTeleporter
struct Z_Construct_UFunction_UCombatComponent_FireTeleporter_Statics
{
	struct CombatComponent_eventFireTeleporter_Parms
	{
		int32 ItemID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe4\xbc\xa0\xe9\x80\x81\xe5\x99\xa8\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbc\xa0\xe9\x80\x81\xe5\x99\xa8" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ItemID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UCombatComponent_FireTeleporter_Statics::NewProp_ItemID = { "ItemID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventFireTeleporter_Parms, ItemID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCombatComponent_FireTeleporter_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_FireTeleporter_Statics::NewProp_ItemID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireTeleporter_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCombatComponent_FireTeleporter_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCombatComponent, nullptr, "FireTeleporter", nullptr, nullptr, Z_Construct_UFunction_UCombatComponent_FireTeleporter_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireTeleporter_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCombatComponent_FireTeleporter_Statics::CombatComponent_eventFireTeleporter_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireTeleporter_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCombatComponent_FireTeleporter_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCombatComponent_FireTeleporter_Statics::CombatComponent_eventFireTeleporter_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCombatComponent_FireTeleporter()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCombatComponent_FireTeleporter_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCombatComponent::execFireTeleporter)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_ItemID);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->FireTeleporter(Z_Param_ItemID);
	P_NATIVE_END;
}
// End Class UCombatComponent Function FireTeleporter

// Begin Class UCombatComponent Function FireThreeProjectile
struct Z_Construct_UFunction_UCombatComponent_FireThreeProjectile_Statics
{
	struct CombatComponent_eventFireThreeProjectile_Parms
	{
		FVector Direction;
		AActor* TargetActor;
		int32 FireType;
		int32 ItemID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe7\x9b\xb4\xe7\xba\xbf\xe5\xaf\xbc\xe5\xbc\xb9\xef\xbc\x8c\xe6\x8a\x9b\xe7\x89\xa9\xe7\xba\xbf\xe5\xaf\xbc\xe5\xbc\xb9\xef\xbc\x8c\xe8\xb7\x9f\xe8\xb8\xaa\xe5\xaf\xbc\xe5\xbc\xb9\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x9b\xb4\xe7\xba\xbf\xe5\xaf\xbc\xe5\xbc\xb9\xef\xbc\x8c\xe6\x8a\x9b\xe7\x89\xa9\xe7\xba\xbf\xe5\xaf\xbc\xe5\xbc\xb9\xef\xbc\x8c\xe8\xb7\x9f\xe8\xb8\xaa\xe5\xaf\xbc\xe5\xbc\xb9" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Direction;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetActor;
	static const UECodeGen_Private::FIntPropertyParams NewProp_FireType;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ItemID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCombatComponent_FireThreeProjectile_Statics::NewProp_Direction = { "Direction", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventFireThreeProjectile_Parms, Direction), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UCombatComponent_FireThreeProjectile_Statics::NewProp_TargetActor = { "TargetActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventFireThreeProjectile_Parms, TargetActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UCombatComponent_FireThreeProjectile_Statics::NewProp_FireType = { "FireType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventFireThreeProjectile_Parms, FireType), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UCombatComponent_FireThreeProjectile_Statics::NewProp_ItemID = { "ItemID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventFireThreeProjectile_Parms, ItemID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCombatComponent_FireThreeProjectile_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_FireThreeProjectile_Statics::NewProp_Direction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_FireThreeProjectile_Statics::NewProp_TargetActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_FireThreeProjectile_Statics::NewProp_FireType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_FireThreeProjectile_Statics::NewProp_ItemID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireThreeProjectile_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCombatComponent_FireThreeProjectile_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCombatComponent, nullptr, "FireThreeProjectile", nullptr, nullptr, Z_Construct_UFunction_UCombatComponent_FireThreeProjectile_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireThreeProjectile_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCombatComponent_FireThreeProjectile_Statics::CombatComponent_eventFireThreeProjectile_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_FireThreeProjectile_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCombatComponent_FireThreeProjectile_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCombatComponent_FireThreeProjectile_Statics::CombatComponent_eventFireThreeProjectile_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCombatComponent_FireThreeProjectile()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCombatComponent_FireThreeProjectile_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCombatComponent::execFireThreeProjectile)
{
	P_GET_STRUCT(FVector,Z_Param_Direction);
	P_GET_OBJECT(AActor,Z_Param_TargetActor);
	P_GET_PROPERTY(FIntProperty,Z_Param_FireType);
	P_GET_PROPERTY(FIntProperty,Z_Param_ItemID);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->FireThreeProjectile(Z_Param_Direction,Z_Param_TargetActor,Z_Param_FireType,Z_Param_ItemID);
	P_NATIVE_END;
}
// End Class UCombatComponent Function FireThreeProjectile

// Begin Class UCombatComponent Function GenerateProjectile
struct Z_Construct_UFunction_UCombatComponent_GenerateProjectile_Statics
{
	struct CombatComponent_eventGenerateProjectile_Parms
	{
		FVector Direction;
		int32 ItemID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Direction;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ItemID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCombatComponent_GenerateProjectile_Statics::NewProp_Direction = { "Direction", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventGenerateProjectile_Parms, Direction), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UCombatComponent_GenerateProjectile_Statics::NewProp_ItemID = { "ItemID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventGenerateProjectile_Parms, ItemID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCombatComponent_GenerateProjectile_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_GenerateProjectile_Statics::NewProp_Direction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_GenerateProjectile_Statics::NewProp_ItemID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_GenerateProjectile_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCombatComponent_GenerateProjectile_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCombatComponent, nullptr, "GenerateProjectile", nullptr, nullptr, Z_Construct_UFunction_UCombatComponent_GenerateProjectile_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_GenerateProjectile_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCombatComponent_GenerateProjectile_Statics::CombatComponent_eventGenerateProjectile_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_GenerateProjectile_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCombatComponent_GenerateProjectile_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCombatComponent_GenerateProjectile_Statics::CombatComponent_eventGenerateProjectile_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCombatComponent_GenerateProjectile()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCombatComponent_GenerateProjectile_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCombatComponent::execGenerateProjectile)
{
	P_GET_STRUCT(FVector,Z_Param_Direction);
	P_GET_PROPERTY(FIntProperty,Z_Param_ItemID);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->GenerateProjectile(Z_Param_Direction,Z_Param_ItemID);
	P_NATIVE_END;
}
// End Class UCombatComponent Function GenerateProjectile

// Begin Class UCombatComponent Function LaunchProjectile
struct Z_Construct_UFunction_UCombatComponent_LaunchProjectile_Statics
{
	struct CombatComponent_eventLaunchProjectile_Parms
	{
		FVector Direction;
		int32 ItemID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\xa0\xb9\xe6\x8d\xae\xe9\x81\x93\xe5\x85\xb7ID\xe5\x8f\x91\xe5\xb0\x84\xe5\xaf\xb9\xe5\xba\x94\xe7\x9a\x84\xe9\x81\x93\xe5\x85\xb7\xe9\x80\xbb\xe8\xbe\x91\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\xa0\xb9\xe6\x8d\xae\xe9\x81\x93\xe5\x85\xb7ID\xe5\x8f\x91\xe5\xb0\x84\xe5\xaf\xb9\xe5\xba\x94\xe7\x9a\x84\xe9\x81\x93\xe5\x85\xb7\xe9\x80\xbb\xe8\xbe\x91" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Direction;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ItemID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCombatComponent_LaunchProjectile_Statics::NewProp_Direction = { "Direction", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventLaunchProjectile_Parms, Direction), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UCombatComponent_LaunchProjectile_Statics::NewProp_ItemID = { "ItemID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventLaunchProjectile_Parms, ItemID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCombatComponent_LaunchProjectile_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_LaunchProjectile_Statics::NewProp_Direction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_LaunchProjectile_Statics::NewProp_ItemID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_LaunchProjectile_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCombatComponent_LaunchProjectile_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCombatComponent, nullptr, "LaunchProjectile", nullptr, nullptr, Z_Construct_UFunction_UCombatComponent_LaunchProjectile_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_LaunchProjectile_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCombatComponent_LaunchProjectile_Statics::CombatComponent_eventLaunchProjectile_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_LaunchProjectile_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCombatComponent_LaunchProjectile_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCombatComponent_LaunchProjectile_Statics::CombatComponent_eventLaunchProjectile_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCombatComponent_LaunchProjectile()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCombatComponent_LaunchProjectile_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCombatComponent::execLaunchProjectile)
{
	P_GET_STRUCT(FVector,Z_Param_Direction);
	P_GET_PROPERTY(FIntProperty,Z_Param_ItemID);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->LaunchProjectile(Z_Param_Direction,Z_Param_ItemID);
	P_NATIVE_END;
}
// End Class UCombatComponent Function LaunchProjectile

// Begin Class UCombatComponent Function ObtainItem
struct Z_Construct_UFunction_UCombatComponent_ObtainItem_Statics
{
	struct CombatComponent_eventObtainItem_Parms
	{
		int32 ItemID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe8\x8e\xb7\xe5\x8f\x96\xe9\x81\x93\xe5\x85\xb7\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\x8e\xb7\xe5\x8f\x96\xe9\x81\x93\xe5\x85\xb7" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ItemID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UCombatComponent_ObtainItem_Statics::NewProp_ItemID = { "ItemID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CombatComponent_eventObtainItem_Parms, ItemID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCombatComponent_ObtainItem_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCombatComponent_ObtainItem_Statics::NewProp_ItemID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_ObtainItem_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCombatComponent_ObtainItem_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCombatComponent, nullptr, "ObtainItem", nullptr, nullptr, Z_Construct_UFunction_UCombatComponent_ObtainItem_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_ObtainItem_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCombatComponent_ObtainItem_Statics::CombatComponent_eventObtainItem_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCombatComponent_ObtainItem_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCombatComponent_ObtainItem_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCombatComponent_ObtainItem_Statics::CombatComponent_eventObtainItem_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCombatComponent_ObtainItem()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCombatComponent_ObtainItem_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCombatComponent::execObtainItem)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_ItemID);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ObtainItem(Z_Param_ItemID);
	P_NATIVE_END;
}
// End Class UCombatComponent Function ObtainItem

// Begin Class UCombatComponent
void UCombatComponent::StaticRegisterNativesUCombatComponent()
{
	UClass* Class = UCombatComponent::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "ConsumeSourceAndLaunch", &UCombatComponent::execConsumeSourceAndLaunch },
		{ "Fire", &UCombatComponent::execFire },
		{ "FireAreaProjectile", &UCombatComponent::execFireAreaProjectile },
		{ "FireConeProjectile", &UCombatComponent::execFireConeProjectile },
		{ "FireFloatingOrb", &UCombatComponent::execFireFloatingOrb },
		{ "FireGrenade", &UCombatComponent::execFireGrenade },
		{ "FireItem", &UCombatComponent::execFireItem },
		{ "FireLaser", &UCombatComponent::execFireLaser },
		{ "FireLightningGenerator", &UCombatComponent::execFireLightningGenerator },
		{ "FireRotatingSphere", &UCombatComponent::execFireRotatingSphere },
		{ "FireShield", &UCombatComponent::execFireShield },
		{ "FireShieldAndShockWaves", &UCombatComponent::execFireShieldAndShockWaves },
		{ "FireTeleporter", &UCombatComponent::execFireTeleporter },
		{ "FireThreeProjectile", &UCombatComponent::execFireThreeProjectile },
		{ "GenerateProjectile", &UCombatComponent::execGenerateProjectile },
		{ "LaunchProjectile", &UCombatComponent::execLaunchProjectile },
		{ "ObtainItem", &UCombatComponent::execObtainItem },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UCombatComponent);
UClass* Z_Construct_UClass_UCombatComponent_NoRegister()
{
	return UCombatComponent::StaticClass();
}
struct Z_Construct_UClass_UCombatComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Custom" },
		{ "IncludePath", "Player/Component/CombatComponent.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DataTable_MetaData[] = {
		{ "Category", "CombatComponent" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x8a\xa0\xe8\xbd\xbd""Data Table\xef\xbc\x88\xe5\x81\x87\xe8\xae\xbe\xe8\xa1\xa8\xe6\xa0\xbc\xe6\x94\xbe\xe7\xbd\xae\xe5\x9c\xa8""Content/\xe7\x9b\xae\xe5\xbd\x95\xe4\xb8\x8b\xef\xbc\x89\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x8a\xa0\xe8\xbd\xbd""Data Table\xef\xbc\x88\xe5\x81\x87\xe8\xae\xbe\xe8\xa1\xa8\xe6\xa0\xbc\xe6\x94\xbe\xe7\xbd\xae\xe5\x9c\xa8""Content/\xe7\x9b\xae\xe5\xbd\x95\xe4\xb8\x8b\xef\xbc\x89" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProjectileParabolaClass_MetaData[] = {
		{ "Category", "CombatComponent" },
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProjectileLineClass_MetaData[] = {
		{ "Category", "CombatComponent" },
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RotatingSphereClass_MetaData[] = {
		{ "Category", "CombatComponent" },
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LaserClass_MetaData[] = {
		{ "Category", "CombatComponent" },
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ShieldProjectileClass_MetaData[] = {
		{ "Category", "CombatComponent" },
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ALightningGeneratorClass_MetaData[] = {
		{ "Category", "CombatComponent" },
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ThreeProjectileClass_MetaData[] = {
		{ "Category", "CombatComponent" },
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FloatingOrbClass_MetaData[] = {
		{ "Category", "CombatComponent" },
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TeleportPointClass_MetaData[] = {
		{ "Category", "CombatComponent" },
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ShieldAndShockWavesClass_MetaData[] = {
		{ "Category", "CombatComponent" },
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AreaProjectileClass_MetaData[] = {
		{ "Category", "CombatComponent" },
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GrenadeSkillClass_MetaData[] = {
		{ "Category", "CombatComponent" },
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConeProjectileClass_MetaData[] = {
		{ "Category", "CombatComponent" },
		{ "ModuleRelativePath", "Public/Player/Component/CombatComponent.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DataTable;
	static const UECodeGen_Private::FClassPropertyParams NewProp_ProjectileParabolaClass;
	static const UECodeGen_Private::FClassPropertyParams NewProp_ProjectileLineClass;
	static const UECodeGen_Private::FClassPropertyParams NewProp_RotatingSphereClass;
	static const UECodeGen_Private::FClassPropertyParams NewProp_LaserClass;
	static const UECodeGen_Private::FClassPropertyParams NewProp_ShieldProjectileClass;
	static const UECodeGen_Private::FClassPropertyParams NewProp_ALightningGeneratorClass;
	static const UECodeGen_Private::FClassPropertyParams NewProp_ThreeProjectileClass;
	static const UECodeGen_Private::FClassPropertyParams NewProp_FloatingOrbClass;
	static const UECodeGen_Private::FClassPropertyParams NewProp_TeleportPointClass;
	static const UECodeGen_Private::FClassPropertyParams NewProp_ShieldAndShockWavesClass;
	static const UECodeGen_Private::FClassPropertyParams NewProp_AreaProjectileClass;
	static const UECodeGen_Private::FClassPropertyParams NewProp_GrenadeSkillClass;
	static const UECodeGen_Private::FClassPropertyParams NewProp_ConeProjectileClass;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UCombatComponent_ConsumeSourceAndLaunch, "ConsumeSourceAndLaunch" }, // 3106434528
		{ &Z_Construct_UFunction_UCombatComponent_Fire, "Fire" }, // 122148107
		{ &Z_Construct_UFunction_UCombatComponent_FireAreaProjectile, "FireAreaProjectile" }, // 2417833404
		{ &Z_Construct_UFunction_UCombatComponent_FireConeProjectile, "FireConeProjectile" }, // 184601690
		{ &Z_Construct_UFunction_UCombatComponent_FireFloatingOrb, "FireFloatingOrb" }, // 3043404030
		{ &Z_Construct_UFunction_UCombatComponent_FireGrenade, "FireGrenade" }, // 3216306004
		{ &Z_Construct_UFunction_UCombatComponent_FireItem, "FireItem" }, // 333816278
		{ &Z_Construct_UFunction_UCombatComponent_FireLaser, "FireLaser" }, // 2948978541
		{ &Z_Construct_UFunction_UCombatComponent_FireLightningGenerator, "FireLightningGenerator" }, // 1839775972
		{ &Z_Construct_UFunction_UCombatComponent_FireRotatingSphere, "FireRotatingSphere" }, // 4067937866
		{ &Z_Construct_UFunction_UCombatComponent_FireShield, "FireShield" }, // 3784032427
		{ &Z_Construct_UFunction_UCombatComponent_FireShieldAndShockWaves, "FireShieldAndShockWaves" }, // 109672955
		{ &Z_Construct_UFunction_UCombatComponent_FireTeleporter, "FireTeleporter" }, // 847868074
		{ &Z_Construct_UFunction_UCombatComponent_FireThreeProjectile, "FireThreeProjectile" }, // 4094716293
		{ &Z_Construct_UFunction_UCombatComponent_GenerateProjectile, "GenerateProjectile" }, // 878583924
		{ &Z_Construct_UFunction_UCombatComponent_LaunchProjectile, "LaunchProjectile" }, // 1048192137
		{ &Z_Construct_UFunction_UCombatComponent_ObtainItem, "ObtainItem" }, // 4028676948
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UCombatComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UCombatComponent_Statics::NewProp_DataTable = { "DataTable", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCombatComponent, DataTable), Z_Construct_UClass_UDataTable_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DataTable_MetaData), NewProp_DataTable_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_UCombatComponent_Statics::NewProp_ProjectileParabolaClass = { "ProjectileParabolaClass", nullptr, (EPropertyFlags)0x0044000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCombatComponent, ProjectileParabolaClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AProjectileRocket_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProjectileParabolaClass_MetaData), NewProp_ProjectileParabolaClass_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_UCombatComponent_Statics::NewProp_ProjectileLineClass = { "ProjectileLineClass", nullptr, (EPropertyFlags)0x0044000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCombatComponent, ProjectileLineClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AProjectileRocket_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProjectileLineClass_MetaData), NewProp_ProjectileLineClass_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_UCombatComponent_Statics::NewProp_RotatingSphereClass = { "RotatingSphereClass", nullptr, (EPropertyFlags)0x0044000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCombatComponent, RotatingSphereClass), Z_Construct_UClass_UClass, Z_Construct_UClass_ARotatingSphere_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RotatingSphereClass_MetaData), NewProp_RotatingSphereClass_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_UCombatComponent_Statics::NewProp_LaserClass = { "LaserClass", nullptr, (EPropertyFlags)0x0044000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCombatComponent, LaserClass), Z_Construct_UClass_UClass, Z_Construct_UClass_ALaser_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LaserClass_MetaData), NewProp_LaserClass_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_UCombatComponent_Statics::NewProp_ShieldProjectileClass = { "ShieldProjectileClass", nullptr, (EPropertyFlags)0x0044000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCombatComponent, ShieldProjectileClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AShieldProjectile_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ShieldProjectileClass_MetaData), NewProp_ShieldProjectileClass_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_UCombatComponent_Statics::NewProp_ALightningGeneratorClass = { "ALightningGeneratorClass", nullptr, (EPropertyFlags)0x0044000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCombatComponent, ALightningGeneratorClass), Z_Construct_UClass_UClass, Z_Construct_UClass_ALightningGeneratorProjectile_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ALightningGeneratorClass_MetaData), NewProp_ALightningGeneratorClass_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_UCombatComponent_Statics::NewProp_ThreeProjectileClass = { "ThreeProjectileClass", nullptr, (EPropertyFlags)0x0044000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCombatComponent, ThreeProjectileClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AThreeProjectile_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ThreeProjectileClass_MetaData), NewProp_ThreeProjectileClass_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_UCombatComponent_Statics::NewProp_FloatingOrbClass = { "FloatingOrbClass", nullptr, (EPropertyFlags)0x0044000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCombatComponent, FloatingOrbClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AFloatingOrb_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FloatingOrbClass_MetaData), NewProp_FloatingOrbClass_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_UCombatComponent_Statics::NewProp_TeleportPointClass = { "TeleportPointClass", nullptr, (EPropertyFlags)0x0044000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCombatComponent, TeleportPointClass), Z_Construct_UClass_UClass, Z_Construct_UClass_ATeleporterProjectile_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TeleportPointClass_MetaData), NewProp_TeleportPointClass_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_UCombatComponent_Statics::NewProp_ShieldAndShockWavesClass = { "ShieldAndShockWavesClass", nullptr, (EPropertyFlags)0x0044000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCombatComponent, ShieldAndShockWavesClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AShieldAndShockWaves_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ShieldAndShockWavesClass_MetaData), NewProp_ShieldAndShockWavesClass_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_UCombatComponent_Statics::NewProp_AreaProjectileClass = { "AreaProjectileClass", nullptr, (EPropertyFlags)0x0044000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCombatComponent, AreaProjectileClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AAreaProjectile_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AreaProjectileClass_MetaData), NewProp_AreaProjectileClass_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_UCombatComponent_Statics::NewProp_GrenadeSkillClass = { "GrenadeSkillClass", nullptr, (EPropertyFlags)0x0044000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCombatComponent, GrenadeSkillClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AGrenadeSkill_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GrenadeSkillClass_MetaData), NewProp_GrenadeSkillClass_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_UCombatComponent_Statics::NewProp_ConeProjectileClass = { "ConeProjectileClass", nullptr, (EPropertyFlags)0x0044000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCombatComponent, ConeProjectileClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AConeProjectile_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConeProjectileClass_MetaData), NewProp_ConeProjectileClass_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UCombatComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCombatComponent_Statics::NewProp_DataTable,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCombatComponent_Statics::NewProp_ProjectileParabolaClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCombatComponent_Statics::NewProp_ProjectileLineClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCombatComponent_Statics::NewProp_RotatingSphereClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCombatComponent_Statics::NewProp_LaserClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCombatComponent_Statics::NewProp_ShieldProjectileClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCombatComponent_Statics::NewProp_ALightningGeneratorClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCombatComponent_Statics::NewProp_ThreeProjectileClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCombatComponent_Statics::NewProp_FloatingOrbClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCombatComponent_Statics::NewProp_TeleportPointClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCombatComponent_Statics::NewProp_ShieldAndShockWavesClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCombatComponent_Statics::NewProp_AreaProjectileClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCombatComponent_Statics::NewProp_GrenadeSkillClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCombatComponent_Statics::NewProp_ConeProjectileClass,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UCombatComponent_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UCombatComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UCombatComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UCombatComponent_Statics::ClassParams = {
	&UCombatComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UCombatComponent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UCombatComponent_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UCombatComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UCombatComponent_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UCombatComponent()
{
	if (!Z_Registration_Info_UClass_UCombatComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UCombatComponent.OuterSingleton, Z_Construct_UClass_UCombatComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UCombatComponent.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UCombatComponent>()
{
	return UCombatComponent::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UCombatComponent);
UCombatComponent::~UCombatComponent() {}
// End Class UCombatComponent

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Component_CombatComponent_h_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FItemInfom::StaticStruct, Z_Construct_UScriptStruct_FItemInfom_Statics::NewStructOps, TEXT("ItemInfom"), &Z_Registration_Info_UScriptStruct_ItemInfom, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FItemInfom), 1153775789U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UCombatComponent, UCombatComponent::StaticClass, TEXT("UCombatComponent"), &Z_Registration_Info_UClass_UCombatComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UCombatComponent), 3530021248U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Component_CombatComponent_h_4224623235(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Component_CombatComponent_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Component_CombatComponent_h_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Component_CombatComponent_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Component_CombatComponent_h_Statics::ScriptStructInfo),
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
