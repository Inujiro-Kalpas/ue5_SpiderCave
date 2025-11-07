// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "TeachLevel/RoomTwoMechanism.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
class UPrimitiveComponent;
struct FHitResult;
#ifdef MISTYPLANET_RoomTwoMechanism_generated_h
#error "RoomTwoMechanism.generated.h already included, missing '#pragma once' in RoomTwoMechanism.h"
#endif
#define MISTYPLANET_RoomTwoMechanism_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_TeachLevel_RoomTwoMechanism_h_8_DELEGATE \
MISTYPLANET_API void FOnTargetDestroy_DelegateWrapper(const FMulticastScriptDelegate& OnTargetDestroy);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_TeachLevel_RoomTwoMechanism_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnTriggerEnter); \
	DECLARE_FUNCTION(execRespawnTarget); \
	DECLARE_FUNCTION(execFindAndMovePlane22); \
	DECLARE_FUNCTION(execAreAllTasksTwoCompleted); \
	DECLARE_FUNCTION(execAreAllTasksCompleted);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_TeachLevel_RoomTwoMechanism_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesARoomTwoMechanism(); \
	friend struct Z_Construct_UClass_ARoomTwoMechanism_Statics; \
public: \
	DECLARE_CLASS(ARoomTwoMechanism, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MistyPlanet"), NO_API) \
	DECLARE_SERIALIZER(ARoomTwoMechanism)


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_TeachLevel_RoomTwoMechanism_h_18_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ARoomTwoMechanism(ARoomTwoMechanism&&); \
	ARoomTwoMechanism(const ARoomTwoMechanism&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ARoomTwoMechanism); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ARoomTwoMechanism); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ARoomTwoMechanism) \
	NO_API virtual ~ARoomTwoMechanism();


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_TeachLevel_RoomTwoMechanism_h_15_PROLOG
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_TeachLevel_RoomTwoMechanism_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_TeachLevel_RoomTwoMechanism_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_TeachLevel_RoomTwoMechanism_h_18_INCLASS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_TeachLevel_RoomTwoMechanism_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MISTYPLANET_API UClass* StaticClass<class ARoomTwoMechanism>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_TeachLevel_RoomTwoMechanism_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
