// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/MistyPlanetGameMode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMistyPlanetGameMode() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
MISTYPLANET_API UClass* Z_Construct_UClass_AMistyPlanetGameMode();
MISTYPLANET_API UClass* Z_Construct_UClass_AMistyPlanetGameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class AMistyPlanetGameMode Function ene
struct MistyPlanetGameMode_eventene_Parms
{
	int32 EnemyID;
	int32 EnemyNum;
};
static FName NAME_AMistyPlanetGameMode_ene = FName(TEXT("ene"));
void AMistyPlanetGameMode::ene(int32 EnemyID, int32 EnemyNum)
{
	MistyPlanetGameMode_eventene_Parms Parms;
	Parms.EnemyID=EnemyID;
	Parms.EnemyNum=EnemyNum;
	ProcessEvent(FindFunctionChecked(NAME_AMistyPlanetGameMode_ene),&Parms);
}
struct Z_Construct_UFunction_AMistyPlanetGameMode_ene_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8e\xa7\xe5\x88\xb6\xe5\x8f\xb0\xe5\x91\xbd\xe4\xbb\xa4 - \xe6\x95\x8c\xe4\xba\xba\xe7\x94\x9f\xe6\x88\x90\n" },
#endif
		{ "CPP_Default_EnemyNum", "1" },
		{ "ModuleRelativePath", "MistyPlanetGameMode.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8e\xa7\xe5\x88\xb6\xe5\x8f\xb0\xe5\x91\xbd\xe4\xbb\xa4 - \xe6\x95\x8c\xe4\xba\xba\xe7\x94\x9f\xe6\x88\x90" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_EnemyID;
	static const UECodeGen_Private::FIntPropertyParams NewProp_EnemyNum;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AMistyPlanetGameMode_ene_Statics::NewProp_EnemyID = { "EnemyID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MistyPlanetGameMode_eventene_Parms, EnemyID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AMistyPlanetGameMode_ene_Statics::NewProp_EnemyNum = { "EnemyNum", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MistyPlanetGameMode_eventene_Parms, EnemyNum), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AMistyPlanetGameMode_ene_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AMistyPlanetGameMode_ene_Statics::NewProp_EnemyID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AMistyPlanetGameMode_ene_Statics::NewProp_EnemyNum,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AMistyPlanetGameMode_ene_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AMistyPlanetGameMode_ene_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AMistyPlanetGameMode, nullptr, "ene", nullptr, nullptr, Z_Construct_UFunction_AMistyPlanetGameMode_ene_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AMistyPlanetGameMode_ene_Statics::PropPointers), sizeof(MistyPlanetGameMode_eventene_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020A00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AMistyPlanetGameMode_ene_Statics::Function_MetaDataParams), Z_Construct_UFunction_AMistyPlanetGameMode_ene_Statics::Function_MetaDataParams) };
static_assert(sizeof(MistyPlanetGameMode_eventene_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AMistyPlanetGameMode_ene()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AMistyPlanetGameMode_ene_Statics::FuncParams);
	}
	return ReturnFunction;
}
// End Class AMistyPlanetGameMode Function ene

// Begin Class AMistyPlanetGameMode Function item
struct MistyPlanetGameMode_eventitem_Parms
{
	int32 GearID;
	int32 ItemNum;
};
static FName NAME_AMistyPlanetGameMode_item = FName(TEXT("item"));
void AMistyPlanetGameMode::item(int32 GearID, int32 ItemNum)
{
	MistyPlanetGameMode_eventitem_Parms Parms;
	Parms.GearID=GearID;
	Parms.ItemNum=ItemNum;
	ProcessEvent(FindFunctionChecked(NAME_AMistyPlanetGameMode_item),&Parms);
}
struct Z_Construct_UFunction_AMistyPlanetGameMode_item_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8e\xa7\xe5\x88\xb6\xe5\x8f\xb0\xe5\x91\xbd\xe4\xbb\xa4 - \xe9\x81\x93\xe5\x85\xb7\xe7\x94\x9f\xe6\x88\x90\n" },
#endif
		{ "CPP_Default_ItemNum", "1" },
		{ "ModuleRelativePath", "MistyPlanetGameMode.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8e\xa7\xe5\x88\xb6\xe5\x8f\xb0\xe5\x91\xbd\xe4\xbb\xa4 - \xe9\x81\x93\xe5\x85\xb7\xe7\x94\x9f\xe6\x88\x90" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_GearID;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ItemNum;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AMistyPlanetGameMode_item_Statics::NewProp_GearID = { "GearID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MistyPlanetGameMode_eventitem_Parms, GearID), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AMistyPlanetGameMode_item_Statics::NewProp_ItemNum = { "ItemNum", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MistyPlanetGameMode_eventitem_Parms, ItemNum), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AMistyPlanetGameMode_item_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AMistyPlanetGameMode_item_Statics::NewProp_GearID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AMistyPlanetGameMode_item_Statics::NewProp_ItemNum,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AMistyPlanetGameMode_item_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AMistyPlanetGameMode_item_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AMistyPlanetGameMode, nullptr, "item", nullptr, nullptr, Z_Construct_UFunction_AMistyPlanetGameMode_item_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AMistyPlanetGameMode_item_Statics::PropPointers), sizeof(MistyPlanetGameMode_eventitem_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020A00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AMistyPlanetGameMode_item_Statics::Function_MetaDataParams), Z_Construct_UFunction_AMistyPlanetGameMode_item_Statics::Function_MetaDataParams) };
static_assert(sizeof(MistyPlanetGameMode_eventitem_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AMistyPlanetGameMode_item()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AMistyPlanetGameMode_item_Statics::FuncParams);
	}
	return ReturnFunction;
}
// End Class AMistyPlanetGameMode Function item

// Begin Class AMistyPlanetGameMode Function nextlevel
static FName NAME_AMistyPlanetGameMode_nextlevel = FName(TEXT("nextlevel"));
void AMistyPlanetGameMode::nextlevel()
{
	ProcessEvent(FindFunctionChecked(NAME_AMistyPlanetGameMode_nextlevel),NULL);
}
struct Z_Construct_UFunction_AMistyPlanetGameMode_nextlevel_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8e\xa7\xe5\x88\xb6\xe5\x8f\xb0\xe5\x91\xbd\xe4\xbb\xa4 - \xe5\x85\xb3\xe5\x8d\xa1\xe5\x88\x87\xe6\x8d\xa2\n" },
#endif
		{ "ModuleRelativePath", "MistyPlanetGameMode.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8e\xa7\xe5\x88\xb6\xe5\x8f\xb0\xe5\x91\xbd\xe4\xbb\xa4 - \xe5\x85\xb3\xe5\x8d\xa1\xe5\x88\x87\xe6\x8d\xa2" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AMistyPlanetGameMode_nextlevel_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AMistyPlanetGameMode, nullptr, "nextlevel", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020A00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AMistyPlanetGameMode_nextlevel_Statics::Function_MetaDataParams), Z_Construct_UFunction_AMistyPlanetGameMode_nextlevel_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AMistyPlanetGameMode_nextlevel()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AMistyPlanetGameMode_nextlevel_Statics::FuncParams);
	}
	return ReturnFunction;
}
// End Class AMistyPlanetGameMode Function nextlevel

// Begin Class AMistyPlanetGameMode
void AMistyPlanetGameMode::StaticRegisterNativesAMistyPlanetGameMode()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AMistyPlanetGameMode);
UClass* Z_Construct_UClass_AMistyPlanetGameMode_NoRegister()
{
	return AMistyPlanetGameMode::StaticClass();
}
struct Z_Construct_UClass_AMistyPlanetGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "MistyPlanetGameMode.h" },
		{ "ModuleRelativePath", "MistyPlanetGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AMistyPlanetGameMode_ene, "ene" }, // 2636261067
		{ &Z_Construct_UFunction_AMistyPlanetGameMode_item, "item" }, // 3127128101
		{ &Z_Construct_UFunction_AMistyPlanetGameMode_nextlevel, "nextlevel" }, // 4091161163
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMistyPlanetGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AMistyPlanetGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AMistyPlanetGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AMistyPlanetGameMode_Statics::ClassParams = {
	&AMistyPlanetGameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x008802ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AMistyPlanetGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_AMistyPlanetGameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AMistyPlanetGameMode()
{
	if (!Z_Registration_Info_UClass_AMistyPlanetGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AMistyPlanetGameMode.OuterSingleton, Z_Construct_UClass_AMistyPlanetGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AMistyPlanetGameMode.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AMistyPlanetGameMode>()
{
	return AMistyPlanetGameMode::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AMistyPlanetGameMode);
AMistyPlanetGameMode::~AMistyPlanetGameMode() {}
// End Class AMistyPlanetGameMode

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_MistyPlanetGameMode_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AMistyPlanetGameMode, AMistyPlanetGameMode::StaticClass, TEXT("AMistyPlanetGameMode"), &Z_Registration_Info_UClass_AMistyPlanetGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AMistyPlanetGameMode), 1563704853U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_MistyPlanetGameMode_h_3994897701(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_MistyPlanetGameMode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_MistyPlanetGameMode_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
