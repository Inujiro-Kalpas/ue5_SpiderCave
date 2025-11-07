// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AI/C_EnemySpawnTimer.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
#ifdef MISTYPLANET_C_EnemySpawnTimer_generated_h
#error "C_EnemySpawnTimer.generated.h already included, missing '#pragma once' in C_EnemySpawnTimer.h"
#endif
#define MISTYPLANET_C_EnemySpawnTimer_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemySpawnTimer_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetSpawnLocation); \
	DECLARE_FUNCTION(execSpawnEnemyByIndex);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemySpawnTimer_h_16_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAC_EnemySpawnTimer(); \
	friend struct Z_Construct_UClass_AC_EnemySpawnTimer_Statics; \
public: \
	DECLARE_CLASS(AC_EnemySpawnTimer, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MistyPlanet"), NO_API) \
	DECLARE_SERIALIZER(AC_EnemySpawnTimer)


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemySpawnTimer_h_16_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	AC_EnemySpawnTimer(AC_EnemySpawnTimer&&); \
	AC_EnemySpawnTimer(const AC_EnemySpawnTimer&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AC_EnemySpawnTimer); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AC_EnemySpawnTimer); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AC_EnemySpawnTimer) \
	NO_API virtual ~AC_EnemySpawnTimer();


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemySpawnTimer_h_13_PROLOG
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemySpawnTimer_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemySpawnTimer_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemySpawnTimer_h_16_INCLASS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemySpawnTimer_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MISTYPLANET_API UClass* StaticClass<class AC_EnemySpawnTimer>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemySpawnTimer_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
