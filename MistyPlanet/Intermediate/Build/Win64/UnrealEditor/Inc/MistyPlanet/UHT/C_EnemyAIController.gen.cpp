// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/AI/C_EnemyAIController.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_EnemyAIController() {}

// Begin Cross Module References
AIMODULE_API UClass* Z_Construct_UClass_AAIController();
AIMODULE_API UClass* Z_Construct_UClass_UBehaviorTree_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_APawn_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_EnemyAIController();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_EnemyAIController_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class AC_EnemyAIController Function ChangeTargetPawn
struct Z_Construct_UFunction_AC_EnemyAIController_ChangeTargetPawn_Statics
{
	struct C_EnemyAIController_eventChangeTargetPawn_Parms
	{
		APawn* NewTargetPawn;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AI/C_EnemyAIController.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_NewTargetPawn;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AC_EnemyAIController_ChangeTargetPawn_Statics::NewProp_NewTargetPawn = { "NewTargetPawn", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_EnemyAIController_eventChangeTargetPawn_Parms, NewTargetPawn), Z_Construct_UClass_APawn_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_EnemyAIController_ChangeTargetPawn_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_EnemyAIController_ChangeTargetPawn_Statics::NewProp_NewTargetPawn,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_EnemyAIController_ChangeTargetPawn_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_EnemyAIController_ChangeTargetPawn_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_EnemyAIController, nullptr, "ChangeTargetPawn", nullptr, nullptr, Z_Construct_UFunction_AC_EnemyAIController_ChangeTargetPawn_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_EnemyAIController_ChangeTargetPawn_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_EnemyAIController_ChangeTargetPawn_Statics::C_EnemyAIController_eventChangeTargetPawn_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_EnemyAIController_ChangeTargetPawn_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_EnemyAIController_ChangeTargetPawn_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_EnemyAIController_ChangeTargetPawn_Statics::C_EnemyAIController_eventChangeTargetPawn_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_EnemyAIController_ChangeTargetPawn()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_EnemyAIController_ChangeTargetPawn_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_EnemyAIController::execChangeTargetPawn)
{
	P_GET_OBJECT(APawn,Z_Param_NewTargetPawn);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ChangeTargetPawn(Z_Param_NewTargetPawn);
	P_NATIVE_END;
}
// End Class AC_EnemyAIController Function ChangeTargetPawn

// Begin Class AC_EnemyAIController Function SetTargetAsPlayer
struct Z_Construct_UFunction_AC_EnemyAIController_SetTargetAsPlayer_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AI/C_EnemyAIController.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_EnemyAIController_SetTargetAsPlayer_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_EnemyAIController, nullptr, "SetTargetAsPlayer", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_EnemyAIController_SetTargetAsPlayer_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_EnemyAIController_SetTargetAsPlayer_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AC_EnemyAIController_SetTargetAsPlayer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_EnemyAIController_SetTargetAsPlayer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_EnemyAIController::execSetTargetAsPlayer)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetTargetAsPlayer();
	P_NATIVE_END;
}
// End Class AC_EnemyAIController Function SetTargetAsPlayer

// Begin Class AC_EnemyAIController
void AC_EnemyAIController::StaticRegisterNativesAC_EnemyAIController()
{
	UClass* Class = AC_EnemyAIController::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "ChangeTargetPawn", &AC_EnemyAIController::execChangeTargetPawn },
		{ "SetTargetAsPlayer", &AC_EnemyAIController::execSetTargetAsPlayer },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AC_EnemyAIController);
UClass* Z_Construct_UClass_AC_EnemyAIController_NoRegister()
{
	return AC_EnemyAIController::StaticClass();
}
struct Z_Construct_UClass_AC_EnemyAIController_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Collision Rendering Transformation" },
		{ "IncludePath", "AI/C_EnemyAIController.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/AI/C_EnemyAIController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BehaviorTree_MetaData[] = {
		{ "Category", "C_EnemyAIController" },
		{ "ModuleRelativePath", "Public/AI/C_EnemyAIController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bSetTargetPawnAsPlayer_MetaData[] = {
		{ "Category", "C_EnemyAIController" },
		{ "ModuleRelativePath", "Public/AI/C_EnemyAIController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetPawn_MetaData[] = {
		{ "ModuleRelativePath", "Public/AI/C_EnemyAIController.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BehaviorTree;
	static void NewProp_bSetTargetPawnAsPlayer_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSetTargetPawnAsPlayer;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetPawn;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AC_EnemyAIController_ChangeTargetPawn, "ChangeTargetPawn" }, // 2269666838
		{ &Z_Construct_UFunction_AC_EnemyAIController_SetTargetAsPlayer, "SetTargetAsPlayer" }, // 4049392540
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AC_EnemyAIController>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_EnemyAIController_Statics::NewProp_BehaviorTree = { "BehaviorTree", nullptr, (EPropertyFlags)0x0114000000000001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_EnemyAIController, BehaviorTree), Z_Construct_UClass_UBehaviorTree_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BehaviorTree_MetaData), NewProp_BehaviorTree_MetaData) };
void Z_Construct_UClass_AC_EnemyAIController_Statics::NewProp_bSetTargetPawnAsPlayer_SetBit(void* Obj)
{
	((AC_EnemyAIController*)Obj)->bSetTargetPawnAsPlayer = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_AC_EnemyAIController_Statics::NewProp_bSetTargetPawnAsPlayer = { "bSetTargetPawnAsPlayer", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(AC_EnemyAIController), &Z_Construct_UClass_AC_EnemyAIController_Statics::NewProp_bSetTargetPawnAsPlayer_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bSetTargetPawnAsPlayer_MetaData), NewProp_bSetTargetPawnAsPlayer_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_EnemyAIController_Statics::NewProp_TargetPawn = { "TargetPawn", nullptr, (EPropertyFlags)0x0144000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_EnemyAIController, TargetPawn), Z_Construct_UClass_APawn_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetPawn_MetaData), NewProp_TargetPawn_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AC_EnemyAIController_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemyAIController_Statics::NewProp_BehaviorTree,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemyAIController_Statics::NewProp_bSetTargetPawnAsPlayer,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_EnemyAIController_Statics::NewProp_TargetPawn,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_EnemyAIController_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AC_EnemyAIController_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AAIController,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_EnemyAIController_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AC_EnemyAIController_Statics::ClassParams = {
	&AC_EnemyAIController::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AC_EnemyAIController_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AC_EnemyAIController_Statics::PropPointers),
	0,
	0x009002A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AC_EnemyAIController_Statics::Class_MetaDataParams), Z_Construct_UClass_AC_EnemyAIController_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AC_EnemyAIController()
{
	if (!Z_Registration_Info_UClass_AC_EnemyAIController.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AC_EnemyAIController.OuterSingleton, Z_Construct_UClass_AC_EnemyAIController_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AC_EnemyAIController.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AC_EnemyAIController>()
{
	return AC_EnemyAIController::StaticClass();
}
AC_EnemyAIController::AC_EnemyAIController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(AC_EnemyAIController);
AC_EnemyAIController::~AC_EnemyAIController() {}
// End Class AC_EnemyAIController

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemyAIController_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AC_EnemyAIController, AC_EnemyAIController::StaticClass, TEXT("AC_EnemyAIController"), &Z_Registration_Info_UClass_AC_EnemyAIController, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AC_EnemyAIController), 1783679203U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemyAIController_h_2438977429(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemyAIController_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_EnemyAIController_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
