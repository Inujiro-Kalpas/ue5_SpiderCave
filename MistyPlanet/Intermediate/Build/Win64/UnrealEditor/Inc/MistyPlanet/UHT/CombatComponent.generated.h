// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Player/Component/CombatComponent.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
#ifdef MISTYPLANET_CombatComponent_generated_h
#error "CombatComponent.generated.h already included, missing '#pragma once' in CombatComponent.h"
#endif
#define MISTYPLANET_CombatComponent_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Component_CombatComponent_h_28_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FItemInfom_Statics; \
	MISTYPLANET_API static class UScriptStruct* StaticStruct();


template<> MISTYPLANET_API UScriptStruct* StaticStruct<struct FItemInfom>();

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Component_CombatComponent_h_46_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execLaunchProjectile); \
	DECLARE_FUNCTION(execGenerateProjectile); \
	DECLARE_FUNCTION(execConsumeSourceAndLaunch); \
	DECLARE_FUNCTION(execFireItem); \
	DECLARE_FUNCTION(execObtainItem); \
	DECLARE_FUNCTION(execFireConeProjectile); \
	DECLARE_FUNCTION(execFireGrenade); \
	DECLARE_FUNCTION(execFireAreaProjectile); \
	DECLARE_FUNCTION(execFireShieldAndShockWaves); \
	DECLARE_FUNCTION(execFireTeleporter); \
	DECLARE_FUNCTION(execFireFloatingOrb); \
	DECLARE_FUNCTION(execFireThreeProjectile); \
	DECLARE_FUNCTION(execFireLightningGenerator); \
	DECLARE_FUNCTION(execFireShield); \
	DECLARE_FUNCTION(execFireLaser); \
	DECLARE_FUNCTION(execFireRotatingSphere); \
	DECLARE_FUNCTION(execFire);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Component_CombatComponent_h_46_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUCombatComponent(); \
	friend struct Z_Construct_UClass_UCombatComponent_Statics; \
public: \
	DECLARE_CLASS(UCombatComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MistyPlanet"), NO_API) \
	DECLARE_SERIALIZER(UCombatComponent)


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Component_CombatComponent_h_46_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UCombatComponent(UCombatComponent&&); \
	UCombatComponent(const UCombatComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UCombatComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UCombatComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UCombatComponent) \
	NO_API virtual ~UCombatComponent();


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Component_CombatComponent_h_43_PROLOG
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Component_CombatComponent_h_46_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Component_CombatComponent_h_46_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Component_CombatComponent_h_46_INCLASS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Component_CombatComponent_h_46_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MISTYPLANET_API UClass* StaticClass<class UCombatComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Component_CombatComponent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
