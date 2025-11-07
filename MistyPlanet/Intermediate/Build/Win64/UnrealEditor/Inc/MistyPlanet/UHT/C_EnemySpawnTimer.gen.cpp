// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/AI/C_EnemySpawnTimer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_EnemySpawnTimer() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_AICharacter_Delete_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_EnemySpawnTimer();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_EnemySpawnTimer_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class AC_EnemySpawnTimer Function GetSpawnLocation
struct Z_Construct_UFunction_AC_EnemySpawnTimer_GetSpawnLocation_Statics
{
	struct C_EnemySpawnTimer_eventGetSpawnLocation_Parms
	{
		TArray<AActor*> SpawnBox;
		FVector ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x9c\xa8SpawnLoc\xe7\x94\x9f\xe6\x88\x90num\xe4\xb8\xaa""EnemyArray[index]\xe7\x9a\x84\xe6\x95\x8c\xe4\xba\xba\n" },
#endif
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawnTimer.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9c\xa8SpawnLoc\xe7\x94\x9f\xe6\x88\x90num\xe4\xb8\xaa""EnemyArray[index]\xe7\x9a\x84\xe6\x95\x8c\xe4\xba\xba" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpawnBox_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SpawnBox_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_SpawnBox;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AC_EnemySpawnTimer_GetSpawnLocation_Statics::NewProp_SpawnBox_Inner = { "SpawnBox", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_AC_EnemySpawnTimer_GetSpawnLocation_Statics::NewProp_SpawnBox = { "SpawnBox", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_EnemySpawnTimer_eventGetSpawnLocation_Parms, SpawnBox), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpawnBox_MetaData), NewProp_SpawnBox_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AC_EnemySpawnTimer_GetSpawnLocation_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_EnemySpawnTimer_eventGetSpawnLocation_Parms, ReturnValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_EnemySpawnTimer_GetSpawnLocation_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_EnemySpawnTimer_GetSpawnLocation_Statics::NewProp_SpawnBox_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_EnemySpawnTimer_GetSpawnLocation_Statics::NewProp_SpawnBox,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_EnemySpawnTimer_GetSpawnLocation_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_EnemySpawnTimer_GetSpawnLocation_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_EnemySpawnTimer_GetSpawnLocation_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_EnemySpawnTimer, nullptr, "GetSpawnLocation", nullptr, nullptr, Z_Construct_UFunction_AC_EnemySpawnTimer_GetSpawnLocation_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_EnemySpawnTimer_GetSpawnLocation_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_EnemySpawnTimer_GetSpawnLocation_Statics::C_EnemySpawnTimer_eventGetSpawnLocation_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_EnemySpawnTimer_GetSpawnLocation_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_EnemySpawnTimer_GetSpawnLocation_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_EnemySpawnTimer_GetSpawnLocation_Statics::C_EnemySpawnTimer_eventGetSpawnLocation_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_EnemySpawnTimer_GetSpawnLocation()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_EnemySpawnTimer_GetSpawnLocation_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_EnemySpawnTimer::execGetSpawnLocation)
{
	P_GET_TARRAY_REF(AActor*,Z_Param_Out_SpawnBox);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FVector*)Z_Param__Result=P_THIS->GetSpawnLocation(Z_Param_Out_SpawnBox);
	P_NATIVE_END;
}
// End Class AC_EnemySpawnTimer Function GetSpawnLocation

// Begin Class AC_EnemySpawnTimer Function SpawnEnemyByIndex
struct Z_Construct_UFunction_AC_EnemySpawnTimer_SpawnEnemyByIndex_Statics
{
	struct C_EnemySpawnTimer_eventSpawnEnemyByIndex_Parms
	{
		int32 num;
		int32 index;
		FVector SpawnLoc;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe7\x94\x9f\xe6\x88\x90\xe7\x9a\x84\xe6\x95\x8c\xe4\xba\xba\xe5\x88\x97\xe8\xa1\xa8\n" },
#endif
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawnTimer.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x94\x9f\xe6\x88\x90\xe7\x9a\x84\xe6\x95\x8c\xe4\xba\xba\xe5\x88\x97\xe8\xa1\xa8" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_num;
	static const UECodeGen_Private::FIntPropertyParams NewProp_index;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SpawnLoc;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AC_EnemySpawnTimer_SpawnEnemyByIndex_Statics::NewProp_num = { "num", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_EnemySpawnTimer_eventSpawnEnemyByIndex_Parms, num), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AC_EnemySpawnTimer_SpawnEnemyByIndex_Statics::NewProp_index = { "index", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_EnemySpawnTimer_eventSpawnEnemyByIndex_Parms, index), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AC_EnemySpawnTimer_SpawnEnemyByIndex_Statics::NewProp_SpawnLoc = { "SpawnLoc", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_EnemySpawnTimer_eventSpawnEnemyByIndex_Parms, SpawnLoc), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_EnemySpawnTimer_SpawnEnemyByIndex_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_EnemySpawnTimer_SpawnEnemyByIndex_Statics::NewProp_num,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_EnemySpawnTimer_SpawnEnemyByIndex_Statics::NewProp_index,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_EnemySpawnTimer_SpawnEnemyByIndex_Statics::NewProp_SpawnLoc,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_EnemySpawnTimer_SpawnEnemyByIndex_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_EnemySpawnTimer_SpawnEnemyByIndex_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_EnemySpawnTimer, nullptr, "SpawnEnemyByIndex", nullptr, nullptr, Z_Construct_UFunction_AC_EnemySpawnTimer_SpawnEnemyByIndex_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_EnemySpawnTimer_SpawnEnemyByIndex_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_EnemySpawnTimer_SpawnEnemyByIndex_Statics::C_EnemySpawnTimer_eventSpawnEnemyByIndex_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_EnemySpawnTimer_SpawnEnemyByIndex_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_EnemySpawnTimer_SpawnEnemyByIndex_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_EnemySpawnTimer_SpawnEnemyByIndex_Statics::C_EnemySpawnTimer_eventSpawnEnemyByIndex_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_EnemySpawnTimer_SpawnEnemyByIndex()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_EnemySpawnTimer_SpawnEnemyByIndex_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_EnemySpawnTimer::execSpawnEnemyByIndex)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_num);
	P_GET_PROPERTY(FIntProperty,Z_Param_index);
	P_GET_STRUCT(FVector,Z_Param_SpawnLoc);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SpawnEnemyByIndex(Z_Param_num,Z_Param_index,Z_Param_SpawnLoc);
	P_NATIVE_END;
}
// End Class AC_EnemySpawnTimer Function SpawnEnemyByIndex

// Begin Class AC_EnemySpawnTimer
void AC_EnemySpawnTimer::StaticRegisterNativesAC_EnemySpawnTimer()
{
	UClass* Class = AC_EnemySpawnTimer::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "GetSpawnLocation", &AC_EnemySpawnTimer::execGetSpawnLocation },
		{ "SpawnEnemyByIndex", &AC_EnemySpawnTimer::execSpawnEnemyByIndex },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AC_EnemySpawnTimer);
UClass* Z_Construct_UClass_AC_EnemySpawnTimer_NoRegister()
{
	return AC_EnemySpawnTimer::StaticClass();
}
struct Z_Construct_UClass_AC_EnemySpawnTimer_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "AI/C_EnemySpawnTimer.h" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawnTimer.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinSpawnDistance_MetaData[] = {
		{ "Category", "C_EnemySpawnTimer" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawnTimer.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShouldDebug_MetaData[] = {
		{ "Category", "C_EnemySpawnTimer" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawnTimer.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EnemyArray_MetaData[] = {
		{ "Category", "C_EnemySpawnTimer" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawnTimer.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinSpawnDistance;
	static void NewProp_bShouldDebug_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShouldDebug;
	static const UECodeGen_Private::FClassPropertyParams NewProp_EnemyArray_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_EnemyArray;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AC_EnemySpawnTimer_GetSpawnLocation, "GetSpawnLocation" }, // 2933040364
		{ &Z_Construct_UFunction_AC_EnemySpawnTimer_SpawnEnemyByIndex, "SpawnEnemyByIndex" }, // 992066251
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AC_EnemySpawnTimer>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_EnemySpawnTimer_Statics::NewProp_MinSpawnDistance = { "MinSpawnDistance", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_EnemySpawnTimer, MinSpawnDistance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinSpawnDistance_MetaData), NewProp_MinSpawnDistance_MetaData) };
void Z_Construct_UClass_AC_EnemySpawnTimer_Statics::NewProp_bShouldDebug_SetBit(void* Obj)
{
	((AC_EnemySpawnTimer*)Obj)->bShouldDebug = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_AC_EnemySpawnTimer_Statics::NewProp_bShouldDebug = { "bShouldDebug", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(AC_EnemySpawnTimer), &Z_Construct_UClass_AC_EnemySpawnTimer_Statics::NewProp_bShouldDebug_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShouldDebug_MetaData), NewProp_bShouldDebug_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AC_EnemySpawnTimer_Statics::NewProp_EnemyArray_Inner = { "EnemyArray", nullptr, (EPropertyFlags)0x0004000000000000, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UClass, Z_Construct_UClass_AC_AICharacter_Delete_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AC_EnemySpawnTimer_Statics::NewProp_EnemyArray = { "EnemyArray", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_EnemySpawnTimer, EnemyArray), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EnemyArray_MetaData), NewProp_EnemyArray_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AC_EnemySpawnTimer_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemySpawnTimer_Statics::NewProp_MinSpawnDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemySpawnTimer_Statics::NewProp_bShouldDebug,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemySpawnTimer_Statics::NewProp_EnemyArray_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemySpawnTimer_Statics::NewProp_EnemyArray,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_EnemySpawnTimer_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AC_EnemySpawnTimer_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_EnemySpawnTimer_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AC_EnemySpawnTimer_Statics::ClassParams = {
	&AC_EnemySpawnTimer::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AC_EnemySpawnTimer_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AC_EnemySpawnTimer_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AC_EnemySpawnTimer_Statics::Class_MetaDataParams), Z_Construct_UClass_AC_EnemySpawnTimer_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AC_EnemySpawnTimer()
{
	if (!Z_Registration_Info_UClass_AC_EnemySpawnTimer.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AC_EnemySpawnTimer.OuterSingleton, Z_Construct_UClass_AC_EnemySpawnTimer_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AC_EnemySpawnTimer.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AC_EnemySpawnTimer>()
{
	return AC_EnemySpawnTimer::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AC_EnemySpawnTimer);
AC_EnemySpawnTimer::~AC_EnemySpawnTimer() {}
// End Class AC_EnemySpawnTimer

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemySpawnTimer_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AC_EnemySpawnTimer, AC_EnemySpawnTimer::StaticClass, TEXT("AC_EnemySpawnTimer"), &Z_Registration_Info_UClass_AC_EnemySpawnTimer, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AC_EnemySpawnTimer), 3405182084U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemySpawnTimer_h_3288863963(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemySpawnTimer_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemySpawnTimer_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
