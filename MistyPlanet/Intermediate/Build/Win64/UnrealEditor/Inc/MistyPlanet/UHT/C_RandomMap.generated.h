// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "PCG/C_RandomMap.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class ALandscape;
#ifdef MISTYPLANET_C_RandomMap_generated_h
#error "C_RandomMap.generated.h already included, missing '#pragma once' in C_RandomMap.h"
#endif
#define MISTYPLANET_C_RandomMap_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_PCG_C_RandomMap_h_61_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execPMInputDataGenerate); \
	DECLARE_FUNCTION(execGetHeightAtWorldLocation); \
	DECLARE_FUNCTION(execisWorldLocationRoad); \
	DECLARE_FUNCTION(execGenerateHeightMap); \
	DECLARE_FUNCTION(execGetLandscapeHeightAtLocation); \
	DECLARE_FUNCTION(execCollisionRepair); \
	DECLARE_FUNCTION(execFilterPath); \
	DECLARE_FUNCTION(execModifyLandscapeWithNoise); \
	DECLARE_FUNCTION(execSetProperty); \
	DECLARE_FUNCTION(execGenerateToBossRoad); \
	DECLARE_FUNCTION(execGenerateRoadMeshes); \
	DECLARE_FUNCTION(execDrawBitMap); \
	DECLARE_FUNCTION(execRoadNetGenerate4Tree); \
	DECLARE_FUNCTION(execLinkPathGenerate); \
	DECLARE_FUNCTION(execOtherAreaGenerate); \
	DECLARE_FUNCTION(execSpawnAreaGenerate); \
	DECLARE_FUNCTION(execBossAreaGenerate); \
	DECLARE_FUNCTION(execRandomSeedGenerate);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_PCG_C_RandomMap_h_61_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAC_RandomMap(); \
	friend struct Z_Construct_UClass_AC_RandomMap_Statics; \
public: \
	DECLARE_CLASS(AC_RandomMap, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MistyPlanet"), NO_API) \
	DECLARE_SERIALIZER(AC_RandomMap)


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_PCG_C_RandomMap_h_61_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	AC_RandomMap(AC_RandomMap&&); \
	AC_RandomMap(const AC_RandomMap&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AC_RandomMap); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AC_RandomMap); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AC_RandomMap) \
	NO_API virtual ~AC_RandomMap();


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_PCG_C_RandomMap_h_58_PROLOG
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_PCG_C_RandomMap_h_61_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_PCG_C_RandomMap_h_61_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_PCG_C_RandomMap_h_61_INCLASS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_PCG_C_RandomMap_h_61_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MISTYPLANET_API UClass* StaticClass<class AC_RandomMap>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_PCG_C_RandomMap_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
