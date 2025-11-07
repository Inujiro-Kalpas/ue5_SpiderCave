// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Player/CharacterGI.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UAbilitySystemComponent;
class UCharacterGI;
class UObject;
struct FTrinketData;
#ifdef MISTYPLANET_CharacterGI_generated_h
#error "CharacterGI.generated.h already included, missing '#pragma once' in CharacterGI.h"
#endif
#define MISTYPLANET_CharacterGI_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_CharacterGI_h_18_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FSerializedActiveGameplayEffect_Statics; \
	MISTYPLANET_API static class UScriptStruct* StaticStruct();


template<> MISTYPLANET_API UScriptStruct* StaticStruct<struct FSerializedActiveGameplayEffect>();

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_CharacterGI_h_33_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FSerializedAbilityInfo_Statics; \
	MISTYPLANET_API static class UScriptStruct* StaticStruct();


template<> MISTYPLANET_API UScriptStruct* StaticStruct<struct FSerializedAbilityInfo>();

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_CharacterGI_h_49_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FTrinketAttribute_Statics; \
	MISTYPLANET_API static class UScriptStruct* StaticStruct();


template<> MISTYPLANET_API UScriptStruct* StaticStruct<struct FTrinketAttribute>();

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_CharacterGI_h_76_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FTrinketData_Statics; \
	MISTYPLANET_API static class UScriptStruct* StaticStruct();


template<> MISTYPLANET_API UScriptStruct* StaticStruct<struct FTrinketData>();

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_CharacterGI_h_101_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSaveGearData); \
	DECLARE_FUNCTION(execRestoreAbilitySystemState); \
	DECLARE_FUNCTION(execSaveAbilitySystemState); \
	DECLARE_FUNCTION(execHasTrinketAttributes); \
	DECLARE_FUNCTION(execGetCharacterGI); \
	DECLARE_FUNCTION(execGetTrinketDescription); \
	DECLARE_FUNCTION(execApplyTrinketAttributesToPlayer); \
	DECLARE_FUNCTION(execGenerateTrinketAttributes); \
	DECLARE_FUNCTION(execGetEnemyLevel); \
	DECLARE_FUNCTION(execGetStageFactor);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_CharacterGI_h_101_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUCharacterGI(); \
	friend struct Z_Construct_UClass_UCharacterGI_Statics; \
public: \
	DECLARE_CLASS(UCharacterGI, UGameInstance, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/MistyPlanet"), NO_API) \
	DECLARE_SERIALIZER(UCharacterGI)


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_CharacterGI_h_101_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UCharacterGI(UCharacterGI&&); \
	UCharacterGI(const UCharacterGI&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UCharacterGI); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UCharacterGI); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UCharacterGI) \
	NO_API virtual ~UCharacterGI();


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_CharacterGI_h_98_PROLOG
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_CharacterGI_h_101_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_CharacterGI_h_101_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_CharacterGI_h_101_INCLASS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_CharacterGI_h_101_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MISTYPLANET_API UClass* StaticClass<class UCharacterGI>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_CharacterGI_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
