// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Kits/Buffs/C_BC_TestGear_3.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_BC_TestGear_3() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_AttributeComp_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_BC_TestGear_3();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_BC_TestGear_3_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_BuffBaseComp();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class UC_BC_TestGear_3 Function CauseHit_C_BC_TestGear_3
struct Z_Construct_UFunction_UC_BC_TestGear_3_CauseHit_C_BC_TestGear_3_Statics
{
	struct C_BC_TestGear_3_eventCauseHit_C_BC_TestGear_3_Parms
	{
		AActor* TargetActor;
		UC_AttributeComp* OwningComp;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Kits/Buffs/C_BC_TestGear_3.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OwningComp_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetActor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OwningComp;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UC_BC_TestGear_3_CauseHit_C_BC_TestGear_3_Statics::NewProp_TargetActor = { "TargetActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_BC_TestGear_3_eventCauseHit_C_BC_TestGear_3_Parms, TargetActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UC_BC_TestGear_3_CauseHit_C_BC_TestGear_3_Statics::NewProp_OwningComp = { "OwningComp", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_BC_TestGear_3_eventCauseHit_C_BC_TestGear_3_Parms, OwningComp), Z_Construct_UClass_UC_AttributeComp_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OwningComp_MetaData), NewProp_OwningComp_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_BC_TestGear_3_CauseHit_C_BC_TestGear_3_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_BC_TestGear_3_CauseHit_C_BC_TestGear_3_Statics::NewProp_TargetActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_BC_TestGear_3_CauseHit_C_BC_TestGear_3_Statics::NewProp_OwningComp,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_BC_TestGear_3_CauseHit_C_BC_TestGear_3_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_BC_TestGear_3_CauseHit_C_BC_TestGear_3_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_BC_TestGear_3, nullptr, "CauseHit_C_BC_TestGear_3", nullptr, nullptr, Z_Construct_UFunction_UC_BC_TestGear_3_CauseHit_C_BC_TestGear_3_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_BC_TestGear_3_CauseHit_C_BC_TestGear_3_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_BC_TestGear_3_CauseHit_C_BC_TestGear_3_Statics::C_BC_TestGear_3_eventCauseHit_C_BC_TestGear_3_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_BC_TestGear_3_CauseHit_C_BC_TestGear_3_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_BC_TestGear_3_CauseHit_C_BC_TestGear_3_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_BC_TestGear_3_CauseHit_C_BC_TestGear_3_Statics::C_BC_TestGear_3_eventCauseHit_C_BC_TestGear_3_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_BC_TestGear_3_CauseHit_C_BC_TestGear_3()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_BC_TestGear_3_CauseHit_C_BC_TestGear_3_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_BC_TestGear_3::execCauseHit_C_BC_TestGear_3)
{
	P_GET_OBJECT(AActor,Z_Param_TargetActor);
	P_GET_OBJECT(UC_AttributeComp,Z_Param_OwningComp);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CauseHit_C_BC_TestGear_3(Z_Param_TargetActor,Z_Param_OwningComp);
	P_NATIVE_END;
}
// End Class UC_BC_TestGear_3 Function CauseHit_C_BC_TestGear_3

// Begin Class UC_BC_TestGear_3
void UC_BC_TestGear_3::StaticRegisterNativesUC_BC_TestGear_3()
{
	UClass* Class = UC_BC_TestGear_3::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "CauseHit_C_BC_TestGear_3", &UC_BC_TestGear_3::execCauseHit_C_BC_TestGear_3 },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UC_BC_TestGear_3);
UClass* Z_Construct_UClass_UC_BC_TestGear_3_NoRegister()
{
	return UC_BC_TestGear_3::StaticClass();
}
struct Z_Construct_UClass_UC_BC_TestGear_3_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Custom" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "Kits/Buffs/C_BC_TestGear_3.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Kits/Buffs/C_BC_TestGear_3.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UC_BC_TestGear_3_CauseHit_C_BC_TestGear_3, "CauseHit_C_BC_TestGear_3" }, // 763733932
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UC_BC_TestGear_3>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UC_BC_TestGear_3_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UC_BuffBaseComp,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BC_TestGear_3_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UC_BC_TestGear_3_Statics::ClassParams = {
	&UC_BC_TestGear_3::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BC_TestGear_3_Statics::Class_MetaDataParams), Z_Construct_UClass_UC_BC_TestGear_3_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UC_BC_TestGear_3()
{
	if (!Z_Registration_Info_UClass_UC_BC_TestGear_3.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UC_BC_TestGear_3.OuterSingleton, Z_Construct_UClass_UC_BC_TestGear_3_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UC_BC_TestGear_3.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UC_BC_TestGear_3>()
{
	return UC_BC_TestGear_3::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UC_BC_TestGear_3);
UC_BC_TestGear_3::~UC_BC_TestGear_3() {}
// End Class UC_BC_TestGear_3

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_Buffs_C_BC_TestGear_3_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UC_BC_TestGear_3, UC_BC_TestGear_3::StaticClass, TEXT("UC_BC_TestGear_3"), &Z_Registration_Info_UClass_UC_BC_TestGear_3, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UC_BC_TestGear_3), 941160352U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_Buffs_C_BC_TestGear_3_h_748284838(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_Buffs_C_BC_TestGear_3_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_Buffs_C_BC_TestGear_3_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
