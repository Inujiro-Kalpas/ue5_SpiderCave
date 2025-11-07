// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Kits/Buffs/C_BC_TestGear_2.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_BC_TestGear_2() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_AttributeComp_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_BC_TestGear_2();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_BC_TestGear_2_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_BuffBaseComp();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class UC_BC_TestGear_2 Function OnHit_C_BC_TestGear_2
struct Z_Construct_UFunction_UC_BC_TestGear_2_OnHit_C_BC_TestGear_2_Statics
{
	struct C_BC_TestGear_2_eventOnHit_C_BC_TestGear_2_Parms
	{
		AActor* ShootActor;
		UC_AttributeComp* OwningComp;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Kits/Buffs/C_BC_TestGear_2.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OwningComp_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ShootActor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OwningComp;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UC_BC_TestGear_2_OnHit_C_BC_TestGear_2_Statics::NewProp_ShootActor = { "ShootActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_BC_TestGear_2_eventOnHit_C_BC_TestGear_2_Parms, ShootActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UC_BC_TestGear_2_OnHit_C_BC_TestGear_2_Statics::NewProp_OwningComp = { "OwningComp", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_BC_TestGear_2_eventOnHit_C_BC_TestGear_2_Parms, OwningComp), Z_Construct_UClass_UC_AttributeComp_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OwningComp_MetaData), NewProp_OwningComp_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_BC_TestGear_2_OnHit_C_BC_TestGear_2_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_BC_TestGear_2_OnHit_C_BC_TestGear_2_Statics::NewProp_ShootActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_BC_TestGear_2_OnHit_C_BC_TestGear_2_Statics::NewProp_OwningComp,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_BC_TestGear_2_OnHit_C_BC_TestGear_2_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_BC_TestGear_2_OnHit_C_BC_TestGear_2_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_BC_TestGear_2, nullptr, "OnHit_C_BC_TestGear_2", nullptr, nullptr, Z_Construct_UFunction_UC_BC_TestGear_2_OnHit_C_BC_TestGear_2_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_BC_TestGear_2_OnHit_C_BC_TestGear_2_Statics::PropPointers), sizeof(Z_Construct_UFunction_UC_BC_TestGear_2_OnHit_C_BC_TestGear_2_Statics::C_BC_TestGear_2_eventOnHit_C_BC_TestGear_2_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_BC_TestGear_2_OnHit_C_BC_TestGear_2_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_BC_TestGear_2_OnHit_C_BC_TestGear_2_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UC_BC_TestGear_2_OnHit_C_BC_TestGear_2_Statics::C_BC_TestGear_2_eventOnHit_C_BC_TestGear_2_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_BC_TestGear_2_OnHit_C_BC_TestGear_2()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_BC_TestGear_2_OnHit_C_BC_TestGear_2_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UC_BC_TestGear_2::execOnHit_C_BC_TestGear_2)
{
	P_GET_OBJECT(AActor,Z_Param_ShootActor);
	P_GET_OBJECT(UC_AttributeComp,Z_Param_OwningComp);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnHit_C_BC_TestGear_2(Z_Param_ShootActor,Z_Param_OwningComp);
	P_NATIVE_END;
}
// End Class UC_BC_TestGear_2 Function OnHit_C_BC_TestGear_2

// Begin Class UC_BC_TestGear_2
void UC_BC_TestGear_2::StaticRegisterNativesUC_BC_TestGear_2()
{
	UClass* Class = UC_BC_TestGear_2::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "OnHit_C_BC_TestGear_2", &UC_BC_TestGear_2::execOnHit_C_BC_TestGear_2 },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UC_BC_TestGear_2);
UClass* Z_Construct_UClass_UC_BC_TestGear_2_NoRegister()
{
	return UC_BC_TestGear_2::StaticClass();
}
struct Z_Construct_UClass_UC_BC_TestGear_2_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Custom" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "Kits/Buffs/C_BC_TestGear_2.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Kits/Buffs/C_BC_TestGear_2.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UC_BC_TestGear_2_OnHit_C_BC_TestGear_2, "OnHit_C_BC_TestGear_2" }, // 3896594862
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UC_BC_TestGear_2>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UC_BC_TestGear_2_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UC_BuffBaseComp,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BC_TestGear_2_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UC_BC_TestGear_2_Statics::ClassParams = {
	&UC_BC_TestGear_2::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BC_TestGear_2_Statics::Class_MetaDataParams), Z_Construct_UClass_UC_BC_TestGear_2_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UC_BC_TestGear_2()
{
	if (!Z_Registration_Info_UClass_UC_BC_TestGear_2.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UC_BC_TestGear_2.OuterSingleton, Z_Construct_UClass_UC_BC_TestGear_2_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UC_BC_TestGear_2.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UC_BC_TestGear_2>()
{
	return UC_BC_TestGear_2::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UC_BC_TestGear_2);
UC_BC_TestGear_2::~UC_BC_TestGear_2() {}
// End Class UC_BC_TestGear_2

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_Buffs_C_BC_TestGear_2_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UC_BC_TestGear_2, UC_BC_TestGear_2::StaticClass, TEXT("UC_BC_TestGear_2"), &Z_Registration_Info_UClass_UC_BC_TestGear_2, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UC_BC_TestGear_2), 1440811635U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_Buffs_C_BC_TestGear_2_h_1074417913(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_Buffs_C_BC_TestGear_2_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_Buffs_C_BC_TestGear_2_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
