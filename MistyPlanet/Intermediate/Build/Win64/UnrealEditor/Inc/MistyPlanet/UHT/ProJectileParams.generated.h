// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Struct/ProJectileParams.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef MISTYPLANET_ProJectileParams_generated_h
#error "ProJectileParams.generated.h already included, missing '#pragma once' in ProJectileParams.h"
#endif
#define MISTYPLANET_ProJectileParams_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Struct_ProJectileParams_h_28_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FProJectileParams_Statics; \
	MISTYPLANET_API static class UScriptStruct* StaticStruct(); \
	typedef FTableRowBase Super;


template<> MISTYPLANET_API UScriptStruct* StaticStruct<struct FProJectileParams>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Struct_ProJectileParams_h


#define FOREACH_ENUM_EPROJECTILETYPE(op) \
	op(EProjectileType::None) \
	op(EProjectileType::InstanceProjet) \
	op(EProjectileType::DelayProjet) \
	op(EProjectileType::PlacebleProjet) 

enum class EProjectileType : uint8;
template<> struct TIsUEnumClass<EProjectileType> { enum { Value = true }; };
template<> MISTYPLANET_API UEnum* StaticEnum<EProjectileType>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
