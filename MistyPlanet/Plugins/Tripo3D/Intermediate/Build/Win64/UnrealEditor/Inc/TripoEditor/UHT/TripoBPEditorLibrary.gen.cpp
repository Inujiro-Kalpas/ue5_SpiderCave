// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TripoEditor/Public/TripoBPEditorLibrary.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTripoBPEditorLibrary() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
ENGINE_API UClass* Z_Construct_UClass_UTexture2D_NoRegister();
TRIPOEDITOR_API UClass* Z_Construct_UClass_UTripoBPEditorLibrary();
TRIPOEDITOR_API UClass* Z_Construct_UClass_UTripoBPEditorLibrary_NoRegister();
TRIPORUNTIME_API UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnAssetImported__DelegateSignature();
TRIPORUNTIME_API UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnFileSelected__DelegateSignature();
UNREALED_API UClass* Z_Construct_UClass_UAssetImportTask_NoRegister();
UPackage* Z_Construct_UPackage__Script_TripoEditor();
// End Cross Module References

// Begin Class UTripoBPEditorLibrary Function CreateImportTask
struct Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask_Statics
{
	struct TripoBPEditorLibrary_eventCreateImportTask_Parms
	{
		FString SourcePath;
		FString DestinationPath;
		bool bOutSuccess;
		FString OutInfoMessage;
		UAssetImportTask* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tripo|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe8\xb5\x84\xe4\xba\xa7\xe5\xaf\xbc\xe5\x85\xa5\xe7\x9b\xb8\xe5\x85\xb3\xe5\x87\xbd\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/TripoBPEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xb5\x84\xe4\xba\xa7\xe5\xaf\xbc\xe5\x85\xa5\xe7\x9b\xb8\xe5\x85\xb3\xe5\x87\xbd\xe6\x95\xb0" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_SourcePath;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DestinationPath;
	static void NewProp_bOutSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOutSuccess;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutInfoMessage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask_Statics::NewProp_SourcePath = { "SourcePath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPEditorLibrary_eventCreateImportTask_Parms, SourcePath), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask_Statics::NewProp_DestinationPath = { "DestinationPath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPEditorLibrary_eventCreateImportTask_Parms, DestinationPath), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask_Statics::NewProp_bOutSuccess_SetBit(void* Obj)
{
	((TripoBPEditorLibrary_eventCreateImportTask_Parms*)Obj)->bOutSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask_Statics::NewProp_bOutSuccess = { "bOutSuccess", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TripoBPEditorLibrary_eventCreateImportTask_Parms), &Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask_Statics::NewProp_bOutSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask_Statics::NewProp_OutInfoMessage = { "OutInfoMessage", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPEditorLibrary_eventCreateImportTask_Parms, OutInfoMessage), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPEditorLibrary_eventCreateImportTask_Parms, ReturnValue), Z_Construct_UClass_UAssetImportTask_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask_Statics::NewProp_SourcePath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask_Statics::NewProp_DestinationPath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask_Statics::NewProp_bOutSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask_Statics::NewProp_OutInfoMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTripoBPEditorLibrary, nullptr, "CreateImportTask", nullptr, nullptr, Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask_Statics::TripoBPEditorLibrary_eventCreateImportTask_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask_Statics::TripoBPEditorLibrary_eventCreateImportTask_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTripoBPEditorLibrary::execCreateImportTask)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_SourcePath);
	P_GET_PROPERTY(FStrProperty,Z_Param_DestinationPath);
	P_GET_UBOOL_REF(Z_Param_Out_bOutSuccess);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutInfoMessage);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UAssetImportTask**)Z_Param__Result=UTripoBPEditorLibrary::CreateImportTask(Z_Param_SourcePath,Z_Param_DestinationPath,Z_Param_Out_bOutSuccess,Z_Param_Out_OutInfoMessage);
	P_NATIVE_END;
}
// End Class UTripoBPEditorLibrary Function CreateImportTask

// Begin Class UTripoBPEditorLibrary Function ImportModelAsset
struct Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset_Statics
{
	struct TripoBPEditorLibrary_eventImportModelAsset_Parms
	{
		FString SourcePath;
		FString DestinationPath;
		bool bOutSuccess;
		FString OutInfoMessage;
		UObject* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tripo|Editor" },
		{ "ModuleRelativePath", "Public/TripoBPEditorLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_SourcePath;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DestinationPath;
	static void NewProp_bOutSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOutSuccess;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutInfoMessage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset_Statics::NewProp_SourcePath = { "SourcePath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPEditorLibrary_eventImportModelAsset_Parms, SourcePath), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset_Statics::NewProp_DestinationPath = { "DestinationPath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPEditorLibrary_eventImportModelAsset_Parms, DestinationPath), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset_Statics::NewProp_bOutSuccess_SetBit(void* Obj)
{
	((TripoBPEditorLibrary_eventImportModelAsset_Parms*)Obj)->bOutSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset_Statics::NewProp_bOutSuccess = { "bOutSuccess", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TripoBPEditorLibrary_eventImportModelAsset_Parms), &Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset_Statics::NewProp_bOutSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset_Statics::NewProp_OutInfoMessage = { "OutInfoMessage", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPEditorLibrary_eventImportModelAsset_Parms, OutInfoMessage), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPEditorLibrary_eventImportModelAsset_Parms, ReturnValue), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset_Statics::NewProp_SourcePath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset_Statics::NewProp_DestinationPath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset_Statics::NewProp_bOutSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset_Statics::NewProp_OutInfoMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTripoBPEditorLibrary, nullptr, "ImportModelAsset", nullptr, nullptr, Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset_Statics::TripoBPEditorLibrary_eventImportModelAsset_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset_Statics::TripoBPEditorLibrary_eventImportModelAsset_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTripoBPEditorLibrary::execImportModelAsset)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_SourcePath);
	P_GET_PROPERTY(FStrProperty,Z_Param_DestinationPath);
	P_GET_UBOOL_REF(Z_Param_Out_bOutSuccess);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutInfoMessage);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UObject**)Z_Param__Result=UTripoBPEditorLibrary::ImportModelAsset(Z_Param_SourcePath,Z_Param_DestinationPath,Z_Param_Out_bOutSuccess,Z_Param_Out_OutInfoMessage);
	P_NATIVE_END;
}
// End Class UTripoBPEditorLibrary Function ImportModelAsset

// Begin Class UTripoBPEditorLibrary Function ImportModelToEditor
struct Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelToEditor_Statics
{
	struct TripoBPEditorLibrary_eventImportModelToEditor_Parms
	{
		FString FilePath;
		FScriptDelegate OnComplete;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tripo|Editor" },
		{ "ModuleRelativePath", "Public/TripoBPEditorLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FilePath_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_FilePath;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnComplete;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelToEditor_Statics::NewProp_FilePath = { "FilePath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPEditorLibrary_eventImportModelToEditor_Parms, FilePath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FilePath_MetaData), NewProp_FilePath_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelToEditor_Statics::NewProp_OnComplete = { "OnComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPEditorLibrary_eventImportModelToEditor_Parms, OnComplete), Z_Construct_UDelegateFunction_TripoRuntime_OnAssetImported__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnComplete_MetaData), NewProp_OnComplete_MetaData) }; // 487141886
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelToEditor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelToEditor_Statics::NewProp_FilePath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelToEditor_Statics::NewProp_OnComplete,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelToEditor_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelToEditor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTripoBPEditorLibrary, nullptr, "ImportModelToEditor", nullptr, nullptr, Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelToEditor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelToEditor_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelToEditor_Statics::TripoBPEditorLibrary_eventImportModelToEditor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelToEditor_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelToEditor_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelToEditor_Statics::TripoBPEditorLibrary_eventImportModelToEditor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelToEditor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelToEditor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTripoBPEditorLibrary::execImportModelToEditor)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_FilePath);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnComplete);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTripoBPEditorLibrary::ImportModelToEditor(Z_Param_FilePath,FOnAssetImported(Z_Param_Out_OnComplete));
	P_NATIVE_END;
}
// End Class UTripoBPEditorLibrary Function ImportModelToEditor

// Begin Class UTripoBPEditorLibrary Function OpenImagePicker
struct Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker_Statics
{
	struct TripoBPEditorLibrary_eventOpenImagePicker_Parms
	{
		FString OutFilePath;
		UTexture2D* OutTexture;
		FString DialogTitle;
		FString FileTypes;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tripo|Editor" },
		{ "CPP_Default_DialogTitle", "Select Image" },
		{ "CPP_Default_FileTypes", "Image Files|*.png;*.jpg;*.jpeg" },
		{ "ModuleRelativePath", "Public/TripoBPEditorLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DialogTitle_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FileTypes_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutFilePath;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OutTexture;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DialogTitle;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FileTypes;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker_Statics::NewProp_OutFilePath = { "OutFilePath", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPEditorLibrary_eventOpenImagePicker_Parms, OutFilePath), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker_Statics::NewProp_OutTexture = { "OutTexture", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPEditorLibrary_eventOpenImagePicker_Parms, OutTexture), Z_Construct_UClass_UTexture2D_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker_Statics::NewProp_DialogTitle = { "DialogTitle", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPEditorLibrary_eventOpenImagePicker_Parms, DialogTitle), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DialogTitle_MetaData), NewProp_DialogTitle_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker_Statics::NewProp_FileTypes = { "FileTypes", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPEditorLibrary_eventOpenImagePicker_Parms, FileTypes), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FileTypes_MetaData), NewProp_FileTypes_MetaData) };
void Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TripoBPEditorLibrary_eventOpenImagePicker_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TripoBPEditorLibrary_eventOpenImagePicker_Parms), &Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker_Statics::NewProp_OutFilePath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker_Statics::NewProp_OutTexture,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker_Statics::NewProp_DialogTitle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker_Statics::NewProp_FileTypes,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTripoBPEditorLibrary, nullptr, "OpenImagePicker", nullptr, nullptr, Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker_Statics::TripoBPEditorLibrary_eventOpenImagePicker_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker_Statics::TripoBPEditorLibrary_eventOpenImagePicker_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTripoBPEditorLibrary::execOpenImagePicker)
{
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutFilePath);
	P_GET_OBJECT_REF(UTexture2D,Z_Param_Out_OutTexture);
	P_GET_PROPERTY(FStrProperty,Z_Param_DialogTitle);
	P_GET_PROPERTY(FStrProperty,Z_Param_FileTypes);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UTripoBPEditorLibrary::OpenImagePicker(Z_Param_Out_OutFilePath,P_ARG_GC_BARRIER(Z_Param_Out_OutTexture),Z_Param_DialogTitle,Z_Param_FileTypes);
	P_NATIVE_END;
}
// End Class UTripoBPEditorLibrary Function OpenImagePicker

// Begin Class UTripoBPEditorLibrary Function ProcessImportTask
struct Z_Construct_UFunction_UTripoBPEditorLibrary_ProcessImportTask_Statics
{
	struct TripoBPEditorLibrary_eventProcessImportTask_Parms
	{
		UAssetImportTask* ImportTask;
		bool bOutSuccess;
		FString OutInfoMessage;
		UObject* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tripo|Editor" },
		{ "ModuleRelativePath", "Public/TripoBPEditorLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ImportTask;
	static void NewProp_bOutSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOutSuccess;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutInfoMessage;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_ProcessImportTask_Statics::NewProp_ImportTask = { "ImportTask", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPEditorLibrary_eventProcessImportTask_Parms, ImportTask), Z_Construct_UClass_UAssetImportTask_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UTripoBPEditorLibrary_ProcessImportTask_Statics::NewProp_bOutSuccess_SetBit(void* Obj)
{
	((TripoBPEditorLibrary_eventProcessImportTask_Parms*)Obj)->bOutSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_ProcessImportTask_Statics::NewProp_bOutSuccess = { "bOutSuccess", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TripoBPEditorLibrary_eventProcessImportTask_Parms), &Z_Construct_UFunction_UTripoBPEditorLibrary_ProcessImportTask_Statics::NewProp_bOutSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_ProcessImportTask_Statics::NewProp_OutInfoMessage = { "OutInfoMessage", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPEditorLibrary_eventProcessImportTask_Parms, OutInfoMessage), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_ProcessImportTask_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPEditorLibrary_eventProcessImportTask_Parms, ReturnValue), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTripoBPEditorLibrary_ProcessImportTask_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_ProcessImportTask_Statics::NewProp_ImportTask,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_ProcessImportTask_Statics::NewProp_bOutSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_ProcessImportTask_Statics::NewProp_OutInfoMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_ProcessImportTask_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPEditorLibrary_ProcessImportTask_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTripoBPEditorLibrary_ProcessImportTask_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTripoBPEditorLibrary, nullptr, "ProcessImportTask", nullptr, nullptr, Z_Construct_UFunction_UTripoBPEditorLibrary_ProcessImportTask_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPEditorLibrary_ProcessImportTask_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTripoBPEditorLibrary_ProcessImportTask_Statics::TripoBPEditorLibrary_eventProcessImportTask_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPEditorLibrary_ProcessImportTask_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTripoBPEditorLibrary_ProcessImportTask_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UTripoBPEditorLibrary_ProcessImportTask_Statics::TripoBPEditorLibrary_eventProcessImportTask_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTripoBPEditorLibrary_ProcessImportTask()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTripoBPEditorLibrary_ProcessImportTask_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTripoBPEditorLibrary::execProcessImportTask)
{
	P_GET_OBJECT(UAssetImportTask,Z_Param_ImportTask);
	P_GET_UBOOL_REF(Z_Param_Out_bOutSuccess);
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutInfoMessage);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UObject**)Z_Param__Result=UTripoBPEditorLibrary::ProcessImportTask(Z_Param_ImportTask,Z_Param_Out_bOutSuccess,Z_Param_Out_OutInfoMessage);
	P_NATIVE_END;
}
// End Class UTripoBPEditorLibrary Function ProcessImportTask

// Begin Class UTripoBPEditorLibrary Function SaveAPIKeyToFile
struct Z_Construct_UFunction_UTripoBPEditorLibrary_SaveAPIKeyToFile_Statics
{
	struct TripoBPEditorLibrary_eventSaveAPIKeyToFile_Parms
	{
		FString ApiKey;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tripo|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// API\xe5\xaf\x86\xe9\x92\xa5\xe7\xae\xa1\xe7\x90\x86\n" },
#endif
		{ "ModuleRelativePath", "Public/TripoBPEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "API\xe5\xaf\x86\xe9\x92\xa5\xe7\xae\xa1\xe7\x90\x86" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ApiKey_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ApiKey;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_SaveAPIKeyToFile_Statics::NewProp_ApiKey = { "ApiKey", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPEditorLibrary_eventSaveAPIKeyToFile_Parms, ApiKey), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ApiKey_MetaData), NewProp_ApiKey_MetaData) };
void Z_Construct_UFunction_UTripoBPEditorLibrary_SaveAPIKeyToFile_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TripoBPEditorLibrary_eventSaveAPIKeyToFile_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_SaveAPIKeyToFile_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TripoBPEditorLibrary_eventSaveAPIKeyToFile_Parms), &Z_Construct_UFunction_UTripoBPEditorLibrary_SaveAPIKeyToFile_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTripoBPEditorLibrary_SaveAPIKeyToFile_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_SaveAPIKeyToFile_Statics::NewProp_ApiKey,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_SaveAPIKeyToFile_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPEditorLibrary_SaveAPIKeyToFile_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTripoBPEditorLibrary_SaveAPIKeyToFile_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTripoBPEditorLibrary, nullptr, "SaveAPIKeyToFile", nullptr, nullptr, Z_Construct_UFunction_UTripoBPEditorLibrary_SaveAPIKeyToFile_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPEditorLibrary_SaveAPIKeyToFile_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTripoBPEditorLibrary_SaveAPIKeyToFile_Statics::TripoBPEditorLibrary_eventSaveAPIKeyToFile_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPEditorLibrary_SaveAPIKeyToFile_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTripoBPEditorLibrary_SaveAPIKeyToFile_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UTripoBPEditorLibrary_SaveAPIKeyToFile_Statics::TripoBPEditorLibrary_eventSaveAPIKeyToFile_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTripoBPEditorLibrary_SaveAPIKeyToFile()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTripoBPEditorLibrary_SaveAPIKeyToFile_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTripoBPEditorLibrary::execSaveAPIKeyToFile)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ApiKey);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UTripoBPEditorLibrary::SaveAPIKeyToFile(Z_Param_ApiKey);
	P_NATIVE_END;
}
// End Class UTripoBPEditorLibrary Function SaveAPIKeyToFile

// Begin Class UTripoBPEditorLibrary Function ShowFileDialog
struct Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics
{
	struct TripoBPEditorLibrary_eventShowFileDialog_Parms
	{
		bool bSave;
		FString Title;
		FString DefaultPath;
		FString DefaultFile;
		FString FileTypes;
		FScriptDelegate OnFileSelected;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tripo|Editor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x96\x87\xe4\xbb\xb6\xe5\xaf\xb9\xe8\xaf\x9d\xe6\xa1\x86\n" },
#endif
		{ "ModuleRelativePath", "Public/TripoBPEditorLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x96\x87\xe4\xbb\xb6\xe5\xaf\xb9\xe8\xaf\x9d\xe6\xa1\x86" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Title_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultPath_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultFile_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FileTypes_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnFileSelected_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static void NewProp_bSave_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSave;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Title;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DefaultPath;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DefaultFile;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FileTypes;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_OnFileSelected;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::NewProp_bSave_SetBit(void* Obj)
{
	((TripoBPEditorLibrary_eventShowFileDialog_Parms*)Obj)->bSave = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::NewProp_bSave = { "bSave", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TripoBPEditorLibrary_eventShowFileDialog_Parms), &Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::NewProp_bSave_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::NewProp_Title = { "Title", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPEditorLibrary_eventShowFileDialog_Parms, Title), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Title_MetaData), NewProp_Title_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::NewProp_DefaultPath = { "DefaultPath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPEditorLibrary_eventShowFileDialog_Parms, DefaultPath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultPath_MetaData), NewProp_DefaultPath_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::NewProp_DefaultFile = { "DefaultFile", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPEditorLibrary_eventShowFileDialog_Parms, DefaultFile), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultFile_MetaData), NewProp_DefaultFile_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::NewProp_FileTypes = { "FileTypes", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPEditorLibrary_eventShowFileDialog_Parms, FileTypes), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FileTypes_MetaData), NewProp_FileTypes_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::NewProp_OnFileSelected = { "OnFileSelected", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPEditorLibrary_eventShowFileDialog_Parms, OnFileSelected), Z_Construct_UDelegateFunction_TripoRuntime_OnFileSelected__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnFileSelected_MetaData), NewProp_OnFileSelected_MetaData) }; // 354381692
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::NewProp_bSave,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::NewProp_Title,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::NewProp_DefaultPath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::NewProp_DefaultFile,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::NewProp_FileTypes,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::NewProp_OnFileSelected,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTripoBPEditorLibrary, nullptr, "ShowFileDialog", nullptr, nullptr, Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::TripoBPEditorLibrary_eventShowFileDialog_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::TripoBPEditorLibrary_eventShowFileDialog_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTripoBPEditorLibrary::execShowFileDialog)
{
	P_GET_UBOOL(Z_Param_bSave);
	P_GET_PROPERTY(FStrProperty,Z_Param_Title);
	P_GET_PROPERTY(FStrProperty,Z_Param_DefaultPath);
	P_GET_PROPERTY(FStrProperty,Z_Param_DefaultFile);
	P_GET_PROPERTY(FStrProperty,Z_Param_FileTypes);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_OnFileSelected);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTripoBPEditorLibrary::ShowFileDialog(Z_Param_bSave,Z_Param_Title,Z_Param_DefaultPath,Z_Param_DefaultFile,Z_Param_FileTypes,FOnFileSelected(Z_Param_Out_OnFileSelected));
	P_NATIVE_END;
}
// End Class UTripoBPEditorLibrary Function ShowFileDialog

// Begin Class UTripoBPEditorLibrary
void UTripoBPEditorLibrary::StaticRegisterNativesUTripoBPEditorLibrary()
{
	UClass* Class = UTripoBPEditorLibrary::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "CreateImportTask", &UTripoBPEditorLibrary::execCreateImportTask },
		{ "ImportModelAsset", &UTripoBPEditorLibrary::execImportModelAsset },
		{ "ImportModelToEditor", &UTripoBPEditorLibrary::execImportModelToEditor },
		{ "OpenImagePicker", &UTripoBPEditorLibrary::execOpenImagePicker },
		{ "ProcessImportTask", &UTripoBPEditorLibrary::execProcessImportTask },
		{ "SaveAPIKeyToFile", &UTripoBPEditorLibrary::execSaveAPIKeyToFile },
		{ "ShowFileDialog", &UTripoBPEditorLibrary::execShowFileDialog },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTripoBPEditorLibrary);
UClass* Z_Construct_UClass_UTripoBPEditorLibrary_NoRegister()
{
	return UTripoBPEditorLibrary::StaticClass();
}
struct Z_Construct_UClass_UTripoBPEditorLibrary_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "TripoBPEditorLibrary.h" },
		{ "ModuleRelativePath", "Public/TripoBPEditorLibrary.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTripoBPEditorLibrary_CreateImportTask, "CreateImportTask" }, // 3015588411
		{ &Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelAsset, "ImportModelAsset" }, // 3392256499
		{ &Z_Construct_UFunction_UTripoBPEditorLibrary_ImportModelToEditor, "ImportModelToEditor" }, // 2146385393
		{ &Z_Construct_UFunction_UTripoBPEditorLibrary_OpenImagePicker, "OpenImagePicker" }, // 2638693794
		{ &Z_Construct_UFunction_UTripoBPEditorLibrary_ProcessImportTask, "ProcessImportTask" }, // 3001214833
		{ &Z_Construct_UFunction_UTripoBPEditorLibrary_SaveAPIKeyToFile, "SaveAPIKeyToFile" }, // 3684550627
		{ &Z_Construct_UFunction_UTripoBPEditorLibrary_ShowFileDialog, "ShowFileDialog" }, // 2499812475
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTripoBPEditorLibrary>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UTripoBPEditorLibrary_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
	(UObject* (*)())Z_Construct_UPackage__Script_TripoEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTripoBPEditorLibrary_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTripoBPEditorLibrary_Statics::ClassParams = {
	&UTripoBPEditorLibrary::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTripoBPEditorLibrary_Statics::Class_MetaDataParams), Z_Construct_UClass_UTripoBPEditorLibrary_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTripoBPEditorLibrary()
{
	if (!Z_Registration_Info_UClass_UTripoBPEditorLibrary.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTripoBPEditorLibrary.OuterSingleton, Z_Construct_UClass_UTripoBPEditorLibrary_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTripoBPEditorLibrary.OuterSingleton;
}
template<> TRIPOEDITOR_API UClass* StaticClass<UTripoBPEditorLibrary>()
{
	return UTripoBPEditorLibrary::StaticClass();
}
UTripoBPEditorLibrary::UTripoBPEditorLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTripoBPEditorLibrary);
UTripoBPEditorLibrary::~UTripoBPEditorLibrary() {}
// End Class UTripoBPEditorLibrary

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoEditor_Public_TripoBPEditorLibrary_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTripoBPEditorLibrary, UTripoBPEditorLibrary::StaticClass, TEXT("UTripoBPEditorLibrary"), &Z_Registration_Info_UClass_UTripoBPEditorLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTripoBPEditorLibrary), 2350192684U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoEditor_Public_TripoBPEditorLibrary_h_418375364(TEXT("/Script/TripoEditor"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoEditor_Public_TripoBPEditorLibrary_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoEditor_Public_TripoBPEditorLibrary_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
