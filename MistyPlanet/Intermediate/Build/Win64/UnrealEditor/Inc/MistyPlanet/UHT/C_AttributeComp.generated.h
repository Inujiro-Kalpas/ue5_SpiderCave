// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Kits/C_AttributeComp.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
class UC_AttributeComp;
#ifdef MISTYPLANET_C_AttributeComp_generated_h
#error "C_AttributeComp.generated.h already included, missing '#pragma once' in C_AttributeComp.h"
#endif
#define MISTYPLANET_C_AttributeComp_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_AttributeComp_h_10_DELEGATE \
MISTYPLANET_API void FOnHit_DelegateWrapper(const FMulticastScriptDelegate& OnHit, AActor* ShootActor, UC_AttributeComp* OwningComp);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_AttributeComp_h_12_DELEGATE \
MISTYPLANET_API void FCauseHit_DelegateWrapper(const FMulticastScriptDelegate& CauseHit, AActor* TargetActor, UC_AttributeComp* OwningComp);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_AttributeComp_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execAddReduceCDRate); \
	DECLARE_FUNCTION(execAddAtkIntervalReduceRate); \
	DECLARE_FUNCTION(execAddAtkIntervalReduceValue); \
	DECLARE_FUNCTION(execAddCritMultiplier); \
	DECLARE_FUNCTION(execAddCritRate); \
	DECLARE_FUNCTION(execAddFinalAttackValue); \
	DECLARE_FUNCTION(execAddAttackMultiplier); \
	DECLARE_FUNCTION(execAddAttackAddValue); \
	DECLARE_FUNCTION(execAddAttackBaseValue); \
	DECLARE_FUNCTION(execAddDamageReduce); \
	DECLARE_FUNCTION(execAddReviveTime); \
	DECLARE_FUNCTION(execAddHealWhenOnHit); \
	DECLARE_FUNCTION(execAddLifeSteal); \
	DECLARE_FUNCTION(execAddHealth); \
	DECLARE_FUNCTION(execAddJumpNum); \
	DECLARE_FUNCTION(execSetJumpControl); \
	DECLARE_FUNCTION(execSetSpeed); \
	DECLARE_FUNCTION(execSetAttackBaseValue); \
	DECLARE_FUNCTION(execSetTest_BaseAttackBuff_1); \
	DECLARE_FUNCTION(execGetTest_BaseAttackBuff_1); \
	DECLARE_FUNCTION(execGetAttackBaseValue); \
	DECLARE_FUNCTION(execSetCurHealth); \
	DECLARE_FUNCTION(execGetCurHealth); \
	DECLARE_FUNCTION(execGetAttributeComp); \
	DECLARE_FUNCTION(execApplyCauseHit); \
	DECLARE_FUNCTION(execApplyOnHit);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_AttributeComp_h_18_CALLBACK_WRAPPERS
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_AttributeComp_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUC_AttributeComp(); \
	friend struct Z_Construct_UClass_UC_AttributeComp_Statics; \
public: \
	DECLARE_CLASS(UC_AttributeComp, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MistyPlanet"), NO_API) \
	DECLARE_SERIALIZER(UC_AttributeComp)


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_AttributeComp_h_18_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UC_AttributeComp(UC_AttributeComp&&); \
	UC_AttributeComp(const UC_AttributeComp&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UC_AttributeComp); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UC_AttributeComp); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UC_AttributeComp) \
	NO_API virtual ~UC_AttributeComp();


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_AttributeComp_h_15_PROLOG
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_AttributeComp_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_AttributeComp_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_AttributeComp_h_18_CALLBACK_WRAPPERS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_AttributeComp_h_18_INCLASS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_AttributeComp_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MISTYPLANET_API UClass* StaticClass<class UC_AttributeComp>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_C_AttributeComp_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
