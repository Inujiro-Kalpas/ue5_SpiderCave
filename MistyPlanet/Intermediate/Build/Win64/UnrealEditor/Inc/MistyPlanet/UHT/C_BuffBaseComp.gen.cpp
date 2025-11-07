// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Kits/C_BuffBaseComp.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_BuffBaseComp() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
ENGINE_API UClass* Z_Construct_UClass_UDataTable_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_AttributeComp_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_BuffBaseComp();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_BuffBaseComp_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class UC_BuffBaseComp Function ChangeNum
struct Z_Construct_UFunction_UC_BuffBaseComp_ChangeNum_Statics
{
	struct C_BuffBaseComp_eventChangeNum_Parms
	{
		int32 DeltaNum;
		int32 GearID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "C_Buff" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe8\x8e\xb7\xe5\xbe\x97""Buff\xe5\x90\x8e\xe7\xab\x8b\xe5\x8d\xb3\xe8\xbf\x9b\xe8\xa1\x8c\xe7\x9a\x84\xe6\x94\xb9\xe5\x8f\x98\xef\xbc\x8c\xe5\x85\xb7\xe4\xbd\x93\xe6\x95\x88\xe6\x9e\x9c\xe7\x94\xb1\xe5\xad\x90\xe7\xb1\xbb\xe7\xbb\xa7\xe6\x89\xbf\xe5\xae\x9e\xe7\x8e\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_BuffBaseComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\x8e\xb7\xe5\xbe\x97""Buff\xe5\x90\x8e\xe7\xab\x8b\xe5\x8d\xb3\xe8\xbf\x9b\xe8\xa1\x8c\xe7\x9a\x84\xe6\x94\xb9\xe5\x8f\x98\xef\xbc\x8c\xe5\x85\xb7\xe4\xbd\x93\xe6\x95\x88\xe6\x9e\x9c\xe7\x94\xb1\xe5\xad\x90\xe7\xb1\xbb\xe7\xbb\xa7\xe6\x89\xbf\xe5\xae\x9e\xe7\x8e\xb0" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_DeltaNum;
	static const UECodeGen_Private::FIntPropertyParams NewProp_GearID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UC_BuffBaseComp_ChangeNum_Statics::NewProp_DeltaNum = { "DeltaNum", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_BuffBaseComp_eventChangeNum_Parms, DeltaNum), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UC_BuffBaseComp_ChangeNum_Statics::NewProp_GearID = { "GearID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_BuffBaseComp_eventChangeNum_Parms, GearID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_BuffBaseComp_ChangeNum_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_BuffBaseComp_ChangeNum_Statics::NewProp_DeltaNum,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_BuffBaseComp_ChangeNum_Statics::NewProp_GearID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_BuffBaseComp_ChangeNum_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_BuffBaseComp_ChangeNum_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_BuffBaseComp, nullptr, "ChangeNum", nullptr, nullptr, Z_Construct_UFunction_UC_BuffBaseComp_ChangeNum_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_BuffBaseComp_ChangeNum_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_BuffBaseComp_ChangeNum_Statics::C_BuffBaseComp_eventChangeNum_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_BuffBaseComp_ChangeNum_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_BuffBaseComp_ChangeNum_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_BuffBaseComp_ChangeNum_Statics::C_BuffBaseComp_eventChangeNum_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_BuffBaseComp_ChangeNum()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_BuffBaseComp_ChangeNum_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_BuffBaseComp::execChangeNum)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_DeltaNum);
	P_GET_PROPERTY(FIntProperty,Z_Param_GearID);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ChangeNum(Z_Param_DeltaNum,Z_Param_GearID);
	P_NATIVE_END;
}
// End Class UC_BuffBaseComp Function ChangeNum

// Begin Class UC_BuffBaseComp Function RunImmediately
struct Z_Construct_UFunction_UC_BuffBaseComp_RunImmediately_Statics
{
	struct C_BuffBaseComp_eventRunImmediately_Parms
	{
		int32 ItemNumber;
		float AddValue;
		FString GearName;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "C_Buff" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe8\x8e\xb7\xe5\xbe\x97""Buff\xe5\x90\x8e\xe7\xab\x8b\xe5\x8d\xb3\xe8\xbf\x9b\xe8\xa1\x8c\xe7\x9a\x84\xe6\x94\xb9\xe5\x8f\x98\xef\xbc\x8c\xe5\x85\xb7\xe4\xbd\x93\xe6\x95\x88\xe6\x9e\x9c\xe7\x94\xb1\xe5\xad\x90\xe7\xb1\xbb\xe7\xbb\xa7\xe6\x89\xbf\xe5\xae\x9e\xe7\x8e\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_BuffBaseComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\x8e\xb7\xe5\xbe\x97""Buff\xe5\x90\x8e\xe7\xab\x8b\xe5\x8d\xb3\xe8\xbf\x9b\xe8\xa1\x8c\xe7\x9a\x84\xe6\x94\xb9\xe5\x8f\x98\xef\xbc\x8c\xe5\x85\xb7\xe4\xbd\x93\xe6\x95\x88\xe6\x9e\x9c\xe7\x94\xb1\xe5\xad\x90\xe7\xb1\xbb\xe7\xbb\xa7\xe6\x89\xbf\xe5\xae\x9e\xe7\x8e\xb0" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ItemNumber;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AddValue;
	static const UECodeGen_Private::FStrPropertyParams NewProp_GearName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UC_BuffBaseComp_RunImmediately_Statics::NewProp_ItemNumber = { "ItemNumber", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_BuffBaseComp_eventRunImmediately_Parms, ItemNumber), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UC_BuffBaseComp_RunImmediately_Statics::NewProp_AddValue = { "AddValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_BuffBaseComp_eventRunImmediately_Parms, AddValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UC_BuffBaseComp_RunImmediately_Statics::NewProp_GearName = { "GearName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_BuffBaseComp_eventRunImmediately_Parms, GearName), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_BuffBaseComp_RunImmediately_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_BuffBaseComp_RunImmediately_Statics::NewProp_ItemNumber,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_BuffBaseComp_RunImmediately_Statics::NewProp_AddValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_BuffBaseComp_RunImmediately_Statics::NewProp_GearName,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_BuffBaseComp_RunImmediately_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_BuffBaseComp_RunImmediately_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_BuffBaseComp, nullptr, "RunImmediately", nullptr, nullptr, Z_Construct_UFunction_UC_BuffBaseComp_RunImmediately_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_BuffBaseComp_RunImmediately_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_BuffBaseComp_RunImmediately_Statics::C_BuffBaseComp_eventRunImmediately_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_BuffBaseComp_RunImmediately_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_BuffBaseComp_RunImmediately_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_BuffBaseComp_RunImmediately_Statics::C_BuffBaseComp_eventRunImmediately_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_BuffBaseComp_RunImmediately()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_BuffBaseComp_RunImmediately_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_BuffBaseComp::execRunImmediately)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_ItemNumber);
	P_GET_PROPERTY(FFloatProperty,Z_Param_AddValue);
	P_GET_PROPERTY(FStrProperty,Z_Param_GearName);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RunImmediately(Z_Param_ItemNumber,Z_Param_AddValue,Z_Param_GearName);
	P_NATIVE_END;
}
// End Class UC_BuffBaseComp Function RunImmediately

// Begin Class UC_BuffBaseComp
void UC_BuffBaseComp::StaticRegisterNativesUC_BuffBaseComp()
{
	UClass* Class = UC_BuffBaseComp::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "ChangeNum", &UC_BuffBaseComp::execChangeNum },
		{ "RunImmediately", &UC_BuffBaseComp::execRunImmediately },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UC_BuffBaseComp);
UClass* Z_Construct_UClass_UC_BuffBaseComp_NoRegister()
{
	return UC_BuffBaseComp::StaticClass();
}
struct Z_Construct_UClass_UC_BuffBaseComp_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Custom" },
		{ "IncludePath", "Kits/C_BuffBaseComp.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Kits/C_BuffBaseComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Priority_MetaData[] = {
		{ "Category", "C_BuffBaseComp" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//Buff\xe7\x9a\x84\xe4\xbc\x98\xe5\x85\x88\xe7\xba\xa7\n//\xe5\x90\x8c\xe6\x97\xb6\xe6\x9c\x89""1\xe7\xba\xa7\xe5\xa2\x9e\xe4\xbc\xa4""Buff\xe4\xb8\x8e""2\xe7\xba\xa7\xe7\x81\xbc\xe7\x83\xa7""Buff\xe6\x97\xb6\xef\xbc\x8c\xe4\xbc\x98\xe5\x85\x88\xe7\xbb\x93\xe7\xae\x97""1\xe7\xba\xa7\xe5\xa2\x9e\xe4\xbc\xa4""Buff\xe4\xbb\xa5\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x81\xbc\xe7\x83\xa7\xe4\xbc\xa4\xe5\xae\xb3\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_BuffBaseComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Buff\xe7\x9a\x84\xe4\xbc\x98\xe5\x85\x88\xe7\xba\xa7\n\xe5\x90\x8c\xe6\x97\xb6\xe6\x9c\x89""1\xe7\xba\xa7\xe5\xa2\x9e\xe4\xbc\xa4""Buff\xe4\xb8\x8e""2\xe7\xba\xa7\xe7\x81\xbc\xe7\x83\xa7""Buff\xe6\x97\xb6\xef\xbc\x8c\xe4\xbc\x98\xe5\x85\x88\xe7\xbb\x93\xe7\xae\x97""1\xe7\xba\xa7\xe5\xa2\x9e\xe4\xbc\xa4""Buff\xe4\xbb\xa5\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x81\xbc\xe7\x83\xa7\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Debuff_MetaData[] = {
		{ "Category", "C_BuffBaseComp" },
		{ "ModuleRelativePath", "Public/Kits/C_BuffBaseComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Count_MetaData[] = {
		{ "Category", "C_BuffBaseComp" },
		{ "ModuleRelativePath", "Public/Kits/C_BuffBaseComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OwningAttribute_MetaData[] = {
		{ "Category", "C_BuffBaseComp" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Kits/C_BuffBaseComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AllGearBuffDataTable_MetaData[] = {
		{ "Category", "Data" },
		{ "ModuleRelativePath", "Public/Kits/C_BuffBaseComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EveryGearCount_MetaData[] = {
		{ "Category", "GearCount" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe6\x95\xb0\xe7\xbb\x84\xe7\x9a\x84\xe7\xbc\x96\xe5\x8f\xb7\xe4\xb8\x8eID\xe4\xb8\x80\xe8\x87\xb4\n" },
#endif
		{ "ModuleRelativePath", "Public/Kits/C_BuffBaseComp.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x95\xb0\xe7\xbb\x84\xe7\x9a\x84\xe7\xbc\x96\xe5\x8f\xb7\xe4\xb8\x8eID\xe4\xb8\x80\xe8\x87\xb4" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AllGearCount_MetaData[] = {
		{ "Category", "GearCount" },
		{ "ModuleRelativePath", "Public/Kits/C_BuffBaseComp.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GearTypeCount_MetaData[] = {
		{ "Category", "GearCount" },
		{ "ModuleRelativePath", "Public/Kits/C_BuffBaseComp.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_Priority;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Debuff;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Count;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OwningAttribute;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_AllGearBuffDataTable;
	static const UECodeGen_Private::FIntPropertyParams NewProp_EveryGearCount_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_EveryGearCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_AllGearCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_GearTypeCount;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UC_BuffBaseComp_ChangeNum, "ChangeNum" }, // 1462025860
		{ &Z_Construct_UFunction_UC_BuffBaseComp_RunImmediately, "RunImmediately" }, // 2534436966
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UC_BuffBaseComp>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UC_BuffBaseComp_Statics::NewProp_Priority = { "Priority", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_BuffBaseComp, Priority), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Priority_MetaData), NewProp_Priority_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UC_BuffBaseComp_Statics::NewProp_Debuff = { "Debuff", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_BuffBaseComp, Debuff), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Debuff_MetaData), NewProp_Debuff_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UC_BuffBaseComp_Statics::NewProp_Count = { "Count", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_BuffBaseComp, Count), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Count_MetaData), NewProp_Count_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UC_BuffBaseComp_Statics::NewProp_OwningAttribute = { "OwningAttribute", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_BuffBaseComp, OwningAttribute), Z_Construct_UClass_UC_AttributeComp_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OwningAttribute_MetaData), NewProp_OwningAttribute_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UC_BuffBaseComp_Statics::NewProp_AllGearBuffDataTable = { "AllGearBuffDataTable", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_BuffBaseComp, AllGearBuffDataTable), Z_Construct_UClass_UDataTable_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AllGearBuffDataTable_MetaData), NewProp_AllGearBuffDataTable_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UC_BuffBaseComp_Statics::NewProp_EveryGearCount_Inner = { "EveryGearCount", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UC_BuffBaseComp_Statics::NewProp_EveryGearCount = { "EveryGearCount", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_BuffBaseComp, EveryGearCount), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EveryGearCount_MetaData), NewProp_EveryGearCount_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UC_BuffBaseComp_Statics::NewProp_AllGearCount = { "AllGearCount", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_BuffBaseComp, AllGearCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AllGearCount_MetaData), NewProp_AllGearCount_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UC_BuffBaseComp_Statics::NewProp_GearTypeCount = { "GearTypeCount", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_BuffBaseComp, GearTypeCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GearTypeCount_MetaData), NewProp_GearTypeCount_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UC_BuffBaseComp_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_BuffBaseComp_Statics::NewProp_Priority,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_BuffBaseComp_Statics::NewProp_Debuff,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_BuffBaseComp_Statics::NewProp_Count,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_BuffBaseComp_Statics::NewProp_OwningAttribute,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_BuffBaseComp_Statics::NewProp_AllGearBuffDataTable,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_BuffBaseComp_Statics::NewProp_EveryGearCount_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_BuffBaseComp_Statics::NewProp_EveryGearCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_BuffBaseComp_Statics::NewProp_AllGearCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_BuffBaseComp_Statics::NewProp_GearTypeCount,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BuffBaseComp_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UC_BuffBaseComp_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BuffBaseComp_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UC_BuffBaseComp_Statics::ClassParams = {
	&UC_BuffBaseComp::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UC_BuffBaseComp_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UC_BuffBaseComp_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BuffBaseComp_Statics::Class_MetaDataParams), Z_Construct_UClass_UC_BuffBaseComp_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UC_BuffBaseComp()
{
	if (!Z_Registration_Info_UClass_UC_BuffBaseComp.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UC_BuffBaseComp.OuterSingleton, Z_Construct_UClass_UC_BuffBaseComp_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UC_BuffBaseComp.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UC_BuffBaseComp>()
{
	return UC_BuffBaseComp::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UC_BuffBaseComp);
UC_BuffBaseComp::~UC_BuffBaseComp() {}
// End Class UC_BuffBaseComp

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_BuffBaseComp_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UC_BuffBaseComp, UC_BuffBaseComp::StaticClass, TEXT("UC_BuffBaseComp"), &Z_Registration_Info_UClass_UC_BuffBaseComp, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UC_BuffBaseComp), 1803980989U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_BuffBaseComp_h_738655175(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_BuffBaseComp_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_BuffBaseComp_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
