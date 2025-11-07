// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/PCG/C_RandomMap.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_RandomMap() {}

// Begin Cross Module References
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FTransform();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2D();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_UMaterialInterface_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_USceneComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_USplineComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UStaticMesh_NoRegister();
LANDSCAPE_API UClass* Z_Construct_UClass_ALandscape_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_RandomMap();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_RandomMap_NoRegister();
PROCEDURALMESHCOMPONENT_API UClass* Z_Construct_UClass_UProceduralMeshComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class AC_RandomMap Function BossAreaGenerate
struct Z_Construct_UFunction_AC_RandomMap_BossAreaGenerate_Statics
{
	struct C_RandomMap_eventBossAreaGenerate_Parms
	{
		FVector ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "AreaGenerate" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AC_RandomMap_BossAreaGenerate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventBossAreaGenerate_Parms, ReturnValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_RandomMap_BossAreaGenerate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_BossAreaGenerate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_BossAreaGenerate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_RandomMap_BossAreaGenerate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_RandomMap, nullptr, "BossAreaGenerate", nullptr, nullptr, Z_Construct_UFunction_AC_RandomMap_BossAreaGenerate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_BossAreaGenerate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_RandomMap_BossAreaGenerate_Statics::C_RandomMap_eventBossAreaGenerate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_BossAreaGenerate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_RandomMap_BossAreaGenerate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_RandomMap_BossAreaGenerate_Statics::C_RandomMap_eventBossAreaGenerate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_RandomMap_BossAreaGenerate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_RandomMap_BossAreaGenerate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_RandomMap::execBossAreaGenerate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FVector*)Z_Param__Result=P_THIS->BossAreaGenerate();
	P_NATIVE_END;
}
// End Class AC_RandomMap Function BossAreaGenerate

// Begin Class AC_RandomMap Function CollisionRepair
struct Z_Construct_UFunction_AC_RandomMap_CollisionRepair_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_RandomMap_CollisionRepair_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_RandomMap, nullptr, "CollisionRepair", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_CollisionRepair_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_RandomMap_CollisionRepair_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AC_RandomMap_CollisionRepair()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_RandomMap_CollisionRepair_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_RandomMap::execCollisionRepair)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CollisionRepair();
	P_NATIVE_END;
}
// End Class AC_RandomMap Function CollisionRepair

// Begin Class AC_RandomMap Function DrawBitMap
struct Z_Construct_UFunction_AC_RandomMap_DrawBitMap_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "RoadNetGenerate" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_RandomMap_DrawBitMap_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_RandomMap, nullptr, "DrawBitMap", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_DrawBitMap_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_RandomMap_DrawBitMap_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AC_RandomMap_DrawBitMap()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_RandomMap_DrawBitMap_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_RandomMap::execDrawBitMap)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DrawBitMap();
	P_NATIVE_END;
}
// End Class AC_RandomMap Function DrawBitMap

// Begin Class AC_RandomMap Function FilterPath
struct Z_Construct_UFunction_AC_RandomMap_FilterPath_Statics
{
	struct C_RandomMap_eventFilterPath_Parms
	{
		int32 Width;
		int32 Height;
		float FalloffStart;
		float FalloffEnd;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_Width;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Height;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FalloffStart;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FalloffEnd;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AC_RandomMap_FilterPath_Statics::NewProp_Width = { "Width", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventFilterPath_Parms, Width), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AC_RandomMap_FilterPath_Statics::NewProp_Height = { "Height", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventFilterPath_Parms, Height), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_RandomMap_FilterPath_Statics::NewProp_FalloffStart = { "FalloffStart", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventFilterPath_Parms, FalloffStart), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_RandomMap_FilterPath_Statics::NewProp_FalloffEnd = { "FalloffEnd", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventFilterPath_Parms, FalloffEnd), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_RandomMap_FilterPath_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_FilterPath_Statics::NewProp_Width,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_FilterPath_Statics::NewProp_Height,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_FilterPath_Statics::NewProp_FalloffStart,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_FilterPath_Statics::NewProp_FalloffEnd,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_FilterPath_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_RandomMap_FilterPath_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_RandomMap, nullptr, "FilterPath", nullptr, nullptr, Z_Construct_UFunction_AC_RandomMap_FilterPath_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_FilterPath_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_RandomMap_FilterPath_Statics::C_RandomMap_eventFilterPath_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_FilterPath_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_RandomMap_FilterPath_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_RandomMap_FilterPath_Statics::C_RandomMap_eventFilterPath_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_RandomMap_FilterPath()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_RandomMap_FilterPath_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_RandomMap::execFilterPath)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_Width);
	P_GET_PROPERTY(FIntProperty,Z_Param_Height);
	P_GET_PROPERTY(FFloatProperty,Z_Param_FalloffStart);
	P_GET_PROPERTY(FFloatProperty,Z_Param_FalloffEnd);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->FilterPath(Z_Param_Width,Z_Param_Height,Z_Param_FalloffStart,Z_Param_FalloffEnd);
	P_NATIVE_END;
}
// End Class AC_RandomMap Function FilterPath

// Begin Class AC_RandomMap Function GenerateHeightMap
struct Z_Construct_UFunction_AC_RandomMap_GenerateHeightMap_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_RandomMap_GenerateHeightMap_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_RandomMap, nullptr, "GenerateHeightMap", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_GenerateHeightMap_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_RandomMap_GenerateHeightMap_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AC_RandomMap_GenerateHeightMap()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_RandomMap_GenerateHeightMap_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_RandomMap::execGenerateHeightMap)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->GenerateHeightMap();
	P_NATIVE_END;
}
// End Class AC_RandomMap Function GenerateHeightMap

// Begin Class AC_RandomMap Function GenerateRoadMeshes
struct Z_Construct_UFunction_AC_RandomMap_GenerateRoadMeshes_Statics
{
	struct C_RandomMap_eventGenerateRoadMeshes_Parms
	{
		float RoadffSet;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "RoadNetGenerate" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RoadffSet;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_RandomMap_GenerateRoadMeshes_Statics::NewProp_RoadffSet = { "RoadffSet", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventGenerateRoadMeshes_Parms, RoadffSet), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_RandomMap_GenerateRoadMeshes_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_GenerateRoadMeshes_Statics::NewProp_RoadffSet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_GenerateRoadMeshes_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_RandomMap_GenerateRoadMeshes_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_RandomMap, nullptr, "GenerateRoadMeshes", nullptr, nullptr, Z_Construct_UFunction_AC_RandomMap_GenerateRoadMeshes_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_GenerateRoadMeshes_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_RandomMap_GenerateRoadMeshes_Statics::C_RandomMap_eventGenerateRoadMeshes_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_GenerateRoadMeshes_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_RandomMap_GenerateRoadMeshes_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_RandomMap_GenerateRoadMeshes_Statics::C_RandomMap_eventGenerateRoadMeshes_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_RandomMap_GenerateRoadMeshes()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_RandomMap_GenerateRoadMeshes_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_RandomMap::execGenerateRoadMeshes)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_RoadffSet);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->GenerateRoadMeshes(Z_Param_RoadffSet);
	P_NATIVE_END;
}
// End Class AC_RandomMap Function GenerateRoadMeshes

// Begin Class AC_RandomMap Function GenerateToBossRoad
struct Z_Construct_UFunction_AC_RandomMap_GenerateToBossRoad_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "RoadNetGenerate" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_RandomMap_GenerateToBossRoad_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_RandomMap, nullptr, "GenerateToBossRoad", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_GenerateToBossRoad_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_RandomMap_GenerateToBossRoad_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AC_RandomMap_GenerateToBossRoad()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_RandomMap_GenerateToBossRoad_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_RandomMap::execGenerateToBossRoad)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->GenerateToBossRoad();
	P_NATIVE_END;
}
// End Class AC_RandomMap Function GenerateToBossRoad

// Begin Class AC_RandomMap Function GetHeightAtWorldLocation
struct Z_Construct_UFunction_AC_RandomMap_GetHeightAtWorldLocation_Statics
{
	struct C_RandomMap_eventGetHeightAtWorldLocation_Parms
	{
		FVector WorldLocation;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldLocation_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_WorldLocation;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AC_RandomMap_GetHeightAtWorldLocation_Statics::NewProp_WorldLocation = { "WorldLocation", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventGetHeightAtWorldLocation_Parms, WorldLocation), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldLocation_MetaData), NewProp_WorldLocation_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_RandomMap_GetHeightAtWorldLocation_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventGetHeightAtWorldLocation_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_RandomMap_GetHeightAtWorldLocation_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_GetHeightAtWorldLocation_Statics::NewProp_WorldLocation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_GetHeightAtWorldLocation_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_GetHeightAtWorldLocation_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_RandomMap_GetHeightAtWorldLocation_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_RandomMap, nullptr, "GetHeightAtWorldLocation", nullptr, nullptr, Z_Construct_UFunction_AC_RandomMap_GetHeightAtWorldLocation_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_GetHeightAtWorldLocation_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_RandomMap_GetHeightAtWorldLocation_Statics::C_RandomMap_eventGetHeightAtWorldLocation_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_GetHeightAtWorldLocation_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_RandomMap_GetHeightAtWorldLocation_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_RandomMap_GetHeightAtWorldLocation_Statics::C_RandomMap_eventGetHeightAtWorldLocation_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_RandomMap_GetHeightAtWorldLocation()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_RandomMap_GetHeightAtWorldLocation_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_RandomMap::execGetHeightAtWorldLocation)
{
	P_GET_STRUCT_REF(FVector,Z_Param_Out_WorldLocation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetHeightAtWorldLocation(Z_Param_Out_WorldLocation);
	P_NATIVE_END;
}
// End Class AC_RandomMap Function GetHeightAtWorldLocation

// Begin Class AC_RandomMap Function GetLandscapeHeightAtLocation
struct Z_Construct_UFunction_AC_RandomMap_GetLandscapeHeightAtLocation_Statics
{
	struct C_RandomMap_eventGetLandscapeHeightAtLocation_Parms
	{
		ALandscape* Landscape;
		FVector Location;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Location_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Landscape;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Location;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AC_RandomMap_GetLandscapeHeightAtLocation_Statics::NewProp_Landscape = { "Landscape", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventGetLandscapeHeightAtLocation_Parms, Landscape), Z_Construct_UClass_ALandscape_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AC_RandomMap_GetLandscapeHeightAtLocation_Statics::NewProp_Location = { "Location", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventGetLandscapeHeightAtLocation_Parms, Location), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Location_MetaData), NewProp_Location_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_RandomMap_GetLandscapeHeightAtLocation_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventGetLandscapeHeightAtLocation_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_RandomMap_GetLandscapeHeightAtLocation_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_GetLandscapeHeightAtLocation_Statics::NewProp_Landscape,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_GetLandscapeHeightAtLocation_Statics::NewProp_Location,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_GetLandscapeHeightAtLocation_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_GetLandscapeHeightAtLocation_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_RandomMap_GetLandscapeHeightAtLocation_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_RandomMap, nullptr, "GetLandscapeHeightAtLocation", nullptr, nullptr, Z_Construct_UFunction_AC_RandomMap_GetLandscapeHeightAtLocation_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_GetLandscapeHeightAtLocation_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_RandomMap_GetLandscapeHeightAtLocation_Statics::C_RandomMap_eventGetLandscapeHeightAtLocation_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_GetLandscapeHeightAtLocation_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_RandomMap_GetLandscapeHeightAtLocation_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_RandomMap_GetLandscapeHeightAtLocation_Statics::C_RandomMap_eventGetLandscapeHeightAtLocation_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_RandomMap_GetLandscapeHeightAtLocation()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_RandomMap_GetLandscapeHeightAtLocation_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_RandomMap::execGetLandscapeHeightAtLocation)
{
	P_GET_OBJECT(ALandscape,Z_Param_Landscape);
	P_GET_STRUCT_REF(FVector,Z_Param_Out_Location);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetLandscapeHeightAtLocation(Z_Param_Landscape,Z_Param_Out_Location);
	P_NATIVE_END;
}
// End Class AC_RandomMap Function GetLandscapeHeightAtLocation

// Begin Class AC_RandomMap Function isWorldLocationRoad
struct Z_Construct_UFunction_AC_RandomMap_isWorldLocationRoad_Statics
{
	struct C_RandomMap_eventisWorldLocationRoad_Parms
	{
		FVector WorldLocation;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorldLocation_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_WorldLocation;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AC_RandomMap_isWorldLocationRoad_Statics::NewProp_WorldLocation = { "WorldLocation", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventisWorldLocationRoad_Parms, WorldLocation), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorldLocation_MetaData), NewProp_WorldLocation_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AC_RandomMap_isWorldLocationRoad_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventisWorldLocationRoad_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_RandomMap_isWorldLocationRoad_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_isWorldLocationRoad_Statics::NewProp_WorldLocation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_isWorldLocationRoad_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_isWorldLocationRoad_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_RandomMap_isWorldLocationRoad_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_RandomMap, nullptr, "isWorldLocationRoad", nullptr, nullptr, Z_Construct_UFunction_AC_RandomMap_isWorldLocationRoad_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_isWorldLocationRoad_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_RandomMap_isWorldLocationRoad_Statics::C_RandomMap_eventisWorldLocationRoad_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04C20401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_isWorldLocationRoad_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_RandomMap_isWorldLocationRoad_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_RandomMap_isWorldLocationRoad_Statics::C_RandomMap_eventisWorldLocationRoad_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_RandomMap_isWorldLocationRoad()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_RandomMap_isWorldLocationRoad_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_RandomMap::execisWorldLocationRoad)
{
	P_GET_STRUCT_REF(FVector,Z_Param_Out_WorldLocation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->isWorldLocationRoad(Z_Param_Out_WorldLocation);
	P_NATIVE_END;
}
// End Class AC_RandomMap Function isWorldLocationRoad

// Begin Class AC_RandomMap Function LinkPathGenerate
struct Z_Construct_UFunction_AC_RandomMap_LinkPathGenerate_Statics
{
	struct C_RandomMap_eventLinkPathGenerate_Parms
	{
		FVector Area1;
		FVector Area2;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "PathGenerate" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Area1;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Area2;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AC_RandomMap_LinkPathGenerate_Statics::NewProp_Area1 = { "Area1", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventLinkPathGenerate_Parms, Area1), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AC_RandomMap_LinkPathGenerate_Statics::NewProp_Area2 = { "Area2", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventLinkPathGenerate_Parms, Area2), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_RandomMap_LinkPathGenerate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_LinkPathGenerate_Statics::NewProp_Area1,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_LinkPathGenerate_Statics::NewProp_Area2,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_LinkPathGenerate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_RandomMap_LinkPathGenerate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_RandomMap, nullptr, "LinkPathGenerate", nullptr, nullptr, Z_Construct_UFunction_AC_RandomMap_LinkPathGenerate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_LinkPathGenerate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_RandomMap_LinkPathGenerate_Statics::C_RandomMap_eventLinkPathGenerate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_LinkPathGenerate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_RandomMap_LinkPathGenerate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_RandomMap_LinkPathGenerate_Statics::C_RandomMap_eventLinkPathGenerate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_RandomMap_LinkPathGenerate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_RandomMap_LinkPathGenerate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_RandomMap::execLinkPathGenerate)
{
	P_GET_STRUCT(FVector,Z_Param_Area1);
	P_GET_STRUCT(FVector,Z_Param_Area2);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->LinkPathGenerate(Z_Param_Area1,Z_Param_Area2);
	P_NATIVE_END;
}
// End Class AC_RandomMap Function LinkPathGenerate

// Begin Class AC_RandomMap Function ModifyLandscapeWithNoise
struct Z_Construct_UFunction_AC_RandomMap_ModifyLandscapeWithNoise_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_RandomMap_ModifyLandscapeWithNoise_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_RandomMap, nullptr, "ModifyLandscapeWithNoise", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_ModifyLandscapeWithNoise_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_RandomMap_ModifyLandscapeWithNoise_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AC_RandomMap_ModifyLandscapeWithNoise()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_RandomMap_ModifyLandscapeWithNoise_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_RandomMap::execModifyLandscapeWithNoise)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ModifyLandscapeWithNoise();
	P_NATIVE_END;
}
// End Class AC_RandomMap Function ModifyLandscapeWithNoise

// Begin Class AC_RandomMap Function OtherAreaGenerate
struct Z_Construct_UFunction_AC_RandomMap_OtherAreaGenerate_Statics
{
	struct C_RandomMap_eventOtherAreaGenerate_Parms
	{
		int32 AreaNum;
		FVector ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "AreaGenerate" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_AreaNum;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AC_RandomMap_OtherAreaGenerate_Statics::NewProp_AreaNum = { "AreaNum", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventOtherAreaGenerate_Parms, AreaNum), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AC_RandomMap_OtherAreaGenerate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventOtherAreaGenerate_Parms, ReturnValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_RandomMap_OtherAreaGenerate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_OtherAreaGenerate_Statics::NewProp_AreaNum,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_OtherAreaGenerate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_OtherAreaGenerate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_RandomMap_OtherAreaGenerate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_RandomMap, nullptr, "OtherAreaGenerate", nullptr, nullptr, Z_Construct_UFunction_AC_RandomMap_OtherAreaGenerate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_OtherAreaGenerate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_RandomMap_OtherAreaGenerate_Statics::C_RandomMap_eventOtherAreaGenerate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_OtherAreaGenerate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_RandomMap_OtherAreaGenerate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_RandomMap_OtherAreaGenerate_Statics::C_RandomMap_eventOtherAreaGenerate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_RandomMap_OtherAreaGenerate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_RandomMap_OtherAreaGenerate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_RandomMap::execOtherAreaGenerate)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_AreaNum);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FVector*)Z_Param__Result=P_THIS->OtherAreaGenerate(Z_Param_AreaNum);
	P_NATIVE_END;
}
// End Class AC_RandomMap Function OtherAreaGenerate

// Begin Class AC_RandomMap Function PMInputDataGenerate
struct Z_Construct_UFunction_AC_RandomMap_PMInputDataGenerate_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_RandomMap_PMInputDataGenerate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_RandomMap, nullptr, "PMInputDataGenerate", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_PMInputDataGenerate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_RandomMap_PMInputDataGenerate_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AC_RandomMap_PMInputDataGenerate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_RandomMap_PMInputDataGenerate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_RandomMap::execPMInputDataGenerate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->PMInputDataGenerate();
	P_NATIVE_END;
}
// End Class AC_RandomMap Function PMInputDataGenerate

// Begin Class AC_RandomMap Function RandomSeedGenerate
struct Z_Construct_UFunction_AC_RandomMap_RandomSeedGenerate_Statics
{
	struct C_RandomMap_eventRandomSeedGenerate_Parms
	{
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "AreaGenerate" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AC_RandomMap_RandomSeedGenerate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventRandomSeedGenerate_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_RandomMap_RandomSeedGenerate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_RandomSeedGenerate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_RandomSeedGenerate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_RandomMap_RandomSeedGenerate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_RandomMap, nullptr, "RandomSeedGenerate", nullptr, nullptr, Z_Construct_UFunction_AC_RandomMap_RandomSeedGenerate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_RandomSeedGenerate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_RandomMap_RandomSeedGenerate_Statics::C_RandomMap_eventRandomSeedGenerate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_RandomSeedGenerate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_RandomMap_RandomSeedGenerate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_RandomMap_RandomSeedGenerate_Statics::C_RandomMap_eventRandomSeedGenerate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_RandomMap_RandomSeedGenerate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_RandomMap_RandomSeedGenerate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_RandomMap::execRandomSeedGenerate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->RandomSeedGenerate();
	P_NATIVE_END;
}
// End Class AC_RandomMap Function RandomSeedGenerate

// Begin Class AC_RandomMap Function RoadNetGenerate4Tree
struct Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree_Statics
{
	struct C_RandomMap_eventRoadNetGenerate4Tree_Parms
	{
		int32 Xmin;
		int32 Xmax;
		int32 Ymin;
		int32 Ymax;
		int32 ParentX;
		int32 ParentY;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "RoadNetGenerate" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_Xmin;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Xmax;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Ymin;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Ymax;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ParentX;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ParentY;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree_Statics::NewProp_Xmin = { "Xmin", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventRoadNetGenerate4Tree_Parms, Xmin), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree_Statics::NewProp_Xmax = { "Xmax", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventRoadNetGenerate4Tree_Parms, Xmax), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree_Statics::NewProp_Ymin = { "Ymin", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventRoadNetGenerate4Tree_Parms, Ymin), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree_Statics::NewProp_Ymax = { "Ymax", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventRoadNetGenerate4Tree_Parms, Ymax), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree_Statics::NewProp_ParentX = { "ParentX", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventRoadNetGenerate4Tree_Parms, ParentX), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree_Statics::NewProp_ParentY = { "ParentY", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventRoadNetGenerate4Tree_Parms, ParentY), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree_Statics::NewProp_Xmin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree_Statics::NewProp_Xmax,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree_Statics::NewProp_Ymin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree_Statics::NewProp_Ymax,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree_Statics::NewProp_ParentX,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree_Statics::NewProp_ParentY,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_RandomMap, nullptr, "RoadNetGenerate4Tree", nullptr, nullptr, Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree_Statics::C_RandomMap_eventRoadNetGenerate4Tree_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree_Statics::C_RandomMap_eventRoadNetGenerate4Tree_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_RandomMap::execRoadNetGenerate4Tree)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_Xmin);
	P_GET_PROPERTY(FIntProperty,Z_Param_Xmax);
	P_GET_PROPERTY(FIntProperty,Z_Param_Ymin);
	P_GET_PROPERTY(FIntProperty,Z_Param_Ymax);
	P_GET_PROPERTY(FIntProperty,Z_Param_ParentX);
	P_GET_PROPERTY(FIntProperty,Z_Param_ParentY);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RoadNetGenerate4Tree(Z_Param_Xmin,Z_Param_Xmax,Z_Param_Ymin,Z_Param_Ymax,Z_Param_ParentX,Z_Param_ParentY);
	P_NATIVE_END;
}
// End Class AC_RandomMap Function RoadNetGenerate4Tree

// Begin Class AC_RandomMap Function SetProperty
struct Z_Construct_UFunction_AC_RandomMap_SetProperty_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "SetProperty" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*UFUNCTION(BlueprintCallable, Category = \"RoadNetGenerate\")\n    void GenerateSplineForConnectedComponents();\n\n    UFUNCTION(BlueprintCallable, Category = \"RoadNetGenerate\")\n    void ConnectPoints(int x, int y, TArray<FPoint>& connectedPoints, TSet<FPoint>& visited);\n    \n    UFUNCTION(BlueprintCallable, Category = \"RoadNetGenerate\")\n    void CreateSpline(const TArray<FPoint>& points);*/" },
#endif
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "UFUNCTION(BlueprintCallable, Category = \"RoadNetGenerate\")\n    void GenerateSplineForConnectedComponents();\n\n    UFUNCTION(BlueprintCallable, Category = \"RoadNetGenerate\")\n    void ConnectPoints(int x, int y, TArray<FPoint>& connectedPoints, TSet<FPoint>& visited);\n\n    UFUNCTION(BlueprintCallable, Category = \"RoadNetGenerate\")\n    void CreateSpline(const TArray<FPoint>& points);" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_RandomMap_SetProperty_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_RandomMap, nullptr, "SetProperty", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_SetProperty_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_RandomMap_SetProperty_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AC_RandomMap_SetProperty()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_RandomMap_SetProperty_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_RandomMap::execSetProperty)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetProperty();
	P_NATIVE_END;
}
// End Class AC_RandomMap Function SetProperty

// Begin Class AC_RandomMap Function SpawnAreaGenerate
struct Z_Construct_UFunction_AC_RandomMap_SpawnAreaGenerate_Statics
{
	struct C_RandomMap_eventSpawnAreaGenerate_Parms
	{
		FVector ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "AreaGenerate" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AC_RandomMap_SpawnAreaGenerate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_RandomMap_eventSpawnAreaGenerate_Parms, ReturnValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_RandomMap_SpawnAreaGenerate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_RandomMap_SpawnAreaGenerate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_SpawnAreaGenerate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_RandomMap_SpawnAreaGenerate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_RandomMap, nullptr, "SpawnAreaGenerate", nullptr, nullptr, Z_Construct_UFunction_AC_RandomMap_SpawnAreaGenerate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_SpawnAreaGenerate_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_RandomMap_SpawnAreaGenerate_Statics::C_RandomMap_eventSpawnAreaGenerate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_RandomMap_SpawnAreaGenerate_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_RandomMap_SpawnAreaGenerate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_RandomMap_SpawnAreaGenerate_Statics::C_RandomMap_eventSpawnAreaGenerate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_RandomMap_SpawnAreaGenerate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_RandomMap_SpawnAreaGenerate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_RandomMap::execSpawnAreaGenerate)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FVector*)Z_Param__Result=P_THIS->SpawnAreaGenerate();
	P_NATIVE_END;
}
// End Class AC_RandomMap Function SpawnAreaGenerate

// Begin Class AC_RandomMap
void AC_RandomMap::StaticRegisterNativesAC_RandomMap()
{
	UClass* Class = AC_RandomMap::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "BossAreaGenerate", &AC_RandomMap::execBossAreaGenerate },
		{ "CollisionRepair", &AC_RandomMap::execCollisionRepair },
		{ "DrawBitMap", &AC_RandomMap::execDrawBitMap },
		{ "FilterPath", &AC_RandomMap::execFilterPath },
		{ "GenerateHeightMap", &AC_RandomMap::execGenerateHeightMap },
		{ "GenerateRoadMeshes", &AC_RandomMap::execGenerateRoadMeshes },
		{ "GenerateToBossRoad", &AC_RandomMap::execGenerateToBossRoad },
		{ "GetHeightAtWorldLocation", &AC_RandomMap::execGetHeightAtWorldLocation },
		{ "GetLandscapeHeightAtLocation", &AC_RandomMap::execGetLandscapeHeightAtLocation },
		{ "isWorldLocationRoad", &AC_RandomMap::execisWorldLocationRoad },
		{ "LinkPathGenerate", &AC_RandomMap::execLinkPathGenerate },
		{ "ModifyLandscapeWithNoise", &AC_RandomMap::execModifyLandscapeWithNoise },
		{ "OtherAreaGenerate", &AC_RandomMap::execOtherAreaGenerate },
		{ "PMInputDataGenerate", &AC_RandomMap::execPMInputDataGenerate },
		{ "RandomSeedGenerate", &AC_RandomMap::execRandomSeedGenerate },
		{ "RoadNetGenerate4Tree", &AC_RandomMap::execRoadNetGenerate4Tree },
		{ "SetProperty", &AC_RandomMap::execSetProperty },
		{ "SpawnAreaGenerate", &AC_RandomMap::execSpawnAreaGenerate },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AC_RandomMap);
UClass* Z_Construct_UClass_AC_RandomMap_NoRegister()
{
	return AC_RandomMap::StaticClass();
}
struct Z_Construct_UClass_AC_RandomMap_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*USTRUCT(BlueprintType)\nstruct FPoint {\n    GENERATED_BODY() // \xe7\x94\x9f\xe6\x88\x90\xe6\xa0\x87\xe5\x87\x86\xe6\x9e\x84\xe9\x80\xa0\xe5\x87\xbd\xe6\x95\xb0\xe5\x92\x8c\xe5\xba\x8f\xe5\x88\x97\xe5\x8c\x96\xe6\x94\xaf\xe6\x8c\x81\n\n    // \xe4\xbd\xbf\xe7\x94\xa8UPROPERTY\xe5\xae\x8f\xe4\xbd\xbf\xe5\xbe\x97\xe8\xbf\x99\xe4\xba\x9b\xe5\x8f\x98\xe9\x87\x8f\xe5\x8f\xaf\xe4\xbb\xa5\xe5\x9c\xa8\xe7\xbc\x96\xe8\xbe\x91\xe5\x99\xa8\xe4\xb8\xad\xe8\xae\xbe\xe7\xbd\xae\xe5\xb9\xb6\xe8\xa2\xab\xe5\xba\x8f\xe5\x88\x97\xe5\x8c\x96\n    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category=\"Point\")\n    int32 x;\n\n    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category=\"Point\")\n    int32 y;\n\n    FPoint() : x(0), y(0) {} // \xe9\xbb\x98\xe8\xae\xa4\xe6\x9e\x84\xe9\x80\xa0\xe5\x87\xbd\xe6\x95\xb0\n    FPoint(int32 inX, int32 inY) : x(inX), y(inY) {} // \xe5\xb8\xa6\xe5\x8f\x82\xe6\x95\xb0\xe7\x9a\x84\xe6\x9e\x84\xe9\x80\xa0\xe5\x87\xbd\xe6\x95\xb0\n\n    // \xe5\xae\x9a\xe4\xb9\x89\xe6\xaf\x94\xe8\xbe\x83\xe6\x93\x8d\xe4\xbd\x9c\xe7\xac\xa6\xef\xbc\x8c\xe7\x94\xa8\xe4\xba\x8e\xe6\xaf\x94\xe8\xbe\x83\xe4\xb8\xa4\xe4\xb8\xaa""FPoint\xe5\xaf\xb9\xe8\xb1\xa1\xe6\x98\xaf\xe5\x90\xa6\xe7\x9b\xb8\xe7\xad\x89\n    bool operator==(const FPoint& Other) const {\n        return x == Other.x && y == Other.y;\n    }\n\n    // \xe4\xb8\xba""FPoint\xe5\xae\x9a\xe4\xb9\x89GetTypeHash\xe5\x87\xbd\xe6\x95\xb0\xef\xbc\x8c\xe4\xbd\xbf\xe5\x85\xb6\xe8\x83\xbd\xe5\xa4\x9f\xe7\x94\xa8\xe4\xbd\x9cTSet\xe6\x88\x96TMap\xe7\x9a\x84\xe9\x94\xae\n    friend uint32 GetTypeHash(const FPoint& Point) {\n        return HashCombine(::GetTypeHash(Point.x), ::GetTypeHash(Point.y));\n    }\n};*/" },
#endif
		{ "IncludePath", "PCG/C_RandomMap.h" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "USTRUCT(BlueprintType)\nstruct FPoint {\n    GENERATED_BODY() // \xe7\x94\x9f\xe6\x88\x90\xe6\xa0\x87\xe5\x87\x86\xe6\x9e\x84\xe9\x80\xa0\xe5\x87\xbd\xe6\x95\xb0\xe5\x92\x8c\xe5\xba\x8f\xe5\x88\x97\xe5\x8c\x96\xe6\x94\xaf\xe6\x8c\x81\n\n    // \xe4\xbd\xbf\xe7\x94\xa8UPROPERTY\xe5\xae\x8f\xe4\xbd\xbf\xe5\xbe\x97\xe8\xbf\x99\xe4\xba\x9b\xe5\x8f\x98\xe9\x87\x8f\xe5\x8f\xaf\xe4\xbb\xa5\xe5\x9c\xa8\xe7\xbc\x96\xe8\xbe\x91\xe5\x99\xa8\xe4\xb8\xad\xe8\xae\xbe\xe7\xbd\xae\xe5\xb9\xb6\xe8\xa2\xab\xe5\xba\x8f\xe5\x88\x97\xe5\x8c\x96\n    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category=\"Point\")\n    int32 x;\n\n    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category=\"Point\")\n    int32 y;\n\n    FPoint() : x(0), y(0) {} // \xe9\xbb\x98\xe8\xae\xa4\xe6\x9e\x84\xe9\x80\xa0\xe5\x87\xbd\xe6\x95\xb0\n    FPoint(int32 inX, int32 inY) : x(inX), y(inY) {} // \xe5\xb8\xa6\xe5\x8f\x82\xe6\x95\xb0\xe7\x9a\x84\xe6\x9e\x84\xe9\x80\xa0\xe5\x87\xbd\xe6\x95\xb0\n\n    // \xe5\xae\x9a\xe4\xb9\x89\xe6\xaf\x94\xe8\xbe\x83\xe6\x93\x8d\xe4\xbd\x9c\xe7\xac\xa6\xef\xbc\x8c\xe7\x94\xa8\xe4\xba\x8e\xe6\xaf\x94\xe8\xbe\x83\xe4\xb8\xa4\xe4\xb8\xaa""FPoint\xe5\xaf\xb9\xe8\xb1\xa1\xe6\x98\xaf\xe5\x90\xa6\xe7\x9b\xb8\xe7\xad\x89\n    bool operator==(const FPoint& Other) const {\n        return x == Other.x && y == Other.y;\n    }\n\n    // \xe4\xb8\xba""FPoint\xe5\xae\x9a\xe4\xb9\x89GetTypeHash\xe5\x87\xbd\xe6\x95\xb0\xef\xbc\x8c\xe4\xbd\xbf\xe5\x85\xb6\xe8\x83\xbd\xe5\xa4\x9f\xe7\x94\xa8\xe4\xbd\x9cTSet\xe6\x88\x96TMap\xe7\x9a\x84\xe9\x94\xae\n    friend uint32 GetTypeHash(const FPoint& Point) {\n        return HashCombine(::GetTypeHash(Point.x), ::GetTypeHash(Point.y));\n    }\n};" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultSceneRoot_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetLandscape_MetaData[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LandscapeNoiseScale_MetaData[] = {
		{ "Category", "Ground" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\xbc\x95\xe7\x94\xa8Landscape\n" },
#endif
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xbc\x95\xe7\x94\xa8Landscape" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LandscapeHightScale_MetaData[] = {
		{ "Category", "Ground" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8e\xa7\xe5\x88\xb6\xe5\x99\xaa\xe5\xa3\xb0\xe5\x9b\xbe\xe7\x9a\x84\xe7\xbc\xa9\xe6\x94\xbe\n" },
#endif
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8e\xa7\xe5\x88\xb6\xe5\x99\xaa\xe5\xa3\xb0\xe5\x9b\xbe\xe7\x9a\x84\xe7\xbc\xa9\xe6\x94\xbe" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FilteredMap_MetaData[] = {
		{ "Category", "Ground" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8e\xa7\xe5\x88\xb6\xe5\x99\xaa\xe5\xa3\xb0\xe5\x9b\xbe\xe7\x9a\x84\xe7\xbc\xa9\xe6\x94\xbe\n" },
#endif
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8e\xa7\xe5\x88\xb6\xe5\x99\xaa\xe5\xa3\xb0\xe5\x9b\xbe\xe7\x9a\x84\xe7\xbc\xa9\xe6\x94\xbe" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SlopeFactor_MetaData[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RoadGrassXOffset_MetaData[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RoadWidth_MetaData[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RoadStepWidth_MetaData[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SmoothRadius_MetaData[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapPM_ProceduralMesh_MetaData[] = {
		{ "Category", "Ground" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\xb9\xb3\xe6\xbb\x91\xe5\x8d\x8a\xe5\xbe\x84\xef\xbc\x8c\xe5\x8f\xaf\xe4\xbb\xa5\xe6\xa0\xb9\xe6\x8d\xae\xe9\x9c\x80\xe8\xa6\x81\xe8\xb0\x83\xe6\x95\xb4\n" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xb9\xb3\xe6\xbb\x91\xe5\x8d\x8a\xe5\xbe\x84\xef\xbc\x8c\xe5\x8f\xaf\xe4\xbb\xa5\xe6\xa0\xb9\xe6\x8d\xae\xe9\x9c\x80\xe8\xa6\x81\xe8\xb0\x83\xe6\x95\xb4" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapPM_Vertices_MetaData[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapPM_Triangles_MetaData[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapPM_UVs_MetaData[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapPM_PointDis_MetaData[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapMaterial_MetaData[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapHeights_MetaData[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapXSize_MetaData[] = {
		{ "Category", "Ground" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe4\xb8\x80\xe7\xbb\xb4\xe6\x95\xb0\xe7\xbb\x84\xef\xbc\x8c\xe6\x98\xaf\xe6\xaf\x8f\xe4\xb8\xaa\xe4\xbd\x8d\xe7\xbd\xae\xe7\x9a\x84\xe9\xab\x98\xe5\xba\xa6\xef\xbc\x8c\xe7\x9b\xae\xe5\x89\x8d\xe8\xb7\xaf\xe5\xbe\x84\xe4\xbd\x8d\xe7\xbd\xae\xe6\x98\xaf""0\xef\xbc\x8c\xe5\x85\xb6\xe4\xbb\x96\xe9\x83\xbd\xe5\xa4\xa7\xe4\xba\x8e""0\n" },
#endif
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xb8\x80\xe7\xbb\xb4\xe6\x95\xb0\xe7\xbb\x84\xef\xbc\x8c\xe6\x98\xaf\xe6\xaf\x8f\xe4\xb8\xaa\xe4\xbd\x8d\xe7\xbd\xae\xe7\x9a\x84\xe9\xab\x98\xe5\xba\xa6\xef\xbc\x8c\xe7\x9b\xae\xe5\x89\x8d\xe8\xb7\xaf\xe5\xbe\x84\xe4\xbd\x8d\xe7\xbd\xae\xe6\x98\xaf""0\xef\xbc\x8c\xe5\x85\xb6\xe4\xbb\x96\xe9\x83\xbd\xe5\xa4\xa7\xe4\xba\x8e""0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapYSize_MetaData[] = {
		{ "Category", "Ground" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe5\x9c\xb0\xe5\x9b\xbex\xe7\x9a\x84\xe5\xa4\xa7\xe5\xb0\x8f\xef\xbc\x88\xe7\x9b\xb8\xe5\xbd\x93\xe4\xba\x8e\xe6\x95\xb0\xe7\xbb\x84\xe7\x9a\x84\xe7\xac\xac\xe4\xba\x8c\xe4\xb8\xaa\xe5\x8f\x82\xe6\x95\xb0\xef\xbc\x89\n" },
#endif
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9c\xb0\xe5\x9b\xbex\xe7\x9a\x84\xe5\xa4\xa7\xe5\xb0\x8f\xef\xbc\x88\xe7\x9b\xb8\xe5\xbd\x93\xe4\xba\x8e\xe6\x95\xb0\xe7\xbb\x84\xe7\x9a\x84\xe7\xac\xac\xe4\xba\x8c\xe4\xb8\xaa\xe5\x8f\x82\xe6\x95\xb0\xef\xbc\x89" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isMapGenarated_MetaData[] = {
		{ "Category", "Ground" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe5\x9c\xb0\xe5\x9b\xbey\xe7\x9a\x84\xe5\xa4\xa7\xe5\xb0\x8f\xef\xbc\x88\xe7\x9b\xb8\xe5\xbd\x93\xe4\xba\x8e\xe6\x95\xb0\xe7\xbb\x84\xe7\x9a\x84\xe7\xac\xac\xe4\xb8\x80\xe4\xb8\xaa\xe5\x8f\x82\xe6\x95\xb0\xef\xbc\x89\n" },
#endif
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9c\xb0\xe5\x9b\xbey\xe7\x9a\x84\xe5\xa4\xa7\xe5\xb0\x8f\xef\xbc\x88\xe7\x9b\xb8\xe5\xbd\x93\xe4\xba\x8e\xe6\x95\xb0\xe7\xbb\x84\xe7\x9a\x84\xe7\xac\xac\xe4\xb8\x80\xe4\xb8\xaa\xe5\x8f\x82\xe6\x95\xb0\xef\xbc\x89" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RoadMinWidth_MetaData[] = {
		{ "Category", "Ground" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe5\x88\xa4\xe6\x96\xad\xe6\x98\xaf\xe5\x90\xa6\xe5\xb7\xb2\xe7\xbb\x8f\xe7\x94\x9f\xe6\x88\x90\xe5\xae\x8c\xe5\x9c\xb0\xe5\x9b\xbe   \n" },
#endif
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x88\xa4\xe6\x96\xad\xe6\x98\xaf\xe5\x90\xa6\xe5\xb7\xb2\xe7\xbb\x8f\xe7\x94\x9f\xe6\x88\x90\xe5\xae\x8c\xe5\x9c\xb0\xe5\x9b\xbe" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RoadMaxWidth_MetaData[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isRoadSmooth_MetaData[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SmoothTime_MetaData[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SlopeK_MetaData[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GroundMaxHight_MetaData[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxDistance2Road_MetaData[] = {
		{ "Category", "Ground" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BossPosition_MetaData[] = {
		{ "Category", "Area" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BossPositionXMin_MetaData[] = {
		{ "Category", "Area" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BossPositionXMax_MetaData[] = {
		{ "Category", "Area" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BossPositionYMin_MetaData[] = {
		{ "Category", "Area" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BossPositionYMax_MetaData[] = {
		{ "Category", "Area" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpawnPoint_MetaData[] = {
		{ "Category", "Area" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpawnPointXMin_MetaData[] = {
		{ "Category", "Area" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpawnPointXMax_MetaData[] = {
		{ "Category", "Area" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpawnPointYMin_MetaData[] = {
		{ "Category", "Area" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpawnPointYMax_MetaData[] = {
		{ "Category", "Area" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OtherPosition_MetaData[] = {
		{ "Category", "Area" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RandomSeed_MetaData[] = {
		{ "Category", "RandomSeed" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RandomSeed2_MetaData[] = {
		{ "Category", "RandomSeed" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RandomSeed3_MetaData[] = {
		{ "Category", "RandomSeed" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PointNumber_MetaData[] = {
		{ "Category", "Path" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SplineRandomStartPosition_MetaData[] = {
		{ "Category", "Path" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SplineCom_MetaData[] = {
		{ "Category", "Path" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PathNum_MetaData[] = {
		{ "Category", "Path" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RandomPerPoint_MetaData[] = {
		{ "Category", "Path" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RoadHight_MetaData[] = {
		{ "Category", "Path" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RoadNoiseScale_MetaData[] = {
		{ "Category", "Path" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RoadNoiseAmplitude_MetaData[] = {
		{ "Category", "Path" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PathMap_MetaData[] = {
		{ "Category", "Path" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PathPoints_MetaData[] = {
		{ "Category", "Path" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapSize_MetaData[] = {
		{ "Category", "RoadNet" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapDensity_MetaData[] = {
		{ "Category", "RoadNet" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RoadDensity_MetaData[] = {
		{ "Category", "RoadNet" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RoadDis_MetaData[] = {
		{ "Category", "RoadNet" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RoadMesh_MetaData[] = {
		{ "Category", "RoadNet" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MapCellSize_MetaData[] = {
		{ "Category", "RoadNet" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = \"RoadNet\")\n//bool BitMap[512][512];\n" },
#endif
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = \"RoadNet\")\nbool BitMap[512][512];" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BossAreaSize_MetaData[] = {
		{ "Category", "RoadNet" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChestGenerateTransforms_MetaData[] = {
		{ "Category", "ChestGenerate" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isChestGenerate_MetaData[] = {
		{ "Category", "ChestGenerate" },
		{ "ModuleRelativePath", "Public/PCG/C_RandomMap.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DefaultSceneRoot;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetLandscape;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_LandscapeNoiseScale;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_LandscapeHightScale;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FilteredMap_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_FilteredMap;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SlopeFactor;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RoadGrassXOffset;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RoadWidth;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RoadStepWidth;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SmoothRadius;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MapPM_ProceduralMesh;
	static const UECodeGen_Private::FStructPropertyParams NewProp_MapPM_Vertices_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_MapPM_Vertices;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapPM_Triangles_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_MapPM_Triangles;
	static const UECodeGen_Private::FStructPropertyParams NewProp_MapPM_UVs_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_MapPM_UVs;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MapPM_PointDis;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MapMaterial;
	static const UECodeGen_Private::FUInt16PropertyParams NewProp_MapHeights_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_MapHeights;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapXSize;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapYSize;
	static void NewProp_isMapGenarated_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isMapGenarated;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RoadMinWidth;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RoadMaxWidth;
	static void NewProp_isRoadSmooth_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isRoadSmooth;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SmoothTime;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SlopeK;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_GroundMaxHight;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxDistance2Road;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BossPosition;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BossPositionXMin;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BossPositionXMax;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BossPositionYMin;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BossPositionYMax;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SpawnPoint;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SpawnPointXMin;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SpawnPointXMax;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SpawnPointYMin;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SpawnPointYMax;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OtherPosition;
	static const UECodeGen_Private::FIntPropertyParams NewProp_RandomSeed;
	static const UECodeGen_Private::FIntPropertyParams NewProp_RandomSeed2;
	static const UECodeGen_Private::FIntPropertyParams NewProp_RandomSeed3;
	static const UECodeGen_Private::FIntPropertyParams NewProp_PointNumber;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SplineRandomStartPosition;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SplineCom_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_SplineCom;
	static const UECodeGen_Private::FIntPropertyParams NewProp_PathNum;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RandomPerPoint;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RoadHight;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RoadNoiseScale;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RoadNoiseAmplitude;
	static const UECodeGen_Private::FBoolPropertyParams NewProp_PathMap_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_PathMap;
	static const UECodeGen_Private::FStructPropertyParams NewProp_PathPoints_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_PathPoints;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapSize;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapDensity;
	static const UECodeGen_Private::FIntPropertyParams NewProp_RoadDensity;
	static const UECodeGen_Private::FIntPropertyParams NewProp_RoadDis;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RoadMesh;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MapCellSize;
	static const UECodeGen_Private::FIntPropertyParams NewProp_BossAreaSize;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ChestGenerateTransforms_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ChestGenerateTransforms;
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isChestGenerate_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_isChestGenerate;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AC_RandomMap_BossAreaGenerate, "BossAreaGenerate" }, // 4212818785
		{ &Z_Construct_UFunction_AC_RandomMap_CollisionRepair, "CollisionRepair" }, // 1817935290
		{ &Z_Construct_UFunction_AC_RandomMap_DrawBitMap, "DrawBitMap" }, // 1371116940
		{ &Z_Construct_UFunction_AC_RandomMap_FilterPath, "FilterPath" }, // 2975178619
		{ &Z_Construct_UFunction_AC_RandomMap_GenerateHeightMap, "GenerateHeightMap" }, // 3457231517
		{ &Z_Construct_UFunction_AC_RandomMap_GenerateRoadMeshes, "GenerateRoadMeshes" }, // 65601121
		{ &Z_Construct_UFunction_AC_RandomMap_GenerateToBossRoad, "GenerateToBossRoad" }, // 1378768325
		{ &Z_Construct_UFunction_AC_RandomMap_GetHeightAtWorldLocation, "GetHeightAtWorldLocation" }, // 3518785377
		{ &Z_Construct_UFunction_AC_RandomMap_GetLandscapeHeightAtLocation, "GetLandscapeHeightAtLocation" }, // 41328650
		{ &Z_Construct_UFunction_AC_RandomMap_isWorldLocationRoad, "isWorldLocationRoad" }, // 2286486334
		{ &Z_Construct_UFunction_AC_RandomMap_LinkPathGenerate, "LinkPathGenerate" }, // 1225955769
		{ &Z_Construct_UFunction_AC_RandomMap_ModifyLandscapeWithNoise, "ModifyLandscapeWithNoise" }, // 3381199440
		{ &Z_Construct_UFunction_AC_RandomMap_OtherAreaGenerate, "OtherAreaGenerate" }, // 180288840
		{ &Z_Construct_UFunction_AC_RandomMap_PMInputDataGenerate, "PMInputDataGenerate" }, // 1752759913
		{ &Z_Construct_UFunction_AC_RandomMap_RandomSeedGenerate, "RandomSeedGenerate" }, // 1943670595
		{ &Z_Construct_UFunction_AC_RandomMap_RoadNetGenerate4Tree, "RoadNetGenerate4Tree" }, // 936301497
		{ &Z_Construct_UFunction_AC_RandomMap_SetProperty, "SetProperty" }, // 3238136088
		{ &Z_Construct_UFunction_AC_RandomMap_SpawnAreaGenerate, "SpawnAreaGenerate" }, // 379431574
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AC_RandomMap>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_DefaultSceneRoot = { "DefaultSceneRoot", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, DefaultSceneRoot), Z_Construct_UClass_USceneComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultSceneRoot_MetaData), NewProp_DefaultSceneRoot_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_TargetLandscape = { "TargetLandscape", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, TargetLandscape), Z_Construct_UClass_ALandscape_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetLandscape_MetaData), NewProp_TargetLandscape_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_LandscapeNoiseScale = { "LandscapeNoiseScale", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, LandscapeNoiseScale), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LandscapeNoiseScale_MetaData), NewProp_LandscapeNoiseScale_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_LandscapeHightScale = { "LandscapeHightScale", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, LandscapeHightScale), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LandscapeHightScale_MetaData), NewProp_LandscapeHightScale_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_FilteredMap_Inner = { "FilteredMap", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_FilteredMap = { "FilteredMap", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, FilteredMap), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FilteredMap_MetaData), NewProp_FilteredMap_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SlopeFactor = { "SlopeFactor", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, SlopeFactor), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SlopeFactor_MetaData), NewProp_SlopeFactor_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RoadGrassXOffset = { "RoadGrassXOffset", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, RoadGrassXOffset), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RoadGrassXOffset_MetaData), NewProp_RoadGrassXOffset_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RoadWidth = { "RoadWidth", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, RoadWidth), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RoadWidth_MetaData), NewProp_RoadWidth_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RoadStepWidth = { "RoadStepWidth", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, RoadStepWidth), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RoadStepWidth_MetaData), NewProp_RoadStepWidth_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SmoothRadius = { "SmoothRadius", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, SmoothRadius), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SmoothRadius_MetaData), NewProp_SmoothRadius_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapPM_ProceduralMesh = { "MapPM_ProceduralMesh", nullptr, (EPropertyFlags)0x00100000000a000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, MapPM_ProceduralMesh), Z_Construct_UClass_UProceduralMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapPM_ProceduralMesh_MetaData), NewProp_MapPM_ProceduralMesh_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapPM_Vertices_Inner = { "MapPM_Vertices", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapPM_Vertices = { "MapPM_Vertices", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, MapPM_Vertices), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapPM_Vertices_MetaData), NewProp_MapPM_Vertices_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapPM_Triangles_Inner = { "MapPM_Triangles", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapPM_Triangles = { "MapPM_Triangles", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, MapPM_Triangles), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapPM_Triangles_MetaData), NewProp_MapPM_Triangles_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapPM_UVs_Inner = { "MapPM_UVs", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapPM_UVs = { "MapPM_UVs", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, MapPM_UVs), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapPM_UVs_MetaData), NewProp_MapPM_UVs_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapPM_PointDis = { "MapPM_PointDis", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, MapPM_PointDis), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapPM_PointDis_MetaData), NewProp_MapPM_PointDis_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapMaterial = { "MapMaterial", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, MapMaterial), Z_Construct_UClass_UMaterialInterface_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapMaterial_MetaData), NewProp_MapMaterial_MetaData) };
const UECodeGen_Private::FUInt16PropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapHeights_Inner = { "MapHeights", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::UInt16, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapHeights = { "MapHeights", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, MapHeights), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapHeights_MetaData), NewProp_MapHeights_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapXSize = { "MapXSize", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, MapXSize), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapXSize_MetaData), NewProp_MapXSize_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapYSize = { "MapYSize", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, MapYSize), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapYSize_MetaData), NewProp_MapYSize_MetaData) };
void Z_Construct_UClass_AC_RandomMap_Statics::NewProp_isMapGenarated_SetBit(void* Obj)
{
	((AC_RandomMap*)Obj)->isMapGenarated = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_isMapGenarated = { "isMapGenarated", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(AC_RandomMap), &Z_Construct_UClass_AC_RandomMap_Statics::NewProp_isMapGenarated_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isMapGenarated_MetaData), NewProp_isMapGenarated_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RoadMinWidth = { "RoadMinWidth", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, RoadMinWidth), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RoadMinWidth_MetaData), NewProp_RoadMinWidth_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RoadMaxWidth = { "RoadMaxWidth", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, RoadMaxWidth), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RoadMaxWidth_MetaData), NewProp_RoadMaxWidth_MetaData) };
void Z_Construct_UClass_AC_RandomMap_Statics::NewProp_isRoadSmooth_SetBit(void* Obj)
{
	((AC_RandomMap*)Obj)->isRoadSmooth = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_isRoadSmooth = { "isRoadSmooth", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(AC_RandomMap), &Z_Construct_UClass_AC_RandomMap_Statics::NewProp_isRoadSmooth_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isRoadSmooth_MetaData), NewProp_isRoadSmooth_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SmoothTime = { "SmoothTime", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, SmoothTime), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SmoothTime_MetaData), NewProp_SmoothTime_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SlopeK = { "SlopeK", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, SlopeK), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SlopeK_MetaData), NewProp_SlopeK_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_GroundMaxHight = { "GroundMaxHight", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, GroundMaxHight), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GroundMaxHight_MetaData), NewProp_GroundMaxHight_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MaxDistance2Road = { "MaxDistance2Road", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, MaxDistance2Road), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxDistance2Road_MetaData), NewProp_MaxDistance2Road_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_BossPosition = { "BossPosition", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, BossPosition), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BossPosition_MetaData), NewProp_BossPosition_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_BossPositionXMin = { "BossPositionXMin", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, BossPositionXMin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BossPositionXMin_MetaData), NewProp_BossPositionXMin_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_BossPositionXMax = { "BossPositionXMax", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, BossPositionXMax), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BossPositionXMax_MetaData), NewProp_BossPositionXMax_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_BossPositionYMin = { "BossPositionYMin", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, BossPositionYMin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BossPositionYMin_MetaData), NewProp_BossPositionYMin_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_BossPositionYMax = { "BossPositionYMax", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, BossPositionYMax), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BossPositionYMax_MetaData), NewProp_BossPositionYMax_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SpawnPoint = { "SpawnPoint", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, SpawnPoint), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpawnPoint_MetaData), NewProp_SpawnPoint_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SpawnPointXMin = { "SpawnPointXMin", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, SpawnPointXMin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpawnPointXMin_MetaData), NewProp_SpawnPointXMin_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SpawnPointXMax = { "SpawnPointXMax", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, SpawnPointXMax), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpawnPointXMax_MetaData), NewProp_SpawnPointXMax_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SpawnPointYMin = { "SpawnPointYMin", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, SpawnPointYMin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpawnPointYMin_MetaData), NewProp_SpawnPointYMin_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SpawnPointYMax = { "SpawnPointYMax", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, SpawnPointYMax), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpawnPointYMax_MetaData), NewProp_SpawnPointYMax_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_OtherPosition = { "OtherPosition", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, OtherPosition), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OtherPosition_MetaData), NewProp_OtherPosition_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RandomSeed = { "RandomSeed", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, RandomSeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RandomSeed_MetaData), NewProp_RandomSeed_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RandomSeed2 = { "RandomSeed2", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, RandomSeed2), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RandomSeed2_MetaData), NewProp_RandomSeed2_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RandomSeed3 = { "RandomSeed3", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, RandomSeed3), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RandomSeed3_MetaData), NewProp_RandomSeed3_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_PointNumber = { "PointNumber", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, PointNumber), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PointNumber_MetaData), NewProp_PointNumber_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SplineRandomStartPosition = { "SplineRandomStartPosition", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, SplineRandomStartPosition), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SplineRandomStartPosition_MetaData), NewProp_SplineRandomStartPosition_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SplineCom_Inner = { "SplineCom", nullptr, (EPropertyFlags)0x0000000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_USplineComponent_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SplineCom = { "SplineCom", nullptr, (EPropertyFlags)0x001000800000000d, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, SplineCom), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SplineCom_MetaData), NewProp_SplineCom_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_PathNum = { "PathNum", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, PathNum), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PathNum_MetaData), NewProp_PathNum_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RandomPerPoint = { "RandomPerPoint", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, RandomPerPoint), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RandomPerPoint_MetaData), NewProp_RandomPerPoint_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RoadHight = { "RoadHight", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, RoadHight), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RoadHight_MetaData), NewProp_RoadHight_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RoadNoiseScale = { "RoadNoiseScale", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, RoadNoiseScale), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RoadNoiseScale_MetaData), NewProp_RoadNoiseScale_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RoadNoiseAmplitude = { "RoadNoiseAmplitude", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, RoadNoiseAmplitude), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RoadNoiseAmplitude_MetaData), NewProp_RoadNoiseAmplitude_MetaData) };
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_PathMap_Inner = { "PathMap", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_PathMap = { "PathMap", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, PathMap), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PathMap_MetaData), NewProp_PathMap_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_PathPoints_Inner = { "PathPoints", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_PathPoints = { "PathPoints", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, PathPoints), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PathPoints_MetaData), NewProp_PathPoints_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapSize = { "MapSize", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, MapSize), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapSize_MetaData), NewProp_MapSize_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapDensity = { "MapDensity", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, MapDensity), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapDensity_MetaData), NewProp_MapDensity_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RoadDensity = { "RoadDensity", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, RoadDensity), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RoadDensity_MetaData), NewProp_RoadDensity_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RoadDis = { "RoadDis", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, RoadDis), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RoadDis_MetaData), NewProp_RoadDis_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RoadMesh = { "RoadMesh", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, RoadMesh), Z_Construct_UClass_UStaticMesh_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RoadMesh_MetaData), NewProp_RoadMesh_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapCellSize = { "MapCellSize", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, MapCellSize), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MapCellSize_MetaData), NewProp_MapCellSize_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_BossAreaSize = { "BossAreaSize", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, BossAreaSize), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BossAreaSize_MetaData), NewProp_BossAreaSize_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_ChestGenerateTransforms_Inner = { "ChestGenerateTransforms", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FTransform, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_ChestGenerateTransforms = { "ChestGenerateTransforms", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, ChestGenerateTransforms), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChestGenerateTransforms_MetaData), NewProp_ChestGenerateTransforms_MetaData) };
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_isChestGenerate_Inner = { "isChestGenerate", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AC_RandomMap_Statics::NewProp_isChestGenerate = { "isChestGenerate", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_RandomMap, isChestGenerate), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isChestGenerate_MetaData), NewProp_isChestGenerate_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AC_RandomMap_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_DefaultSceneRoot,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_TargetLandscape,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_LandscapeNoiseScale,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_LandscapeHightScale,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_FilteredMap_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_FilteredMap,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SlopeFactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RoadGrassXOffset,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RoadWidth,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RoadStepWidth,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SmoothRadius,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapPM_ProceduralMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapPM_Vertices_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapPM_Vertices,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapPM_Triangles_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapPM_Triangles,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapPM_UVs_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapPM_UVs,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapPM_PointDis,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapMaterial,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapHeights_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapHeights,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapXSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapYSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_isMapGenarated,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RoadMinWidth,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RoadMaxWidth,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_isRoadSmooth,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SmoothTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SlopeK,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_GroundMaxHight,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MaxDistance2Road,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_BossPosition,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_BossPositionXMin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_BossPositionXMax,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_BossPositionYMin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_BossPositionYMax,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SpawnPoint,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SpawnPointXMin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SpawnPointXMax,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SpawnPointYMin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SpawnPointYMax,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_OtherPosition,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RandomSeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RandomSeed2,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RandomSeed3,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_PointNumber,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SplineRandomStartPosition,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SplineCom_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_SplineCom,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_PathNum,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RandomPerPoint,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RoadHight,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RoadNoiseScale,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RoadNoiseAmplitude,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_PathMap_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_PathMap,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_PathPoints_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_PathPoints,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapDensity,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RoadDensity,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RoadDis,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_RoadMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_MapCellSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_BossAreaSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_ChestGenerateTransforms_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_ChestGenerateTransforms,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_isChestGenerate_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_RandomMap_Statics::NewProp_isChestGenerate,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_RandomMap_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AC_RandomMap_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_RandomMap_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AC_RandomMap_Statics::ClassParams = {
	&AC_RandomMap::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AC_RandomMap_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AC_RandomMap_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AC_RandomMap_Statics::Class_MetaDataParams), Z_Construct_UClass_AC_RandomMap_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AC_RandomMap()
{
	if (!Z_Registration_Info_UClass_AC_RandomMap.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AC_RandomMap.OuterSingleton, Z_Construct_UClass_AC_RandomMap_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AC_RandomMap.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AC_RandomMap>()
{
	return AC_RandomMap::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AC_RandomMap);
AC_RandomMap::~AC_RandomMap() {}
// End Class AC_RandomMap

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_PCG_C_RandomMap_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AC_RandomMap, AC_RandomMap::StaticClass, TEXT("AC_RandomMap"), &Z_Registration_Info_UClass_AC_RandomMap, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AC_RandomMap), 2980456835U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_PCG_C_RandomMap_h_969396096(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_PCG_C_RandomMap_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_PCG_C_RandomMap_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
