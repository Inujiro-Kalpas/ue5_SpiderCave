// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "UI/WBP_TaskUI.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef MISTYPLANET_WBP_TaskUI_generated_h
#error "WBP_TaskUI.generated.h already included, missing '#pragma once' in WBP_TaskUI.h"
#endif
#define MISTYPLANET_WBP_TaskUI_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_UI_WBP_TaskUI_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execRemoveTask); \
	DECLARE_FUNCTION(execAddTask);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_UI_WBP_TaskUI_h_14_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUWBP_TaskUI(); \
	friend struct Z_Construct_UClass_UWBP_TaskUI_Statics; \
public: \
	DECLARE_CLASS(UWBP_TaskUI, UUserWidget, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MistyPlanet"), NO_API) \
	DECLARE_SERIALIZER(UWBP_TaskUI)


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_UI_WBP_TaskUI_h_14_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UWBP_TaskUI(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UWBP_TaskUI(UWBP_TaskUI&&); \
	UWBP_TaskUI(const UWBP_TaskUI&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UWBP_TaskUI); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UWBP_TaskUI); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UWBP_TaskUI) \
	NO_API virtual ~UWBP_TaskUI();


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_UI_WBP_TaskUI_h_11_PROLOG
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_UI_WBP_TaskUI_h_14_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_UI_WBP_TaskUI_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_UI_WBP_TaskUI_h_14_INCLASS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_UI_WBP_TaskUI_h_14_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MISTYPLANET_API UClass* StaticClass<class UWBP_TaskUI>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_UI_WBP_TaskUI_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
