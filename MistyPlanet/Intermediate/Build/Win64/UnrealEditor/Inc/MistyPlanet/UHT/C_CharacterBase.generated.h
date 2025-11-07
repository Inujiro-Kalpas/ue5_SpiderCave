// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Characters/C_CharacterBase.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AC_PlayerState;
class UCharacterGameplayAbility;
struct FGameplayTag;
struct FHitResult;
#ifdef MISTYPLANET_C_CharacterBase_generated_h
#error "C_CharacterBase.generated.h already included, missing '#pragma once' in C_CharacterBase.h"
#endif
#define MISTYPLANET_C_CharacterBase_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_CharacterBase_h_8_DELEGATE \
MISTYPLANET_API void FItemNumChangedDelegate_DelegateWrapper(const FMulticastScriptDelegate& ItemNumChangedDelegate, int32 DeltaNum, int32 ItemID);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_CharacterBase_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSetCharacterPlayerState); \
	DECLARE_FUNCTION(execRemoveAbilityByInputTag); \
	DECLARE_FUNCTION(execAddSingleAbility); \
	DECLARE_FUNCTION(execAimPoint); \
	DECLARE_FUNCTION(execGetAllItemNum); \
	DECLARE_FUNCTION(execGetItemNum); \
	DECLARE_FUNCTION(execChangeNum);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_CharacterBase_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAC_CharacterBase(); \
	friend struct Z_Construct_UClass_AC_CharacterBase_Statics; \
public: \
	DECLARE_CLASS(AC_CharacterBase, AC_Character, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MistyPlanet"), NO_API) \
	DECLARE_SERIALIZER(AC_CharacterBase)


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_CharacterBase_h_13_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	AC_CharacterBase(AC_CharacterBase&&); \
	AC_CharacterBase(const AC_CharacterBase&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AC_CharacterBase); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AC_CharacterBase); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AC_CharacterBase) \
	NO_API virtual ~AC_CharacterBase();


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_CharacterBase_h_10_PROLOG
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_CharacterBase_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_CharacterBase_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_CharacterBase_h_13_INCLASS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_CharacterBase_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MISTYPLANET_API UClass* StaticClass<class AC_CharacterBase>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_C_CharacterBase_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
