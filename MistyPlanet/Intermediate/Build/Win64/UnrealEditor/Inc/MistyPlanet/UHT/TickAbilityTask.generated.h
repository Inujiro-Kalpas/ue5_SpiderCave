// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Characters/Abilities/TickAbilityTask.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UGameplayAbility;
class UTickAbilityTask;
#ifdef MISTYPLANET_TickAbilityTask_generated_h
#error "TickAbilityTask.generated.h already included, missing '#pragma once' in TickAbilityTask.h"
#endif
#define MISTYPLANET_TickAbilityTask_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_TickAbilityTask_h_11_DELEGATE \
MISTYPLANET_API void FOnHeldTickSignature_DelegateWrapper(const FMulticastScriptDelegate& OnHeldTickSignature, float DeltaTime);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_TickAbilityTask_h_12_DELEGATE \
MISTYPLANET_API void FOnPressedSignature_DelegateWrapper(const FMulticastScriptDelegate& OnPressedSignature);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_TickAbilityTask_h_13_DELEGATE \
MISTYPLANET_API void FOnReleaseSignature_DelegateWrapper(const FMulticastScriptDelegate& OnReleaseSignature);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_TickAbilityTask_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execWaitInputPressAndHold);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_TickAbilityTask_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTickAbilityTask(); \
	friend struct Z_Construct_UClass_UTickAbilityTask_Statics; \
public: \
	DECLARE_CLASS(UTickAbilityTask, UAbilityTask, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MistyPlanet"), NO_API) \
	DECLARE_SERIALIZER(UTickAbilityTask)


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_TickAbilityTask_h_18_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTickAbilityTask(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UTickAbilityTask(UTickAbilityTask&&); \
	UTickAbilityTask(const UTickAbilityTask&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTickAbilityTask); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTickAbilityTask); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTickAbilityTask) \
	NO_API virtual ~UTickAbilityTask();


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_TickAbilityTask_h_15_PROLOG
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_TickAbilityTask_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_TickAbilityTask_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_TickAbilityTask_h_18_INCLASS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_TickAbilityTask_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MISTYPLANET_API UClass* StaticClass<class UTickAbilityTask>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_TickAbilityTask_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
