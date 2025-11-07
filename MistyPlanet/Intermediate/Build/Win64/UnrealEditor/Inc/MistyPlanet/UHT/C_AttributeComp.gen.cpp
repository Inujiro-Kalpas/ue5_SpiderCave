// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Kits/C_AttributeComp.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_AttributeComp() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
ENGINE_API UClass* Z_Construct_UClass_UCharacterMovementComponent_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_AttributeComp();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_AttributeComp_NoRegister();
MISTYPLANET_API UFunction* Z_Construct_UDelegateFunction_MistyPlanet_CauseHit__DelegateSignature();
MISTYPLANET_API UFunction* Z_Construct_UDelegateFunction_MistyPlanet_OnHit__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Delegate FOnHit
struct Z_Construct_UDelegateFunction_MistyPlanet_OnHit__DelegateSignature_Statics
{
	struct _Script_MistyPlanet_eventOnHit_Parms
	{
		AActor* ShootActor;
		UC_AttributeComp* OwningComp;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe6\x8c\x82\xe8\xbd\xbd""Attribute\xe7\xbb\x84\xe4\xbb\xb6\xe7\x9a\x84\xe8\xa7\x92\xe8\x89\xb2\xef\xbc\x8c\xe5\x9c\xa8\xe8\xa2\xab\xe5\x87\xbb\xe6\x97\xb6\xe5\x8f\xaf\xe5\xa4\x8d\xe7\x94\xa8\xe7\x9a\x84\xe5\xa7\x94\xe6\x89\x98\xe4\xba\x8b\xe4\xbb\xb6\xe2\x80\x9cOnHit\xe2\x80\x9d\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8c\x82\xe8\xbd\xbd""Attribute\xe7\xbb\x84\xe4\xbb\xb6\xe7\x9a\x84\xe8\xa7\x92\xe8\x89\xb2\xef\xbc\x8c\xe5\x9c\xa8\xe8\xa2\xab\xe5\x87\xbb\xe6\x97\xb6\xe5\x8f\xaf\xe5\xa4\x8d\xe7\x94\xa8\xe7\x9a\x84\xe5\xa7\x94\xe6\x89\x98\xe4\xba\x8b\xe4\xbb\xb6\xe2\x80\x9cOnHit\xe2\x80\x9d" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OwningComp_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ShootActor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OwningComp;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_MistyPlanet_OnHit__DelegateSignature_Statics::NewProp_ShootActor = { "ShootActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_MistyPlanet_eventOnHit_Parms, ShootActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_MistyPlanet_OnHit__DelegateSignature_Statics::NewProp_OwningComp = { "OwningComp", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_MistyPlanet_eventOnHit_Parms, OwningComp), Z_Construct_UClass_UC_AttributeComp_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OwningComp_MetaData), NewProp_OwningComp_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_MistyPlanet_OnHit__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_MistyPlanet_OnHit__DelegateSignature_Statics::NewProp_ShootActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_MistyPlanet_OnHit__DelegateSignature_Statics::NewProp_OwningComp,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_OnHit__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_MistyPlanet_OnHit__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_MistyPlanet, nullptr, "OnHit__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_MistyPlanet_OnHit__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_OnHit__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_MistyPlanet_OnHit__DelegateSignature_Statics::_Script_MistyPlanet_eventOnHit_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_OnHit__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_MistyPlanet_OnHit__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_MistyPlanet_OnHit__DelegateSignature_Statics::_Script_MistyPlanet_eventOnHit_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_MistyPlanet_OnHit__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_MistyPlanet_OnHit__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnHit_DelegateWrapper(const FMulticastScriptDelegate& OnHit, AActor* ShootActor, UC_AttributeComp* OwningComp)
{
	struct _Script_MistyPlanet_eventOnHit_Parms
	{
		AActor* ShootActor;
		UC_AttributeComp* OwningComp;
	};
	_Script_MistyPlanet_eventOnHit_Parms Parms;
	Parms.ShootActor=ShootActor;
	Parms.OwningComp=OwningComp;
	OnHit.ProcessMulticastDelegate<UObject>(&Parms);
}
// End Delegate FOnHit

// Begin Delegate FCauseHit
struct Z_Construct_UDelegateFunction_MistyPlanet_CauseHit__DelegateSignature_Statics
{
	struct _Script_MistyPlanet_eventCauseHit_Parms
	{
		AActor* TargetActor;
		UC_AttributeComp* OwningComp;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe6\x8c\x82\xe8\xbd\xbd""Attribute\xe7\xbb\x84\xe4\xbb\xb6\xe7\x9a\x84\xe8\xa7\x92\xe8\x89\xb2\xef\xbc\x8c\xe5\x9c\xa8\xe5\x87\xbb\xe4\xb8\xad\xe5\x88\xab\xe4\xba\xba\xe6\x97\xb6\xe5\x8f\xaf\xe5\xa4\x8d\xe7\x94\xa8\xe7\x9a\x84\xe5\xa7\x94\xe6\x89\x98\xe4\xba\x8b\xe4\xbb\xb6\xe2\x80\x9cOnHit\xe2\x80\x9d\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8c\x82\xe8\xbd\xbd""Attribute\xe7\xbb\x84\xe4\xbb\xb6\xe7\x9a\x84\xe8\xa7\x92\xe8\x89\xb2\xef\xbc\x8c\xe5\x9c\xa8\xe5\x87\xbb\xe4\xb8\xad\xe5\x88\xab\xe4\xba\xba\xe6\x97\xb6\xe5\x8f\xaf\xe5\xa4\x8d\xe7\x94\xa8\xe7\x9a\x84\xe5\xa7\x94\xe6\x89\x98\xe4\xba\x8b\xe4\xbb\xb6\xe2\x80\x9cOnHit\xe2\x80\x9d" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OwningComp_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetActor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OwningComp;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_MistyPlanet_CauseHit__DelegateSignature_Statics::NewProp_TargetActor = { "TargetActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_MistyPlanet_eventCauseHit_Parms, TargetActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_MistyPlanet_CauseHit__DelegateSignature_Statics::NewProp_OwningComp = { "OwningComp", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_MistyPlanet_eventCauseHit_Parms, OwningComp), Z_Construct_UClass_UC_AttributeComp_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OwningComp_MetaData), NewProp_OwningComp_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_MistyPlanet_CauseHit__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_MistyPlanet_CauseHit__DelegateSignature_Statics::NewProp_TargetActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_MistyPlanet_CauseHit__DelegateSignature_Statics::NewProp_OwningComp,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_CauseHit__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_MistyPlanet_CauseHit__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_MistyPlanet, nullptr, "CauseHit__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_MistyPlanet_CauseHit__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_CauseHit__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_MistyPlanet_CauseHit__DelegateSignature_Statics::_Script_MistyPlanet_eventCauseHit_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_CauseHit__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_MistyPlanet_CauseHit__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_MistyPlanet_CauseHit__DelegateSignature_Statics::_Script_MistyPlanet_eventCauseHit_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_MistyPlanet_CauseHit__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_MistyPlanet_CauseHit__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FCauseHit_DelegateWrapper(const FMulticastScriptDelegate& CauseHit, AActor* TargetActor, UC_AttributeComp* OwningComp)
{
	struct _Script_MistyPlanet_eventCauseHit_Parms
	{
		AActor* TargetActor;
		UC_AttributeComp* OwningComp;
	};
	_Script_MistyPlanet_eventCauseHit_Parms Parms;
	Parms.TargetActor=TargetActor;
	Parms.OwningComp=OwningComp;
	CauseHit.ProcessMulticastDelegate<UObject>(&Parms);
}
// End Delegate FCauseHit

// Begin Class UC_AttributeComp Function AddAtkIntervalReduceRate
struct Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceRate_Statics
{
	struct C_AttributeComp_eventAddAtkIntervalReduceRate_Parms
	{
		float value;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "SetAttribute" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_value;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceRate_Statics::NewProp_value = { "value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventAddAtkIntervalReduceRate_Parms, value), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceRate_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_AttributeComp_eventAddAtkIntervalReduceRate_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_AttributeComp_eventAddAtkIntervalReduceRate_Parms), &Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceRate_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceRate_Statics::NewProp_value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "AddAtkIntervalReduceRate", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceRate_Statics::C_AttributeComp_eventAddAtkIntervalReduceRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceRate_Statics::C_AttributeComp_eventAddAtkIntervalReduceRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execAddAtkIntervalReduceRate)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddAtkIntervalReduceRate(Z_Param_value);
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function AddAtkIntervalReduceRate

// Begin Class UC_AttributeComp Function AddAtkIntervalReduceValue
struct Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceValue_Statics
{
	struct C_AttributeComp_eventAddAtkIntervalReduceValue_Parms
	{
		float value;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "SetAttribute" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_value;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceValue_Statics::NewProp_value = { "value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventAddAtkIntervalReduceValue_Parms, value), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceValue_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_AttributeComp_eventAddAtkIntervalReduceValue_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceValue_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_AttributeComp_eventAddAtkIntervalReduceValue_Parms), &Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceValue_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceValue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceValue_Statics::NewProp_value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceValue_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceValue_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceValue_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "AddAtkIntervalReduceValue", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceValue_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceValue_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceValue_Statics::C_AttributeComp_eventAddAtkIntervalReduceValue_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceValue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceValue_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceValue_Statics::C_AttributeComp_eventAddAtkIntervalReduceValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceValue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceValue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execAddAtkIntervalReduceValue)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddAtkIntervalReduceValue(Z_Param_value);
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function AddAtkIntervalReduceValue

// Begin Class UC_AttributeComp Function AddAttackAddValue
struct Z_Construct_UFunction_UC_AttributeComp_AddAttackAddValue_Statics
{
	struct C_AttributeComp_eventAddAttackAddValue_Parms
	{
		float value;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "SetAttribute" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_value;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddAttackAddValue_Statics::NewProp_value = { "value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventAddAttackAddValue_Parms, value), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UC_AttributeComp_AddAttackAddValue_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_AttributeComp_eventAddAttackAddValue_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddAttackAddValue_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_AttributeComp_eventAddAttackAddValue_Parms), &Z_Construct_UFunction_UC_AttributeComp_AddAttackAddValue_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_AddAttackAddValue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddAttackAddValue_Statics::NewProp_value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddAttackAddValue_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddAttackAddValue_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_AddAttackAddValue_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "AddAttackAddValue", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_AddAttackAddValue_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddAttackAddValue_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_AddAttackAddValue_Statics::C_AttributeComp_eventAddAttackAddValue_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddAttackAddValue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_AddAttackAddValue_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_AddAttackAddValue_Statics::C_AttributeComp_eventAddAttackAddValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_AddAttackAddValue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_AddAttackAddValue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execAddAttackAddValue)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddAttackAddValue(Z_Param_value);
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function AddAttackAddValue

// Begin Class UC_AttributeComp Function AddAttackBaseValue
struct Z_Construct_UFunction_UC_AttributeComp_AddAttackBaseValue_Statics
{
	struct C_AttributeComp_eventAddAttackBaseValue_Parms
	{
		float value;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "SetAttribute" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_value;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddAttackBaseValue_Statics::NewProp_value = { "value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventAddAttackBaseValue_Parms, value), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UC_AttributeComp_AddAttackBaseValue_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_AttributeComp_eventAddAttackBaseValue_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddAttackBaseValue_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_AttributeComp_eventAddAttackBaseValue_Parms), &Z_Construct_UFunction_UC_AttributeComp_AddAttackBaseValue_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_AddAttackBaseValue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddAttackBaseValue_Statics::NewProp_value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddAttackBaseValue_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddAttackBaseValue_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_AddAttackBaseValue_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "AddAttackBaseValue", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_AddAttackBaseValue_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddAttackBaseValue_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_AddAttackBaseValue_Statics::C_AttributeComp_eventAddAttackBaseValue_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddAttackBaseValue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_AddAttackBaseValue_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_AddAttackBaseValue_Statics::C_AttributeComp_eventAddAttackBaseValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_AddAttackBaseValue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_AddAttackBaseValue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execAddAttackBaseValue)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddAttackBaseValue(Z_Param_value);
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function AddAttackBaseValue

// Begin Class UC_AttributeComp Function AddAttackMultiplier
struct Z_Construct_UFunction_UC_AttributeComp_AddAttackMultiplier_Statics
{
	struct C_AttributeComp_eventAddAttackMultiplier_Parms
	{
		float value;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "SetAttribute" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_value;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddAttackMultiplier_Statics::NewProp_value = { "value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventAddAttackMultiplier_Parms, value), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UC_AttributeComp_AddAttackMultiplier_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_AttributeComp_eventAddAttackMultiplier_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddAttackMultiplier_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_AttributeComp_eventAddAttackMultiplier_Parms), &Z_Construct_UFunction_UC_AttributeComp_AddAttackMultiplier_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_AddAttackMultiplier_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddAttackMultiplier_Statics::NewProp_value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddAttackMultiplier_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddAttackMultiplier_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_AddAttackMultiplier_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "AddAttackMultiplier", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_AddAttackMultiplier_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddAttackMultiplier_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_AddAttackMultiplier_Statics::C_AttributeComp_eventAddAttackMultiplier_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddAttackMultiplier_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_AddAttackMultiplier_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_AddAttackMultiplier_Statics::C_AttributeComp_eventAddAttackMultiplier_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_AddAttackMultiplier()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_AddAttackMultiplier_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execAddAttackMultiplier)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddAttackMultiplier(Z_Param_value);
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function AddAttackMultiplier

// Begin Class UC_AttributeComp Function AddCritMultiplier
struct Z_Construct_UFunction_UC_AttributeComp_AddCritMultiplier_Statics
{
	struct C_AttributeComp_eventAddCritMultiplier_Parms
	{
		float value;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "SetAttribute" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_value;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddCritMultiplier_Statics::NewProp_value = { "value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventAddCritMultiplier_Parms, value), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UC_AttributeComp_AddCritMultiplier_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_AttributeComp_eventAddCritMultiplier_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddCritMultiplier_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_AttributeComp_eventAddCritMultiplier_Parms), &Z_Construct_UFunction_UC_AttributeComp_AddCritMultiplier_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_AddCritMultiplier_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddCritMultiplier_Statics::NewProp_value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddCritMultiplier_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddCritMultiplier_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_AddCritMultiplier_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "AddCritMultiplier", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_AddCritMultiplier_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddCritMultiplier_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_AddCritMultiplier_Statics::C_AttributeComp_eventAddCritMultiplier_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddCritMultiplier_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_AddCritMultiplier_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_AddCritMultiplier_Statics::C_AttributeComp_eventAddCritMultiplier_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_AddCritMultiplier()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_AddCritMultiplier_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execAddCritMultiplier)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddCritMultiplier(Z_Param_value);
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function AddCritMultiplier

// Begin Class UC_AttributeComp Function AddCritRate
struct Z_Construct_UFunction_UC_AttributeComp_AddCritRate_Statics
{
	struct C_AttributeComp_eventAddCritRate_Parms
	{
		float value;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "SetAttribute" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_value;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddCritRate_Statics::NewProp_value = { "value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventAddCritRate_Parms, value), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UC_AttributeComp_AddCritRate_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_AttributeComp_eventAddCritRate_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddCritRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_AttributeComp_eventAddCritRate_Parms), &Z_Construct_UFunction_UC_AttributeComp_AddCritRate_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_AddCritRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddCritRate_Statics::NewProp_value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddCritRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddCritRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_AddCritRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "AddCritRate", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_AddCritRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddCritRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_AddCritRate_Statics::C_AttributeComp_eventAddCritRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddCritRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_AddCritRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_AddCritRate_Statics::C_AttributeComp_eventAddCritRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_AddCritRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_AddCritRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execAddCritRate)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddCritRate(Z_Param_value);
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function AddCritRate

// Begin Class UC_AttributeComp Function AddDamageReduce
struct Z_Construct_UFunction_UC_AttributeComp_AddDamageReduce_Statics
{
	struct C_AttributeComp_eventAddDamageReduce_Parms
	{
		float value;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "SetAttribute" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_value;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddDamageReduce_Statics::NewProp_value = { "value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventAddDamageReduce_Parms, value), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UC_AttributeComp_AddDamageReduce_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_AttributeComp_eventAddDamageReduce_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddDamageReduce_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_AttributeComp_eventAddDamageReduce_Parms), &Z_Construct_UFunction_UC_AttributeComp_AddDamageReduce_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_AddDamageReduce_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddDamageReduce_Statics::NewProp_value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddDamageReduce_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddDamageReduce_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_AddDamageReduce_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "AddDamageReduce", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_AddDamageReduce_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddDamageReduce_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_AddDamageReduce_Statics::C_AttributeComp_eventAddDamageReduce_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddDamageReduce_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_AddDamageReduce_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_AddDamageReduce_Statics::C_AttributeComp_eventAddDamageReduce_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_AddDamageReduce()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_AddDamageReduce_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execAddDamageReduce)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddDamageReduce(Z_Param_value);
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function AddDamageReduce

// Begin Class UC_AttributeComp Function AddFinalAttackValue
struct Z_Construct_UFunction_UC_AttributeComp_AddFinalAttackValue_Statics
{
	struct C_AttributeComp_eventAddFinalAttackValue_Parms
	{
		float value;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "SetAttribute" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_value;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddFinalAttackValue_Statics::NewProp_value = { "value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventAddFinalAttackValue_Parms, value), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UC_AttributeComp_AddFinalAttackValue_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_AttributeComp_eventAddFinalAttackValue_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddFinalAttackValue_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_AttributeComp_eventAddFinalAttackValue_Parms), &Z_Construct_UFunction_UC_AttributeComp_AddFinalAttackValue_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_AddFinalAttackValue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddFinalAttackValue_Statics::NewProp_value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddFinalAttackValue_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddFinalAttackValue_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_AddFinalAttackValue_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "AddFinalAttackValue", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_AddFinalAttackValue_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddFinalAttackValue_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_AddFinalAttackValue_Statics::C_AttributeComp_eventAddFinalAttackValue_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddFinalAttackValue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_AddFinalAttackValue_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_AddFinalAttackValue_Statics::C_AttributeComp_eventAddFinalAttackValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_AddFinalAttackValue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_AddFinalAttackValue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execAddFinalAttackValue)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddFinalAttackValue(Z_Param_value);
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function AddFinalAttackValue

// Begin Class UC_AttributeComp Function AddHealth
struct Z_Construct_UFunction_UC_AttributeComp_AddHealth_Statics
{
	struct C_AttributeComp_eventAddHealth_Parms
	{
		float value;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "SetAttribute" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_value;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddHealth_Statics::NewProp_value = { "value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventAddHealth_Parms, value), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UC_AttributeComp_AddHealth_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_AttributeComp_eventAddHealth_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddHealth_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_AttributeComp_eventAddHealth_Parms), &Z_Construct_UFunction_UC_AttributeComp_AddHealth_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_AddHealth_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddHealth_Statics::NewProp_value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddHealth_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddHealth_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_AddHealth_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "AddHealth", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_AddHealth_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddHealth_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_AddHealth_Statics::C_AttributeComp_eventAddHealth_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddHealth_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_AddHealth_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_AddHealth_Statics::C_AttributeComp_eventAddHealth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_AddHealth()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_AddHealth_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execAddHealth)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddHealth(Z_Param_value);
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function AddHealth

// Begin Class UC_AttributeComp Function AddHealWhenOnHit
struct Z_Construct_UFunction_UC_AttributeComp_AddHealWhenOnHit_Statics
{
	struct C_AttributeComp_eventAddHealWhenOnHit_Parms
	{
		float value;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "SetAttribute" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_value;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddHealWhenOnHit_Statics::NewProp_value = { "value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventAddHealWhenOnHit_Parms, value), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UC_AttributeComp_AddHealWhenOnHit_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_AttributeComp_eventAddHealWhenOnHit_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddHealWhenOnHit_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_AttributeComp_eventAddHealWhenOnHit_Parms), &Z_Construct_UFunction_UC_AttributeComp_AddHealWhenOnHit_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_AddHealWhenOnHit_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddHealWhenOnHit_Statics::NewProp_value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddHealWhenOnHit_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddHealWhenOnHit_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_AddHealWhenOnHit_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "AddHealWhenOnHit", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_AddHealWhenOnHit_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddHealWhenOnHit_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_AddHealWhenOnHit_Statics::C_AttributeComp_eventAddHealWhenOnHit_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddHealWhenOnHit_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_AddHealWhenOnHit_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_AddHealWhenOnHit_Statics::C_AttributeComp_eventAddHealWhenOnHit_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_AddHealWhenOnHit()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_AddHealWhenOnHit_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execAddHealWhenOnHit)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddHealWhenOnHit(Z_Param_value);
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function AddHealWhenOnHit

// Begin Class UC_AttributeComp Function AddJumpNum
struct Z_Construct_UFunction_UC_AttributeComp_AddJumpNum_Statics
{
	struct C_AttributeComp_eventAddJumpNum_Parms
	{
		float value;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "SetAttribute" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_value;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddJumpNum_Statics::NewProp_value = { "value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventAddJumpNum_Parms, value), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UC_AttributeComp_AddJumpNum_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_AttributeComp_eventAddJumpNum_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddJumpNum_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_AttributeComp_eventAddJumpNum_Parms), &Z_Construct_UFunction_UC_AttributeComp_AddJumpNum_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_AddJumpNum_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddJumpNum_Statics::NewProp_value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddJumpNum_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddJumpNum_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_AddJumpNum_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "AddJumpNum", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_AddJumpNum_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddJumpNum_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_AddJumpNum_Statics::C_AttributeComp_eventAddJumpNum_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddJumpNum_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_AddJumpNum_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_AddJumpNum_Statics::C_AttributeComp_eventAddJumpNum_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_AddJumpNum()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_AddJumpNum_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execAddJumpNum)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddJumpNum(Z_Param_value);
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function AddJumpNum

// Begin Class UC_AttributeComp Function AddLifeSteal
struct Z_Construct_UFunction_UC_AttributeComp_AddLifeSteal_Statics
{
	struct C_AttributeComp_eventAddLifeSteal_Parms
	{
		float value;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "SetAttribute" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_value;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddLifeSteal_Statics::NewProp_value = { "value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventAddLifeSteal_Parms, value), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UC_AttributeComp_AddLifeSteal_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_AttributeComp_eventAddLifeSteal_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddLifeSteal_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_AttributeComp_eventAddLifeSteal_Parms), &Z_Construct_UFunction_UC_AttributeComp_AddLifeSteal_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_AddLifeSteal_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddLifeSteal_Statics::NewProp_value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddLifeSteal_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddLifeSteal_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_AddLifeSteal_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "AddLifeSteal", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_AddLifeSteal_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddLifeSteal_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_AddLifeSteal_Statics::C_AttributeComp_eventAddLifeSteal_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddLifeSteal_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_AddLifeSteal_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_AddLifeSteal_Statics::C_AttributeComp_eventAddLifeSteal_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_AddLifeSteal()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_AddLifeSteal_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execAddLifeSteal)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddLifeSteal(Z_Param_value);
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function AddLifeSteal

// Begin Class UC_AttributeComp Function AddReduceCDRate
struct Z_Construct_UFunction_UC_AttributeComp_AddReduceCDRate_Statics
{
	struct C_AttributeComp_eventAddReduceCDRate_Parms
	{
		float value;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "SetAttribute" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_value;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddReduceCDRate_Statics::NewProp_value = { "value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventAddReduceCDRate_Parms, value), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UC_AttributeComp_AddReduceCDRate_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_AttributeComp_eventAddReduceCDRate_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddReduceCDRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_AttributeComp_eventAddReduceCDRate_Parms), &Z_Construct_UFunction_UC_AttributeComp_AddReduceCDRate_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_AddReduceCDRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddReduceCDRate_Statics::NewProp_value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddReduceCDRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddReduceCDRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_AddReduceCDRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "AddReduceCDRate", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_AddReduceCDRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddReduceCDRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_AddReduceCDRate_Statics::C_AttributeComp_eventAddReduceCDRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddReduceCDRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_AddReduceCDRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_AddReduceCDRate_Statics::C_AttributeComp_eventAddReduceCDRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_AddReduceCDRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_AddReduceCDRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execAddReduceCDRate)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddReduceCDRate(Z_Param_value);
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function AddReduceCDRate

// Begin Class UC_AttributeComp Function AddReviveTime
struct Z_Construct_UFunction_UC_AttributeComp_AddReviveTime_Statics
{
	struct C_AttributeComp_eventAddReviveTime_Parms
	{
		float value;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "SetAttribute" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_value;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddReviveTime_Statics::NewProp_value = { "value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventAddReviveTime_Parms, value), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UC_AttributeComp_AddReviveTime_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_AttributeComp_eventAddReviveTime_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UC_AttributeComp_AddReviveTime_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_AttributeComp_eventAddReviveTime_Parms), &Z_Construct_UFunction_UC_AttributeComp_AddReviveTime_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_AddReviveTime_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddReviveTime_Statics::NewProp_value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_AddReviveTime_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddReviveTime_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_AddReviveTime_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "AddReviveTime", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_AddReviveTime_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddReviveTime_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_AddReviveTime_Statics::C_AttributeComp_eventAddReviveTime_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_AddReviveTime_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_AddReviveTime_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_AddReviveTime_Statics::C_AttributeComp_eventAddReviveTime_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_AddReviveTime()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_AddReviveTime_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execAddReviveTime)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AddReviveTime(Z_Param_value);
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function AddReviveTime

// Begin Class UC_AttributeComp Function ApplyCauseHit
struct C_AttributeComp_eventApplyCauseHit_Parms
{
	AActor* TargetActor;
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	C_AttributeComp_eventApplyCauseHit_Parms()
		: ReturnValue(false)
	{
	}
};
static FName NAME_UC_AttributeComp_ApplyCauseHit = FName(TEXT("ApplyCauseHit"));
bool UC_AttributeComp::ApplyCauseHit(AActor* TargetActor)
{
	C_AttributeComp_eventApplyCauseHit_Parms Parms;
	Parms.TargetActor=TargetActor;
	ProcessEvent(FindFunctionChecked(NAME_UC_AttributeComp_ApplyCauseHit),&Parms);
	return !!Parms.ReturnValue;
}
struct Z_Construct_UFunction_UC_AttributeComp_ApplyCauseHit_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "C_Control" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe5\xb9\xbf\xe6\x92\xad""CauseHit\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xb9\xbf\xe6\x92\xad""CauseHit" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetActor;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UC_AttributeComp_ApplyCauseHit_Statics::NewProp_TargetActor = { "TargetActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventApplyCauseHit_Parms, TargetActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UC_AttributeComp_ApplyCauseHit_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_AttributeComp_eventApplyCauseHit_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UC_AttributeComp_ApplyCauseHit_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_AttributeComp_eventApplyCauseHit_Parms), &Z_Construct_UFunction_UC_AttributeComp_ApplyCauseHit_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_ApplyCauseHit_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_ApplyCauseHit_Statics::NewProp_TargetActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_ApplyCauseHit_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_ApplyCauseHit_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_ApplyCauseHit_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "ApplyCauseHit", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_ApplyCauseHit_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_ApplyCauseHit_Statics::PropPointers), sizeof(C_AttributeComp_eventApplyCauseHit_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_ApplyCauseHit_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_ApplyCauseHit_Statics::Function_MetaDataParams) };
static_assert(sizeof(C_AttributeComp_eventApplyCauseHit_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_ApplyCauseHit()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_ApplyCauseHit_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execApplyCauseHit)
{
	P_GET_OBJECT(AActor,Z_Param_TargetActor);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ApplyCauseHit_Implementation(Z_Param_TargetActor);
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function ApplyCauseHit

// Begin Class UC_AttributeComp Function ApplyOnHit
struct C_AttributeComp_eventApplyOnHit_Parms
{
	AActor* ShootActor;
	bool ReturnValue;

	/** Constructor, initializes return property only **/
	C_AttributeComp_eventApplyOnHit_Parms()
		: ReturnValue(false)
	{
	}
};
static FName NAME_UC_AttributeComp_ApplyOnHit = FName(TEXT("ApplyOnHit"));
bool UC_AttributeComp::ApplyOnHit(AActor* ShootActor)
{
	C_AttributeComp_eventApplyOnHit_Parms Parms;
	Parms.ShootActor=ShootActor;
	ProcessEvent(FindFunctionChecked(NAME_UC_AttributeComp_ApplyOnHit),&Parms);
	return !!Parms.ReturnValue;
}
struct Z_Construct_UFunction_UC_AttributeComp_ApplyOnHit_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "C_Control" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe5\xb9\xbf\xe6\x92\xadOnHit\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xb9\xbf\xe6\x92\xadOnHit" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ShootActor;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UC_AttributeComp_ApplyOnHit_Statics::NewProp_ShootActor = { "ShootActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventApplyOnHit_Parms, ShootActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UC_AttributeComp_ApplyOnHit_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_AttributeComp_eventApplyOnHit_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UC_AttributeComp_ApplyOnHit_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_AttributeComp_eventApplyOnHit_Parms), &Z_Construct_UFunction_UC_AttributeComp_ApplyOnHit_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_ApplyOnHit_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_ApplyOnHit_Statics::NewProp_ShootActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_ApplyOnHit_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_ApplyOnHit_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_ApplyOnHit_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "ApplyOnHit", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_ApplyOnHit_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_ApplyOnHit_Statics::PropPointers), sizeof(C_AttributeComp_eventApplyOnHit_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_ApplyOnHit_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_ApplyOnHit_Statics::Function_MetaDataParams) };
static_assert(sizeof(C_AttributeComp_eventApplyOnHit_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_ApplyOnHit()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_ApplyOnHit_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execApplyOnHit)
{
	P_GET_OBJECT(AActor,Z_Param_ShootActor);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ApplyOnHit_Implementation(Z_Param_ShootActor);
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function ApplyOnHit

// Begin Class UC_AttributeComp Function GetAttackBaseValue
struct Z_Construct_UFunction_UC_AttributeComp_GetAttackBaseValue_Statics
{
	struct C_AttributeComp_eventGetAttackBaseValue_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "C_GetAttribute" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_GetAttackBaseValue_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventGetAttackBaseValue_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_GetAttackBaseValue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_GetAttackBaseValue_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_GetAttackBaseValue_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_GetAttackBaseValue_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "GetAttackBaseValue", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_GetAttackBaseValue_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_GetAttackBaseValue_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_GetAttackBaseValue_Statics::C_AttributeComp_eventGetAttackBaseValue_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_GetAttackBaseValue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_GetAttackBaseValue_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_GetAttackBaseValue_Statics::C_AttributeComp_eventGetAttackBaseValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_GetAttackBaseValue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_GetAttackBaseValue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execGetAttackBaseValue)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetAttackBaseValue();
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function GetAttackBaseValue

// Begin Class UC_AttributeComp Function GetAttributeComp
struct Z_Construct_UFunction_UC_AttributeComp_GetAttributeComp_Statics
{
	struct C_AttributeComp_eventGetAttributeComp_Parms
	{
		AActor* FromActor;
		UC_AttributeComp* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "C_GetAttribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe7\xae\x80\xe5\x8d\x95\xe7\x9a\x84\xe5\xb7\xa5\xe5\x85\xb7\xe5\x87\xbd\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\xae\x80\xe5\x8d\x95\xe7\x9a\x84\xe5\xb7\xa5\xe5\x85\xb7\xe5\x87\xbd\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FromActor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UC_AttributeComp_GetAttributeComp_Statics::NewProp_FromActor = { "FromActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventGetAttributeComp_Parms, FromActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UC_AttributeComp_GetAttributeComp_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventGetAttributeComp_Parms, ReturnValue), Z_Construct_UClass_UC_AttributeComp_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_GetAttributeComp_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_GetAttributeComp_Statics::NewProp_FromActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_GetAttributeComp_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_GetAttributeComp_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_GetAttributeComp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "GetAttributeComp", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_GetAttributeComp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_GetAttributeComp_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_GetAttributeComp_Statics::C_AttributeComp_eventGetAttributeComp_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_GetAttributeComp_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_GetAttributeComp_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_GetAttributeComp_Statics::C_AttributeComp_eventGetAttributeComp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_GetAttributeComp()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_GetAttributeComp_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execGetAttributeComp)
{
	P_GET_OBJECT(AActor,Z_Param_FromActor);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UC_AttributeComp**)Z_Param__Result=UC_AttributeComp::GetAttributeComp(Z_Param_FromActor);
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function GetAttributeComp

// Begin Class UC_AttributeComp Function GetCurHealth
struct Z_Construct_UFunction_UC_AttributeComp_GetCurHealth_Statics
{
	struct C_AttributeComp_eventGetCurHealth_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "C_GetAttribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe7\xae\x80\xe5\x8d\x95\xe7\x9a\x84\xe5\xb7\xa5\xe5\x85\xb7\xe5\x87\xbd\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\xae\x80\xe5\x8d\x95\xe7\x9a\x84\xe5\xb7\xa5\xe5\x85\xb7\xe5\x87\xbd\xe6\x95\xb0" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_GetCurHealth_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventGetCurHealth_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_GetCurHealth_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_GetCurHealth_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_GetCurHealth_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_GetCurHealth_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "GetCurHealth", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_GetCurHealth_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_GetCurHealth_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_GetCurHealth_Statics::C_AttributeComp_eventGetCurHealth_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_GetCurHealth_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_GetCurHealth_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_GetCurHealth_Statics::C_AttributeComp_eventGetCurHealth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_GetCurHealth()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_GetCurHealth_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execGetCurHealth)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCurHealth();
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function GetCurHealth

// Begin Class UC_AttributeComp Function GetTest_BaseAttackBuff_1
struct Z_Construct_UFunction_UC_AttributeComp_GetTest_BaseAttackBuff_1_Statics
{
	struct C_AttributeComp_eventGetTest_BaseAttackBuff_1_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "C_GetAttribute" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_GetTest_BaseAttackBuff_1_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventGetTest_BaseAttackBuff_1_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_GetTest_BaseAttackBuff_1_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_GetTest_BaseAttackBuff_1_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_GetTest_BaseAttackBuff_1_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_GetTest_BaseAttackBuff_1_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "GetTest_BaseAttackBuff_1", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_GetTest_BaseAttackBuff_1_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_GetTest_BaseAttackBuff_1_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_GetTest_BaseAttackBuff_1_Statics::C_AttributeComp_eventGetTest_BaseAttackBuff_1_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_GetTest_BaseAttackBuff_1_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_GetTest_BaseAttackBuff_1_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_GetTest_BaseAttackBuff_1_Statics::C_AttributeComp_eventGetTest_BaseAttackBuff_1_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_GetTest_BaseAttackBuff_1()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_GetTest_BaseAttackBuff_1_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execGetTest_BaseAttackBuff_1)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetTest_BaseAttackBuff_1();
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function GetTest_BaseAttackBuff_1

// Begin Class UC_AttributeComp Function SetAttackBaseValue
struct Z_Construct_UFunction_UC_AttributeComp_SetAttackBaseValue_Statics
{
	struct C_AttributeComp_eventSetAttackBaseValue_Parms
	{
		float value;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "C_GetAttribute" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe6\xb7\xbb\xe5\x8a\xa0\xe5\xaf\xb9\xe5\xba\x94\xe9\x81\x93\xe5\x85\xb7\xe6\x95\xb0\xe5\x80\xbc\xe6\x94\xb9\xe5\x8f\x98\xe6\x8e\xa5\xe5\x8f\xa3\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\xb7\xbb\xe5\x8a\xa0\xe5\xaf\xb9\xe5\xba\x94\xe9\x81\x93\xe5\x85\xb7\xe6\x95\xb0\xe5\x80\xbc\xe6\x94\xb9\xe5\x8f\x98\xe6\x8e\xa5\xe5\x8f\xa3" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_value;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_SetAttackBaseValue_Statics::NewProp_value = { "value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventSetAttackBaseValue_Parms, value), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UC_AttributeComp_SetAttackBaseValue_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_AttributeComp_eventSetAttackBaseValue_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UC_AttributeComp_SetAttackBaseValue_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_AttributeComp_eventSetAttackBaseValue_Parms), &Z_Construct_UFunction_UC_AttributeComp_SetAttackBaseValue_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_SetAttackBaseValue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_SetAttackBaseValue_Statics::NewProp_value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_SetAttackBaseValue_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_SetAttackBaseValue_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_SetAttackBaseValue_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "SetAttackBaseValue", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_SetAttackBaseValue_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_SetAttackBaseValue_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_SetAttackBaseValue_Statics::C_AttributeComp_eventSetAttackBaseValue_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_SetAttackBaseValue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_SetAttackBaseValue_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_SetAttackBaseValue_Statics::C_AttributeComp_eventSetAttackBaseValue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_SetAttackBaseValue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_SetAttackBaseValue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execSetAttackBaseValue)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->SetAttackBaseValue(Z_Param_value);
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function SetAttackBaseValue

// Begin Class UC_AttributeComp Function SetCurHealth
struct Z_Construct_UFunction_UC_AttributeComp_SetCurHealth_Statics
{
	struct C_AttributeComp_eventSetCurHealth_Parms
	{
		float value;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "C_GetAttribute" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_value;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_SetCurHealth_Statics::NewProp_value = { "value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventSetCurHealth_Parms, value), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UC_AttributeComp_SetCurHealth_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_AttributeComp_eventSetCurHealth_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UC_AttributeComp_SetCurHealth_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_AttributeComp_eventSetCurHealth_Parms), &Z_Construct_UFunction_UC_AttributeComp_SetCurHealth_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_SetCurHealth_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_SetCurHealth_Statics::NewProp_value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_SetCurHealth_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_SetCurHealth_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_SetCurHealth_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "SetCurHealth", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_SetCurHealth_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_SetCurHealth_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_SetCurHealth_Statics::C_AttributeComp_eventSetCurHealth_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_SetCurHealth_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_SetCurHealth_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_SetCurHealth_Statics::C_AttributeComp_eventSetCurHealth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_SetCurHealth()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_SetCurHealth_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execSetCurHealth)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->SetCurHealth(Z_Param_value);
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function SetCurHealth

// Begin Class UC_AttributeComp Function SetJumpControl
struct Z_Construct_UFunction_UC_AttributeComp_SetJumpControl_Statics
{
	struct C_AttributeComp_eventSetJumpControl_Parms
	{
		float value;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "SetAttribute" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_value;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_SetJumpControl_Statics::NewProp_value = { "value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventSetJumpControl_Parms, value), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UC_AttributeComp_SetJumpControl_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_AttributeComp_eventSetJumpControl_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UC_AttributeComp_SetJumpControl_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_AttributeComp_eventSetJumpControl_Parms), &Z_Construct_UFunction_UC_AttributeComp_SetJumpControl_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_SetJumpControl_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_SetJumpControl_Statics::NewProp_value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_SetJumpControl_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_SetJumpControl_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_SetJumpControl_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "SetJumpControl", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_SetJumpControl_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_SetJumpControl_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_SetJumpControl_Statics::C_AttributeComp_eventSetJumpControl_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_SetJumpControl_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_SetJumpControl_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_SetJumpControl_Statics::C_AttributeComp_eventSetJumpControl_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_SetJumpControl()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_SetJumpControl_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execSetJumpControl)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->SetJumpControl(Z_Param_value);
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function SetJumpControl

// Begin Class UC_AttributeComp Function SetSpeed
struct Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics
{
	struct C_AttributeComp_eventSetSpeed_Parms
	{
		float BaseSpeedAddValue;
		float BaseSpeedRate;
		float RunSpeedRate;
		float RunSpeedValue;
		float SpeedWhenRestRate;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "SetAttribute" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BaseSpeedAddValue;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BaseSpeedRate;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RunSpeedRate;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RunSpeedValue;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SpeedWhenRestRate;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::NewProp_BaseSpeedAddValue = { "BaseSpeedAddValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventSetSpeed_Parms, BaseSpeedAddValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::NewProp_BaseSpeedRate = { "BaseSpeedRate", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventSetSpeed_Parms, BaseSpeedRate), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::NewProp_RunSpeedRate = { "RunSpeedRate", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventSetSpeed_Parms, RunSpeedRate), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::NewProp_RunSpeedValue = { "RunSpeedValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventSetSpeed_Parms, RunSpeedValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::NewProp_SpeedWhenRestRate = { "SpeedWhenRestRate", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventSetSpeed_Parms, SpeedWhenRestRate), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_AttributeComp_eventSetSpeed_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_AttributeComp_eventSetSpeed_Parms), &Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::NewProp_BaseSpeedAddValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::NewProp_BaseSpeedRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::NewProp_RunSpeedRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::NewProp_RunSpeedValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::NewProp_SpeedWhenRestRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "SetSpeed", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::C_AttributeComp_eventSetSpeed_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::C_AttributeComp_eventSetSpeed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_SetSpeed()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_SetSpeed_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execSetSpeed)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_BaseSpeedAddValue);
	P_GET_PROPERTY(FFloatProperty,Z_Param_BaseSpeedRate);
	P_GET_PROPERTY(FFloatProperty,Z_Param_RunSpeedRate);
	P_GET_PROPERTY(FFloatProperty,Z_Param_RunSpeedValue);
	P_GET_PROPERTY(FFloatProperty,Z_Param_SpeedWhenRestRate);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->SetSpeed(Z_Param_BaseSpeedAddValue,Z_Param_BaseSpeedRate,Z_Param_RunSpeedRate,Z_Param_RunSpeedValue,Z_Param_SpeedWhenRestRate);
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function SetSpeed

// Begin Class UC_AttributeComp Function SetTest_BaseAttackBuff_1
struct Z_Construct_UFunction_UC_AttributeComp_SetTest_BaseAttackBuff_1_Statics
{
	struct C_AttributeComp_eventSetTest_BaseAttackBuff_1_Parms
	{
		float value;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "C_GetAttribute" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_value;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_AttributeComp_SetTest_BaseAttackBuff_1_Statics::NewProp_value = { "value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_AttributeComp_eventSetTest_BaseAttackBuff_1_Parms, value), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UC_AttributeComp_SetTest_BaseAttackBuff_1_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((C_AttributeComp_eventSetTest_BaseAttackBuff_1_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UC_AttributeComp_SetTest_BaseAttackBuff_1_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(C_AttributeComp_eventSetTest_BaseAttackBuff_1_Parms), &Z_Construct_UFunction_UC_AttributeComp_SetTest_BaseAttackBuff_1_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_AttributeComp_SetTest_BaseAttackBuff_1_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_SetTest_BaseAttackBuff_1_Statics::NewProp_value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_AttributeComp_SetTest_BaseAttackBuff_1_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_SetTest_BaseAttackBuff_1_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_AttributeComp_SetTest_BaseAttackBuff_1_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_AttributeComp, nullptr, "SetTest_BaseAttackBuff_1", nullptr, nullptr, Z_Construct_UFunction_UC_AttributeComp_SetTest_BaseAttackBuff_1_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_SetTest_BaseAttackBuff_1_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_AttributeComp_SetTest_BaseAttackBuff_1_Statics::C_AttributeComp_eventSetTest_BaseAttackBuff_1_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_AttributeComp_SetTest_BaseAttackBuff_1_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_AttributeComp_SetTest_BaseAttackBuff_1_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_AttributeComp_SetTest_BaseAttackBuff_1_Statics::C_AttributeComp_eventSetTest_BaseAttackBuff_1_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_AttributeComp_SetTest_BaseAttackBuff_1()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_AttributeComp_SetTest_BaseAttackBuff_1_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_AttributeComp::execSetTest_BaseAttackBuff_1)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->SetTest_BaseAttackBuff_1(Z_Param_value);
	P_NATIVE_END;
}
// End Class UC_AttributeComp Function SetTest_BaseAttackBuff_1

// Begin Class UC_AttributeComp
void UC_AttributeComp::StaticRegisterNativesUC_AttributeComp()
{
	UClass* Class = UC_AttributeComp::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "AddAtkIntervalReduceRate", &UC_AttributeComp::execAddAtkIntervalReduceRate },
		{ "AddAtkIntervalReduceValue", &UC_AttributeComp::execAddAtkIntervalReduceValue },
		{ "AddAttackAddValue", &UC_AttributeComp::execAddAttackAddValue },
		{ "AddAttackBaseValue", &UC_AttributeComp::execAddAttackBaseValue },
		{ "AddAttackMultiplier", &UC_AttributeComp::execAddAttackMultiplier },
		{ "AddCritMultiplier", &UC_AttributeComp::execAddCritMultiplier },
		{ "AddCritRate", &UC_AttributeComp::execAddCritRate },
		{ "AddDamageReduce", &UC_AttributeComp::execAddDamageReduce },
		{ "AddFinalAttackValue", &UC_AttributeComp::execAddFinalAttackValue },
		{ "AddHealth", &UC_AttributeComp::execAddHealth },
		{ "AddHealWhenOnHit", &UC_AttributeComp::execAddHealWhenOnHit },
		{ "AddJumpNum", &UC_AttributeComp::execAddJumpNum },
		{ "AddLifeSteal", &UC_AttributeComp::execAddLifeSteal },
		{ "AddReduceCDRate", &UC_AttributeComp::execAddReduceCDRate },
		{ "AddReviveTime", &UC_AttributeComp::execAddReviveTime },
		{ "ApplyCauseHit", &UC_AttributeComp::execApplyCauseHit },
		{ "ApplyOnHit", &UC_AttributeComp::execApplyOnHit },
		{ "GetAttackBaseValue", &UC_AttributeComp::execGetAttackBaseValue },
		{ "GetAttributeComp", &UC_AttributeComp::execGetAttributeComp },
		{ "GetCurHealth", &UC_AttributeComp::execGetCurHealth },
		{ "GetTest_BaseAttackBuff_1", &UC_AttributeComp::execGetTest_BaseAttackBuff_1 },
		{ "SetAttackBaseValue", &UC_AttributeComp::execSetAttackBaseValue },
		{ "SetCurHealth", &UC_AttributeComp::execSetCurHealth },
		{ "SetJumpControl", &UC_AttributeComp::execSetJumpControl },
		{ "SetSpeed", &UC_AttributeComp::execSetSpeed },
		{ "SetTest_BaseAttackBuff_1", &UC_AttributeComp::execSetTest_BaseAttackBuff_1 },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UC_AttributeComp);
UClass* Z_Construct_UClass_UC_AttributeComp_NoRegister()
{
	return UC_AttributeComp::StaticClass();
}
struct Z_Construct_UClass_UC_AttributeComp_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Custom" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe8\xbf\x99\xe4\xb8\xaa\xe7\xb1\xbb\xe7\x9b\xae\xe5\x89\x8d\xe5\x85\xbc\xe4\xbb\xbb\xe6\x88\x98\xe6\x96\x97\xe7\xae\xa1\xe7\x90\x86\xe5\x99\xa8\xe7\x9a\x84\xe5\x8a\x9f\xe8\x83\xbd\n" },
#endif
		{ "IncludePath", "Kits/C_AttributeComp.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xbf\x99\xe4\xb8\xaa\xe7\xb1\xbb\xe7\x9b\xae\xe5\x89\x8d\xe5\x85\xbc\xe4\xbb\xbb\xe6\x88\x98\xe6\x96\x97\xe7\xae\xa1\xe7\x90\x86\xe5\x99\xa8\xe7\x9a\x84\xe5\x8a\x9f\xe8\x83\xbd" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HealthCur_MetaData[] = {
		{ "Category", "C_Attributes" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe5\x9f\xba\xe7\xa1\x80\xe5\xb1\x9e\xe6\x80\xa7\xef\xbc\x9a\n//  \xe5\xbd\x93\xe5\x89\x8d\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe3\x80\x81\xe6\x9c\x80\xe5\xa4\xa7\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe3\x80\x81\xe5\x9f\xba\xe7\xa1\x80\xe7\xa7\xbb\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6\xe3\x80\x81\xe5\x9f\xba\xe7\xa1\x80\xe6\x94\xbb\xe5\x87\xbb\xe9\x80\x9f\xe5\xba\xa6\xe3\x80\x81\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87\xe3\x80\x81\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9f\xba\xe7\xa1\x80\xe5\xb1\x9e\xe6\x80\xa7\xef\xbc\x9a\n  \xe5\xbd\x93\xe5\x89\x8d\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe3\x80\x81\xe6\x9c\x80\xe5\xa4\xa7\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe3\x80\x81\xe5\x9f\xba\xe7\xa1\x80\xe7\xa7\xbb\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6\xe3\x80\x81\xe5\x9f\xba\xe7\xa1\x80\xe6\x94\xbb\xe5\x87\xbb\xe9\x80\x9f\xe5\xba\xa6\xe3\x80\x81\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87\xe3\x80\x81" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HealthMax_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HealWhenOnHit_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LifeSteal_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReviveTime_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DamageReduce_MetaData[] = {
		{ "Category", "C_Attributes" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe4\xbf\x9d\xe6\x8a\xa4\xe7\xb1\xbb\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbf\x9d\xe6\x8a\xa4\xe7\xb1\xbb" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InitialMoveSpeed_MetaData[] = {
		{ "Category", "C_Attributes" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe8\xbf\x90\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6\xe7\xb1\xbb\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xbf\x90\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6\xe7\xb1\xbb" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NowMoveSpeedAdd_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NowMoveSpeedRate_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InitialRunSpeed_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AttackSpeed_MetaData[] = {
		{ "Category", "C_Attributes" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe6\x94\xbb\xe5\x87\xbb\xe7\xb1\xbb\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x94\xbb\xe5\x87\xbb\xe7\xb1\xbb" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SuddenAttackRate_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AttackBaseValue_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AttackAddValue_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AttackMultiplier_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FinalAttackValue_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CritRate_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CritMultiplier_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AtkIntervalReduceValue_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AtkIntervalReduceRate_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReduceCDRate_MetaData[] = {
		{ "Category", "C_Attributes" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\x80\xe8\x83\xbd\xe7\x9b\xb8\xe5\x85\xb3\xe5\xb1\x9e\xe6\x80\xa7\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd\xe7\x9b\xb8\xe5\x85\xb3\xe5\xb1\x9e\xe6\x80\xa7" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ShieldPermanent_MetaData[] = {
		{ "Category", "C_Attributes" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe7\xad\x89\xe7\xba\xa7\xe3\x80\x81\xe7\xbb\x8f\xe9\xaa\x8c\xe3\x80\x81\xe6\x94\xbb\xe5\x87\xbb\xe5\xb1\x9e\xe6\x80\xa7\xe3\x80\x81\xe6\x9c\x80\xe5\xa4\xa7\xe8\xb7\xb3\xe8\xb7\x83\xe6\xac\xa1\xe6\x95\xb0\xe3\x80\x81\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\xad\x89\xe7\xba\xa7\xe3\x80\x81\xe7\xbb\x8f\xe9\xaa\x8c\xe3\x80\x81\xe6\x94\xbb\xe5\x87\xbb\xe5\xb1\x9e\xe6\x80\xa7\xe3\x80\x81\xe6\x9c\x80\xe5\xa4\xa7\xe8\xb7\xb3\xe8\xb7\x83\xe6\xac\xa1\xe6\x95\xb0\xe3\x80\x81" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Level_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Exp_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AttackType_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxJumpNum_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Invisible_MetaData[] = {
		{ "Category", "C_Attributes" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe9\x9a\x90\xe5\xbd\xa2\xef\xbc\x88\xe6\x98\xaf\xe5\x90\xa6\xe5\x8f\xaf\xe8\xa2\xab\xe7\x8e\xaf\xe5\xa2\x83\xe6\xa3\x80\xe7\xb4\xa2\xef\xbc\x89\xe3\x80\x81\xe6\x97\xa0\xe6\x95\x8c\xe3\x80\x81""buff\xe3\x80\x81\xe6\x8a\x80\xe8\x83\xbd\xe5\xbd\x93\xe5\x89\x8d\xe5\x85\x85\xe8\x83\xbd\xe6\xac\xa1\xe6\x95\xb0\xe3\x80\x81\xe6\x8a\x80\xe8\x83\xbd\xe6\x9c\x80\xe5\xa4\xa7\xe5\x85\x85\xe8\x83\xbd\xe6\xac\xa1\xe6\x95\xb0\xe3\x80\x81\xe6\x8a\x80\xe8\x83\xbd\xe5\x88\x9d\xe5\xa7\x8b\xe5\x86\xb7\xe5\x8d\xb4\xe3\x80\x81\xe6\x8a\x80\xe8\x83\xbd\xe5\x86\xb7\xe5\x8d\xb4\xe7\xbc\xa9\xe5\x87\x8f\xe3\x80\x81\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x9a\x90\xe5\xbd\xa2\xef\xbc\x88\xe6\x98\xaf\xe5\x90\xa6\xe5\x8f\xaf\xe8\xa2\xab\xe7\x8e\xaf\xe5\xa2\x83\xe6\xa3\x80\xe7\xb4\xa2\xef\xbc\x89\xe3\x80\x81\xe6\x97\xa0\xe6\x95\x8c\xe3\x80\x81""buff\xe3\x80\x81\xe6\x8a\x80\xe8\x83\xbd\xe5\xbd\x93\xe5\x89\x8d\xe5\x85\x85\xe8\x83\xbd\xe6\xac\xa1\xe6\x95\xb0\xe3\x80\x81\xe6\x8a\x80\xe8\x83\xbd\xe6\x9c\x80\xe5\xa4\xa7\xe5\x85\x85\xe8\x83\xbd\xe6\xac\xa1\xe6\x95\xb0\xe3\x80\x81\xe6\x8a\x80\xe8\x83\xbd\xe5\x88\x9d\xe5\xa7\x8b\xe5\x86\xb7\xe5\x8d\xb4\xe3\x80\x81\xe6\x8a\x80\xe8\x83\xbd\xe5\x86\xb7\xe5\x8d\xb4\xe7\xbc\xa9\xe5\x87\x8f\xe3\x80\x81" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Invincibel_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skill_CurNum_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skill_MaxNum_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skill_CDBase_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skill_CDReduction_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Armor_MetaData[] = {
		{ "Category", "C_Attributes" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//  \xe6\x8a\xa4\xe7\x94\xb2\xe3\x80\x81\xe7\xa9\xbf\xe7\x94\xb2\xe3\x80\x81\xe7\x9b\xb8\xe9\x93\xbe\xe6\x8e\xa5\xe7\x9a\x84\xe7\x9b\xae\xe6\xa0\x87\xe3\x80\x81\xe7\x9d\xa1\xe7\x9c\xa0\xef\xbc\x88\xe5\x86\xbb\xe7\xbb\x93\xe3\x80\x81\xe7\x9c\xa9\xe6\x99\x95\xef\xbc\x89\xe6\x97\xb6\xe9\x97\xb4\xe3\x80\x81\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\xa4\xe7\x94\xb2\xe3\x80\x81\xe7\xa9\xbf\xe7\x94\xb2\xe3\x80\x81\xe7\x9b\xb8\xe9\x93\xbe\xe6\x8e\xa5\xe7\x9a\x84\xe7\x9b\xae\xe6\xa0\x87\xe3\x80\x81\xe7\x9d\xa1\xe7\x9c\xa0\xef\xbc\x88\xe5\x86\xbb\xe7\xbb\x93\xe3\x80\x81\xe7\x9c\xa9\xe6\x99\x95\xef\xbc\x89\xe6\x97\xb6\xe9\x97\xb4\xe3\x80\x81" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ArmorPiercing_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LinkActors_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SleepTime_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReviveTimes_MetaData[] = {
		{ "Category", "C_Attributes" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Test_BaseAttackBuff_1_MetaData[] = {
		{ "Category", "C_Attributes" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe5\x9f\xba\xe7\xa1\x80\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b\xe5\xa2\x9e\xe7\x9b\x8a\xef\xbc\x88\xe7\xad\x89\xe7\xba\xa7""1\xef\xbc\x89\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9f\xba\xe7\xa1\x80\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b\xe5\xa2\x9e\xe7\x9b\x8a\xef\xbc\x88\xe7\xad\x89\xe7\xba\xa7""1\xef\xbc\x89" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnHit_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe4\xbb\x85\xe5\xae\x9a\xe4\xb9\x89\xef\xbc\x8c\xe4\xbd\x9c\xe4\xb8\xba\xe4\xba\x8b\xe4\xbb\xb6\xe5\x8f\x91\xe7\x94\x9f\xe7\x9a\x84\xe6\xa0\x87\xe8\xae\xb0\xef\xbc\x8c\xe5\x9c\xa8\xe6\x8c\x82\xe8\xbd\xbd""Attribute\xe7\xbb\x84\xe4\xbb\xb6\xe7\x9a\x84\xe8\xa7\x92\xe8\x89\xb2\xe4\xb8\x8a\xef\xbc\x88\xe6\x88\x96\xe8\xa7\x92\xe8\x89\xb2\xe8\x93\x9d\xe5\x9b\xbe\xe4\xb8\x8a\xef\xbc\x89\xe5\xae\x9e\xe7\x8e\xb0\xe5\x85\xb7\xe4\xbd\x93\xe5\x8a\x9f\xe8\x83\xbd\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbb\x85\xe5\xae\x9a\xe4\xb9\x89\xef\xbc\x8c\xe4\xbd\x9c\xe4\xb8\xba\xe4\xba\x8b\xe4\xbb\xb6\xe5\x8f\x91\xe7\x94\x9f\xe7\x9a\x84\xe6\xa0\x87\xe8\xae\xb0\xef\xbc\x8c\xe5\x9c\xa8\xe6\x8c\x82\xe8\xbd\xbd""Attribute\xe7\xbb\x84\xe4\xbb\xb6\xe7\x9a\x84\xe8\xa7\x92\xe8\x89\xb2\xe4\xb8\x8a\xef\xbc\x88\xe6\x88\x96\xe8\xa7\x92\xe8\x89\xb2\xe8\x93\x9d\xe5\x9b\xbe\xe4\xb8\x8a\xef\xbc\x89\xe5\xae\x9e\xe7\x8e\xb0\xe5\x85\xb7\xe4\xbd\x93\xe5\x8a\x9f\xe8\x83\xbd" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CauseHit_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe4\xbb\x85\xe5\xae\x9a\xe4\xb9\x89\xef\xbc\x8c\xe4\xbd\x9c\xe4\xb8\xba\xe4\xba\x8b\xe4\xbb\xb6\xe5\x8f\x91\xe7\x94\x9f\xe7\x9a\x84\xe6\xa0\x87\xe8\xae\xb0\xef\xbc\x8c\xe5\x9c\xa8\xe6\x8c\x82\xe8\xbd\xbd""Attribute\xe7\xbb\x84\xe4\xbb\xb6\xe7\x9a\x84\xe8\xa7\x92\xe8\x89\xb2\xe4\xb8\x8a\xef\xbc\x88\xe6\x88\x96\xe8\xa7\x92\xe8\x89\xb2\xe8\x93\x9d\xe5\x9b\xbe\xe4\xb8\x8a\xef\xbc\x89\xe5\xae\x9e\xe7\x8e\xb0\xe5\x85\xb7\xe4\xbd\x93\xe5\x8a\x9f\xe8\x83\xbd\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbb\x85\xe5\xae\x9a\xe4\xb9\x89\xef\xbc\x8c\xe4\xbd\x9c\xe4\xb8\xba\xe4\xba\x8b\xe4\xbb\xb6\xe5\x8f\x91\xe7\x94\x9f\xe7\x9a\x84\xe6\xa0\x87\xe8\xae\xb0\xef\xbc\x8c\xe5\x9c\xa8\xe6\x8c\x82\xe8\xbd\xbd""Attribute\xe7\xbb\x84\xe4\xbb\xb6\xe7\x9a\x84\xe8\xa7\x92\xe8\x89\xb2\xe4\xb8\x8a\xef\xbc\x88\xe6\x88\x96\xe8\xa7\x92\xe8\x89\xb2\xe8\x93\x9d\xe5\x9b\xbe\xe4\xb8\x8a\xef\xbc\x89\xe5\xae\x9e\xe7\x8e\xb0\xe5\x85\xb7\xe4\xbd\x93\xe5\x8a\x9f\xe8\x83\xbd" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlayerMovement_MetaData[] = {
		{ "Category", "Apply" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*UFUNCTION(BlueprintCallable, Category = \"SetAttribute\")\n\x09""bool SetProtect(float value);\n\n\x09UFUNCTION(BlueprintCallable, Category = \"SetAttribute\")\n\x09""bool SetAttack(float value);\n\n\x09UFUNCTION(BlueprintCallable, Category = \"SetAttribute\")\n\x09""bool SetChari(float value);\n\n\x09UFUNCTION(BlueprintCallable, Category = \"SetAttribute\")\n\x09""bool SetSkill(float value);\n\x09\n\x09UFUNCTION(BlueprintCallable, Category = \"SetAttribute\")\n\x09""bool SetGearUseTime(float value);*/" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Kits/C_AttributeComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "UFUNCTION(BlueprintCallable, Category = \"SetAttribute\")\n       bool SetProtect(float value);\n\n       UFUNCTION(BlueprintCallable, Category = \"SetAttribute\")\n       bool SetAttack(float value);\n\n       UFUNCTION(BlueprintCallable, Category = \"SetAttribute\")\n       bool SetChari(float value);\n\n       UFUNCTION(BlueprintCallable, Category = \"SetAttribute\")\n       bool SetSkill(float value);\n\n       UFUNCTION(BlueprintCallable, Category = \"SetAttribute\")\n       bool SetGearUseTime(float value);" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_HealthCur;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_HealthMax;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_HealWhenOnHit;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_LifeSteal;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReviveTime;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DamageReduce;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_InitialMoveSpeed;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_NowMoveSpeedAdd;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_NowMoveSpeedRate;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_InitialRunSpeed;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AttackSpeed;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SuddenAttackRate;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AttackBaseValue;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AttackAddValue;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AttackMultiplier;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FinalAttackValue;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_CritRate;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_CritMultiplier;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AtkIntervalReduceValue;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AtkIntervalReduceRate;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReduceCDRate;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ShieldPermanent;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Level;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Exp;
	static const UECodeGen_Private::FIntPropertyParams NewProp_AttackType;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxJumpNum;
	static void NewProp_Invisible_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Invisible;
	static void NewProp_Invincibel_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Invincibel;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Skill_CurNum_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Skill_CurNum;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Skill_MaxNum_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Skill_MaxNum;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Skill_CDBase_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Skill_CDBase;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Skill_CDReduction_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Skill_CDReduction;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Armor;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ArmorPiercing;
	static const UECodeGen_Private::FClassPropertyParams NewProp_LinkActors_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_LinkActors;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SleepTime;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReviveTimes;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Test_BaseAttackBuff_1;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnHit;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_CauseHit;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PlayerMovement;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceRate, "AddAtkIntervalReduceRate" }, // 776417219
		{ &Z_Construct_UFunction_UC_AttributeComp_AddAtkIntervalReduceValue, "AddAtkIntervalReduceValue" }, // 1060903460
		{ &Z_Construct_UFunction_UC_AttributeComp_AddAttackAddValue, "AddAttackAddValue" }, // 944051768
		{ &Z_Construct_UFunction_UC_AttributeComp_AddAttackBaseValue, "AddAttackBaseValue" }, // 3872976722
		{ &Z_Construct_UFunction_UC_AttributeComp_AddAttackMultiplier, "AddAttackMultiplier" }, // 1800688647
		{ &Z_Construct_UFunction_UC_AttributeComp_AddCritMultiplier, "AddCritMultiplier" }, // 810230887
		{ &Z_Construct_UFunction_UC_AttributeComp_AddCritRate, "AddCritRate" }, // 3078284080
		{ &Z_Construct_UFunction_UC_AttributeComp_AddDamageReduce, "AddDamageReduce" }, // 758644216
		{ &Z_Construct_UFunction_UC_AttributeComp_AddFinalAttackValue, "AddFinalAttackValue" }, // 2778979719
		{ &Z_Construct_UFunction_UC_AttributeComp_AddHealth, "AddHealth" }, // 473816143
		{ &Z_Construct_UFunction_UC_AttributeComp_AddHealWhenOnHit, "AddHealWhenOnHit" }, // 436324654
		{ &Z_Construct_UFunction_UC_AttributeComp_AddJumpNum, "AddJumpNum" }, // 851819595
		{ &Z_Construct_UFunction_UC_AttributeComp_AddLifeSteal, "AddLifeSteal" }, // 1383164924
		{ &Z_Construct_UFunction_UC_AttributeComp_AddReduceCDRate, "AddReduceCDRate" }, // 3374363335
		{ &Z_Construct_UFunction_UC_AttributeComp_AddReviveTime, "AddReviveTime" }, // 680793786
		{ &Z_Construct_UFunction_UC_AttributeComp_ApplyCauseHit, "ApplyCauseHit" }, // 4194941826
		{ &Z_Construct_UFunction_UC_AttributeComp_ApplyOnHit, "ApplyOnHit" }, // 3685937468
		{ &Z_Construct_UFunction_UC_AttributeComp_GetAttackBaseValue, "GetAttackBaseValue" }, // 2562127515
		{ &Z_Construct_UFunction_UC_AttributeComp_GetAttributeComp, "GetAttributeComp" }, // 525234178
		{ &Z_Construct_UFunction_UC_AttributeComp_GetCurHealth, "GetCurHealth" }, // 2600165094
		{ &Z_Construct_UFunction_UC_AttributeComp_GetTest_BaseAttackBuff_1, "GetTest_BaseAttackBuff_1" }, // 1210696680
		{ &Z_Construct_UFunction_UC_AttributeComp_SetAttackBaseValue, "SetAttackBaseValue" }, // 1615615731
		{ &Z_Construct_UFunction_UC_AttributeComp_SetCurHealth, "SetCurHealth" }, // 4177405798
		{ &Z_Construct_UFunction_UC_AttributeComp_SetJumpControl, "SetJumpControl" }, // 3055864533
		{ &Z_Construct_UFunction_UC_AttributeComp_SetSpeed, "SetSpeed" }, // 3279265256
		{ &Z_Construct_UFunction_UC_AttributeComp_SetTest_BaseAttackBuff_1, "SetTest_BaseAttackBuff_1" }, // 2870683130
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UC_AttributeComp>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_HealthCur = { "HealthCur", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, HealthCur), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HealthCur_MetaData), NewProp_HealthCur_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_HealthMax = { "HealthMax", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, HealthMax), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HealthMax_MetaData), NewProp_HealthMax_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_HealWhenOnHit = { "HealWhenOnHit", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, HealWhenOnHit), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HealWhenOnHit_MetaData), NewProp_HealWhenOnHit_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_LifeSteal = { "LifeSteal", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, LifeSteal), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LifeSteal_MetaData), NewProp_LifeSteal_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_ReviveTime = { "ReviveTime", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, ReviveTime), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReviveTime_MetaData), NewProp_ReviveTime_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_DamageReduce = { "DamageReduce", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, DamageReduce), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DamageReduce_MetaData), NewProp_DamageReduce_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_InitialMoveSpeed = { "InitialMoveSpeed", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, InitialMoveSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InitialMoveSpeed_MetaData), NewProp_InitialMoveSpeed_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_NowMoveSpeedAdd = { "NowMoveSpeedAdd", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, NowMoveSpeedAdd), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NowMoveSpeedAdd_MetaData), NewProp_NowMoveSpeedAdd_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_NowMoveSpeedRate = { "NowMoveSpeedRate", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, NowMoveSpeedRate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NowMoveSpeedRate_MetaData), NewProp_NowMoveSpeedRate_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_InitialRunSpeed = { "InitialRunSpeed", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, InitialRunSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InitialRunSpeed_MetaData), NewProp_InitialRunSpeed_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_AttackSpeed = { "AttackSpeed", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, AttackSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AttackSpeed_MetaData), NewProp_AttackSpeed_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_SuddenAttackRate = { "SuddenAttackRate", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, SuddenAttackRate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SuddenAttackRate_MetaData), NewProp_SuddenAttackRate_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_AttackBaseValue = { "AttackBaseValue", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, AttackBaseValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AttackBaseValue_MetaData), NewProp_AttackBaseValue_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_AttackAddValue = { "AttackAddValue", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, AttackAddValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AttackAddValue_MetaData), NewProp_AttackAddValue_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_AttackMultiplier = { "AttackMultiplier", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, AttackMultiplier), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AttackMultiplier_MetaData), NewProp_AttackMultiplier_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_FinalAttackValue = { "FinalAttackValue", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, FinalAttackValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FinalAttackValue_MetaData), NewProp_FinalAttackValue_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_CritRate = { "CritRate", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, CritRate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CritRate_MetaData), NewProp_CritRate_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_CritMultiplier = { "CritMultiplier", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, CritMultiplier), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CritMultiplier_MetaData), NewProp_CritMultiplier_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_AtkIntervalReduceValue = { "AtkIntervalReduceValue", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, AtkIntervalReduceValue), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AtkIntervalReduceValue_MetaData), NewProp_AtkIntervalReduceValue_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_AtkIntervalReduceRate = { "AtkIntervalReduceRate", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, AtkIntervalReduceRate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AtkIntervalReduceRate_MetaData), NewProp_AtkIntervalReduceRate_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_ReduceCDRate = { "ReduceCDRate", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, ReduceCDRate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReduceCDRate_MetaData), NewProp_ReduceCDRate_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_ShieldPermanent = { "ShieldPermanent", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, ShieldPermanent), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ShieldPermanent_MetaData), NewProp_ShieldPermanent_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Level = { "Level", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, Level), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Level_MetaData), NewProp_Level_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Exp = { "Exp", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, Exp), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Exp_MetaData), NewProp_Exp_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_AttackType = { "AttackType", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, AttackType), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AttackType_MetaData), NewProp_AttackType_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_MaxJumpNum = { "MaxJumpNum", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, MaxJumpNum), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxJumpNum_MetaData), NewProp_MaxJumpNum_MetaData) };
void Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Invisible_SetBit(void* Obj)
{
	((UC_AttributeComp*)Obj)->Invisible = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Invisible = { "Invisible", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UC_AttributeComp), &Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Invisible_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Invisible_MetaData), NewProp_Invisible_MetaData) };
void Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Invincibel_SetBit(void* Obj)
{
	((UC_AttributeComp*)Obj)->Invincibel = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Invincibel = { "Invincibel", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UC_AttributeComp), &Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Invincibel_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Invincibel_MetaData), NewProp_Invincibel_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Skill_CurNum_Inner = { "Skill_CurNum", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Skill_CurNum = { "Skill_CurNum", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, Skill_CurNum), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skill_CurNum_MetaData), NewProp_Skill_CurNum_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Skill_MaxNum_Inner = { "Skill_MaxNum", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Skill_MaxNum = { "Skill_MaxNum", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, Skill_MaxNum), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skill_MaxNum_MetaData), NewProp_Skill_MaxNum_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Skill_CDBase_Inner = { "Skill_CDBase", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Skill_CDBase = { "Skill_CDBase", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, Skill_CDBase), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skill_CDBase_MetaData), NewProp_Skill_CDBase_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Skill_CDReduction_Inner = { "Skill_CDReduction", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Skill_CDReduction = { "Skill_CDReduction", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, Skill_CDReduction), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skill_CDReduction_MetaData), NewProp_Skill_CDReduction_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Armor = { "Armor", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, Armor), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Armor_MetaData), NewProp_Armor_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_ArmorPiercing = { "ArmorPiercing", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, ArmorPiercing), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ArmorPiercing_MetaData), NewProp_ArmorPiercing_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_LinkActors_Inner = { "LinkActors", nullptr, (EPropertyFlags)0x0004000000000000, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UClass, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_LinkActors = { "LinkActors", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, LinkActors), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LinkActors_MetaData), NewProp_LinkActors_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_SleepTime = { "SleepTime", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, SleepTime), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SleepTime_MetaData), NewProp_SleepTime_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_ReviveTimes = { "ReviveTimes", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, ReviveTimes), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReviveTimes_MetaData), NewProp_ReviveTimes_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Test_BaseAttackBuff_1 = { "Test_BaseAttackBuff_1", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, Test_BaseAttackBuff_1), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Test_BaseAttackBuff_1_MetaData), NewProp_Test_BaseAttackBuff_1_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_OnHit = { "OnHit", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, OnHit), Z_Construct_UDelegateFunction_MistyPlanet_OnHit__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnHit_MetaData), NewProp_OnHit_MetaData) }; // 1595844879
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_CauseHit = { "CauseHit", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, CauseHit), Z_Construct_UDelegateFunction_MistyPlanet_CauseHit__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CauseHit_MetaData), NewProp_CauseHit_MetaData) }; // 2166793340
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_PlayerMovement = { "PlayerMovement", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_AttributeComp, PlayerMovement), Z_Construct_UClass_UCharacterMovementComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlayerMovement_MetaData), NewProp_PlayerMovement_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UC_AttributeComp_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_HealthCur,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_HealthMax,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_HealWhenOnHit,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_LifeSteal,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_ReviveTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_DamageReduce,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_InitialMoveSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_NowMoveSpeedAdd,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_NowMoveSpeedRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_InitialRunSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_AttackSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_SuddenAttackRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_AttackBaseValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_AttackAddValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_AttackMultiplier,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_FinalAttackValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_CritRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_CritMultiplier,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_AtkIntervalReduceValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_AtkIntervalReduceRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_ReduceCDRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_ShieldPermanent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Level,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Exp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_AttackType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_MaxJumpNum,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Invisible,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Invincibel,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Skill_CurNum_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Skill_CurNum,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Skill_MaxNum_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Skill_MaxNum,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Skill_CDBase_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Skill_CDBase,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Skill_CDReduction_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Skill_CDReduction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Armor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_ArmorPiercing,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_LinkActors_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_LinkActors,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_SleepTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_ReviveTimes,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_Test_BaseAttackBuff_1,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_OnHit,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_CauseHit,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_AttributeComp_Statics::NewProp_PlayerMovement,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UC_AttributeComp_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UC_AttributeComp_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UC_AttributeComp_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UC_AttributeComp_Statics::ClassParams = {
	&UC_AttributeComp::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UC_AttributeComp_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UC_AttributeComp_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UC_AttributeComp_Statics::Class_MetaDataParams), Z_Construct_UClass_UC_AttributeComp_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UC_AttributeComp()
{
	if (!Z_Registration_Info_UClass_UC_AttributeComp.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UC_AttributeComp.OuterSingleton, Z_Construct_UClass_UC_AttributeComp_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UC_AttributeComp.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UC_AttributeComp>()
{
	return UC_AttributeComp::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UC_AttributeComp);
UC_AttributeComp::~UC_AttributeComp() {}
// End Class UC_AttributeComp

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_AttributeComp_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UC_AttributeComp, UC_AttributeComp::StaticClass, TEXT("UC_AttributeComp"), &Z_Registration_Info_UClass_UC_AttributeComp, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UC_AttributeComp), 3711993467U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_AttributeComp_h_4059079910(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_AttributeComp_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_AttributeComp_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
