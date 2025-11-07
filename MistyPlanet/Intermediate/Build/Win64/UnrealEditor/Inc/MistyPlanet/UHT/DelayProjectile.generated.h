// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Player/Projectile/DelayProjectile.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
class AC_Character;
struct FProJectileParams;
#ifdef MISTYPLANET_DelayProjectile_generated_h
#error "DelayProjectile.generated.h already included, missing '#pragma once' in DelayProjectile.h"
#endif
#define MISTYPLANET_DelayProjectile_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Projectile_DelayProjectile_h_13_DELEGATE \
MISTYPLANET_API void FOnBulletHitDelegate_DelegateWrapper(const FMulticastScriptDelegate& OnBulletHitDelegate, AActor* TargetActor, int32 ProjectileID);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Projectile_DelayProjectile_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execApplyBuff); \
	DECLARE_FUNCTION(execSetTrackingTarget); \
	DECLARE_FUNCTION(execInitializeProjetMovement);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Projectile_DelayProjectile_h_20_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesADelayProjectile(); \
	friend struct Z_Construct_UClass_ADelayProjectile_Statics; \
public: \
	DECLARE_CLASS(ADelayProjectile, AProjectileBase, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MistyPlanet"), NO_API) \
	DECLARE_SERIALIZER(ADelayProjectile)


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Projectile_DelayProjectile_h_20_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ADelayProjectile(ADelayProjectile&&); \
	ADelayProjectile(const ADelayProjectile&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ADelayProjectile); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ADelayProjectile); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ADelayProjectile) \
	NO_API virtual ~ADelayProjectile();


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Projectile_DelayProjectile_h_17_PROLOG
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Projectile_DelayProjectile_h_20_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Projectile_DelayProjectile_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Projectile_DelayProjectile_h_20_INCLASS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Projectile_DelayProjectile_h_20_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MISTYPLANET_API UClass* StaticClass<class ADelayProjectile>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Projectile_DelayProjectile_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
