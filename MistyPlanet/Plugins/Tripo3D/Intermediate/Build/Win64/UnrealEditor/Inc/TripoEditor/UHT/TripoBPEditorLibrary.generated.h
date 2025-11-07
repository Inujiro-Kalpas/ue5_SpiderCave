// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "TripoBPEditorLibrary.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UAssetImportTask;
class UObject;
class UTexture2D;
#ifdef TRIPOEDITOR_TripoBPEditorLibrary_generated_h
#error "TripoBPEditorLibrary.generated.h already included, missing '#pragma once' in TripoBPEditorLibrary.h"
#endif
#define TRIPOEDITOR_TripoBPEditorLibrary_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoEditor_Public_TripoBPEditorLibrary_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSaveAPIKeyToFile); \
	DECLARE_FUNCTION(execOpenImagePicker); \
	DECLARE_FUNCTION(execShowFileDialog); \
	DECLARE_FUNCTION(execImportModelToEditor); \
	DECLARE_FUNCTION(execImportModelAsset); \
	DECLARE_FUNCTION(execProcessImportTask); \
	DECLARE_FUNCTION(execCreateImportTask);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoEditor_Public_TripoBPEditorLibrary_h_11_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTripoBPEditorLibrary(); \
	friend struct Z_Construct_UClass_UTripoBPEditorLibrary_Statics; \
public: \
	DECLARE_CLASS(UTripoBPEditorLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/TripoEditor"), NO_API) \
	DECLARE_SERIALIZER(UTripoBPEditorLibrary)


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoEditor_Public_TripoBPEditorLibrary_h_11_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTripoBPEditorLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UTripoBPEditorLibrary(UTripoBPEditorLibrary&&); \
	UTripoBPEditorLibrary(const UTripoBPEditorLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTripoBPEditorLibrary); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTripoBPEditorLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTripoBPEditorLibrary) \
	NO_API virtual ~UTripoBPEditorLibrary();


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoEditor_Public_TripoBPEditorLibrary_h_8_PROLOG
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoEditor_Public_TripoBPEditorLibrary_h_11_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoEditor_Public_TripoBPEditorLibrary_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoEditor_Public_TripoBPEditorLibrary_h_11_INCLASS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoEditor_Public_TripoBPEditorLibrary_h_11_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TRIPOEDITOR_API UClass* StaticClass<class UTripoBPEditorLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoEditor_Public_TripoBPEditorLibrary_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
