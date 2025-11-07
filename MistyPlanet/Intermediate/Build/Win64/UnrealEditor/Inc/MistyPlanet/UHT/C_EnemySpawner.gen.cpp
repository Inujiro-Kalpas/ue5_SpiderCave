// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/AI/C_EnemySpawner.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_EnemySpawner() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_UDataTable_NoRegister();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FTableRowBase();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_AICharacter_Delete_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_EnemySpawner();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_EnemySpawner_NoRegister();
MISTYPLANET_API UScriptStruct* Z_Construct_UScriptStruct_FS_EnemySpawn();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin ScriptStruct FS_EnemySpawn
static_assert(std::is_polymorphic<FS_EnemySpawn>() == std::is_polymorphic<FTableRowBase>(), "USTRUCT FS_EnemySpawn cannot be polymorphic unless super FTableRowBase is polymorphic");
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_S_EnemySpawn;
class UScriptStruct* FS_EnemySpawn::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_S_EnemySpawn.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_S_EnemySpawn.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FS_EnemySpawn, (UObject*)Z_Construct_UPackage__Script_MistyPlanet(), TEXT("S_EnemySpawn"));
	}
	return Z_Registration_Info_UScriptStruct_S_EnemySpawn.OuterSingleton;
}
template<> MISTYPLANET_API UScriptStruct* StaticStruct<FS_EnemySpawn>()
{
	return FS_EnemySpawn::StaticStruct();
}
struct Z_Construct_UScriptStruct_FS_EnemySpawn_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "Category", "S_EnemySpawn" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Usage_MetaData[] = {
		{ "Category", "S_EnemySpawn" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Value;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Usage;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FS_EnemySpawn>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FS_EnemySpawn_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_EnemySpawn, Value), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FS_EnemySpawn_Statics::NewProp_Usage = { "Usage", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_EnemySpawn, Usage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Usage_MetaData), NewProp_Usage_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FS_EnemySpawn_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_EnemySpawn_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_EnemySpawn_Statics::NewProp_Usage,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FS_EnemySpawn_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FS_EnemySpawn_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
	Z_Construct_UScriptStruct_FTableRowBase,
	&NewStructOps,
	"S_EnemySpawn",
	Z_Construct_UScriptStruct_FS_EnemySpawn_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FS_EnemySpawn_Statics::PropPointers),
	sizeof(FS_EnemySpawn),
	alignof(FS_EnemySpawn),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FS_EnemySpawn_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FS_EnemySpawn_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FS_EnemySpawn()
{
	if (!Z_Registration_Info_UScriptStruct_S_EnemySpawn.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_S_EnemySpawn.InnerSingleton, Z_Construct_UScriptStruct_FS_EnemySpawn_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_S_EnemySpawn.InnerSingleton;
}
// End ScriptStruct FS_EnemySpawn

// Begin Class AC_EnemySpawner Function CreditSubtract
struct Z_Construct_UFunction_AC_EnemySpawner_CreditSubtract_Statics
{
	struct C_EnemySpawner_eventCreditSubtract_Parms
	{
		float Value;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Enemy Spawner" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Value;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_EnemySpawner_CreditSubtract_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_EnemySpawner_eventCreditSubtract_Parms, Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_EnemySpawner_CreditSubtract_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_EnemySpawner_eventCreditSubtract_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_EnemySpawner_CreditSubtract_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_EnemySpawner_CreditSubtract_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_EnemySpawner_CreditSubtract_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_EnemySpawner_CreditSubtract_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_EnemySpawner_CreditSubtract_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_EnemySpawner, nullptr, "CreditSubtract", nullptr, nullptr, Z_Construct_UFunction_AC_EnemySpawner_CreditSubtract_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_EnemySpawner_CreditSubtract_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_EnemySpawner_CreditSubtract_Statics::C_EnemySpawner_eventCreditSubtract_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_EnemySpawner_CreditSubtract_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_EnemySpawner_CreditSubtract_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_EnemySpawner_CreditSubtract_Statics::C_EnemySpawner_eventCreditSubtract_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_EnemySpawner_CreditSubtract()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_EnemySpawner_CreditSubtract_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_EnemySpawner::execCreditSubtract)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->CreditSubtract(Z_Param_Value);
	P_NATIVE_END;
}
// End Class AC_EnemySpawner Function CreditSubtract

// Begin Class AC_EnemySpawner Function GetCredit
struct Z_Construct_UFunction_AC_EnemySpawner_GetCredit_Statics
{
	struct C_EnemySpawner_eventGetCredit_Parms
	{
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Enemy Spawner" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_EnemySpawner_GetCredit_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_EnemySpawner_eventGetCredit_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_EnemySpawner_GetCredit_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_EnemySpawner_GetCredit_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_EnemySpawner_GetCredit_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_EnemySpawner_GetCredit_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_EnemySpawner, nullptr, "GetCredit", nullptr, nullptr, Z_Construct_UFunction_AC_EnemySpawner_GetCredit_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_EnemySpawner_GetCredit_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_EnemySpawner_GetCredit_Statics::C_EnemySpawner_eventGetCredit_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_EnemySpawner_GetCredit_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_EnemySpawner_GetCredit_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_EnemySpawner_GetCredit_Statics::C_EnemySpawner_eventGetCredit_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_EnemySpawner_GetCredit()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_EnemySpawner_GetCredit_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_EnemySpawner::execGetCredit)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetCredit();
	P_NATIVE_END;
}
// End Class AC_EnemySpawner Function GetCredit

// Begin Class AC_EnemySpawner Function MultiLevelTableRow
struct Z_Construct_UFunction_AC_EnemySpawner_MultiLevelTableRow_Statics
{
	struct C_EnemySpawner_eventMultiLevelTableRow_Parms
	{
		FString RowName;
		float Value;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Enemy Spawner" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_RowName;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Value;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_AC_EnemySpawner_MultiLevelTableRow_Statics::NewProp_RowName = { "RowName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_EnemySpawner_eventMultiLevelTableRow_Parms, RowName), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_EnemySpawner_MultiLevelTableRow_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_EnemySpawner_eventMultiLevelTableRow_Parms, Value), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_EnemySpawner_MultiLevelTableRow_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_EnemySpawner_eventMultiLevelTableRow_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_EnemySpawner_MultiLevelTableRow_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_EnemySpawner_MultiLevelTableRow_Statics::NewProp_RowName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_EnemySpawner_MultiLevelTableRow_Statics::NewProp_Value,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_EnemySpawner_MultiLevelTableRow_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_EnemySpawner_MultiLevelTableRow_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_EnemySpawner_MultiLevelTableRow_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_EnemySpawner, nullptr, "MultiLevelTableRow", nullptr, nullptr, Z_Construct_UFunction_AC_EnemySpawner_MultiLevelTableRow_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_EnemySpawner_MultiLevelTableRow_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_EnemySpawner_MultiLevelTableRow_Statics::C_EnemySpawner_eventMultiLevelTableRow_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_EnemySpawner_MultiLevelTableRow_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_EnemySpawner_MultiLevelTableRow_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_EnemySpawner_MultiLevelTableRow_Statics::C_EnemySpawner_eventMultiLevelTableRow_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_EnemySpawner_MultiLevelTableRow()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_EnemySpawner_MultiLevelTableRow_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_EnemySpawner::execMultiLevelTableRow)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_RowName);
	P_GET_PROPERTY(FFloatProperty,Z_Param_Value);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->MultiLevelTableRow(Z_Param_RowName,Z_Param_Value);
	P_NATIVE_END;
}
// End Class AC_EnemySpawner Function MultiLevelTableRow

// Begin Class AC_EnemySpawner
void AC_EnemySpawner::StaticRegisterNativesAC_EnemySpawner()
{
	UClass* Class = AC_EnemySpawner::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "CreditSubtract", &AC_EnemySpawner::execCreditSubtract },
		{ "GetCredit", &AC_EnemySpawner::execGetCredit },
		{ "MultiLevelTableRow", &AC_EnemySpawner::execMultiLevelTableRow },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AC_EnemySpawner);
UClass* Z_Construct_UClass_AC_EnemySpawner_NoRegister()
{
	return AC_EnemySpawner::StaticClass();
}
struct Z_Construct_UClass_AC_EnemySpawner_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "AI/C_EnemySpawner.h" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EnemySpawnTable_MetaData[] = {
		{ "Category", "Enemy Spawner" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EnemyLevelMultiTable_MetaData[] = {
		{ "Category", "Enemy Spawner" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe6\x80\xaa\xe7\x89\xa9\xe7\x94\x9f\xe6\x88\x90\xe8\xa1\xa8\xef\xbc\x8c\xe8\xa1\xa8\xe4\xb8\xad\xe5\x8f\x82\xe6\x95\xb0\xe4\xbd\x9c\xe7\x94\xa8\xe8\xaf\xa6\xe8\xa7\x81https://iyav3x8tq9.feishu.cn/wiki/FkA6wN3DDiLMR9kh4d4c43e4nNb\n" },
#endif
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x80\xaa\xe7\x89\xa9\xe7\x94\x9f\xe6\x88\x90\xe8\xa1\xa8\xef\xbc\x8c\xe8\xa1\xa8\xe4\xb8\xad\xe5\x8f\x82\xe6\x95\xb0\xe4\xbd\x9c\xe7\x94\xa8\xe8\xaf\xa6\xe8\xa7\x81https:iyav3x8tq9.feishu.cn/wiki/FkA6wN3DDiLMR9kh4d4c43e4nNb" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinSpawnIntervalInWave_MetaData[] = {
		{ "Category", "Enemy Spawner" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe6\x80\xaa\xe7\x89\xa9\xe7\xad\x89\xe7\xba\xa7\xe5\x80\x8d\xe7\x8e\x87\xe8\xa1\xa8,\x09https://iyav3x8tq9.feishu.cn/wiki/FkA6wN3DDiLMR9kh4d4c43e4nNb\n" },
#endif
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x80\xaa\xe7\x89\xa9\xe7\xad\x89\xe7\xba\xa7\xe5\x80\x8d\xe7\x8e\x87\xe8\xa1\xa8,        https:iyav3x8tq9.feishu.cn/wiki/FkA6wN3DDiLMR9kh4d4c43e4nNb" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxSpawnIntervalInWave_MetaData[] = {
		{ "Category", "Enemy Spawner" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinIntervalBetweenWaves_MetaData[] = {
		{ "Category", "Enemy Spawner" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxIntervalBetweenWaves_MetaData[] = {
		{ "Category", "Enemy Spawner" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxSpawnsPerWave_MetaData[] = {
		{ "Category", "Enemy Spawner" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AffectedByGlobalCap_MetaData[] = {
		{ "Category", "Enemy Spawner" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EnemyNumCap_MetaData[] = {
		{ "Category", "Enemy Spawner" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CreditGainRate_MetaData[] = {
		{ "Category", "Enemy Spawner" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpawnerTarget_MetaData[] = {
		{ "Category", "Enemy Spawner" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinSpawnDistance_MetaData[] = {
		{ "Category", "Enemy Spawner" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe4\xbb\xa5\xe8\xb0\x81\xe4\xb8\xba\xe4\xb8\xad\xe5\xbf\x83\xe8\xae\xa1\xe7\xae\x97\xe8\xb7\x9d\xe7\xa6\xbb\xef\xbc\x8c\xe9\xbb\x98\xe8\xae\xa4\xe6\x98\xaf\xe7\x8e\xa9\xe5\xae\xb6\xef\xbc\x8c\xe7\x9b\xae\xe5\x89\x8d\xe6\x97\xa0\xe4\xbd\x9c\xe7\x94\xa8\n" },
#endif
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbb\xa5\xe8\xb0\x81\xe4\xb8\xba\xe4\xb8\xad\xe5\xbf\x83\xe8\xae\xa1\xe7\xae\x97\xe8\xb7\x9d\xe7\xa6\xbb\xef\xbc\x8c\xe9\xbb\x98\xe8\xae\xa4\xe6\x98\xaf\xe7\x8e\xa9\xe5\xae\xb6\xef\xbc\x8c\xe7\x9b\xae\xe5\x89\x8d\xe6\x97\xa0\xe4\xbd\x9c\xe7\x94\xa8" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxSpawnDistance_MetaData[] = {
		{ "Category", "Enemy Spawner" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TreeBugCost_MetaData[] = {
		{ "Category", "Enemy Spawner" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GroundBugCost_MetaData[] = {
		{ "Category", "Enemy Spawner" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FlyingBugCost_MetaData[] = {
		{ "Category", "Enemy Spawner" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EnemyList_MetaData[] = {
		{ "Category", "Enemy Spawner" },
		{ "ModuleRelativePath", "Public/AI/C_EnemySpawner.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_EnemySpawnTable;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_EnemyLevelMultiTable;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinSpawnIntervalInWave;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxSpawnIntervalInWave;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinIntervalBetweenWaves;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxIntervalBetweenWaves;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxSpawnsPerWave;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AffectedByGlobalCap;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_EnemyNumCap;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_CreditGainRate;
	static const UECodeGen_Private::FStrPropertyParams NewProp_SpawnerTarget;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinSpawnDistance;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxSpawnDistance;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TreeBugCost;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_GroundBugCost;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FlyingBugCost;
	static const UECodeGen_Private::FClassPropertyParams NewProp_EnemyList_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_EnemyList;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AC_EnemySpawner_CreditSubtract, "CreditSubtract" }, // 1716840585
		{ &Z_Construct_UFunction_AC_EnemySpawner_GetCredit, "GetCredit" }, // 1809210914
		{ &Z_Construct_UFunction_AC_EnemySpawner_MultiLevelTableRow, "MultiLevelTableRow" }, // 475182576
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AC_EnemySpawner>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_EnemySpawnTable = { "EnemySpawnTable", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_EnemySpawner, EnemySpawnTable), Z_Construct_UClass_UDataTable_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EnemySpawnTable_MetaData), NewProp_EnemySpawnTable_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_EnemyLevelMultiTable = { "EnemyLevelMultiTable", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_EnemySpawner, EnemyLevelMultiTable), Z_Construct_UClass_UDataTable_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EnemyLevelMultiTable_MetaData), NewProp_EnemyLevelMultiTable_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_MinSpawnIntervalInWave = { "MinSpawnIntervalInWave", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_EnemySpawner, MinSpawnIntervalInWave), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinSpawnIntervalInWave_MetaData), NewProp_MinSpawnIntervalInWave_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_MaxSpawnIntervalInWave = { "MaxSpawnIntervalInWave", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_EnemySpawner, MaxSpawnIntervalInWave), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxSpawnIntervalInWave_MetaData), NewProp_MaxSpawnIntervalInWave_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_MinIntervalBetweenWaves = { "MinIntervalBetweenWaves", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_EnemySpawner, MinIntervalBetweenWaves), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinIntervalBetweenWaves_MetaData), NewProp_MinIntervalBetweenWaves_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_MaxIntervalBetweenWaves = { "MaxIntervalBetweenWaves", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_EnemySpawner, MaxIntervalBetweenWaves), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxIntervalBetweenWaves_MetaData), NewProp_MaxIntervalBetweenWaves_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_MaxSpawnsPerWave = { "MaxSpawnsPerWave", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_EnemySpawner, MaxSpawnsPerWave), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxSpawnsPerWave_MetaData), NewProp_MaxSpawnsPerWave_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_AffectedByGlobalCap = { "AffectedByGlobalCap", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_EnemySpawner, AffectedByGlobalCap), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AffectedByGlobalCap_MetaData), NewProp_AffectedByGlobalCap_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_EnemyNumCap = { "EnemyNumCap", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_EnemySpawner, EnemyNumCap), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EnemyNumCap_MetaData), NewProp_EnemyNumCap_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_CreditGainRate = { "CreditGainRate", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_EnemySpawner, CreditGainRate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CreditGainRate_MetaData), NewProp_CreditGainRate_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_SpawnerTarget = { "SpawnerTarget", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_EnemySpawner, SpawnerTarget), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpawnerTarget_MetaData), NewProp_SpawnerTarget_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_MinSpawnDistance = { "MinSpawnDistance", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_EnemySpawner, MinSpawnDistance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinSpawnDistance_MetaData), NewProp_MinSpawnDistance_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_MaxSpawnDistance = { "MaxSpawnDistance", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_EnemySpawner, MaxSpawnDistance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxSpawnDistance_MetaData), NewProp_MaxSpawnDistance_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_TreeBugCost = { "TreeBugCost", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_EnemySpawner, TreeBugCost), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TreeBugCost_MetaData), NewProp_TreeBugCost_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_GroundBugCost = { "GroundBugCost", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_EnemySpawner, GroundBugCost), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GroundBugCost_MetaData), NewProp_GroundBugCost_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_FlyingBugCost = { "FlyingBugCost", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_EnemySpawner, FlyingBugCost), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FlyingBugCost_MetaData), NewProp_FlyingBugCost_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_EnemyList_Inner = { "EnemyList", nullptr, (EPropertyFlags)0x0004000000000000, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UClass, Z_Construct_UClass_AC_AICharacter_Delete_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_EnemyList = { "EnemyList", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_EnemySpawner, EnemyList), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EnemyList_MetaData), NewProp_EnemyList_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AC_EnemySpawner_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_EnemySpawnTable,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_EnemyLevelMultiTable,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_MinSpawnIntervalInWave,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_MaxSpawnIntervalInWave,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_MinIntervalBetweenWaves,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_MaxIntervalBetweenWaves,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_MaxSpawnsPerWave,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_AffectedByGlobalCap,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_EnemyNumCap,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_CreditGainRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_SpawnerTarget,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_MinSpawnDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_MaxSpawnDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_TreeBugCost,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_GroundBugCost,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_FlyingBugCost,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_EnemyList_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemySpawner_Statics::NewProp_EnemyList,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_EnemySpawner_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AC_EnemySpawner_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_EnemySpawner_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AC_EnemySpawner_Statics::ClassParams = {
	&AC_EnemySpawner::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AC_EnemySpawner_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AC_EnemySpawner_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AC_EnemySpawner_Statics::Class_MetaDataParams), Z_Construct_UClass_AC_EnemySpawner_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AC_EnemySpawner()
{
	if (!Z_Registration_Info_UClass_AC_EnemySpawner.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AC_EnemySpawner.OuterSingleton, Z_Construct_UClass_AC_EnemySpawner_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AC_EnemySpawner.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AC_EnemySpawner>()
{
	return AC_EnemySpawner::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AC_EnemySpawner);
AC_EnemySpawner::~AC_EnemySpawner() {}
// End Class AC_EnemySpawner

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemySpawner_h_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FS_EnemySpawn::StaticStruct, Z_Construct_UScriptStruct_FS_EnemySpawn_Statics::NewStructOps, TEXT("S_EnemySpawn"), &Z_Registration_Info_UScriptStruct_S_EnemySpawn, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FS_EnemySpawn), 1714279117U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AC_EnemySpawner, AC_EnemySpawner::StaticClass, TEXT("AC_EnemySpawner"), &Z_Registration_Info_UClass_AC_EnemySpawner, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AC_EnemySpawner), 3964156599U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemySpawner_h_2191021123(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemySpawner_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemySpawner_h_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemySpawner_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemySpawner_h_Statics::ScriptStructInfo),
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
