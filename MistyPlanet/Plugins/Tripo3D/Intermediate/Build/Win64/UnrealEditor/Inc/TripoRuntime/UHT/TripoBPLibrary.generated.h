// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "TripoBPLibrary.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UObject;
struct FImageGenerationParams;
struct FMultiviewGenerationParams;
struct FTaskStatusData;
struct FTextGenerationParams;
#ifdef TRIPORUNTIME_TripoBPLibrary_generated_h
#error "TripoBPLibrary.generated.h already included, missing '#pragma once' in TripoBPLibrary.h"
#endif
#define TRIPORUNTIME_TripoBPLibrary_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_23_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FTaskStatusData_Statics; \
	static class UScriptStruct* StaticStruct();


template<> TRIPORUNTIME_API UScriptStruct* StaticStruct<struct FTaskStatusData>();

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_50_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FTextGenerationParams_Statics; \
	static class UScriptStruct* StaticStruct();


template<> TRIPORUNTIME_API UScriptStruct* StaticStruct<struct FTextGenerationParams>();

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_102_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FMultiviewFileParams_Statics; \
	static class UScriptStruct* StaticStruct();


template<> TRIPORUNTIME_API UScriptStruct* StaticStruct<struct FMultiviewFileParams>();

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_118_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FImageGenerationParams_Statics; \
	static class UScriptStruct* StaticStruct();


template<> TRIPORUNTIME_API UScriptStruct* StaticStruct<struct FImageGenerationParams>();

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_173_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FMultiviewGenerationParams_Statics; \
	static class UScriptStruct* StaticStruct();


template<> TRIPORUNTIME_API UScriptStruct* StaticStruct<struct FMultiviewGenerationParams>();

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_219_DELEGATE \
TRIPORUNTIME_API void FOnTripoRequestComplete_DelegateWrapper(const FScriptDelegate& OnTripoRequestComplete, bool bSuccess, int32 Balance);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_220_DELEGATE \
TRIPORUNTIME_API void FOnTaskCreated_DelegateWrapper(const FScriptDelegate& OnTaskCreated, bool bSuccess, const FString& TaskID);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_221_DELEGATE \
TRIPORUNTIME_API void FOnImageTaskCreated_DelegateWrapper(const FScriptDelegate& OnImageTaskCreated, bool bSuccess, const FString& TaskID);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_222_DELEGATE \
TRIPORUNTIME_API void FOnTaskStatusReceived_DelegateWrapper(const FScriptDelegate& OnTaskStatusReceived, bool bSuccess, FTaskStatusData const& StatusData);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_223_DELEGATE \
TRIPORUNTIME_API void FOnModelDownloaded_DelegateWrapper(const FScriptDelegate& OnModelDownloaded, bool bSuccess, const FString& SavedPath, UObject* ImportedAsset);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_224_DELEGATE \
TRIPORUNTIME_API void FOnAssetImported_DelegateWrapper(const FScriptDelegate& OnAssetImported, bool bSuccess, UObject* ImportedAsset);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_225_DELEGATE \
TRIPORUNTIME_API void FOnImageUploaded_DelegateWrapper(const FScriptDelegate& OnImageUploaded, bool bSuccess, const FString& ImageToken);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_226_DELEGATE \
TRIPORUNTIME_API void FOnMultiviewTaskCreated_DelegateWrapper(const FScriptDelegate& OnMultiviewTaskCreated, bool bSuccess, const FString& TaskID);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_227_DELEGATE \
TRIPORUNTIME_API void FOnFileSelected_DelegateWrapper(const FScriptDelegate& OnFileSelected, bool bSuccess, const FString& FilePath);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_232_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execLoadAPIKeyFromFile); \
	DECLARE_FUNCTION(execDownloadModel); \
	DECLARE_FUNCTION(execUploadImage); \
	DECLARE_FUNCTION(execGetTaskStatus); \
	DECLARE_FUNCTION(execCreateModelFromMultiview); \
	DECLARE_FUNCTION(execCreateModelFromImage); \
	DECLARE_FUNCTION(execCreateGenerationTask); \
	DECLARE_FUNCTION(execGetUserBalance);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_232_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTripoBPLibrary(); \
	friend struct Z_Construct_UClass_UTripoBPLibrary_Statics; \
public: \
	DECLARE_CLASS(UTripoBPLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/TripoRuntime"), NO_API) \
	DECLARE_SERIALIZER(UTripoBPLibrary)


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_232_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UTripoBPLibrary(UTripoBPLibrary&&); \
	UTripoBPLibrary(const UTripoBPLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTripoBPLibrary); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTripoBPLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTripoBPLibrary) \
	NO_API virtual ~UTripoBPLibrary();


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_229_PROLOG
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_232_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_232_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_232_INCLASS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h_232_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TRIPORUNTIME_API UClass* StaticClass<class UTripoBPLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoBPLibrary_h


#define FOREACH_ENUM_ETASKSTATUS(op) \
	op(ETaskStatus::Unknown) \
	op(ETaskStatus::Queued) \
	op(ETaskStatus::Running) \
	op(ETaskStatus::Success) \
	op(ETaskStatus::Failed) \
	op(ETaskStatus::Cancelled) 

enum class ETaskStatus : uint8;
template<> struct TIsUEnumClass<ETaskStatus> { enum { Value = true }; };
template<> TRIPORUNTIME_API UEnum* StaticEnum<ETaskStatus>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
