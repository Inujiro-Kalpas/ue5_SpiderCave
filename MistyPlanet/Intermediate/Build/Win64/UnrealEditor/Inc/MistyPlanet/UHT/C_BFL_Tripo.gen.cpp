// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/AI/C_BFL_Tripo.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_BFL_Tripo() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
ENGINE_API UClass* Z_Construct_UClass_UDataTable_NoRegister();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FTableRowBase();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_BFL_Tripo();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_BFL_Tripo_NoRegister();
MISTYPLANET_API UFunction* Z_Construct_UDelegateFunction_MistyPlanet_OnCustomModelDownloaded__DelegateSignature();
MISTYPLANET_API UFunction* Z_Construct_UDelegateFunction_MistyPlanet_OnGLBAssetImported__DelegateSignature();
MISTYPLANET_API UScriptStruct* Z_Construct_UScriptStruct_FS_GenerateTask();
MISTYPLANET_API UScriptStruct* Z_Construct_UScriptStruct_FS_LoadModel();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Delegate FOnCustomModelDownloaded
struct Z_Construct_UDelegateFunction_MistyPlanet_OnCustomModelDownloaded__DelegateSignature_Statics
{
	struct _Script_MistyPlanet_eventOnCustomModelDownloaded_Parms
	{
		bool bSuccess;
		FString SavedPath;
		UObject* ImportedAsset;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SavedPath_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static void NewProp_bSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FStrPropertyParams NewProp_SavedPath;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ImportedAsset;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UDelegateFunction_MistyPlanet_OnCustomModelDownloaded__DelegateSignature_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((_Script_MistyPlanet_eventOnCustomModelDownloaded_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_MistyPlanet_OnCustomModelDownloaded__DelegateSignature_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(_Script_MistyPlanet_eventOnCustomModelDownloaded_Parms), &Z_Construct_UDelegateFunction_MistyPlanet_OnCustomModelDownloaded__DelegateSignature_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_MistyPlanet_OnCustomModelDownloaded__DelegateSignature_Statics::NewProp_SavedPath = { "SavedPath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_MistyPlanet_eventOnCustomModelDownloaded_Parms, SavedPath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SavedPath_MetaData), NewProp_SavedPath_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_MistyPlanet_OnCustomModelDownloaded__DelegateSignature_Statics::NewProp_ImportedAsset = { "ImportedAsset", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_MistyPlanet_eventOnCustomModelDownloaded_Parms, ImportedAsset), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_MistyPlanet_OnCustomModelDownloaded__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_MistyPlanet_OnCustomModelDownloaded__DelegateSignature_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_MistyPlanet_OnCustomModelDownloaded__DelegateSignature_Statics::NewProp_SavedPath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_MistyPlanet_OnCustomModelDownloaded__DelegateSignature_Statics::NewProp_ImportedAsset,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_OnCustomModelDownloaded__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_MistyPlanet_OnCustomModelDownloaded__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_MistyPlanet, nullptr, "OnCustomModelDownloaded__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_MistyPlanet_OnCustomModelDownloaded__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_OnCustomModelDownloaded__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_MistyPlanet_OnCustomModelDownloaded__DelegateSignature_Statics::_Script_MistyPlanet_eventOnCustomModelDownloaded_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00120000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_OnCustomModelDownloaded__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_MistyPlanet_OnCustomModelDownloaded__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_MistyPlanet_OnCustomModelDownloaded__DelegateSignature_Statics::_Script_MistyPlanet_eventOnCustomModelDownloaded_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_MistyPlanet_OnCustomModelDownloaded__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_MistyPlanet_OnCustomModelDownloaded__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnCustomModelDownloaded_DelegateWrapper(const FScriptDelegate& OnCustomModelDownloaded, bool bSuccess, const FString& SavedPath, UObject* ImportedAsset)
{
	struct _Script_MistyPlanet_eventOnCustomModelDownloaded_Parms
	{
		bool bSuccess;
		FString SavedPath;
		UObject* ImportedAsset;
	};
	_Script_MistyPlanet_eventOnCustomModelDownloaded_Parms Parms;
	Parms.bSuccess=bSuccess ? true : false;
	Parms.SavedPath=SavedPath;
	Parms.ImportedAsset=ImportedAsset;
	OnCustomModelDownloaded.ProcessDelegate<UObject>(&Parms);
}
// End Delegate FOnCustomModelDownloaded

// Begin Delegate FOnGLBAssetImported
struct Z_Construct_UDelegateFunction_MistyPlanet_OnGLBAssetImported__DelegateSignature_Statics
{
	struct _Script_MistyPlanet_eventOnGLBAssetImported_Parms
	{
		bool bSuccess;
		UObject* ImportedAsset;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
#endif // WITH_METADATA
	static void NewProp_bSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ImportedAsset;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UDelegateFunction_MistyPlanet_OnGLBAssetImported__DelegateSignature_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((_Script_MistyPlanet_eventOnGLBAssetImported_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_MistyPlanet_OnGLBAssetImported__DelegateSignature_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(_Script_MistyPlanet_eventOnGLBAssetImported_Parms), &Z_Construct_UDelegateFunction_MistyPlanet_OnGLBAssetImported__DelegateSignature_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_MistyPlanet_OnGLBAssetImported__DelegateSignature_Statics::NewProp_ImportedAsset = { "ImportedAsset", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_MistyPlanet_eventOnGLBAssetImported_Parms, ImportedAsset), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_MistyPlanet_OnGLBAssetImported__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_MistyPlanet_OnGLBAssetImported__DelegateSignature_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_MistyPlanet_OnGLBAssetImported__DelegateSignature_Statics::NewProp_ImportedAsset,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_OnGLBAssetImported__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_MistyPlanet_OnGLBAssetImported__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_MistyPlanet, nullptr, "OnGLBAssetImported__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_MistyPlanet_OnGLBAssetImported__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_OnGLBAssetImported__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_MistyPlanet_OnGLBAssetImported__DelegateSignature_Statics::_Script_MistyPlanet_eventOnGLBAssetImported_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00120000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_OnGLBAssetImported__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_MistyPlanet_OnGLBAssetImported__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_MistyPlanet_OnGLBAssetImported__DelegateSignature_Statics::_Script_MistyPlanet_eventOnGLBAssetImported_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_MistyPlanet_OnGLBAssetImported__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_MistyPlanet_OnGLBAssetImported__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnGLBAssetImported_DelegateWrapper(const FScriptDelegate& OnGLBAssetImported, bool bSuccess, UObject* ImportedAsset)
{
	struct _Script_MistyPlanet_eventOnGLBAssetImported_Parms
	{
		bool bSuccess;
		UObject* ImportedAsset;
	};
	_Script_MistyPlanet_eventOnGLBAssetImported_Parms Parms;
	Parms.bSuccess=bSuccess ? true : false;
	Parms.ImportedAsset=ImportedAsset;
	OnGLBAssetImported.ProcessDelegate<UObject>(&Parms);
}
// End Delegate FOnGLBAssetImported

// Begin ScriptStruct FS_GenerateTask
static_assert(std::is_polymorphic<FS_GenerateTask>() == std::is_polymorphic<FTableRowBase>(), "USTRUCT FS_GenerateTask cannot be polymorphic unless super FTableRowBase is polymorphic");
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_S_GenerateTask;
class UScriptStruct* FS_GenerateTask::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_S_GenerateTask.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_S_GenerateTask.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FS_GenerateTask, (UObject*)Z_Construct_UPackage__Script_MistyPlanet(), TEXT("S_GenerateTask"));
	}
	return Z_Registration_Info_UScriptStruct_S_GenerateTask.OuterSingleton;
}
template<> MISTYPLANET_API UScriptStruct* StaticStruct<FS_GenerateTask>()
{
	return FS_GenerateTask::StaticStruct();
}
struct Z_Construct_UScriptStruct_FS_GenerateTask_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Subject_MetaData[] = {
		{ "Category", "S_GenerateTask" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Scaling_Percentage_MetaData[] = {
		{ "Category", "S_GenerateTask" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Density_Percentage_MetaData[] = {
		{ "Category", "S_GenerateTask" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Geometry_MetaData[] = {
		{ "Category", "S_GenerateTask" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Material_MetaData[] = {
		{ "Category", "S_GenerateTask" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Color_MetaData[] = {
		{ "Category", "S_GenerateTask" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Stylization_MetaData[] = {
		{ "Category", "S_GenerateTask" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Environment_MetaData[] = {
		{ "Category", "S_GenerateTask" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Subject;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Scaling_Percentage;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Density_Percentage;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Geometry;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Material;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Color;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Stylization;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Environment;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FS_GenerateTask>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FS_GenerateTask_Statics::NewProp_Subject = { "Subject", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_GenerateTask, Subject), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Subject_MetaData), NewProp_Subject_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FS_GenerateTask_Statics::NewProp_Scaling_Percentage = { "Scaling_Percentage", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_GenerateTask, Scaling_Percentage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Scaling_Percentage_MetaData), NewProp_Scaling_Percentage_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FS_GenerateTask_Statics::NewProp_Density_Percentage = { "Density_Percentage", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_GenerateTask, Density_Percentage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Density_Percentage_MetaData), NewProp_Density_Percentage_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FS_GenerateTask_Statics::NewProp_Geometry = { "Geometry", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_GenerateTask, Geometry), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Geometry_MetaData), NewProp_Geometry_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FS_GenerateTask_Statics::NewProp_Material = { "Material", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_GenerateTask, Material), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Material_MetaData), NewProp_Material_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FS_GenerateTask_Statics::NewProp_Color = { "Color", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_GenerateTask, Color), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Color_MetaData), NewProp_Color_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FS_GenerateTask_Statics::NewProp_Stylization = { "Stylization", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_GenerateTask, Stylization), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Stylization_MetaData), NewProp_Stylization_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FS_GenerateTask_Statics::NewProp_Environment = { "Environment", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_GenerateTask, Environment), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Environment_MetaData), NewProp_Environment_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FS_GenerateTask_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_GenerateTask_Statics::NewProp_Subject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_GenerateTask_Statics::NewProp_Scaling_Percentage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_GenerateTask_Statics::NewProp_Density_Percentage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_GenerateTask_Statics::NewProp_Geometry,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_GenerateTask_Statics::NewProp_Material,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_GenerateTask_Statics::NewProp_Color,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_GenerateTask_Statics::NewProp_Stylization,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_GenerateTask_Statics::NewProp_Environment,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FS_GenerateTask_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FS_GenerateTask_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
	Z_Construct_UScriptStruct_FTableRowBase,
	&NewStructOps,
	"S_GenerateTask",
	Z_Construct_UScriptStruct_FS_GenerateTask_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FS_GenerateTask_Statics::PropPointers),
	sizeof(FS_GenerateTask),
	alignof(FS_GenerateTask),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FS_GenerateTask_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FS_GenerateTask_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FS_GenerateTask()
{
	if (!Z_Registration_Info_UScriptStruct_S_GenerateTask.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_S_GenerateTask.InnerSingleton, Z_Construct_UScriptStruct_FS_GenerateTask_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_S_GenerateTask.InnerSingleton;
}
// End ScriptStruct FS_GenerateTask

// Begin ScriptStruct FS_LoadModel
static_assert(std::is_polymorphic<FS_LoadModel>() == std::is_polymorphic<FTableRowBase>(), "USTRUCT FS_LoadModel cannot be polymorphic unless super FTableRowBase is polymorphic");
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_S_LoadModel;
class UScriptStruct* FS_LoadModel::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_S_LoadModel.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_S_LoadModel.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FS_LoadModel, (UObject*)Z_Construct_UPackage__Script_MistyPlanet(), TEXT("S_LoadModel"));
	}
	return Z_Registration_Info_UScriptStruct_S_LoadModel.OuterSingleton;
}
template<> MISTYPLANET_API UScriptStruct* StaticStruct<FS_LoadModel>()
{
	return FS_LoadModel::StaticStruct();
}
struct Z_Construct_UScriptStruct_FS_LoadModel_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Path_MetaData[] = {
		{ "Category", "S_LoadModel" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Subject_MetaData[] = {
		{ "Category", "S_LoadModel" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Scaling_Percentage_MetaData[] = {
		{ "Category", "S_LoadModel" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Density_Percentage_MetaData[] = {
		{ "Category", "S_LoadModel" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Geometry_MetaData[] = {
		{ "Category", "S_LoadModel" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Material_MetaData[] = {
		{ "Category", "S_LoadModel" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Color_MetaData[] = {
		{ "Category", "S_LoadModel" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Stylization_MetaData[] = {
		{ "Category", "S_LoadModel" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Environment_MetaData[] = {
		{ "Category", "S_LoadModel" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_time_stamp_MetaData[] = {
		{ "Category", "S_LoadModel" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_polygon_count_MetaData[] = {
		{ "Category", "S_LoadModel" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bounding_box_x_MetaData[] = {
		{ "Category", "S_LoadModel" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bounding_box_y_MetaData[] = {
		{ "Category", "S_LoadModel" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bounding_box_z_MetaData[] = {
		{ "Category", "S_LoadModel" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_has_collider_MetaData[] = {
		{ "Category", "S_LoadModel" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_is_kinematic_MetaData[] = {
		{ "Category", "S_LoadModel" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_recommend_scale_min_MetaData[] = {
		{ "Category", "S_LoadModel" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_recommend_scale_max_MetaData[] = {
		{ "Category", "S_LoadModel" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_density_min_MetaData[] = {
		{ "Category", "S_LoadModel" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_density_max_MetaData[] = {
		{ "Category", "S_LoadModel" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_max_slope_MetaData[] = {
		{ "Category", "S_LoadModel" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Path;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Subject;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Scaling_Percentage;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Density_Percentage;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Geometry;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Material;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Color;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Stylization;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Environment;
	static const UECodeGen_Private::FStrPropertyParams NewProp_time_stamp;
	static const UECodeGen_Private::FIntPropertyParams NewProp_polygon_count;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_bounding_box_x;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_bounding_box_y;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_bounding_box_z;
	static void NewProp_has_collider_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_has_collider;
	static void NewProp_is_kinematic_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_is_kinematic;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_recommend_scale_min;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_recommend_scale_max;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_density_min;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_density_max;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_max_slope;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FS_LoadModel>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_Path = { "Path", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_LoadModel, Path), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Path_MetaData), NewProp_Path_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_Subject = { "Subject", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_LoadModel, Subject), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Subject_MetaData), NewProp_Subject_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_Scaling_Percentage = { "Scaling_Percentage", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_LoadModel, Scaling_Percentage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Scaling_Percentage_MetaData), NewProp_Scaling_Percentage_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_Density_Percentage = { "Density_Percentage", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_LoadModel, Density_Percentage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Density_Percentage_MetaData), NewProp_Density_Percentage_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_Geometry = { "Geometry", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_LoadModel, Geometry), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Geometry_MetaData), NewProp_Geometry_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_Material = { "Material", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_LoadModel, Material), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Material_MetaData), NewProp_Material_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_Color = { "Color", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_LoadModel, Color), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Color_MetaData), NewProp_Color_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_Stylization = { "Stylization", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_LoadModel, Stylization), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Stylization_MetaData), NewProp_Stylization_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_Environment = { "Environment", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_LoadModel, Environment), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Environment_MetaData), NewProp_Environment_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_time_stamp = { "time_stamp", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_LoadModel, time_stamp), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_time_stamp_MetaData), NewProp_time_stamp_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_polygon_count = { "polygon_count", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_LoadModel, polygon_count), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_polygon_count_MetaData), NewProp_polygon_count_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_bounding_box_x = { "bounding_box_x", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_LoadModel, bounding_box_x), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bounding_box_x_MetaData), NewProp_bounding_box_x_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_bounding_box_y = { "bounding_box_y", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_LoadModel, bounding_box_y), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bounding_box_y_MetaData), NewProp_bounding_box_y_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_bounding_box_z = { "bounding_box_z", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_LoadModel, bounding_box_z), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bounding_box_z_MetaData), NewProp_bounding_box_z_MetaData) };
void Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_has_collider_SetBit(void* Obj)
{
	((FS_LoadModel*)Obj)->has_collider = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_has_collider = { "has_collider", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FS_LoadModel), &Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_has_collider_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_has_collider_MetaData), NewProp_has_collider_MetaData) };
void Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_is_kinematic_SetBit(void* Obj)
{
	((FS_LoadModel*)Obj)->is_kinematic = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_is_kinematic = { "is_kinematic", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FS_LoadModel), &Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_is_kinematic_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_is_kinematic_MetaData), NewProp_is_kinematic_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_recommend_scale_min = { "recommend_scale_min", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_LoadModel, recommend_scale_min), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_recommend_scale_min_MetaData), NewProp_recommend_scale_min_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_recommend_scale_max = { "recommend_scale_max", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_LoadModel, recommend_scale_max), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_recommend_scale_max_MetaData), NewProp_recommend_scale_max_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_density_min = { "density_min", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_LoadModel, density_min), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_density_min_MetaData), NewProp_density_min_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_density_max = { "density_max", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_LoadModel, density_max), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_density_max_MetaData), NewProp_density_max_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_max_slope = { "max_slope", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FS_LoadModel, max_slope), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_max_slope_MetaData), NewProp_max_slope_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FS_LoadModel_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_Path,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_Subject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_Scaling_Percentage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_Density_Percentage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_Geometry,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_Material,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_Color,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_Stylization,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_Environment,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_time_stamp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_polygon_count,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_bounding_box_x,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_bounding_box_y,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_bounding_box_z,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_has_collider,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_is_kinematic,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_recommend_scale_min,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_recommend_scale_max,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_density_min,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_density_max,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewProp_max_slope,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FS_LoadModel_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FS_LoadModel_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
	Z_Construct_UScriptStruct_FTableRowBase,
	&NewStructOps,
	"S_LoadModel",
	Z_Construct_UScriptStruct_FS_LoadModel_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FS_LoadModel_Statics::PropPointers),
	sizeof(FS_LoadModel),
	alignof(FS_LoadModel),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FS_LoadModel_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FS_LoadModel_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FS_LoadModel()
{
	if (!Z_Registration_Info_UScriptStruct_S_LoadModel.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_S_LoadModel.InnerSingleton, Z_Construct_UScriptStruct_FS_LoadModel_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_S_LoadModel.InnerSingleton;
}
// End ScriptStruct FS_LoadModel

// Begin Class UC_BFL_Tripo Function CustomDownloadModel
struct Z_Construct_UFunction_UC_BFL_Tripo_CustomDownloadModel_Statics
{
	struct C_BFL_Tripo_eventCustomDownloadModel_Parms
	{
		FString ModelURL;
		FString CustomFolderName;
		FString CustomFileName;
		FScriptDelegate Callback;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tripo|Runtime" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\xa8\xa1\xe5\x9e\x8b\xe4\xb8\x8b\xe8\xbd\xbd\n" },
#endif
		{ "DisplayName", "CustomDownloadModel" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\xa8\xa1\xe5\x9e\x8b\xe4\xb8\x8b\xe8\xbd\xbd" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ModelURL_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CustomFolderName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CustomFileName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Callback_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ModelURL;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CustomFolderName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CustomFileName;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_Callback;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UC_BFL_Tripo_CustomDownloadModel_Statics::NewProp_ModelURL = { "ModelURL", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_BFL_Tripo_eventCustomDownloadModel_Parms, ModelURL), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ModelURL_MetaData), NewProp_ModelURL_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UC_BFL_Tripo_CustomDownloadModel_Statics::NewProp_CustomFolderName = { "CustomFolderName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_BFL_Tripo_eventCustomDownloadModel_Parms, CustomFolderName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CustomFolderName_MetaData), NewProp_CustomFolderName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UC_BFL_Tripo_CustomDownloadModel_Statics::NewProp_CustomFileName = { "CustomFileName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_BFL_Tripo_eventCustomDownloadModel_Parms, CustomFileName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CustomFileName_MetaData), NewProp_CustomFileName_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UC_BFL_Tripo_CustomDownloadModel_Statics::NewProp_Callback = { "Callback", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_BFL_Tripo_eventCustomDownloadModel_Parms, Callback), Z_Construct_UDelegateFunction_MistyPlanet_OnCustomModelDownloaded__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Callback_MetaData), NewProp_Callback_MetaData) }; // 1416459135
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_BFL_Tripo_CustomDownloadModel_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_BFL_Tripo_CustomDownloadModel_Statics::NewProp_ModelURL,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_BFL_Tripo_CustomDownloadModel_Statics::NewProp_CustomFolderName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_BFL_Tripo_CustomDownloadModel_Statics::NewProp_CustomFileName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_BFL_Tripo_CustomDownloadModel_Statics::NewProp_Callback,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_BFL_Tripo_CustomDownloadModel_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_BFL_Tripo_CustomDownloadModel_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_BFL_Tripo, nullptr, "CustomDownloadModel", nullptr, nullptr, Z_Construct_UFunction_UC_BFL_Tripo_CustomDownloadModel_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_BFL_Tripo_CustomDownloadModel_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_BFL_Tripo_CustomDownloadModel_Statics::C_BFL_Tripo_eventCustomDownloadModel_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_BFL_Tripo_CustomDownloadModel_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_BFL_Tripo_CustomDownloadModel_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_BFL_Tripo_CustomDownloadModel_Statics::C_BFL_Tripo_eventCustomDownloadModel_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_BFL_Tripo_CustomDownloadModel()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_BFL_Tripo_CustomDownloadModel_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_BFL_Tripo::execCustomDownloadModel)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ModelURL);
	P_GET_PROPERTY(FStrProperty,Z_Param_CustomFolderName);
	P_GET_PROPERTY(FStrProperty,Z_Param_CustomFileName);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_Callback);
	P_FINISH;
	P_NATIVE_BEGIN;
	UC_BFL_Tripo::CustomDownloadModel(Z_Param_ModelURL,Z_Param_CustomFolderName,Z_Param_CustomFileName,FOnCustomModelDownloaded(Z_Param_Out_Callback));
	P_NATIVE_END;
}
// End Class UC_BFL_Tripo Function CustomDownloadModel

// Begin Class UC_BFL_Tripo Function LoadModelAddRow
struct Z_Construct_UFunction_UC_BFL_Tripo_LoadModelAddRow_Statics
{
	struct C_BFL_Tripo_eventLoadModelAddRow_Parms
	{
		FName RowName;
		FS_LoadModel RowData;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tripo|Runtime" },
		{ "DisplayName", "LoadModelAddRow" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FNamePropertyParams NewProp_RowName;
	static const UECodeGen_Private::FStructPropertyParams NewProp_RowData;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UC_BFL_Tripo_LoadModelAddRow_Statics::NewProp_RowName = { "RowName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_BFL_Tripo_eventLoadModelAddRow_Parms, RowName), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UC_BFL_Tripo_LoadModelAddRow_Statics::NewProp_RowData = { "RowData", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_BFL_Tripo_eventLoadModelAddRow_Parms, RowData), Z_Construct_UScriptStruct_FS_LoadModel, METADATA_PARAMS(0, nullptr) }; // 2678244143
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_BFL_Tripo_LoadModelAddRow_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_BFL_Tripo_LoadModelAddRow_Statics::NewProp_RowName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_BFL_Tripo_LoadModelAddRow_Statics::NewProp_RowData,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_BFL_Tripo_LoadModelAddRow_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_BFL_Tripo_LoadModelAddRow_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_BFL_Tripo, nullptr, "LoadModelAddRow", nullptr, nullptr, Z_Construct_UFunction_UC_BFL_Tripo_LoadModelAddRow_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_BFL_Tripo_LoadModelAddRow_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_BFL_Tripo_LoadModelAddRow_Statics::C_BFL_Tripo_eventLoadModelAddRow_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_BFL_Tripo_LoadModelAddRow_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_BFL_Tripo_LoadModelAddRow_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_BFL_Tripo_LoadModelAddRow_Statics::C_BFL_Tripo_eventLoadModelAddRow_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_BFL_Tripo_LoadModelAddRow()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_BFL_Tripo_LoadModelAddRow_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_BFL_Tripo::execLoadModelAddRow)
{
	P_GET_PROPERTY(FNameProperty,Z_Param_RowName);
	P_GET_STRUCT(FS_LoadModel,Z_Param_RowData);
	P_FINISH;
	P_NATIVE_BEGIN;
	UC_BFL_Tripo::LoadModelAddRow(Z_Param_RowName,Z_Param_RowData);
	P_NATIVE_END;
}
// End Class UC_BFL_Tripo Function LoadModelAddRow

// Begin Class UC_BFL_Tripo
void UC_BFL_Tripo::StaticRegisterNativesUC_BFL_Tripo()
{
	UClass* Class = UC_BFL_Tripo::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "CustomDownloadModel", &UC_BFL_Tripo::execCustomDownloadModel },
		{ "LoadModelAddRow", &UC_BFL_Tripo::execLoadModelAddRow },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UC_BFL_Tripo);
UClass* Z_Construct_UClass_UC_BFL_Tripo_NoRegister()
{
	return UC_BFL_Tripo::StaticClass();
}
struct Z_Construct_UClass_UC_BFL_Tripo_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "AI/C_BFL_Tripo.h" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LoadModelTable_MetaData[] = {
		{ "Category", "Tripo|Runtime" },
		{ "ModuleRelativePath", "Public/AI/C_BFL_Tripo.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_LoadModelTable;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UC_BFL_Tripo_CustomDownloadModel, "CustomDownloadModel" }, // 1459586322
		{ &Z_Construct_UFunction_UC_BFL_Tripo_LoadModelAddRow, "LoadModelAddRow" }, // 477596488
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UC_BFL_Tripo>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UC_BFL_Tripo_Statics::NewProp_LoadModelTable = { "LoadModelTable", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UC_BFL_Tripo, LoadModelTable), Z_Construct_UClass_UDataTable_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LoadModelTable_MetaData), NewProp_LoadModelTable_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UC_BFL_Tripo_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UC_BFL_Tripo_Statics::NewProp_LoadModelTable,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BFL_Tripo_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UC_BFL_Tripo_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BFL_Tripo_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UC_BFL_Tripo_Statics::ClassParams = {
	&UC_BFL_Tripo::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UC_BFL_Tripo_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UC_BFL_Tripo_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BFL_Tripo_Statics::Class_MetaDataParams), Z_Construct_UClass_UC_BFL_Tripo_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UC_BFL_Tripo()
{
	if (!Z_Registration_Info_UClass_UC_BFL_Tripo.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UC_BFL_Tripo.OuterSingleton, Z_Construct_UClass_UC_BFL_Tripo_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UC_BFL_Tripo.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UC_BFL_Tripo>()
{
	return UC_BFL_Tripo::StaticClass();
}
UC_BFL_Tripo::UC_BFL_Tripo(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UC_BFL_Tripo);
UC_BFL_Tripo::~UC_BFL_Tripo() {}
// End Class UC_BFL_Tripo

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BFL_Tripo_h_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FS_GenerateTask::StaticStruct, Z_Construct_UScriptStruct_FS_GenerateTask_Statics::NewStructOps, TEXT("S_GenerateTask"), &Z_Registration_Info_UScriptStruct_S_GenerateTask, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FS_GenerateTask), 1957067947U) },
		{ FS_LoadModel::StaticStruct, Z_Construct_UScriptStruct_FS_LoadModel_Statics::NewStructOps, TEXT("S_LoadModel"), &Z_Registration_Info_UScriptStruct_S_LoadModel, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FS_LoadModel), 2678244143U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UC_BFL_Tripo, UC_BFL_Tripo::StaticClass, TEXT("UC_BFL_Tripo"), &Z_Registration_Info_UClass_UC_BFL_Tripo, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UC_BFL_Tripo), 3789256096U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BFL_Tripo_h_3568833266(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BFL_Tripo_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BFL_Tripo_h_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BFL_Tripo_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BFL_Tripo_h_Statics::ScriptStructInfo),
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
