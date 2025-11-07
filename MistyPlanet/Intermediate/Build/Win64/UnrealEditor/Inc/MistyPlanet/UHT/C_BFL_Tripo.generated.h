// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AI/C_BFL_Tripo.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UObject;
struct FS_LoadModel;
#ifdef MISTYPLANET_C_BFL_Tripo_generated_h
#error "C_BFL_Tripo.generated.h already included, missing '#pragma once' in C_BFL_Tripo.h"
#endif
#define MISTYPLANET_C_BFL_Tripo_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BFL_Tripo_h_10_DELEGATE \
MISTYPLANET_API void FOnCustomModelDownloaded_DelegateWrapper(const FScriptDelegate& OnCustomModelDownloaded, bool bSuccess, const FString& SavedPath, UObject* ImportedAsset);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BFL_Tripo_h_11_DELEGATE \
MISTYPLANET_API void FOnGLBAssetImported_DelegateWrapper(const FScriptDelegate& OnGLBAssetImported, bool bSuccess, UObject* ImportedAsset);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BFL_Tripo_h_16_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FS_GenerateTask_Statics; \
	MISTYPLANET_API static class UScriptStruct* StaticStruct(); \
	typedef FTableRowBase Super;


template<> MISTYPLANET_API UScriptStruct* StaticStruct<struct FS_GenerateTask>();

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BFL_Tripo_h_46_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FS_LoadModel_Statics; \
	MISTYPLANET_API static class UScriptStruct* StaticStruct(); \
	typedef FTableRowBase Super;


template<> MISTYPLANET_API UScriptStruct* StaticStruct<struct FS_LoadModel>();

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BFL_Tripo_h_115_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execLoadModelAddRow); \
	DECLARE_FUNCTION(execCustomDownloadModel);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BFL_Tripo_h_115_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUC_BFL_Tripo(); \
	friend struct Z_Construct_UClass_UC_BFL_Tripo_Statics; \
public: \
	DECLARE_CLASS(UC_BFL_Tripo, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MistyPlanet"), NO_API) \
	DECLARE_SERIALIZER(UC_BFL_Tripo)


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BFL_Tripo_h_115_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UC_BFL_Tripo(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UC_BFL_Tripo(UC_BFL_Tripo&&); \
	UC_BFL_Tripo(const UC_BFL_Tripo&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UC_BFL_Tripo); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UC_BFL_Tripo); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UC_BFL_Tripo) \
	NO_API virtual ~UC_BFL_Tripo();


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BFL_Tripo_h_112_PROLOG
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BFL_Tripo_h_115_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BFL_Tripo_h_115_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BFL_Tripo_h_115_INCLASS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BFL_Tripo_h_115_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MISTYPLANET_API UClass* StaticClass<class UC_BFL_Tripo>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_BFL_Tripo_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
