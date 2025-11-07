// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TripoRuntime/Public/TripoBPLibrary.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTripoBPLibrary() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FDateTime();
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
TRIPORUNTIME_API UClass* Z_Construct_UClass_UTripoBPLibrary();
TRIPORUNTIME_API UClass* Z_Construct_UClass_UTripoBPLibrary_NoRegister();
TRIPORUNTIME_API UEnum* Z_Construct_UEnum_TripoRuntime_ETaskStatus();
TRIPORUNTIME_API UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnAssetImported__DelegateSignature();
TRIPORUNTIME_API UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnFileSelected__DelegateSignature();
TRIPORUNTIME_API UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnImageTaskCreated__DelegateSignature();
TRIPORUNTIME_API UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnImageUploaded__DelegateSignature();
TRIPORUNTIME_API UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature();
TRIPORUNTIME_API UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnMultiviewTaskCreated__DelegateSignature();
TRIPORUNTIME_API UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnTaskCreated__DelegateSignature();
TRIPORUNTIME_API UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnTaskStatusReceived__DelegateSignature();
TRIPORUNTIME_API UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnTripoRequestComplete__DelegateSignature();
TRIPORUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FImageGenerationParams();
TRIPORUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FMultiviewFileParams();
TRIPORUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FMultiviewGenerationParams();
TRIPORUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FTaskStatusData();
TRIPORUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FTextGenerationParams();
UPackage* Z_Construct_UPackage__Script_TripoRuntime();
// End Cross Module References

// Begin Enum ETaskStatus
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETaskStatus;
static UEnum* ETaskStatus_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETaskStatus.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETaskStatus.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_TripoRuntime_ETaskStatus, (UObject*)Z_Construct_UPackage__Script_TripoRuntime(), TEXT("ETaskStatus"));
	}
	return Z_Registration_Info_UEnum_ETaskStatus.OuterSingleton;
}
template<> TRIPORUNTIME_API UEnum* StaticEnum<ETaskStatus>()
{
	return ETaskStatus_StaticEnum();
}
struct Z_Construct_UEnum_TripoRuntime_ETaskStatus_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Cancelled.DisplayName", "Cancelled" },
		{ "Cancelled.Name", "ETaskStatus::Cancelled" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x9e\x9a\xe4\xb8\xbe\xe5\x92\x8c\xe7\xbb\x93\xe6\x9e\x84\xe4\xbd\x93\xe5\xae\x9a\xe4\xb9\x89\n" },
#endif
		{ "Failed.DisplayName", "Failed" },
		{ "Failed.Name", "ETaskStatus::Failed" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
		{ "Queued.DisplayName", "Queued" },
		{ "Queued.Name", "ETaskStatus::Queued" },
		{ "Running.DisplayName", "Running" },
		{ "Running.Name", "ETaskStatus::Running" },
		{ "Success.DisplayName", "Success" },
		{ "Success.Name", "ETaskStatus::Success" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9e\x9a\xe4\xb8\xbe\xe5\x92\x8c\xe7\xbb\x93\xe6\x9e\x84\xe4\xbd\x93\xe5\xae\x9a\xe4\xb9\x89" },
#endif
		{ "Unknown.DisplayName", "Unknown" },
		{ "Unknown.Name", "ETaskStatus::Unknown" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETaskStatus::Unknown", (int64)ETaskStatus::Unknown },
		{ "ETaskStatus::Queued", (int64)ETaskStatus::Queued },
		{ "ETaskStatus::Running", (int64)ETaskStatus::Running },
		{ "ETaskStatus::Success", (int64)ETaskStatus::Success },
		{ "ETaskStatus::Failed", (int64)ETaskStatus::Failed },
		{ "ETaskStatus::Cancelled", (int64)ETaskStatus::Cancelled },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_TripoRuntime_ETaskStatus_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_TripoRuntime,
	nullptr,
	"ETaskStatus",
	"ETaskStatus",
	Z_Construct_UEnum_TripoRuntime_ETaskStatus_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_TripoRuntime_ETaskStatus_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_TripoRuntime_ETaskStatus_Statics::Enum_MetaDataParams), Z_Construct_UEnum_TripoRuntime_ETaskStatus_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_TripoRuntime_ETaskStatus()
{
	if (!Z_Registration_Info_UEnum_ETaskStatus.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETaskStatus.InnerSingleton, Z_Construct_UEnum_TripoRuntime_ETaskStatus_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETaskStatus.InnerSingleton;
}
// End Enum ETaskStatus

// Begin ScriptStruct FTaskStatusData
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_TaskStatusData;
class UScriptStruct* FTaskStatusData::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_TaskStatusData.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_TaskStatusData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTaskStatusData, (UObject*)Z_Construct_UPackage__Script_TripoRuntime(), TEXT("TaskStatusData"));
	}
	return Z_Registration_Info_UScriptStruct_TaskStatusData.OuterSingleton;
}
template<> TRIPORUNTIME_API UScriptStruct* StaticStruct<FTaskStatusData>()
{
	return FTaskStatusData::StaticStruct();
}
struct Z_Construct_UScriptStruct_FTaskStatusData_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Status_MetaData[] = {
		{ "Category", "Tripo|Status" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Progress_MetaData[] = {
		{ "Category", "Tripo|Status" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ModelURL_MetaData[] = {
		{ "Category", "Tripo|Status" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseModelURL_MetaData[] = {
		{ "Category", "Tripo|Status" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PBRModelURL_MetaData[] = {
		{ "Category", "Tripo|Status" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RenderedImageURL_MetaData[] = {
		{ "Category", "Tripo|Status" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CreateTime_MetaData[] = {
		{ "Category", "Tripo|Status" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FBytePropertyParams NewProp_Status_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Status;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Progress;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ModelURL;
	static const UECodeGen_Private::FStrPropertyParams NewProp_BaseModelURL;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PBRModelURL;
	static const UECodeGen_Private::FStrPropertyParams NewProp_RenderedImageURL;
	static const UECodeGen_Private::FStructPropertyParams NewProp_CreateTime;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTaskStatusData>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FTaskStatusData_Statics::NewProp_Status_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FTaskStatusData_Statics::NewProp_Status = { "Status", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTaskStatusData, Status), Z_Construct_UEnum_TripoRuntime_ETaskStatus, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Status_MetaData), NewProp_Status_MetaData) }; // 3456785640
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTaskStatusData_Statics::NewProp_Progress = { "Progress", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTaskStatusData, Progress), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Progress_MetaData), NewProp_Progress_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTaskStatusData_Statics::NewProp_ModelURL = { "ModelURL", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTaskStatusData, ModelURL), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ModelURL_MetaData), NewProp_ModelURL_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTaskStatusData_Statics::NewProp_BaseModelURL = { "BaseModelURL", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTaskStatusData, BaseModelURL), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseModelURL_MetaData), NewProp_BaseModelURL_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTaskStatusData_Statics::NewProp_PBRModelURL = { "PBRModelURL", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTaskStatusData, PBRModelURL), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PBRModelURL_MetaData), NewProp_PBRModelURL_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTaskStatusData_Statics::NewProp_RenderedImageURL = { "RenderedImageURL", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTaskStatusData, RenderedImageURL), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RenderedImageURL_MetaData), NewProp_RenderedImageURL_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FTaskStatusData_Statics::NewProp_CreateTime = { "CreateTime", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTaskStatusData, CreateTime), Z_Construct_UScriptStruct_FDateTime, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CreateTime_MetaData), NewProp_CreateTime_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTaskStatusData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTaskStatusData_Statics::NewProp_Status_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTaskStatusData_Statics::NewProp_Status,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTaskStatusData_Statics::NewProp_Progress,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTaskStatusData_Statics::NewProp_ModelURL,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTaskStatusData_Statics::NewProp_BaseModelURL,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTaskStatusData_Statics::NewProp_PBRModelURL,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTaskStatusData_Statics::NewProp_RenderedImageURL,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTaskStatusData_Statics::NewProp_CreateTime,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTaskStatusData_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTaskStatusData_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_TripoRuntime,
	nullptr,
	&NewStructOps,
	"TaskStatusData",
	Z_Construct_UScriptStruct_FTaskStatusData_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTaskStatusData_Statics::PropPointers),
	sizeof(FTaskStatusData),
	alignof(FTaskStatusData),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTaskStatusData_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FTaskStatusData_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FTaskStatusData()
{
	if (!Z_Registration_Info_UScriptStruct_TaskStatusData.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_TaskStatusData.InnerSingleton, Z_Construct_UScriptStruct_FTaskStatusData_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_TaskStatusData.InnerSingleton;
}
// End ScriptStruct FTaskStatusData

// Begin ScriptStruct FTextGenerationParams
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_TextGenerationParams;
class UScriptStruct* FTextGenerationParams::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_TextGenerationParams.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_TextGenerationParams.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTextGenerationParams, (UObject*)Z_Construct_UPackage__Script_TripoRuntime(), TEXT("TextGenerationParams"));
	}
	return Z_Registration_Info_UScriptStruct_TextGenerationParams.OuterSingleton;
}
template<> TRIPORUNTIME_API UScriptStruct* StaticStruct<FTextGenerationParams>()
{
	return FTextGenerationParams::StaticStruct();
}
struct Z_Construct_UScriptStruct_FTextGenerationParams_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ModelVersion_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Prompt_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NegativePrompt_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bUseNegativePrompt_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FaceLimit_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bUseFaceLimit_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ImageSeed_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ModelSeed_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Texture_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PBR_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TextureSeed_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TextureQuality_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AutoSize_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Style_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Quad_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ModelVersion;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Prompt;
	static const UECodeGen_Private::FStrPropertyParams NewProp_NegativePrompt;
	static void NewProp_bUseNegativePrompt_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUseNegativePrompt;
	static const UECodeGen_Private::FIntPropertyParams NewProp_FaceLimit;
	static void NewProp_bUseFaceLimit_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUseFaceLimit;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ImageSeed;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ModelSeed;
	static void NewProp_Texture_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Texture;
	static void NewProp_PBR_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_PBR;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TextureSeed;
	static const UECodeGen_Private::FStrPropertyParams NewProp_TextureQuality;
	static void NewProp_AutoSize_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_AutoSize;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Style;
	static void NewProp_Quad_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Quad;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTextGenerationParams>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_ModelVersion = { "ModelVersion", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTextGenerationParams, ModelVersion), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ModelVersion_MetaData), NewProp_ModelVersion_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_Prompt = { "Prompt", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTextGenerationParams, Prompt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Prompt_MetaData), NewProp_Prompt_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_NegativePrompt = { "NegativePrompt", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTextGenerationParams, NegativePrompt), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NegativePrompt_MetaData), NewProp_NegativePrompt_MetaData) };
void Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_bUseNegativePrompt_SetBit(void* Obj)
{
	((FTextGenerationParams*)Obj)->bUseNegativePrompt = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_bUseNegativePrompt = { "bUseNegativePrompt", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTextGenerationParams), &Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_bUseNegativePrompt_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUseNegativePrompt_MetaData), NewProp_bUseNegativePrompt_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_FaceLimit = { "FaceLimit", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTextGenerationParams, FaceLimit), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FaceLimit_MetaData), NewProp_FaceLimit_MetaData) };
void Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_bUseFaceLimit_SetBit(void* Obj)
{
	((FTextGenerationParams*)Obj)->bUseFaceLimit = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_bUseFaceLimit = { "bUseFaceLimit", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTextGenerationParams), &Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_bUseFaceLimit_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUseFaceLimit_MetaData), NewProp_bUseFaceLimit_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_ImageSeed = { "ImageSeed", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTextGenerationParams, ImageSeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ImageSeed_MetaData), NewProp_ImageSeed_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_ModelSeed = { "ModelSeed", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTextGenerationParams, ModelSeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ModelSeed_MetaData), NewProp_ModelSeed_MetaData) };
void Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_Texture_SetBit(void* Obj)
{
	((FTextGenerationParams*)Obj)->Texture = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_Texture = { "Texture", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTextGenerationParams), &Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_Texture_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Texture_MetaData), NewProp_Texture_MetaData) };
void Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_PBR_SetBit(void* Obj)
{
	((FTextGenerationParams*)Obj)->PBR = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_PBR = { "PBR", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTextGenerationParams), &Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_PBR_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PBR_MetaData), NewProp_PBR_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_TextureSeed = { "TextureSeed", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTextGenerationParams, TextureSeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TextureSeed_MetaData), NewProp_TextureSeed_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_TextureQuality = { "TextureQuality", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTextGenerationParams, TextureQuality), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TextureQuality_MetaData), NewProp_TextureQuality_MetaData) };
void Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_AutoSize_SetBit(void* Obj)
{
	((FTextGenerationParams*)Obj)->AutoSize = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_AutoSize = { "AutoSize", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTextGenerationParams), &Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_AutoSize_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AutoSize_MetaData), NewProp_AutoSize_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_Style = { "Style", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTextGenerationParams, Style), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Style_MetaData), NewProp_Style_MetaData) };
void Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_Quad_SetBit(void* Obj)
{
	((FTextGenerationParams*)Obj)->Quad = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_Quad = { "Quad", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTextGenerationParams), &Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_Quad_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Quad_MetaData), NewProp_Quad_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTextGenerationParams_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_ModelVersion,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_Prompt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_NegativePrompt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_bUseNegativePrompt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_FaceLimit,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_bUseFaceLimit,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_ImageSeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_ModelSeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_Texture,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_PBR,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_TextureSeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_TextureQuality,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_AutoSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_Style,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewProp_Quad,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTextGenerationParams_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTextGenerationParams_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_TripoRuntime,
	nullptr,
	&NewStructOps,
	"TextGenerationParams",
	Z_Construct_UScriptStruct_FTextGenerationParams_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTextGenerationParams_Statics::PropPointers),
	sizeof(FTextGenerationParams),
	alignof(FTextGenerationParams),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTextGenerationParams_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FTextGenerationParams_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FTextGenerationParams()
{
	if (!Z_Registration_Info_UScriptStruct_TextGenerationParams.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_TextGenerationParams.InnerSingleton, Z_Construct_UScriptStruct_FTextGenerationParams_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_TextGenerationParams.InnerSingleton;
}
// End ScriptStruct FTextGenerationParams

// Begin ScriptStruct FMultiviewFileParams
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_MultiviewFileParams;
class UScriptStruct* FMultiviewFileParams::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_MultiviewFileParams.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_MultiviewFileParams.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FMultiviewFileParams, (UObject*)Z_Construct_UPackage__Script_TripoRuntime(), TEXT("MultiviewFileParams"));
	}
	return Z_Registration_Info_UScriptStruct_MultiviewFileParams.OuterSingleton;
}
template<> TRIPORUNTIME_API UScriptStruct* StaticStruct<FMultiviewFileParams>()
{
	return FMultiviewFileParams::StaticStruct();
}
struct Z_Construct_UScriptStruct_FMultiviewFileParams_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\xb7\xbb\xe5\x8a\xa0\xe6\x96\x87\xe4\xbb\xb6\xe5\x8f\x82\xe6\x95\xb0\xe7\xbb\x93\xe6\x9e\x84\xe4\xbd\x93\n" },
#endif
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\xb7\xbb\xe5\x8a\xa0\xe6\x96\x87\xe4\xbb\xb6\xe5\x8f\x82\xe6\x95\xb0\xe7\xbb\x93\xe6\x9e\x84\xe4\xbd\x93" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FileToken_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_URL_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Type;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FileToken;
	static const UECodeGen_Private::FStrPropertyParams NewProp_URL;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FMultiviewFileParams>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FMultiviewFileParams_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMultiviewFileParams, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FMultiviewFileParams_Statics::NewProp_FileToken = { "FileToken", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMultiviewFileParams, FileToken), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FileToken_MetaData), NewProp_FileToken_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FMultiviewFileParams_Statics::NewProp_URL = { "URL", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMultiviewFileParams, URL), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_URL_MetaData), NewProp_URL_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FMultiviewFileParams_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMultiviewFileParams_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMultiviewFileParams_Statics::NewProp_FileToken,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMultiviewFileParams_Statics::NewProp_URL,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMultiviewFileParams_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FMultiviewFileParams_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_TripoRuntime,
	nullptr,
	&NewStructOps,
	"MultiviewFileParams",
	Z_Construct_UScriptStruct_FMultiviewFileParams_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMultiviewFileParams_Statics::PropPointers),
	sizeof(FMultiviewFileParams),
	alignof(FMultiviewFileParams),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMultiviewFileParams_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FMultiviewFileParams_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FMultiviewFileParams()
{
	if (!Z_Registration_Info_UScriptStruct_MultiviewFileParams.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_MultiviewFileParams.InnerSingleton, Z_Construct_UScriptStruct_FMultiviewFileParams_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_MultiviewFileParams.InnerSingleton;
}
// End ScriptStruct FMultiviewFileParams

// Begin ScriptStruct FImageGenerationParams
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_ImageGenerationParams;
class UScriptStruct* FImageGenerationParams::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_ImageGenerationParams.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_ImageGenerationParams.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FImageGenerationParams, (UObject*)Z_Construct_UPackage__Script_TripoRuntime(), TEXT("ImageGenerationParams"));
	}
	return Z_Registration_Info_UScriptStruct_ImageGenerationParams.OuterSingleton;
}
template<> TRIPORUNTIME_API UScriptStruct* StaticStruct<FImageGenerationParams>()
{
	return FImageGenerationParams::StaticStruct();
}
struct Z_Construct_UScriptStruct_FImageGenerationParams_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\xb7\xbb\xe5\x8a\xa0\xe5\x9b\xbe\xe5\x83\x8f\xe7\x94\x9f\xe6\x88\x90\xe5\x8f\x82\xe6\x95\xb0\xe7\xbb\x93\xe6\x9e\x84\xe4\xbd\x93\n" },
#endif
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\xb7\xbb\xe5\x8a\xa0\xe5\x9b\xbe\xe5\x83\x8f\xe7\x94\x9f\xe6\x88\x90\xe5\x8f\x82\xe6\x95\xb0\xe7\xbb\x93\xe6\x9e\x84\xe4\xbd\x93" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ModelVersion_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FileType_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FileToken_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_URL_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ModelSeed_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FaceLimit_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bUseFaceLimit_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Texture_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PBR_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TextureSeed_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TextureAlignment_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TextureQuality_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AutoSize_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Style_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Orientation_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Quad_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ModelVersion;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FileType;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FileToken;
	static const UECodeGen_Private::FStrPropertyParams NewProp_URL;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ModelSeed;
	static const UECodeGen_Private::FIntPropertyParams NewProp_FaceLimit;
	static void NewProp_bUseFaceLimit_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUseFaceLimit;
	static void NewProp_Texture_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Texture;
	static void NewProp_PBR_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_PBR;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TextureSeed;
	static const UECodeGen_Private::FStrPropertyParams NewProp_TextureAlignment;
	static const UECodeGen_Private::FStrPropertyParams NewProp_TextureQuality;
	static void NewProp_AutoSize_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_AutoSize;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Style;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Orientation;
	static void NewProp_Quad_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Quad;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FImageGenerationParams>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_ModelVersion = { "ModelVersion", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FImageGenerationParams, ModelVersion), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ModelVersion_MetaData), NewProp_ModelVersion_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_FileType = { "FileType", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FImageGenerationParams, FileType), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FileType_MetaData), NewProp_FileType_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_FileToken = { "FileToken", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FImageGenerationParams, FileToken), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FileToken_MetaData), NewProp_FileToken_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_URL = { "URL", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FImageGenerationParams, URL), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_URL_MetaData), NewProp_URL_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_ModelSeed = { "ModelSeed", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FImageGenerationParams, ModelSeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ModelSeed_MetaData), NewProp_ModelSeed_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_FaceLimit = { "FaceLimit", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FImageGenerationParams, FaceLimit), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FaceLimit_MetaData), NewProp_FaceLimit_MetaData) };
void Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_bUseFaceLimit_SetBit(void* Obj)
{
	((FImageGenerationParams*)Obj)->bUseFaceLimit = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_bUseFaceLimit = { "bUseFaceLimit", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FImageGenerationParams), &Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_bUseFaceLimit_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUseFaceLimit_MetaData), NewProp_bUseFaceLimit_MetaData) };
void Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_Texture_SetBit(void* Obj)
{
	((FImageGenerationParams*)Obj)->Texture = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_Texture = { "Texture", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FImageGenerationParams), &Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_Texture_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Texture_MetaData), NewProp_Texture_MetaData) };
void Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_PBR_SetBit(void* Obj)
{
	((FImageGenerationParams*)Obj)->PBR = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_PBR = { "PBR", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FImageGenerationParams), &Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_PBR_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PBR_MetaData), NewProp_PBR_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_TextureSeed = { "TextureSeed", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FImageGenerationParams, TextureSeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TextureSeed_MetaData), NewProp_TextureSeed_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_TextureAlignment = { "TextureAlignment", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FImageGenerationParams, TextureAlignment), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TextureAlignment_MetaData), NewProp_TextureAlignment_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_TextureQuality = { "TextureQuality", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FImageGenerationParams, TextureQuality), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TextureQuality_MetaData), NewProp_TextureQuality_MetaData) };
void Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_AutoSize_SetBit(void* Obj)
{
	((FImageGenerationParams*)Obj)->AutoSize = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_AutoSize = { "AutoSize", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FImageGenerationParams), &Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_AutoSize_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AutoSize_MetaData), NewProp_AutoSize_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_Style = { "Style", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FImageGenerationParams, Style), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Style_MetaData), NewProp_Style_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_Orientation = { "Orientation", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FImageGenerationParams, Orientation), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Orientation_MetaData), NewProp_Orientation_MetaData) };
void Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_Quad_SetBit(void* Obj)
{
	((FImageGenerationParams*)Obj)->Quad = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_Quad = { "Quad", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FImageGenerationParams), &Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_Quad_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Quad_MetaData), NewProp_Quad_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FImageGenerationParams_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_ModelVersion,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_FileType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_FileToken,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_URL,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_ModelSeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_FaceLimit,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_bUseFaceLimit,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_Texture,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_PBR,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_TextureSeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_TextureAlignment,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_TextureQuality,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_AutoSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_Style,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_Orientation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewProp_Quad,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FImageGenerationParams_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FImageGenerationParams_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_TripoRuntime,
	nullptr,
	&NewStructOps,
	"ImageGenerationParams",
	Z_Construct_UScriptStruct_FImageGenerationParams_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FImageGenerationParams_Statics::PropPointers),
	sizeof(FImageGenerationParams),
	alignof(FImageGenerationParams),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FImageGenerationParams_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FImageGenerationParams_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FImageGenerationParams()
{
	if (!Z_Registration_Info_UScriptStruct_ImageGenerationParams.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_ImageGenerationParams.InnerSingleton, Z_Construct_UScriptStruct_FImageGenerationParams_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_ImageGenerationParams.InnerSingleton;
}
// End ScriptStruct FImageGenerationParams

// Begin ScriptStruct FMultiviewGenerationParams
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_MultiviewGenerationParams;
class UScriptStruct* FMultiviewGenerationParams::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_MultiviewGenerationParams.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_MultiviewGenerationParams.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FMultiviewGenerationParams, (UObject*)Z_Construct_UPackage__Script_TripoRuntime(), TEXT("MultiviewGenerationParams"));
	}
	return Z_Registration_Info_UScriptStruct_MultiviewGenerationParams.OuterSingleton;
}
template<> TRIPORUNTIME_API UScriptStruct* StaticStruct<FMultiviewGenerationParams>()
{
	return FMultiviewGenerationParams::StaticStruct();
}
struct Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\xb7\xbb\xe5\x8a\xa0\xe5\xa4\x9a\xe8\xa7\x86\xe5\x9b\xbe\xe7\x94\x9f\xe6\x88\x90\xe5\x8f\x82\xe6\x95\xb0\xe7\xbb\x93\xe6\x9e\x84\xe4\xbd\x93\n" },
#endif
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\xb7\xbb\xe5\x8a\xa0\xe5\xa4\x9a\xe8\xa7\x86\xe5\x9b\xbe\xe7\x94\x9f\xe6\x88\x90\xe5\x8f\x82\xe6\x95\xb0\xe7\xbb\x93\xe6\x9e\x84\xe4\xbd\x93" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ModelVersion_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FrontFile_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LeftFile_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BackFile_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RightFile_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FaceLimit_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Texture_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PBR_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TextureSeed_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TextureAlignment_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TextureQuality_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AutoSize_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Orientation_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Quad_MetaData[] = {
		{ "Category", "Tripo|Generation" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ModelVersion;
	static const UECodeGen_Private::FStructPropertyParams NewProp_FrontFile;
	static const UECodeGen_Private::FStructPropertyParams NewProp_LeftFile;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BackFile;
	static const UECodeGen_Private::FStructPropertyParams NewProp_RightFile;
	static const UECodeGen_Private::FIntPropertyParams NewProp_FaceLimit;
	static void NewProp_Texture_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Texture;
	static void NewProp_PBR_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_PBR;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TextureSeed;
	static const UECodeGen_Private::FStrPropertyParams NewProp_TextureAlignment;
	static const UECodeGen_Private::FStrPropertyParams NewProp_TextureQuality;
	static void NewProp_AutoSize_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_AutoSize;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Orientation;
	static void NewProp_Quad_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Quad;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FMultiviewGenerationParams>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_ModelVersion = { "ModelVersion", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMultiviewGenerationParams, ModelVersion), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ModelVersion_MetaData), NewProp_ModelVersion_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_FrontFile = { "FrontFile", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMultiviewGenerationParams, FrontFile), Z_Construct_UScriptStruct_FMultiviewFileParams, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrontFile_MetaData), NewProp_FrontFile_MetaData) }; // 1229334720
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_LeftFile = { "LeftFile", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMultiviewGenerationParams, LeftFile), Z_Construct_UScriptStruct_FMultiviewFileParams, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LeftFile_MetaData), NewProp_LeftFile_MetaData) }; // 1229334720
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_BackFile = { "BackFile", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMultiviewGenerationParams, BackFile), Z_Construct_UScriptStruct_FMultiviewFileParams, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BackFile_MetaData), NewProp_BackFile_MetaData) }; // 1229334720
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_RightFile = { "RightFile", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMultiviewGenerationParams, RightFile), Z_Construct_UScriptStruct_FMultiviewFileParams, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RightFile_MetaData), NewProp_RightFile_MetaData) }; // 1229334720
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_FaceLimit = { "FaceLimit", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMultiviewGenerationParams, FaceLimit), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FaceLimit_MetaData), NewProp_FaceLimit_MetaData) };
void Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_Texture_SetBit(void* Obj)
{
	((FMultiviewGenerationParams*)Obj)->Texture = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_Texture = { "Texture", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FMultiviewGenerationParams), &Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_Texture_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Texture_MetaData), NewProp_Texture_MetaData) };
void Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_PBR_SetBit(void* Obj)
{
	((FMultiviewGenerationParams*)Obj)->PBR = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_PBR = { "PBR", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FMultiviewGenerationParams), &Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_PBR_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PBR_MetaData), NewProp_PBR_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_TextureSeed = { "TextureSeed", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMultiviewGenerationParams, TextureSeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TextureSeed_MetaData), NewProp_TextureSeed_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_TextureAlignment = { "TextureAlignment", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMultiviewGenerationParams, TextureAlignment), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TextureAlignment_MetaData), NewProp_TextureAlignment_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_TextureQuality = { "TextureQuality", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMultiviewGenerationParams, TextureQuality), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TextureQuality_MetaData), NewProp_TextureQuality_MetaData) };
void Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_AutoSize_SetBit(void* Obj)
{
	((FMultiviewGenerationParams*)Obj)->AutoSize = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_AutoSize = { "AutoSize", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FMultiviewGenerationParams), &Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_AutoSize_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AutoSize_MetaData), NewProp_AutoSize_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_Orientation = { "Orientation", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMultiviewGenerationParams, Orientation), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Orientation_MetaData), NewProp_Orientation_MetaData) };
void Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_Quad_SetBit(void* Obj)
{
	((FMultiviewGenerationParams*)Obj)->Quad = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_Quad = { "Quad", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FMultiviewGenerationParams), &Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_Quad_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Quad_MetaData), NewProp_Quad_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_ModelVersion,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_FrontFile,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_LeftFile,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_BackFile,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_RightFile,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_FaceLimit,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_Texture,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_PBR,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_TextureSeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_TextureAlignment,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_TextureQuality,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_AutoSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_Orientation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewProp_Quad,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_TripoRuntime,
	nullptr,
	&NewStructOps,
	"MultiviewGenerationParams",
	Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::PropPointers),
	sizeof(FMultiviewGenerationParams),
	alignof(FMultiviewGenerationParams),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FMultiviewGenerationParams()
{
	if (!Z_Registration_Info_UScriptStruct_MultiviewGenerationParams.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_MultiviewGenerationParams.InnerSingleton, Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_MultiviewGenerationParams.InnerSingleton;
}
// End ScriptStruct FMultiviewGenerationParams

// Begin Delegate FOnTripoRequestComplete
struct Z_Construct_UDelegateFunction_TripoRuntime_OnTripoRequestComplete__DelegateSignature_Statics
{
	struct _Script_TripoRuntime_eventOnTripoRequestComplete_Parms
	{
		bool bSuccess;
		int32 Balance;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\xa7\x94\xe6\x89\x98\xe5\xae\x9a\xe4\xb9\x89\n" },
#endif
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xa7\x94\xe6\x89\x98\xe5\xae\x9a\xe4\xb9\x89" },
#endif
	};
#endif // WITH_METADATA
	static void NewProp_bSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Balance;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UDelegateFunction_TripoRuntime_OnTripoRequestComplete__DelegateSignature_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((_Script_TripoRuntime_eventOnTripoRequestComplete_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_TripoRuntime_OnTripoRequestComplete__DelegateSignature_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(_Script_TripoRuntime_eventOnTripoRequestComplete_Parms), &Z_Construct_UDelegateFunction_TripoRuntime_OnTripoRequestComplete__DelegateSignature_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UDelegateFunction_TripoRuntime_OnTripoRequestComplete__DelegateSignature_Statics::NewProp_Balance = { "Balance", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_TripoRuntime_eventOnTripoRequestComplete_Parms, Balance), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_TripoRuntime_OnTripoRequestComplete__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_TripoRuntime_OnTripoRequestComplete__DelegateSignature_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_TripoRuntime_OnTripoRequestComplete__DelegateSignature_Statics::NewProp_Balance,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnTripoRequestComplete__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_TripoRuntime_OnTripoRequestComplete__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_TripoRuntime, nullptr, "OnTripoRequestComplete__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_TripoRuntime_OnTripoRequestComplete__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnTripoRequestComplete__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_TripoRuntime_OnTripoRequestComplete__DelegateSignature_Statics::_Script_TripoRuntime_eventOnTripoRequestComplete_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00120000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnTripoRequestComplete__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_TripoRuntime_OnTripoRequestComplete__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_TripoRuntime_OnTripoRequestComplete__DelegateSignature_Statics::_Script_TripoRuntime_eventOnTripoRequestComplete_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnTripoRequestComplete__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_TripoRuntime_OnTripoRequestComplete__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnTripoRequestComplete_DelegateWrapper(const FScriptDelegate& OnTripoRequestComplete, bool bSuccess, int32 Balance)
{
	struct _Script_TripoRuntime_eventOnTripoRequestComplete_Parms
	{
		bool bSuccess;
		int32 Balance;
	};
	_Script_TripoRuntime_eventOnTripoRequestComplete_Parms Parms;
	Parms.bSuccess=bSuccess ? true : false;
	Parms.Balance=Balance;
	OnTripoRequestComplete.ProcessDelegate<UObject>(&Parms);
}
// End Delegate FOnTripoRequestComplete

// Begin Delegate FOnTaskCreated
struct Z_Construct_UDelegateFunction_TripoRuntime_OnTaskCreated__DelegateSignature_Statics
{
	struct _Script_TripoRuntime_eventOnTaskCreated_Parms
	{
		bool bSuccess;
		FString TaskID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TaskID_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static void NewProp_bSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FStrPropertyParams NewProp_TaskID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UDelegateFunction_TripoRuntime_OnTaskCreated__DelegateSignature_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((_Script_TripoRuntime_eventOnTaskCreated_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_TripoRuntime_OnTaskCreated__DelegateSignature_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(_Script_TripoRuntime_eventOnTaskCreated_Parms), &Z_Construct_UDelegateFunction_TripoRuntime_OnTaskCreated__DelegateSignature_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_TripoRuntime_OnTaskCreated__DelegateSignature_Statics::NewProp_TaskID = { "TaskID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_TripoRuntime_eventOnTaskCreated_Parms, TaskID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TaskID_MetaData), NewProp_TaskID_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_TripoRuntime_OnTaskCreated__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_TripoRuntime_OnTaskCreated__DelegateSignature_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_TripoRuntime_OnTaskCreated__DelegateSignature_Statics::NewProp_TaskID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnTaskCreated__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_TripoRuntime_OnTaskCreated__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_TripoRuntime, nullptr, "OnTaskCreated__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_TripoRuntime_OnTaskCreated__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnTaskCreated__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_TripoRuntime_OnTaskCreated__DelegateSignature_Statics::_Script_TripoRuntime_eventOnTaskCreated_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00120000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnTaskCreated__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_TripoRuntime_OnTaskCreated__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_TripoRuntime_OnTaskCreated__DelegateSignature_Statics::_Script_TripoRuntime_eventOnTaskCreated_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnTaskCreated__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_TripoRuntime_OnTaskCreated__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnTaskCreated_DelegateWrapper(const FScriptDelegate& OnTaskCreated, bool bSuccess, const FString& TaskID)
{
	struct _Script_TripoRuntime_eventOnTaskCreated_Parms
	{
		bool bSuccess;
		FString TaskID;
	};
	_Script_TripoRuntime_eventOnTaskCreated_Parms Parms;
	Parms.bSuccess=bSuccess ? true : false;
	Parms.TaskID=TaskID;
	OnTaskCreated.ProcessDelegate<UObject>(&Parms);
}
// End Delegate FOnTaskCreated

// Begin Delegate FOnImageTaskCreated
struct Z_Construct_UDelegateFunction_TripoRuntime_OnImageTaskCreated__DelegateSignature_Statics
{
	struct _Script_TripoRuntime_eventOnImageTaskCreated_Parms
	{
		bool bSuccess;
		FString TaskID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TaskID_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static void NewProp_bSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FStrPropertyParams NewProp_TaskID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UDelegateFunction_TripoRuntime_OnImageTaskCreated__DelegateSignature_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((_Script_TripoRuntime_eventOnImageTaskCreated_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_TripoRuntime_OnImageTaskCreated__DelegateSignature_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(_Script_TripoRuntime_eventOnImageTaskCreated_Parms), &Z_Construct_UDelegateFunction_TripoRuntime_OnImageTaskCreated__DelegateSignature_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_TripoRuntime_OnImageTaskCreated__DelegateSignature_Statics::NewProp_TaskID = { "TaskID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_TripoRuntime_eventOnImageTaskCreated_Parms, TaskID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TaskID_MetaData), NewProp_TaskID_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_TripoRuntime_OnImageTaskCreated__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_TripoRuntime_OnImageTaskCreated__DelegateSignature_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_TripoRuntime_OnImageTaskCreated__DelegateSignature_Statics::NewProp_TaskID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnImageTaskCreated__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_TripoRuntime_OnImageTaskCreated__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_TripoRuntime, nullptr, "OnImageTaskCreated__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_TripoRuntime_OnImageTaskCreated__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnImageTaskCreated__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_TripoRuntime_OnImageTaskCreated__DelegateSignature_Statics::_Script_TripoRuntime_eventOnImageTaskCreated_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00120000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnImageTaskCreated__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_TripoRuntime_OnImageTaskCreated__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_TripoRuntime_OnImageTaskCreated__DelegateSignature_Statics::_Script_TripoRuntime_eventOnImageTaskCreated_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnImageTaskCreated__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_TripoRuntime_OnImageTaskCreated__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnImageTaskCreated_DelegateWrapper(const FScriptDelegate& OnImageTaskCreated, bool bSuccess, const FString& TaskID)
{
	struct _Script_TripoRuntime_eventOnImageTaskCreated_Parms
	{
		bool bSuccess;
		FString TaskID;
	};
	_Script_TripoRuntime_eventOnImageTaskCreated_Parms Parms;
	Parms.bSuccess=bSuccess ? true : false;
	Parms.TaskID=TaskID;
	OnImageTaskCreated.ProcessDelegate<UObject>(&Parms);
}
// End Delegate FOnImageTaskCreated

// Begin Delegate FOnTaskStatusReceived
struct Z_Construct_UDelegateFunction_TripoRuntime_OnTaskStatusReceived__DelegateSignature_Statics
{
	struct _Script_TripoRuntime_eventOnTaskStatusReceived_Parms
	{
		bool bSuccess;
		FTaskStatusData StatusData;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StatusData_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static void NewProp_bSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FStructPropertyParams NewProp_StatusData;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UDelegateFunction_TripoRuntime_OnTaskStatusReceived__DelegateSignature_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((_Script_TripoRuntime_eventOnTaskStatusReceived_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_TripoRuntime_OnTaskStatusReceived__DelegateSignature_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(_Script_TripoRuntime_eventOnTaskStatusReceived_Parms), &Z_Construct_UDelegateFunction_TripoRuntime_OnTaskStatusReceived__DelegateSignature_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_TripoRuntime_OnTaskStatusReceived__DelegateSignature_Statics::NewProp_StatusData = { "StatusData", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_TripoRuntime_eventOnTaskStatusReceived_Parms, StatusData), Z_Construct_UScriptStruct_FTaskStatusData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StatusData_MetaData), NewProp_StatusData_MetaData) }; // 2339165406
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_TripoRuntime_OnTaskStatusReceived__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_TripoRuntime_OnTaskStatusReceived__DelegateSignature_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_TripoRuntime_OnTaskStatusReceived__DelegateSignature_Statics::NewProp_StatusData,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnTaskStatusReceived__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_TripoRuntime_OnTaskStatusReceived__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_TripoRuntime, nullptr, "OnTaskStatusReceived__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_TripoRuntime_OnTaskStatusReceived__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnTaskStatusReceived__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_TripoRuntime_OnTaskStatusReceived__DelegateSignature_Statics::_Script_TripoRuntime_eventOnTaskStatusReceived_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00120000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnTaskStatusReceived__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_TripoRuntime_OnTaskStatusReceived__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_TripoRuntime_OnTaskStatusReceived__DelegateSignature_Statics::_Script_TripoRuntime_eventOnTaskStatusReceived_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnTaskStatusReceived__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_TripoRuntime_OnTaskStatusReceived__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnTaskStatusReceived_DelegateWrapper(const FScriptDelegate& OnTaskStatusReceived, bool bSuccess, FTaskStatusData const& StatusData)
{
	struct _Script_TripoRuntime_eventOnTaskStatusReceived_Parms
	{
		bool bSuccess;
		FTaskStatusData StatusData;
	};
	_Script_TripoRuntime_eventOnTaskStatusReceived_Parms Parms;
	Parms.bSuccess=bSuccess ? true : false;
	Parms.StatusData=StatusData;
	OnTaskStatusReceived.ProcessDelegate<UObject>(&Parms);
}
// End Delegate FOnTaskStatusReceived

// Begin Delegate FOnModelDownloaded
struct Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature_Statics
{
	struct _Script_TripoRuntime_eventOnModelDownloaded_Parms
	{
		bool bSuccess;
		FString SavedPath;
		UObject* ImportedAsset;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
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
void Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((_Script_TripoRuntime_eventOnModelDownloaded_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(_Script_TripoRuntime_eventOnModelDownloaded_Parms), &Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature_Statics::NewProp_SavedPath = { "SavedPath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_TripoRuntime_eventOnModelDownloaded_Parms, SavedPath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SavedPath_MetaData), NewProp_SavedPath_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature_Statics::NewProp_ImportedAsset = { "ImportedAsset", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_TripoRuntime_eventOnModelDownloaded_Parms, ImportedAsset), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature_Statics::NewProp_SavedPath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature_Statics::NewProp_ImportedAsset,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_TripoRuntime, nullptr, "OnModelDownloaded__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature_Statics::_Script_TripoRuntime_eventOnModelDownloaded_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00120000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature_Statics::_Script_TripoRuntime_eventOnModelDownloaded_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnModelDownloaded_DelegateWrapper(const FScriptDelegate& OnModelDownloaded, bool bSuccess, const FString& SavedPath, UObject* ImportedAsset)
{
	struct _Script_TripoRuntime_eventOnModelDownloaded_Parms
	{
		bool bSuccess;
		FString SavedPath;
		UObject* ImportedAsset;
	};
	_Script_TripoRuntime_eventOnModelDownloaded_Parms Parms;
	Parms.bSuccess=bSuccess ? true : false;
	Parms.SavedPath=SavedPath;
	Parms.ImportedAsset=ImportedAsset;
	OnModelDownloaded.ProcessDelegate<UObject>(&Parms);
}
// End Delegate FOnModelDownloaded

// Begin Delegate FOnAssetImported
struct Z_Construct_UDelegateFunction_TripoRuntime_OnAssetImported__DelegateSignature_Statics
{
	struct _Script_TripoRuntime_eventOnAssetImported_Parms
	{
		bool bSuccess;
		UObject* ImportedAsset;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
#endif // WITH_METADATA
	static void NewProp_bSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ImportedAsset;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UDelegateFunction_TripoRuntime_OnAssetImported__DelegateSignature_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((_Script_TripoRuntime_eventOnAssetImported_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_TripoRuntime_OnAssetImported__DelegateSignature_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(_Script_TripoRuntime_eventOnAssetImported_Parms), &Z_Construct_UDelegateFunction_TripoRuntime_OnAssetImported__DelegateSignature_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_TripoRuntime_OnAssetImported__DelegateSignature_Statics::NewProp_ImportedAsset = { "ImportedAsset", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_TripoRuntime_eventOnAssetImported_Parms, ImportedAsset), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_TripoRuntime_OnAssetImported__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_TripoRuntime_OnAssetImported__DelegateSignature_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_TripoRuntime_OnAssetImported__DelegateSignature_Statics::NewProp_ImportedAsset,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnAssetImported__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_TripoRuntime_OnAssetImported__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_TripoRuntime, nullptr, "OnAssetImported__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_TripoRuntime_OnAssetImported__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnAssetImported__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_TripoRuntime_OnAssetImported__DelegateSignature_Statics::_Script_TripoRuntime_eventOnAssetImported_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00120000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnAssetImported__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_TripoRuntime_OnAssetImported__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_TripoRuntime_OnAssetImported__DelegateSignature_Statics::_Script_TripoRuntime_eventOnAssetImported_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnAssetImported__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_TripoRuntime_OnAssetImported__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnAssetImported_DelegateWrapper(const FScriptDelegate& OnAssetImported, bool bSuccess, UObject* ImportedAsset)
{
	struct _Script_TripoRuntime_eventOnAssetImported_Parms
	{
		bool bSuccess;
		UObject* ImportedAsset;
	};
	_Script_TripoRuntime_eventOnAssetImported_Parms Parms;
	Parms.bSuccess=bSuccess ? true : false;
	Parms.ImportedAsset=ImportedAsset;
	OnAssetImported.ProcessDelegate<UObject>(&Parms);
}
// End Delegate FOnAssetImported

// Begin Delegate FOnImageUploaded
struct Z_Construct_UDelegateFunction_TripoRuntime_OnImageUploaded__DelegateSignature_Statics
{
	struct _Script_TripoRuntime_eventOnImageUploaded_Parms
	{
		bool bSuccess;
		FString ImageToken;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ImageToken_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static void NewProp_bSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ImageToken;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UDelegateFunction_TripoRuntime_OnImageUploaded__DelegateSignature_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((_Script_TripoRuntime_eventOnImageUploaded_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_TripoRuntime_OnImageUploaded__DelegateSignature_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(_Script_TripoRuntime_eventOnImageUploaded_Parms), &Z_Construct_UDelegateFunction_TripoRuntime_OnImageUploaded__DelegateSignature_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_TripoRuntime_OnImageUploaded__DelegateSignature_Statics::NewProp_ImageToken = { "ImageToken", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_TripoRuntime_eventOnImageUploaded_Parms, ImageToken), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ImageToken_MetaData), NewProp_ImageToken_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_TripoRuntime_OnImageUploaded__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_TripoRuntime_OnImageUploaded__DelegateSignature_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_TripoRuntime_OnImageUploaded__DelegateSignature_Statics::NewProp_ImageToken,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnImageUploaded__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_TripoRuntime_OnImageUploaded__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_TripoRuntime, nullptr, "OnImageUploaded__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_TripoRuntime_OnImageUploaded__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnImageUploaded__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_TripoRuntime_OnImageUploaded__DelegateSignature_Statics::_Script_TripoRuntime_eventOnImageUploaded_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00120000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnImageUploaded__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_TripoRuntime_OnImageUploaded__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_TripoRuntime_OnImageUploaded__DelegateSignature_Statics::_Script_TripoRuntime_eventOnImageUploaded_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnImageUploaded__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_TripoRuntime_OnImageUploaded__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnImageUploaded_DelegateWrapper(const FScriptDelegate& OnImageUploaded, bool bSuccess, const FString& ImageToken)
{
	struct _Script_TripoRuntime_eventOnImageUploaded_Parms
	{
		bool bSuccess;
		FString ImageToken;
	};
	_Script_TripoRuntime_eventOnImageUploaded_Parms Parms;
	Parms.bSuccess=bSuccess ? true : false;
	Parms.ImageToken=ImageToken;
	OnImageUploaded.ProcessDelegate<UObject>(&Parms);
}
// End Delegate FOnImageUploaded

// Begin Delegate FOnMultiviewTaskCreated
struct Z_Construct_UDelegateFunction_TripoRuntime_OnMultiviewTaskCreated__DelegateSignature_Statics
{
	struct _Script_TripoRuntime_eventOnMultiviewTaskCreated_Parms
	{
		bool bSuccess;
		FString TaskID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TaskID_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static void NewProp_bSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FStrPropertyParams NewProp_TaskID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UDelegateFunction_TripoRuntime_OnMultiviewTaskCreated__DelegateSignature_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((_Script_TripoRuntime_eventOnMultiviewTaskCreated_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_TripoRuntime_OnMultiviewTaskCreated__DelegateSignature_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(_Script_TripoRuntime_eventOnMultiviewTaskCreated_Parms), &Z_Construct_UDelegateFunction_TripoRuntime_OnMultiviewTaskCreated__DelegateSignature_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_TripoRuntime_OnMultiviewTaskCreated__DelegateSignature_Statics::NewProp_TaskID = { "TaskID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_TripoRuntime_eventOnMultiviewTaskCreated_Parms, TaskID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TaskID_MetaData), NewProp_TaskID_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_TripoRuntime_OnMultiviewTaskCreated__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_TripoRuntime_OnMultiviewTaskCreated__DelegateSignature_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_TripoRuntime_OnMultiviewTaskCreated__DelegateSignature_Statics::NewProp_TaskID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnMultiviewTaskCreated__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_TripoRuntime_OnMultiviewTaskCreated__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_TripoRuntime, nullptr, "OnMultiviewTaskCreated__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_TripoRuntime_OnMultiviewTaskCreated__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnMultiviewTaskCreated__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_TripoRuntime_OnMultiviewTaskCreated__DelegateSignature_Statics::_Script_TripoRuntime_eventOnMultiviewTaskCreated_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00120000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnMultiviewTaskCreated__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_TripoRuntime_OnMultiviewTaskCreated__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_TripoRuntime_OnMultiviewTaskCreated__DelegateSignature_Statics::_Script_TripoRuntime_eventOnMultiviewTaskCreated_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnMultiviewTaskCreated__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_TripoRuntime_OnMultiviewTaskCreated__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnMultiviewTaskCreated_DelegateWrapper(const FScriptDelegate& OnMultiviewTaskCreated, bool bSuccess, const FString& TaskID)
{
	struct _Script_TripoRuntime_eventOnMultiviewTaskCreated_Parms
	{
		bool bSuccess;
		FString TaskID;
	};
	_Script_TripoRuntime_eventOnMultiviewTaskCreated_Parms Parms;
	Parms.bSuccess=bSuccess ? true : false;
	Parms.TaskID=TaskID;
	OnMultiviewTaskCreated.ProcessDelegate<UObject>(&Parms);
}
// End Delegate FOnMultiviewTaskCreated

// Begin Delegate FOnFileSelected
struct Z_Construct_UDelegateFunction_TripoRuntime_OnFileSelected__DelegateSignature_Statics
{
	struct _Script_TripoRuntime_eventOnFileSelected_Parms
	{
		bool bSuccess;
		FString FilePath;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FilePath_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static void NewProp_bSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccess;
	static const UECodeGen_Private::FStrPropertyParams NewProp_FilePath;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UDelegateFunction_TripoRuntime_OnFileSelected__DelegateSignature_Statics::NewProp_bSuccess_SetBit(void* Obj)
{
	((_Script_TripoRuntime_eventOnFileSelected_Parms*)Obj)->bSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_TripoRuntime_OnFileSelected__DelegateSignature_Statics::NewProp_bSuccess = { "bSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(_Script_TripoRuntime_eventOnFileSelected_Parms), &Z_Construct_UDelegateFunction_TripoRuntime_OnFileSelected__DelegateSignature_Statics::NewProp_bSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_TripoRuntime_OnFileSelected__DelegateSignature_Statics::NewProp_FilePath = { "FilePath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_TripoRuntime_eventOnFileSelected_Parms, FilePath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FilePath_MetaData), NewProp_FilePath_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_TripoRuntime_OnFileSelected__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_TripoRuntime_OnFileSelected__DelegateSignature_Statics::NewProp_bSuccess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_TripoRuntime_OnFileSelected__DelegateSignature_Statics::NewProp_FilePath,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnFileSelected__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_TripoRuntime_OnFileSelected__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_TripoRuntime, nullptr, "OnFileSelected__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_TripoRuntime_OnFileSelected__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnFileSelected__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_TripoRuntime_OnFileSelected__DelegateSignature_Statics::_Script_TripoRuntime_eventOnFileSelected_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00120000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_TripoRuntime_OnFileSelected__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_TripoRuntime_OnFileSelected__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_TripoRuntime_OnFileSelected__DelegateSignature_Statics::_Script_TripoRuntime_eventOnFileSelected_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnFileSelected__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_TripoRuntime_OnFileSelected__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnFileSelected_DelegateWrapper(const FScriptDelegate& OnFileSelected, bool bSuccess, const FString& FilePath)
{
	struct _Script_TripoRuntime_eventOnFileSelected_Parms
	{
		bool bSuccess;
		FString FilePath;
	};
	_Script_TripoRuntime_eventOnFileSelected_Parms Parms;
	Parms.bSuccess=bSuccess ? true : false;
	Parms.FilePath=FilePath;
	OnFileSelected.ProcessDelegate<UObject>(&Parms);
}
// End Delegate FOnFileSelected

// Begin Class UTripoBPLibrary Function CreateGenerationTask
struct Z_Construct_UFunction_UTripoBPLibrary_CreateGenerationTask_Statics
{
	struct TripoBPLibrary_eventCreateGenerationTask_Parms
	{
		FString ApiKey;
		FTextGenerationParams Params;
		FScriptDelegate Callback;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tripo|Runtime" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x96\x87\xe6\x9c\xac\xe5\x88\xb0\xe6\xa8\xa1\xe5\x9e\x8b\xe7\x94\x9f\xe6\x88\x90\n" },
#endif
		{ "DisplayName", "Create Text-to-Model Task" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x96\x87\xe6\x9c\xac\xe5\x88\xb0\xe6\xa8\xa1\xe5\x9e\x8b\xe7\x94\x9f\xe6\x88\x90" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ApiKey_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Params_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Callback_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ApiKey;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Params;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_Callback;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPLibrary_CreateGenerationTask_Statics::NewProp_ApiKey = { "ApiKey", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPLibrary_eventCreateGenerationTask_Parms, ApiKey), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ApiKey_MetaData), NewProp_ApiKey_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTripoBPLibrary_CreateGenerationTask_Statics::NewProp_Params = { "Params", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPLibrary_eventCreateGenerationTask_Parms, Params), Z_Construct_UScriptStruct_FTextGenerationParams, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Params_MetaData), NewProp_Params_MetaData) }; // 469769109
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTripoBPLibrary_CreateGenerationTask_Statics::NewProp_Callback = { "Callback", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPLibrary_eventCreateGenerationTask_Parms, Callback), Z_Construct_UDelegateFunction_TripoRuntime_OnTaskCreated__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Callback_MetaData), NewProp_Callback_MetaData) }; // 1467635828
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTripoBPLibrary_CreateGenerationTask_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPLibrary_CreateGenerationTask_Statics::NewProp_ApiKey,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPLibrary_CreateGenerationTask_Statics::NewProp_Params,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPLibrary_CreateGenerationTask_Statics::NewProp_Callback,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_CreateGenerationTask_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTripoBPLibrary_CreateGenerationTask_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTripoBPLibrary, nullptr, "CreateGenerationTask", nullptr, nullptr, Z_Construct_UFunction_UTripoBPLibrary_CreateGenerationTask_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_CreateGenerationTask_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTripoBPLibrary_CreateGenerationTask_Statics::TripoBPLibrary_eventCreateGenerationTask_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_CreateGenerationTask_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTripoBPLibrary_CreateGenerationTask_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UTripoBPLibrary_CreateGenerationTask_Statics::TripoBPLibrary_eventCreateGenerationTask_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTripoBPLibrary_CreateGenerationTask()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTripoBPLibrary_CreateGenerationTask_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTripoBPLibrary::execCreateGenerationTask)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ApiKey);
	P_GET_STRUCT_REF(FTextGenerationParams,Z_Param_Out_Params);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_Callback);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTripoBPLibrary::CreateGenerationTask(Z_Param_ApiKey,Z_Param_Out_Params,FOnTaskCreated(Z_Param_Out_Callback));
	P_NATIVE_END;
}
// End Class UTripoBPLibrary Function CreateGenerationTask

// Begin Class UTripoBPLibrary Function CreateModelFromImage
struct Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromImage_Statics
{
	struct TripoBPLibrary_eventCreateModelFromImage_Parms
	{
		FString ApiKey;
		FImageGenerationParams Params;
		FScriptDelegate Callback;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tripo|Runtime" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x9b\xbe\xe5\x83\x8f\xe5\x88\xb0\xe6\xa8\xa1\xe5\x9e\x8b\xe7\x94\x9f\xe6\x88\x90\n" },
#endif
		{ "DisplayName", "Create Image-to-Model Task" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9b\xbe\xe5\x83\x8f\xe5\x88\xb0\xe6\xa8\xa1\xe5\x9e\x8b\xe7\x94\x9f\xe6\x88\x90" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ApiKey_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Params_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Callback_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ApiKey;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Params;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_Callback;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromImage_Statics::NewProp_ApiKey = { "ApiKey", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPLibrary_eventCreateModelFromImage_Parms, ApiKey), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ApiKey_MetaData), NewProp_ApiKey_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromImage_Statics::NewProp_Params = { "Params", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPLibrary_eventCreateModelFromImage_Parms, Params), Z_Construct_UScriptStruct_FImageGenerationParams, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Params_MetaData), NewProp_Params_MetaData) }; // 3045296618
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromImage_Statics::NewProp_Callback = { "Callback", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPLibrary_eventCreateModelFromImage_Parms, Callback), Z_Construct_UDelegateFunction_TripoRuntime_OnImageTaskCreated__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Callback_MetaData), NewProp_Callback_MetaData) }; // 3686773423
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromImage_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromImage_Statics::NewProp_ApiKey,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromImage_Statics::NewProp_Params,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromImage_Statics::NewProp_Callback,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromImage_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromImage_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTripoBPLibrary, nullptr, "CreateModelFromImage", nullptr, nullptr, Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromImage_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromImage_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromImage_Statics::TripoBPLibrary_eventCreateModelFromImage_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromImage_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromImage_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromImage_Statics::TripoBPLibrary_eventCreateModelFromImage_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromImage()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromImage_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTripoBPLibrary::execCreateModelFromImage)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ApiKey);
	P_GET_STRUCT_REF(FImageGenerationParams,Z_Param_Out_Params);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_Callback);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTripoBPLibrary::CreateModelFromImage(Z_Param_ApiKey,Z_Param_Out_Params,FOnImageTaskCreated(Z_Param_Out_Callback));
	P_NATIVE_END;
}
// End Class UTripoBPLibrary Function CreateModelFromImage

// Begin Class UTripoBPLibrary Function CreateModelFromMultiview
struct Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromMultiview_Statics
{
	struct TripoBPLibrary_eventCreateModelFromMultiview_Parms
	{
		FString ApiKey;
		FMultiviewGenerationParams Params;
		FScriptDelegate Callback;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tripo|Runtime" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\xa4\x9a\xe8\xa7\x86\xe5\x9b\xbe\xe5\x88\xb0\xe6\xa8\xa1\xe5\x9e\x8b\xe7\x94\x9f\xe6\x88\x90\n" },
#endif
		{ "DisplayName", "Create Multiview-to-Model Task" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xa4\x9a\xe8\xa7\x86\xe5\x9b\xbe\xe5\x88\xb0\xe6\xa8\xa1\xe5\x9e\x8b\xe7\x94\x9f\xe6\x88\x90" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ApiKey_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Params_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Callback_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ApiKey;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Params;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_Callback;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromMultiview_Statics::NewProp_ApiKey = { "ApiKey", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPLibrary_eventCreateModelFromMultiview_Parms, ApiKey), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ApiKey_MetaData), NewProp_ApiKey_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromMultiview_Statics::NewProp_Params = { "Params", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPLibrary_eventCreateModelFromMultiview_Parms, Params), Z_Construct_UScriptStruct_FMultiviewGenerationParams, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Params_MetaData), NewProp_Params_MetaData) }; // 540128843
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromMultiview_Statics::NewProp_Callback = { "Callback", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPLibrary_eventCreateModelFromMultiview_Parms, Callback), Z_Construct_UDelegateFunction_TripoRuntime_OnMultiviewTaskCreated__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Callback_MetaData), NewProp_Callback_MetaData) }; // 2164387650
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromMultiview_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromMultiview_Statics::NewProp_ApiKey,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromMultiview_Statics::NewProp_Params,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromMultiview_Statics::NewProp_Callback,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromMultiview_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromMultiview_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTripoBPLibrary, nullptr, "CreateModelFromMultiview", nullptr, nullptr, Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromMultiview_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromMultiview_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromMultiview_Statics::TripoBPLibrary_eventCreateModelFromMultiview_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromMultiview_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromMultiview_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromMultiview_Statics::TripoBPLibrary_eventCreateModelFromMultiview_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromMultiview()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromMultiview_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTripoBPLibrary::execCreateModelFromMultiview)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ApiKey);
	P_GET_STRUCT_REF(FMultiviewGenerationParams,Z_Param_Out_Params);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_Callback);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTripoBPLibrary::CreateModelFromMultiview(Z_Param_ApiKey,Z_Param_Out_Params,FOnMultiviewTaskCreated(Z_Param_Out_Callback));
	P_NATIVE_END;
}
// End Class UTripoBPLibrary Function CreateModelFromMultiview

// Begin Class UTripoBPLibrary Function DownloadModel
struct Z_Construct_UFunction_UTripoBPLibrary_DownloadModel_Statics
{
	struct TripoBPLibrary_eventDownloadModel_Parms
	{
		FString ModelURL;
		FScriptDelegate Callback;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tripo|Runtime" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\xa8\xa1\xe5\x9e\x8b\xe4\xb8\x8b\xe8\xbd\xbd\n" },
#endif
		{ "DisplayName", "Download Model" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\xa8\xa1\xe5\x9e\x8b\xe4\xb8\x8b\xe8\xbd\xbd" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ModelURL_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Callback_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ModelURL;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_Callback;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPLibrary_DownloadModel_Statics::NewProp_ModelURL = { "ModelURL", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPLibrary_eventDownloadModel_Parms, ModelURL), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ModelURL_MetaData), NewProp_ModelURL_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTripoBPLibrary_DownloadModel_Statics::NewProp_Callback = { "Callback", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPLibrary_eventDownloadModel_Parms, Callback), Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Callback_MetaData), NewProp_Callback_MetaData) }; // 2278744718
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTripoBPLibrary_DownloadModel_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPLibrary_DownloadModel_Statics::NewProp_ModelURL,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPLibrary_DownloadModel_Statics::NewProp_Callback,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_DownloadModel_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTripoBPLibrary_DownloadModel_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTripoBPLibrary, nullptr, "DownloadModel", nullptr, nullptr, Z_Construct_UFunction_UTripoBPLibrary_DownloadModel_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_DownloadModel_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTripoBPLibrary_DownloadModel_Statics::TripoBPLibrary_eventDownloadModel_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_DownloadModel_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTripoBPLibrary_DownloadModel_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UTripoBPLibrary_DownloadModel_Statics::TripoBPLibrary_eventDownloadModel_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTripoBPLibrary_DownloadModel()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTripoBPLibrary_DownloadModel_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTripoBPLibrary::execDownloadModel)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ModelURL);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_Callback);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTripoBPLibrary::DownloadModel(Z_Param_ModelURL,FOnModelDownloaded(Z_Param_Out_Callback));
	P_NATIVE_END;
}
// End Class UTripoBPLibrary Function DownloadModel

// Begin Class UTripoBPLibrary Function GetTaskStatus
struct Z_Construct_UFunction_UTripoBPLibrary_GetTaskStatus_Statics
{
	struct TripoBPLibrary_eventGetTaskStatus_Parms
	{
		FString ApiKey;
		FString TaskID;
		FScriptDelegate Callback;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tripo|Runtime" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe4\xbb\xbb\xe5\x8a\xa1\xe7\x8a\xb6\xe6\x80\x81\xe6\x9f\xa5\xe8\xaf\xa2\n" },
#endif
		{ "DisplayName", "Get Task Status" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbb\xbb\xe5\x8a\xa1\xe7\x8a\xb6\xe6\x80\x81\xe6\x9f\xa5\xe8\xaf\xa2" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ApiKey_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TaskID_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Callback_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ApiKey;
	static const UECodeGen_Private::FStrPropertyParams NewProp_TaskID;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_Callback;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPLibrary_GetTaskStatus_Statics::NewProp_ApiKey = { "ApiKey", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPLibrary_eventGetTaskStatus_Parms, ApiKey), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ApiKey_MetaData), NewProp_ApiKey_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPLibrary_GetTaskStatus_Statics::NewProp_TaskID = { "TaskID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPLibrary_eventGetTaskStatus_Parms, TaskID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TaskID_MetaData), NewProp_TaskID_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTripoBPLibrary_GetTaskStatus_Statics::NewProp_Callback = { "Callback", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPLibrary_eventGetTaskStatus_Parms, Callback), Z_Construct_UDelegateFunction_TripoRuntime_OnTaskStatusReceived__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Callback_MetaData), NewProp_Callback_MetaData) }; // 1047473294
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTripoBPLibrary_GetTaskStatus_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPLibrary_GetTaskStatus_Statics::NewProp_ApiKey,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPLibrary_GetTaskStatus_Statics::NewProp_TaskID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPLibrary_GetTaskStatus_Statics::NewProp_Callback,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_GetTaskStatus_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTripoBPLibrary_GetTaskStatus_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTripoBPLibrary, nullptr, "GetTaskStatus", nullptr, nullptr, Z_Construct_UFunction_UTripoBPLibrary_GetTaskStatus_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_GetTaskStatus_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTripoBPLibrary_GetTaskStatus_Statics::TripoBPLibrary_eventGetTaskStatus_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_GetTaskStatus_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTripoBPLibrary_GetTaskStatus_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UTripoBPLibrary_GetTaskStatus_Statics::TripoBPLibrary_eventGetTaskStatus_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTripoBPLibrary_GetTaskStatus()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTripoBPLibrary_GetTaskStatus_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTripoBPLibrary::execGetTaskStatus)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ApiKey);
	P_GET_PROPERTY(FStrProperty,Z_Param_TaskID);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_Callback);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTripoBPLibrary::GetTaskStatus(Z_Param_ApiKey,Z_Param_TaskID,FOnTaskStatusReceived(Z_Param_Out_Callback));
	P_NATIVE_END;
}
// End Class UTripoBPLibrary Function GetTaskStatus

// Begin Class UTripoBPLibrary Function GetUserBalance
struct Z_Construct_UFunction_UTripoBPLibrary_GetUserBalance_Statics
{
	struct TripoBPLibrary_eventGetUserBalance_Parms
	{
		FString ApiKey;
		FScriptDelegate Callback;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tripo|Runtime" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// API\xe7\x9b\xb8\xe5\x85\xb3\xe5\x87\xbd\xe6\x95\xb0\n" },
#endif
		{ "DisplayName", "Get User Balance" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "API\xe7\x9b\xb8\xe5\x85\xb3\xe5\x87\xbd\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ApiKey_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Callback_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ApiKey;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_Callback;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPLibrary_GetUserBalance_Statics::NewProp_ApiKey = { "ApiKey", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPLibrary_eventGetUserBalance_Parms, ApiKey), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ApiKey_MetaData), NewProp_ApiKey_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTripoBPLibrary_GetUserBalance_Statics::NewProp_Callback = { "Callback", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPLibrary_eventGetUserBalance_Parms, Callback), Z_Construct_UDelegateFunction_TripoRuntime_OnTripoRequestComplete__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Callback_MetaData), NewProp_Callback_MetaData) }; // 2931588291
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTripoBPLibrary_GetUserBalance_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPLibrary_GetUserBalance_Statics::NewProp_ApiKey,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPLibrary_GetUserBalance_Statics::NewProp_Callback,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_GetUserBalance_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTripoBPLibrary_GetUserBalance_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTripoBPLibrary, nullptr, "GetUserBalance", nullptr, nullptr, Z_Construct_UFunction_UTripoBPLibrary_GetUserBalance_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_GetUserBalance_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTripoBPLibrary_GetUserBalance_Statics::TripoBPLibrary_eventGetUserBalance_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_GetUserBalance_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTripoBPLibrary_GetUserBalance_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UTripoBPLibrary_GetUserBalance_Statics::TripoBPLibrary_eventGetUserBalance_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTripoBPLibrary_GetUserBalance()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTripoBPLibrary_GetUserBalance_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTripoBPLibrary::execGetUserBalance)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ApiKey);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_Callback);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTripoBPLibrary::GetUserBalance(Z_Param_ApiKey,FOnTripoRequestComplete(Z_Param_Out_Callback));
	P_NATIVE_END;
}
// End Class UTripoBPLibrary Function GetUserBalance

// Begin Class UTripoBPLibrary Function LoadAPIKeyFromFile
struct Z_Construct_UFunction_UTripoBPLibrary_LoadAPIKeyFromFile_Statics
{
	struct TripoBPLibrary_eventLoadAPIKeyFromFile_Parms
	{
		FString OutApiKey;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tripo|Runtime" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// API\xe5\xaf\x86\xe9\x92\xa5\xe7\xae\xa1\xe7\x90\x86\n" },
#endif
		{ "DisplayName", "Load API Key From File" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "API\xe5\xaf\x86\xe9\x92\xa5\xe7\xae\xa1\xe7\x90\x86" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutApiKey;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPLibrary_LoadAPIKeyFromFile_Statics::NewProp_OutApiKey = { "OutApiKey", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPLibrary_eventLoadAPIKeyFromFile_Parms, OutApiKey), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UTripoBPLibrary_LoadAPIKeyFromFile_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TripoBPLibrary_eventLoadAPIKeyFromFile_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTripoBPLibrary_LoadAPIKeyFromFile_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TripoBPLibrary_eventLoadAPIKeyFromFile_Parms), &Z_Construct_UFunction_UTripoBPLibrary_LoadAPIKeyFromFile_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTripoBPLibrary_LoadAPIKeyFromFile_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPLibrary_LoadAPIKeyFromFile_Statics::NewProp_OutApiKey,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPLibrary_LoadAPIKeyFromFile_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_LoadAPIKeyFromFile_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTripoBPLibrary_LoadAPIKeyFromFile_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTripoBPLibrary, nullptr, "LoadAPIKeyFromFile", nullptr, nullptr, Z_Construct_UFunction_UTripoBPLibrary_LoadAPIKeyFromFile_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_LoadAPIKeyFromFile_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTripoBPLibrary_LoadAPIKeyFromFile_Statics::TripoBPLibrary_eventLoadAPIKeyFromFile_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_LoadAPIKeyFromFile_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTripoBPLibrary_LoadAPIKeyFromFile_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UTripoBPLibrary_LoadAPIKeyFromFile_Statics::TripoBPLibrary_eventLoadAPIKeyFromFile_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTripoBPLibrary_LoadAPIKeyFromFile()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTripoBPLibrary_LoadAPIKeyFromFile_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTripoBPLibrary::execLoadAPIKeyFromFile)
{
	P_GET_PROPERTY_REF(FStrProperty,Z_Param_Out_OutApiKey);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UTripoBPLibrary::LoadAPIKeyFromFile(Z_Param_Out_OutApiKey);
	P_NATIVE_END;
}
// End Class UTripoBPLibrary Function LoadAPIKeyFromFile

// Begin Class UTripoBPLibrary Function UploadImage
struct Z_Construct_UFunction_UTripoBPLibrary_UploadImage_Statics
{
	struct TripoBPLibrary_eventUploadImage_Parms
	{
		FString ApiKey;
		FString ImagePath;
		FScriptDelegate Callback;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tripo|Runtime" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x9b\xbe\xe5\x83\x8f\xe4\xb8\x8a\xe4\xbc\xa0\n" },
#endif
		{ "DisplayName", "Upload Image" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9b\xbe\xe5\x83\x8f\xe4\xb8\x8a\xe4\xbc\xa0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ApiKey_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ImagePath_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Callback_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ApiKey;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ImagePath;
	static const UECodeGen_Private::FDelegatePropertyParams NewProp_Callback;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPLibrary_UploadImage_Statics::NewProp_ApiKey = { "ApiKey", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPLibrary_eventUploadImage_Parms, ApiKey), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ApiKey_MetaData), NewProp_ApiKey_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UTripoBPLibrary_UploadImage_Statics::NewProp_ImagePath = { "ImagePath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPLibrary_eventUploadImage_Parms, ImagePath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ImagePath_MetaData), NewProp_ImagePath_MetaData) };
const UECodeGen_Private::FDelegatePropertyParams Z_Construct_UFunction_UTripoBPLibrary_UploadImage_Statics::NewProp_Callback = { "Callback", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Delegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoBPLibrary_eventUploadImage_Parms, Callback), Z_Construct_UDelegateFunction_TripoRuntime_OnImageUploaded__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Callback_MetaData), NewProp_Callback_MetaData) }; // 1913785185
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTripoBPLibrary_UploadImage_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPLibrary_UploadImage_Statics::NewProp_ApiKey,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPLibrary_UploadImage_Statics::NewProp_ImagePath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoBPLibrary_UploadImage_Statics::NewProp_Callback,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_UploadImage_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTripoBPLibrary_UploadImage_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTripoBPLibrary, nullptr, "UploadImage", nullptr, nullptr, Z_Construct_UFunction_UTripoBPLibrary_UploadImage_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_UploadImage_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTripoBPLibrary_UploadImage_Statics::TripoBPLibrary_eventUploadImage_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoBPLibrary_UploadImage_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTripoBPLibrary_UploadImage_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UTripoBPLibrary_UploadImage_Statics::TripoBPLibrary_eventUploadImage_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTripoBPLibrary_UploadImage()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTripoBPLibrary_UploadImage_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTripoBPLibrary::execUploadImage)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_ApiKey);
	P_GET_PROPERTY(FStrProperty,Z_Param_ImagePath);
	P_GET_PROPERTY_REF(FDelegateProperty,Z_Param_Out_Callback);
	P_FINISH;
	P_NATIVE_BEGIN;
	UTripoBPLibrary::UploadImage(Z_Param_ApiKey,Z_Param_ImagePath,FOnImageUploaded(Z_Param_Out_Callback));
	P_NATIVE_END;
}
// End Class UTripoBPLibrary Function UploadImage

// Begin Class UTripoBPLibrary
void UTripoBPLibrary::StaticRegisterNativesUTripoBPLibrary()
{
	UClass* Class = UTripoBPLibrary::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "CreateGenerationTask", &UTripoBPLibrary::execCreateGenerationTask },
		{ "CreateModelFromImage", &UTripoBPLibrary::execCreateModelFromImage },
		{ "CreateModelFromMultiview", &UTripoBPLibrary::execCreateModelFromMultiview },
		{ "DownloadModel", &UTripoBPLibrary::execDownloadModel },
		{ "GetTaskStatus", &UTripoBPLibrary::execGetTaskStatus },
		{ "GetUserBalance", &UTripoBPLibrary::execGetUserBalance },
		{ "LoadAPIKeyFromFile", &UTripoBPLibrary::execLoadAPIKeyFromFile },
		{ "UploadImage", &UTripoBPLibrary::execUploadImage },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTripoBPLibrary);
UClass* Z_Construct_UClass_UTripoBPLibrary_NoRegister()
{
	return UTripoBPLibrary::StaticClass();
}
struct Z_Construct_UClass_UTripoBPLibrary_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "TripoBPLibrary.h" },
		{ "ModuleRelativePath", "Public/TripoBPLibrary.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
		{ "ScriptName", "TripoFunctions" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTripoBPLibrary_CreateGenerationTask, "CreateGenerationTask" }, // 848461372
		{ &Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromImage, "CreateModelFromImage" }, // 829928362
		{ &Z_Construct_UFunction_UTripoBPLibrary_CreateModelFromMultiview, "CreateModelFromMultiview" }, // 3311198937
		{ &Z_Construct_UFunction_UTripoBPLibrary_DownloadModel, "DownloadModel" }, // 225317568
		{ &Z_Construct_UFunction_UTripoBPLibrary_GetTaskStatus, "GetTaskStatus" }, // 385087995
		{ &Z_Construct_UFunction_UTripoBPLibrary_GetUserBalance, "GetUserBalance" }, // 2361130474
		{ &Z_Construct_UFunction_UTripoBPLibrary_LoadAPIKeyFromFile, "LoadAPIKeyFromFile" }, // 161582216
		{ &Z_Construct_UFunction_UTripoBPLibrary_UploadImage, "UploadImage" }, // 1078666942
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTripoBPLibrary>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UTripoBPLibrary_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
	(UObject* (*)())Z_Construct_UPackage__Script_TripoRuntime,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTripoBPLibrary_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTripoBPLibrary_Statics::ClassParams = {
	&UTripoBPLibrary::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTripoBPLibrary_Statics::Class_MetaDataParams), Z_Construct_UClass_UTripoBPLibrary_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTripoBPLibrary()
{
	if (!Z_Registration_Info_UClass_UTripoBPLibrary.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTripoBPLibrary.OuterSingleton, Z_Construct_UClass_UTripoBPLibrary_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTripoBPLibrary.OuterSingleton;
}
template<> TRIPORUNTIME_API UClass* StaticClass<UTripoBPLibrary>()
{
	return UTripoBPLibrary::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTripoBPLibrary);
UTripoBPLibrary::~UTripoBPLibrary() {}
// End Class UTripoBPLibrary

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETaskStatus_StaticEnum, TEXT("ETaskStatus"), &Z_Registration_Info_UEnum_ETaskStatus, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3456785640U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FTaskStatusData::StaticStruct, Z_Construct_UScriptStruct_FTaskStatusData_Statics::NewStructOps, TEXT("TaskStatusData"), &Z_Registration_Info_UScriptStruct_TaskStatusData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTaskStatusData), 2339165406U) },
		{ FTextGenerationParams::StaticStruct, Z_Construct_UScriptStruct_FTextGenerationParams_Statics::NewStructOps, TEXT("TextGenerationParams"), &Z_Registration_Info_UScriptStruct_TextGenerationParams, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTextGenerationParams), 469769109U) },
		{ FMultiviewFileParams::StaticStruct, Z_Construct_UScriptStruct_FMultiviewFileParams_Statics::NewStructOps, TEXT("MultiviewFileParams"), &Z_Registration_Info_UScriptStruct_MultiviewFileParams, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FMultiviewFileParams), 1229334720U) },
		{ FImageGenerationParams::StaticStruct, Z_Construct_UScriptStruct_FImageGenerationParams_Statics::NewStructOps, TEXT("ImageGenerationParams"), &Z_Registration_Info_UScriptStruct_ImageGenerationParams, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FImageGenerationParams), 3045296618U) },
		{ FMultiviewGenerationParams::StaticStruct, Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics::NewStructOps, TEXT("MultiviewGenerationParams"), &Z_Registration_Info_UScriptStruct_MultiviewGenerationParams, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FMultiviewGenerationParams), 540128843U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTripoBPLibrary, UTripoBPLibrary::StaticClass, TEXT("UTripoBPLibrary"), &Z_Registration_Info_UClass_UTripoBPLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTripoBPLibrary), 2883267433U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_2068004705(TEXT("/Script/TripoRuntime"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_Statics::ScriptStructInfo),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_Statics::EnumInfo));
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
