// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Player/Weapon/AreaItem.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
class UPrimitiveComponent;
struct FHitResult;
#ifdef MISTYPLANET_AreaItem_generated_h
#error "AreaItem.generated.h already included, missing '#pragma once' in AreaItem.h"
#endif
#define MISTYPLANET_AreaItem_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_AreaItem_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnEnemyExit); \
	DECLARE_FUNCTION(execOnEnemyEnter);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_AreaItem_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAAreaItem(); \
	friend struct Z_Construct_UClass_AAreaItem_Statics; \
public: \
	DECLARE_CLASS(AAreaItem, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MistyPlanet"), NO_API) \
	DECLARE_SERIALIZER(AAreaItem)


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_AreaItem_h_12_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	AAreaItem(AAreaItem&&); \
	AAreaItem(const AAreaItem&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AAreaItem); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AAreaItem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AAreaItem) \
	NO_API virtual ~AAreaItem();


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_AreaItem_h_9_PROLOG
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_AreaItem_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_AreaItem_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_AreaItem_h_12_INCLASS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_AreaItem_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MISTYPLANET_API UClass* StaticClass<class AAreaItem>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_AreaItem_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
