// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Interfaces/C_ButtonInteractInterface.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class APawn;
#ifdef MISTYPLANET_C_ButtonInteractInterface_generated_h
#error "C_ButtonInteractInterface.generated.h already included, missing '#pragma once' in C_ButtonInteractInterface.h"
#endif
#define MISTYPLANET_C_ButtonInteractInterface_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Interfaces_C_ButtonInteractInterface_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void SecInteractButton_Implementation(APawn* InstigatorPawn) {}; \
	virtual void ButtonInteract_Implementation(APawn* InstigatorPawn) {}; \
	DECLARE_FUNCTION(execSecInteractButton); \
	DECLARE_FUNCTION(execButtonInteract);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Interfaces_C_ButtonInteractInterface_h_13_CALLBACK_WRAPPERS
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Interfaces_C_ButtonInteractInterface_h_13_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	MISTYPLANET_API UC_ButtonInteractInterface(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UC_ButtonInteractInterface(UC_ButtonInteractInterface&&); \
	UC_ButtonInteractInterface(const UC_ButtonInteractInterface&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(MISTYPLANET_API, UC_ButtonInteractInterface); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UC_ButtonInteractInterface); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UC_ButtonInteractInterface) \
	MISTYPLANET_API virtual ~UC_ButtonInteractInterface();


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Interfaces_C_ButtonInteractInterface_h_13_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUC_ButtonInteractInterface(); \
	friend struct Z_Construct_UClass_UC_ButtonInteractInterface_Statics; \
public: \
	DECLARE_CLASS(UC_ButtonInteractInterface, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/MistyPlanet"), MISTYPLANET_API) \
	DECLARE_SERIALIZER(UC_ButtonInteractInterface)


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Interfaces_C_ButtonInteractInterface_h_13_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Interfaces_C_ButtonInteractInterface_h_13_GENERATED_UINTERFACE_BODY() \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Interfaces_C_ButtonInteractInterface_h_13_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Interfaces_C_ButtonInteractInterface_h_13_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~IC_ButtonInteractInterface() {} \
public: \
	typedef UC_ButtonInteractInterface UClassType; \
	typedef IC_ButtonInteractInterface ThisClass; \
	static void Execute_ButtonInteract(UObject* O, APawn* InstigatorPawn); \
	static void Execute_SecInteractButton(UObject* O, APawn* InstigatorPawn); \
	virtual UObject* _getUObject() const { return nullptr; }


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Interfaces_C_ButtonInteractInterface_h_10_PROLOG
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Interfaces_C_ButtonInteractInterface_h_21_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Interfaces_C_ButtonInteractInterface_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Interfaces_C_ButtonInteractInterface_h_13_CALLBACK_WRAPPERS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Interfaces_C_ButtonInteractInterface_h_13_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MISTYPLANET_API UClass* StaticClass<class UC_ButtonInteractInterface>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Interfaces_C_ButtonInteractInterface_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
