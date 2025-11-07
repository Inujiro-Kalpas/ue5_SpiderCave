// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Items/C_ChestBase.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
class UObject;
#ifdef MISTYPLANET_C_ChestBase_generated_h
#error "C_ChestBase.generated.h already included, missing '#pragma once' in C_ChestBase.h"
#endif
#define MISTYPLANET_C_ChestBase_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Items_C_ChestBase_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSpawnActorByClassName);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Items_C_ChestBase_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAC_ChestBase(); \
	friend struct Z_Construct_UClass_AC_ChestBase_Statics; \
public: \
	DECLARE_CLASS(AC_ChestBase, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MistyPlanet"), NO_API) \
	DECLARE_SERIALIZER(AC_ChestBase)


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Items_C_ChestBase_h_12_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	AC_ChestBase(AC_ChestBase&&); \
	AC_ChestBase(const AC_ChestBase&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AC_ChestBase); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AC_ChestBase); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AC_ChestBase) \
	NO_API virtual ~AC_ChestBase();


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Items_C_ChestBase_h_9_PROLOG
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Items_C_ChestBase_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Items_C_ChestBase_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Items_C_ChestBase_h_12_INCLASS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Items_C_ChestBase_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MISTYPLANET_API UClass* StaticClass<class AC_ChestBase>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Items_C_ChestBase_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
