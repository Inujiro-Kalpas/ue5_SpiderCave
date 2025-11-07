// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "TripoVersion.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FTripoVersionInfo;
#ifdef TRIPORUNTIME_TripoVersion_generated_h
#error "TripoVersion.generated.h already included, missing '#pragma once' in TripoVersion.h"
#endif
#define TRIPORUNTIME_TripoVersion_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoVersion_h_11_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FTripoVersionInfo_Statics; \
	static class UScriptStruct* StaticStruct();


template<> TRIPORUNTIME_API UScriptStruct* StaticStruct<struct FTripoVersionInfo>();

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoVersion_h_37_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execIsVersionSupported); \
	DECLARE_FUNCTION(execGetEngineVersion);


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoVersion_h_37_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTripoVersionLibrary(); \
	friend struct Z_Construct_UClass_UTripoVersionLibrary_Statics; \
public: \
	DECLARE_CLASS(UTripoVersionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/TripoRuntime"), NO_API) \
	DECLARE_SERIALIZER(UTripoVersionLibrary)


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoVersion_h_37_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTripoVersionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UTripoVersionLibrary(UTripoVersionLibrary&&); \
	UTripoVersionLibrary(const UTripoVersionLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTripoVersionLibrary); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTripoVersionLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTripoVersionLibrary) \
	NO_API virtual ~UTripoVersionLibrary();


#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoVersion_h_34_PROLOG
#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoVersion_h_37_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoVersion_h_37_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoVersion_h_37_INCLASS_NO_PURE_DECLS \
	FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoVersion_h_37_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TRIPORUNTIME_API UClass* StaticClass<class UTripoVersionLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoVersion_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
