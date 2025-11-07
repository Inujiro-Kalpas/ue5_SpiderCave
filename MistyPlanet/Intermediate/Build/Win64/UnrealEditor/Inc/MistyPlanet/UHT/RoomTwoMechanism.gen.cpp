// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/TeachLevel/RoomTwoMechanism.h"
#include "Runtime/Engine/Classes/Engine/HitResult.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeRoomTwoMechanism() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UBoxComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UPrimitiveComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FHitResult();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_EnemyBase_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_ARoomTwoMechanism();
MISTYPLANET_API UClass* Z_Construct_UClass_ARoomTwoMechanism_NoRegister();
MISTYPLANET_API UFunction* Z_Construct_UDelegateFunction_MistyPlanet_OnTargetDestroy__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Delegate FOnTargetDestroy
struct Z_Construct_UDelegateFunction_MistyPlanet_OnTargetDestroy__DelegateSignature_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TeachLevel/RoomTwoMechanism.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_MistyPlanet_OnTargetDestroy__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_MistyPlanet, nullptr, "OnTargetDestroy__DelegateSignature", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_OnTargetDestroy__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_MistyPlanet_OnTargetDestroy__DelegateSignature_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UDelegateFunction_MistyPlanet_OnTargetDestroy__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_MistyPlanet_OnTargetDestroy__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnTargetDestroy_DelegateWrapper(const FMulticastScriptDelegate& OnTargetDestroy)
{
	OnTargetDestroy.ProcessMulticastDelegate<UObject>(NULL);
}
// End Delegate FOnTargetDestroy

// Begin Class ARoomTwoMechanism Function AreAllTasksCompleted
struct Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksCompleted_Statics
{
	struct RoomTwoMechanism_eventAreAllTasksCompleted_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x98\xaf\xe5\x90\xa6\xe6\x89\x80\xe6\x9c\x89\xe4\xbb\xbb\xe5\x8a\xa1\xe9\x83\xbd\xe5\xb7\xb2\xe5\xae\x8c\xe6\x88\x90\n" },
#endif
		{ "ModuleRelativePath", "Public/TeachLevel/RoomTwoMechanism.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x98\xaf\xe5\x90\xa6\xe6\x89\x80\xe6\x9c\x89\xe4\xbb\xbb\xe5\x8a\xa1\xe9\x83\xbd\xe5\xb7\xb2\xe5\xae\x8c\xe6\x88\x90" },
#endif
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksCompleted_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((RoomTwoMechanism_eventAreAllTasksCompleted_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksCompleted_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(RoomTwoMechanism_eventAreAllTasksCompleted_Parms), &Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksCompleted_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksCompleted_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksCompleted_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksCompleted_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksCompleted_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ARoomTwoMechanism, nullptr, "AreAllTasksCompleted", nullptr, nullptr, Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksCompleted_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksCompleted_Statics::PropPointers), sizeof(Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksCompleted_Statics::RoomTwoMechanism_eventAreAllTasksCompleted_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksCompleted_Statics::Function_MetaDataParams), Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksCompleted_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksCompleted_Statics::RoomTwoMechanism_eventAreAllTasksCompleted_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksCompleted()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksCompleted_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ARoomTwoMechanism::execAreAllTasksCompleted)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AreAllTasksCompleted();
	P_NATIVE_END;
}
// End Class ARoomTwoMechanism Function AreAllTasksCompleted

// Begin Class ARoomTwoMechanism Function AreAllTasksTwoCompleted
struct Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksTwoCompleted_Statics
{
	struct RoomTwoMechanism_eventAreAllTasksTwoCompleted_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TeachLevel/RoomTwoMechanism.h" },
	};
#endif // WITH_METADATA
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksTwoCompleted_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((RoomTwoMechanism_eventAreAllTasksTwoCompleted_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksTwoCompleted_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(RoomTwoMechanism_eventAreAllTasksTwoCompleted_Parms), &Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksTwoCompleted_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksTwoCompleted_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksTwoCompleted_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksTwoCompleted_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksTwoCompleted_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ARoomTwoMechanism, nullptr, "AreAllTasksTwoCompleted", nullptr, nullptr, Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksTwoCompleted_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksTwoCompleted_Statics::PropPointers), sizeof(Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksTwoCompleted_Statics::RoomTwoMechanism_eventAreAllTasksTwoCompleted_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksTwoCompleted_Statics::Function_MetaDataParams), Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksTwoCompleted_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksTwoCompleted_Statics::RoomTwoMechanism_eventAreAllTasksTwoCompleted_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksTwoCompleted()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksTwoCompleted_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ARoomTwoMechanism::execAreAllTasksTwoCompleted)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->AreAllTasksTwoCompleted();
	P_NATIVE_END;
}
// End Class ARoomTwoMechanism Function AreAllTasksTwoCompleted

// Begin Class ARoomTwoMechanism Function FindAndMovePlane22
struct Z_Construct_UFunction_ARoomTwoMechanism_FindAndMovePlane22_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TeachLevel/RoomTwoMechanism.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ARoomTwoMechanism_FindAndMovePlane22_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ARoomTwoMechanism, nullptr, "FindAndMovePlane22", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ARoomTwoMechanism_FindAndMovePlane22_Statics::Function_MetaDataParams), Z_Construct_UFunction_ARoomTwoMechanism_FindAndMovePlane22_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_ARoomTwoMechanism_FindAndMovePlane22()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ARoomTwoMechanism_FindAndMovePlane22_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ARoomTwoMechanism::execFindAndMovePlane22)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->FindAndMovePlane22();
	P_NATIVE_END;
}
// End Class ARoomTwoMechanism Function FindAndMovePlane22

// Begin Class ARoomTwoMechanism Function OnTriggerEnter
struct Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics
{
	struct RoomTwoMechanism_eventOnTriggerEnter_Parms
	{
		UPrimitiveComponent* OverlappedComp;
		AActor* OtherActor;
		UPrimitiveComponent* OtherComp;
		int32 OtherBodyIndex;
		bool bFromSweep;
		FHitResult SweepResult;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TeachLevel/RoomTwoMechanism.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OverlappedComp_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OtherComp_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SweepResult_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OverlappedComp;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OtherActor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OtherComp;
	static const UECodeGen_Private::FIntPropertyParams NewProp_OtherBodyIndex;
	static void NewProp_bFromSweep_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bFromSweep;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SweepResult;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::NewProp_OverlappedComp = { "OverlappedComp", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RoomTwoMechanism_eventOnTriggerEnter_Parms, OverlappedComp), Z_Construct_UClass_UPrimitiveComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OverlappedComp_MetaData), NewProp_OverlappedComp_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::NewProp_OtherActor = { "OtherActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RoomTwoMechanism_eventOnTriggerEnter_Parms, OtherActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::NewProp_OtherComp = { "OtherComp", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RoomTwoMechanism_eventOnTriggerEnter_Parms, OtherComp), Z_Construct_UClass_UPrimitiveComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OtherComp_MetaData), NewProp_OtherComp_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::NewProp_OtherBodyIndex = { "OtherBodyIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RoomTwoMechanism_eventOnTriggerEnter_Parms, OtherBodyIndex), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::NewProp_bFromSweep_SetBit(void* Obj)
{
	((RoomTwoMechanism_eventOnTriggerEnter_Parms*)Obj)->bFromSweep = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::NewProp_bFromSweep = { "bFromSweep", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(RoomTwoMechanism_eventOnTriggerEnter_Parms), &Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::NewProp_bFromSweep_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::NewProp_SweepResult = { "SweepResult", nullptr, (EPropertyFlags)0x0010008008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(RoomTwoMechanism_eventOnTriggerEnter_Parms, SweepResult), Z_Construct_UScriptStruct_FHitResult, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SweepResult_MetaData), NewProp_SweepResult_MetaData) }; // 4100991306
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::NewProp_OverlappedComp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::NewProp_OtherActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::NewProp_OtherComp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::NewProp_OtherBodyIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::NewProp_bFromSweep,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::NewProp_SweepResult,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ARoomTwoMechanism, nullptr, "OnTriggerEnter", nullptr, nullptr, Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::PropPointers), sizeof(Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::RoomTwoMechanism_eventOnTriggerEnter_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00440401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::Function_MetaDataParams), Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::RoomTwoMechanism_eventOnTriggerEnter_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ARoomTwoMechanism::execOnTriggerEnter)
{
	P_GET_OBJECT(UPrimitiveComponent,Z_Param_OverlappedComp);
	P_GET_OBJECT(AActor,Z_Param_OtherActor);
	P_GET_OBJECT(UPrimitiveComponent,Z_Param_OtherComp);
	P_GET_PROPERTY(FIntProperty,Z_Param_OtherBodyIndex);
	P_GET_UBOOL(Z_Param_bFromSweep);
	P_GET_STRUCT_REF(FHitResult,Z_Param_Out_SweepResult);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnTriggerEnter(Z_Param_OverlappedComp,Z_Param_OtherActor,Z_Param_OtherComp,Z_Param_OtherBodyIndex,Z_Param_bFromSweep,Z_Param_Out_SweepResult);
	P_NATIVE_END;
}
// End Class ARoomTwoMechanism Function OnTriggerEnter

// Begin Class ARoomTwoMechanism Function RespawnTarget
struct Z_Construct_UFunction_ARoomTwoMechanism_RespawnTarget_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TeachLevel/RoomTwoMechanism.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ARoomTwoMechanism_RespawnTarget_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ARoomTwoMechanism, nullptr, "RespawnTarget", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ARoomTwoMechanism_RespawnTarget_Statics::Function_MetaDataParams), Z_Construct_UFunction_ARoomTwoMechanism_RespawnTarget_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_ARoomTwoMechanism_RespawnTarget()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ARoomTwoMechanism_RespawnTarget_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ARoomTwoMechanism::execRespawnTarget)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RespawnTarget();
	P_NATIVE_END;
}
// End Class ARoomTwoMechanism Function RespawnTarget

// Begin Class ARoomTwoMechanism
void ARoomTwoMechanism::StaticRegisterNativesARoomTwoMechanism()
{
	UClass* Class = ARoomTwoMechanism::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "AreAllTasksCompleted", &ARoomTwoMechanism::execAreAllTasksCompleted },
		{ "AreAllTasksTwoCompleted", &ARoomTwoMechanism::execAreAllTasksTwoCompleted },
		{ "FindAndMovePlane22", &ARoomTwoMechanism::execFindAndMovePlane22 },
		{ "OnTriggerEnter", &ARoomTwoMechanism::execOnTriggerEnter },
		{ "RespawnTarget", &ARoomTwoMechanism::execRespawnTarget },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ARoomTwoMechanism);
UClass* Z_Construct_UClass_ARoomTwoMechanism_NoRegister()
{
	return ARoomTwoMechanism::StaticClass();
}
struct Z_Construct_UClass_ARoomTwoMechanism_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//class ATargetDummy;\n" },
#endif
		{ "IncludePath", "TeachLevel/RoomTwoMechanism.h" },
		{ "ModuleRelativePath", "Public/TeachLevel/RoomTwoMechanism.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "class ATargetDummy;" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TriggerZone_MetaData[] = {
		{ "Category", "RoomTwoMechanism" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/TeachLevel/RoomTwoMechanism.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GateLeft_MetaData[] = {
		{ "Category", "RoomTwoMechanism" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Components\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/TeachLevel/RoomTwoMechanism.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Components" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GateRight_MetaData[] = {
		{ "Category", "RoomTwoMechanism" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/TeachLevel/RoomTwoMechanism.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Platform_MetaData[] = {
		{ "Category", "RoomTwoMechanism" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/TeachLevel/RoomTwoMechanism.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetEnemy_MetaData[] = {
		{ "Category", "RoomTwoMechanism" },
		{ "ModuleRelativePath", "Public/TeachLevel/RoomTwoMechanism.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TaskCompletion_MetaData[] = {
		{ "Category", "Tasks" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe4\xbb\xbb\xe5\x8a\xa1\xe5\xae\x8c\xe6\x88\x90\xe7\x8a\xb6\xe6\x80\x81\n" },
#endif
		{ "ModuleRelativePath", "Public/TeachLevel/RoomTwoMechanism.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbb\xbb\xe5\x8a\xa1\xe5\xae\x8c\xe6\x88\x90\xe7\x8a\xb6\xe6\x80\x81" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TaskTwoCompletion_MetaData[] = {
		{ "Category", "Tasks" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe4\xbb\xbb\xe5\x8a\xa1\xe4\xba\x8c\xe5\xae\x8c\xe6\x88\x90\xe7\x8a\xb6\xe6\x80\x81\n" },
#endif
		{ "ModuleRelativePath", "Public/TeachLevel/RoomTwoMechanism.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbb\xbb\xe5\x8a\xa1\xe4\xba\x8c\xe5\xae\x8c\xe6\x88\x90\xe7\x8a\xb6\xe6\x80\x81" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetDsty_MetaData[] = {
		{ "Category", "Task" },
		{ "ModuleRelativePath", "Public/TeachLevel/RoomTwoMechanism.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TriggerZone;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_GateLeft;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_GateRight;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Platform;
	static const UECodeGen_Private::FClassPropertyParams NewProp_TargetEnemy;
	static const UECodeGen_Private::FBoolPropertyParams NewProp_TaskCompletion_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_TaskCompletion;
	static const UECodeGen_Private::FBoolPropertyParams NewProp_TaskTwoCompletion_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_TaskTwoCompletion;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_TargetDsty;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksCompleted, "AreAllTasksCompleted" }, // 370362791
		{ &Z_Construct_UFunction_ARoomTwoMechanism_AreAllTasksTwoCompleted, "AreAllTasksTwoCompleted" }, // 3496389095
		{ &Z_Construct_UFunction_ARoomTwoMechanism_FindAndMovePlane22, "FindAndMovePlane22" }, // 3793879128
		{ &Z_Construct_UFunction_ARoomTwoMechanism_OnTriggerEnter, "OnTriggerEnter" }, // 3547542748
		{ &Z_Construct_UFunction_ARoomTwoMechanism_RespawnTarget, "RespawnTarget" }, // 1089547234
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ARoomTwoMechanism>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ARoomTwoMechanism_Statics::NewProp_TriggerZone = { "TriggerZone", nullptr, (EPropertyFlags)0x001000000008000c, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARoomTwoMechanism, TriggerZone), Z_Construct_UClass_UBoxComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TriggerZone_MetaData), NewProp_TriggerZone_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ARoomTwoMechanism_Statics::NewProp_GateLeft = { "GateLeft", nullptr, (EPropertyFlags)0x00400000000a0009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARoomTwoMechanism, GateLeft), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GateLeft_MetaData), NewProp_GateLeft_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ARoomTwoMechanism_Statics::NewProp_GateRight = { "GateRight", nullptr, (EPropertyFlags)0x00400000000a0009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARoomTwoMechanism, GateRight), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GateRight_MetaData), NewProp_GateRight_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ARoomTwoMechanism_Statics::NewProp_Platform = { "Platform", nullptr, (EPropertyFlags)0x00400000000a0009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARoomTwoMechanism, Platform), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Platform_MetaData), NewProp_Platform_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_ARoomTwoMechanism_Statics::NewProp_TargetEnemy = { "TargetEnemy", nullptr, (EPropertyFlags)0x0044000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARoomTwoMechanism, TargetEnemy), Z_Construct_UClass_UClass, Z_Construct_UClass_AC_EnemyBase_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetEnemy_MetaData), NewProp_TargetEnemy_MetaData) };
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ARoomTwoMechanism_Statics::NewProp_TaskCompletion_Inner = { "TaskCompletion", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_ARoomTwoMechanism_Statics::NewProp_TaskCompletion = { "TaskCompletion", nullptr, (EPropertyFlags)0x0040000000020001, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARoomTwoMechanism, TaskCompletion), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TaskCompletion_MetaData), NewProp_TaskCompletion_MetaData) };
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ARoomTwoMechanism_Statics::NewProp_TaskTwoCompletion_Inner = { "TaskTwoCompletion", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_ARoomTwoMechanism_Statics::NewProp_TaskTwoCompletion = { "TaskTwoCompletion", nullptr, (EPropertyFlags)0x0040000000020001, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARoomTwoMechanism, TaskTwoCompletion), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TaskTwoCompletion_MetaData), NewProp_TaskTwoCompletion_MetaData) };
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ARoomTwoMechanism_Statics::NewProp_TargetDsty = { "TargetDsty", nullptr, (EPropertyFlags)0x0040000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARoomTwoMechanism, TargetDsty), Z_Construct_UDelegateFunction_MistyPlanet_OnTargetDestroy__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetDsty_MetaData), NewProp_TargetDsty_MetaData) }; // 3534140271
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ARoomTwoMechanism_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARoomTwoMechanism_Statics::NewProp_TriggerZone,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARoomTwoMechanism_Statics::NewProp_GateLeft,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARoomTwoMechanism_Statics::NewProp_GateRight,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARoomTwoMechanism_Statics::NewProp_Platform,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARoomTwoMechanism_Statics::NewProp_TargetEnemy,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARoomTwoMechanism_Statics::NewProp_TaskCompletion_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARoomTwoMechanism_Statics::NewProp_TaskCompletion,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARoomTwoMechanism_Statics::NewProp_TaskTwoCompletion_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARoomTwoMechanism_Statics::NewProp_TaskTwoCompletion,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARoomTwoMechanism_Statics::NewProp_TargetDsty,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ARoomTwoMechanism_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ARoomTwoMechanism_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ARoomTwoMechanism_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ARoomTwoMechanism_Statics::ClassParams = {
	&ARoomTwoMechanism::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_ARoomTwoMechanism_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_ARoomTwoMechanism_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ARoomTwoMechanism_Statics::Class_MetaDataParams), Z_Construct_UClass_ARoomTwoMechanism_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ARoomTwoMechanism()
{
	if (!Z_Registration_Info_UClass_ARoomTwoMechanism.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ARoomTwoMechanism.OuterSingleton, Z_Construct_UClass_ARoomTwoMechanism_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ARoomTwoMechanism.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<ARoomTwoMechanism>()
{
	return ARoomTwoMechanism::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ARoomTwoMechanism);
ARoomTwoMechanism::~ARoomTwoMechanism() {}
// End Class ARoomTwoMechanism

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_TeachLevel_RoomTwoMechanism_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ARoomTwoMechanism, ARoomTwoMechanism::StaticClass, TEXT("ARoomTwoMechanism"), &Z_Registration_Info_UClass_ARoomTwoMechanism, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ARoomTwoMechanism), 4018902501U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_TeachLevel_RoomTwoMechanism_h_1893438763(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_TeachLevel_RoomTwoMechanism_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_TeachLevel_RoomTwoMechanism_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
