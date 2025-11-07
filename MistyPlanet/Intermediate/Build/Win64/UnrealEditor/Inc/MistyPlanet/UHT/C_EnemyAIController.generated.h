// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AI/C_EnemyAIController.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class APawn;
#ifdef MISTYPLANET_C_EnemyAIController_generated_h
#error "C_EnemyAIController.generated.h already included, missing '#pragma once' in C_EnemyAIController.h"
#endif
#define MISTYPLANET_C_EnemyAIController_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemyAIController_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSetTargetAsPlayer); \
	DECLARE_FUNCTION(execChangeTargetPawn);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemyAIController_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAC_EnemyAIController(); \
	friend struct Z_Construct_UClass_AC_EnemyAIController_Statics; \
public: \
	DECLARE_CLASS(AC_EnemyAIController, AAIController, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MistyPlanet"), NO_API) \
	DECLARE_SERIALIZER(AC_EnemyAIController)


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemyAIController_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AC_EnemyAIController(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	AC_EnemyAIController(AC_EnemyAIController&&); \
	AC_EnemyAIController(const AC_EnemyAIController&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AC_EnemyAIController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AC_EnemyAIController); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AC_EnemyAIController) \
	NO_API virtual ~AC_EnemyAIController();


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemyAIController_h_12_PROLOG
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemyAIController_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemyAIController_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemyAIController_h_15_INCLASS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemyAIController_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MISTYPLANET_API UClass* StaticClass<class AC_EnemyAIController>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemyAIController_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
