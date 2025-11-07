// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Struct/AllItemBuffDetail.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef MISTYPLANET_AllItemBuffDetail_generated_h
#error "AllItemBuffDetail.generated.h already included, missing '#pragma once' in AllItemBuffDetail.h"
#endif
#define MISTYPLANET_AllItemBuffDetail_generated_h

#define FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Struct_AllItemBuffDetail_h_24_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FAllItemBuffDetail_Statics; \
	MISTYPLANET_API static class UScriptStruct* StaticStruct(); \
	typedef FTableRowBase Super;


template<> MISTYPLANET_API UScriptStruct* StaticStruct<struct FAllItemBuffDetail>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Struct_AllItemBuffDetail_h


#define FOREACH_ENUM_EITEMLEVEL(op) \
	op(EItemLevel::Common) \
	op(EItemLevel::Rare) \
	op(EItemLevel::Precious) \
	op(EItemLevel::Legendary) 

enum class EItemLevel : uint8;
template<> struct TIsUEnumClass<EItemLevel> { enum { Value = true }; };
template<> MISTYPLANET_API UEnum* StaticEnum<EItemLevel>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
