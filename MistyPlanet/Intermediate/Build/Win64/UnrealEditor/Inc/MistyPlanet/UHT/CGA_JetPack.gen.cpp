// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Characters/Abilities/CGA_JetPack.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeCGA_JetPack() {}

// Begin Cross Module References
MISTYPLANET_API UClass* Z_Construct_UClass_UCGA_JetPack();
MISTYPLANET_API UClass* Z_Construct_UClass_UCGA_JetPack_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UCharacterGameplayAbility();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class UCGA_JetPack Function SetFlyingState
struct Z_Construct_UFunction_UCGA_JetPack_SetFlyingState_Statics
{
	struct CGA_JetPack_eventSetFlyingState_Parms
	{
		bool bEnable;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "JetPack" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe8\xae\xbe\xe7\xbd\xae\xe9\xa3\x9e\xe8\xa1\x8c\xe7\x8a\xb6\xe6\x80\x81\xe7\x9a\x84\xe5\xb1\x9e\xe6\x80\xa7\xef\xbc\x88\xe9\x87\x8d\xe5\x8a\x9b\xe5\x92\x8c\xe7\xa9\xba\xe4\xb8\xad\xe6\x8e\xa7\xe5\x88\xb6\xef\xbc\x89\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/CGA_JetPack.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xae\xbe\xe7\xbd\xae\xe9\xa3\x9e\xe8\xa1\x8c\xe7\x8a\xb6\xe6\x80\x81\xe7\x9a\x84\xe5\xb1\x9e\xe6\x80\xa7\xef\xbc\x88\xe9\x87\x8d\xe5\x8a\x9b\xe5\x92\x8c\xe7\xa9\xba\xe4\xb8\xad\xe6\x8e\xa7\xe5\x88\xb6\xef\xbc\x89" },
#endif
	};
#endif // WITH_METADATA
	static void NewProp_bEnable_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bEnable;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
void Z_Construct_UFunction_UCGA_JetPack_SetFlyingState_Statics::NewProp_bEnable_SetBit(void* Obj)
{
	((CGA_JetPack_eventSetFlyingState_Parms*)Obj)->bEnable = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UCGA_JetPack_SetFlyingState_Statics::NewProp_bEnable = { "bEnable", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(CGA_JetPack_eventSetFlyingState_Parms), &Z_Construct_UFunction_UCGA_JetPack_SetFlyingState_Statics::NewProp_bEnable_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCGA_JetPack_SetFlyingState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCGA_JetPack_SetFlyingState_Statics::NewProp_bEnable,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCGA_JetPack_SetFlyingState_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCGA_JetPack_SetFlyingState_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCGA_JetPack, nullptr, "SetFlyingState", nullptr, nullptr, Z_Construct_UFunction_UCGA_JetPack_SetFlyingState_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCGA_JetPack_SetFlyingState_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCGA_JetPack_SetFlyingState_Statics::CGA_JetPack_eventSetFlyingState_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCGA_JetPack_SetFlyingState_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCGA_JetPack_SetFlyingState_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCGA_JetPack_SetFlyingState_Statics::CGA_JetPack_eventSetFlyingState_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCGA_JetPack_SetFlyingState()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCGA_JetPack_SetFlyingState_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCGA_JetPack::execSetFlyingState)
{
	P_GET_UBOOL(Z_Param_bEnable);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetFlyingState(Z_Param_bEnable);
	P_NATIVE_END;
}
// End Class UCGA_JetPack Function SetFlyingState

// Begin Class UCGA_JetPack
void UCGA_JetPack::StaticRegisterNativesUCGA_JetPack()
{
	UClass* Class = UCGA_JetPack::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "SetFlyingState", &UCGA_JetPack::execSetFlyingState },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UCGA_JetPack);
UClass* Z_Construct_UClass_UCGA_JetPack_NoRegister()
{
	return UCGA_JetPack::StaticClass();
}
struct Z_Construct_UClass_UCGA_JetPack_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Characters/Abilities/CGA_JetPack.h" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/CGA_JetPack.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FuelConsumptionRate_MetaData[] = {
		{ "Category", "JetPack" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe7\x87\x83\xe6\x96\x99\xe6\xb6\x88\xe8\x80\x97\xe9\x80\x9f\xe7\x8e\x87\xef\xbc\x88\xe6\xaf\x8f\xe7\xa7\x92\xef\xbc\x89\xef\xbc\x8c\xe5\x8f\xaf\xe5\x9c\xa8\xe8\x93\x9d\xe5\x9b\xbe\xe4\xb8\xad\xe7\xbc\x96\xe8\xbe\x91\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/CGA_JetPack.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x87\x83\xe6\x96\x99\xe6\xb6\x88\xe8\x80\x97\xe9\x80\x9f\xe7\x8e\x87\xef\xbc\x88\xe6\xaf\x8f\xe7\xa7\x92\xef\xbc\x89\xef\xbc\x8c\xe5\x8f\xaf\xe5\x9c\xa8\xe8\x93\x9d\xe5\x9b\xbe\xe4\xb8\xad\xe7\xbc\x96\xe8\xbe\x91" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FlyingGravityScale_MetaData[] = {
		{ "Category", "JetPack" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\xa3\x9e\xe8\xa1\x8c\xe6\x97\xb6\xe7\x9a\x84\xe9\x87\x8d\xe5\x8a\x9b\xe7\xbc\xa9\xe6\x94\xbe\xe6\xaf\x94\xe4\xbe\x8b\xef\xbc\x8c\xe5\x8f\xaf\xe5\x9c\xa8\xe8\x93\x9d\xe5\x9b\xbe\xe4\xb8\xad\xe7\xbc\x96\xe8\xbe\x91\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/CGA_JetPack.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\xa3\x9e\xe8\xa1\x8c\xe6\x97\xb6\xe7\x9a\x84\xe9\x87\x8d\xe5\x8a\x9b\xe7\xbc\xa9\xe6\x94\xbe\xe6\xaf\x94\xe4\xbe\x8b\xef\xbc\x8c\xe5\x8f\xaf\xe5\x9c\xa8\xe8\x93\x9d\xe5\x9b\xbe\xe4\xb8\xad\xe7\xbc\x96\xe8\xbe\x91" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FlyingAirControl_MetaData[] = {
		{ "Category", "JetPack" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\xa3\x9e\xe8\xa1\x8c\xe6\x97\xb6\xe7\x9a\x84\xe7\xa9\xba\xe4\xb8\xad\xe6\x8e\xa7\xe5\x88\xb6\xef\xbc\x8c\xe5\x8f\xaf\xe5\x9c\xa8\xe8\x93\x9d\xe5\x9b\xbe\xe4\xb8\xad\xe7\xbc\x96\xe8\xbe\x91\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/CGA_JetPack.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\xa3\x9e\xe8\xa1\x8c\xe6\x97\xb6\xe7\x9a\x84\xe7\xa9\xba\xe4\xb8\xad\xe6\x8e\xa7\xe5\x88\xb6\xef\xbc\x8c\xe5\x8f\xaf\xe5\x9c\xa8\xe8\x93\x9d\xe5\x9b\xbe\xe4\xb8\xad\xe7\xbc\x96\xe8\xbe\x91" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsJetPackActive_MetaData[] = {
		{ "Category", "JetPack" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x96\xb7\xe6\xb0\x94\xe8\x83\x8c\xe5\x8c\x85\xe6\x98\xaf\xe5\x90\xa6\xe6\xbf\x80\xe6\xb4\xbb\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/CGA_JetPack.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x96\xb7\xe6\xb0\x94\xe8\x83\x8c\xe5\x8c\x85\xe6\x98\xaf\xe5\x90\xa6\xe6\xbf\x80\xe6\xb4\xbb" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FuelConsumptionRate;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FlyingGravityScale;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FlyingAirControl;
	static void NewProp_bIsJetPackActive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsJetPackActive;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UCGA_JetPack_SetFlyingState, "SetFlyingState" }, // 3738103137
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UCGA_JetPack>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UCGA_JetPack_Statics::NewProp_FuelConsumptionRate = { "FuelConsumptionRate", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCGA_JetPack, FuelConsumptionRate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FuelConsumptionRate_MetaData), NewProp_FuelConsumptionRate_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UCGA_JetPack_Statics::NewProp_FlyingGravityScale = { "FlyingGravityScale", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCGA_JetPack, FlyingGravityScale), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FlyingGravityScale_MetaData), NewProp_FlyingGravityScale_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UCGA_JetPack_Statics::NewProp_FlyingAirControl = { "FlyingAirControl", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCGA_JetPack, FlyingAirControl), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FlyingAirControl_MetaData), NewProp_FlyingAirControl_MetaData) };
void Z_Construct_UClass_UCGA_JetPack_Statics::NewProp_bIsJetPackActive_SetBit(void* Obj)
{
	((UCGA_JetPack*)Obj)->bIsJetPackActive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UCGA_JetPack_Statics::NewProp_bIsJetPackActive = { "bIsJetPackActive", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UCGA_JetPack), &Z_Construct_UClass_UCGA_JetPack_Statics::NewProp_bIsJetPackActive_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsJetPackActive_MetaData), NewProp_bIsJetPackActive_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UCGA_JetPack_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCGA_JetPack_Statics::NewProp_FuelConsumptionRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCGA_JetPack_Statics::NewProp_FlyingGravityScale,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCGA_JetPack_Statics::NewProp_FlyingAirControl,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCGA_JetPack_Statics::NewProp_bIsJetPackActive,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UCGA_JetPack_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UCGA_JetPack_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UCharacterGameplayAbility,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UCGA_JetPack_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UCGA_JetPack_Statics::ClassParams = {
	&UCGA_JetPack::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UCGA_JetPack_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UCGA_JetPack_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UCGA_JetPack_Statics::Class_MetaDataParams), Z_Construct_UClass_UCGA_JetPack_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UCGA_JetPack()
{
	if (!Z_Registration_Info_UClass_UCGA_JetPack.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UCGA_JetPack.OuterSingleton, Z_Construct_UClass_UCGA_JetPack_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UCGA_JetPack.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UCGA_JetPack>()
{
	return UCGA_JetPack::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UCGA_JetPack);
UCGA_JetPack::~UCGA_JetPack() {}
// End Class UCGA_JetPack

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_CGA_JetPack_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UCGA_JetPack, UCGA_JetPack::StaticClass, TEXT("UCGA_JetPack"), &Z_Registration_Info_UClass_UCGA_JetPack, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UCGA_JetPack), 2903191275U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_CGA_JetPack_h_2519751360(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_CGA_JetPack_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_CGA_JetPack_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
