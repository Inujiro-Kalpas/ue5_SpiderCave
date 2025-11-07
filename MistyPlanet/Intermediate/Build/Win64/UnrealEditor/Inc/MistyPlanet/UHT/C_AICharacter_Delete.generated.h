// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AI/C_AICharacter_Delete.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class APawn;
#ifdef MISTYPLANET_C_AICharacter_Delete_generated_h
#error "C_AICharacter_Delete.generated.h already included, missing '#pragma once' in C_AICharacter_Delete.h"
#endif
#define MISTYPLANET_C_AICharacter_Delete_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_AICharacter_Delete_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execF_Percent); \
	DECLARE_FUNCTION(execSetAttributeMultiLevelTable); \
	DECLARE_FUNCTION(execF_GetAttributeTableValue); \
	DECLARE_FUNCTION(execF_RestartBehaviorTree); \
	DECLARE_FUNCTION(execF_StopBehaviorTree); \
	DECLARE_FUNCTION(execTameLogic); \
	DECLARE_FUNCTION(execSetIsTame); \
	DECLARE_FUNCTION(execGetIsTame); \
	DECLARE_FUNCTION(execGetTargetPawn);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_AICharacter_Delete_h_16_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAC_AICharacter_Delete(); \
	friend struct Z_Construct_UClass_AC_AICharacter_Delete_Statics; \
public: \
	DECLARE_CLASS(AC_AICharacter_Delete, AC_EnemyBase, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MistyPlanet"), NO_API) \
	DECLARE_SERIALIZER(AC_AICharacter_Delete)


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_AICharacter_Delete_h_16_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	AC_AICharacter_Delete(AC_AICharacter_Delete&&); \
	AC_AICharacter_Delete(const AC_AICharacter_Delete&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AC_AICharacter_Delete); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AC_AICharacter_Delete); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AC_AICharacter_Delete) \
	NO_API virtual ~AC_AICharacter_Delete();


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_AICharacter_Delete_h_13_PROLOG
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_AICharacter_Delete_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_AICharacter_Delete_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_AICharacter_Delete_h_16_INCLASS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_AICharacter_Delete_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MISTYPLANET_API UClass* StaticClass<class AC_AICharacter_Delete>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_AICharacter_Delete_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
