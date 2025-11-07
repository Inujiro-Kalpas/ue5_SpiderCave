// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Characters/Abilities/CGA_FullSalvo.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeCGA_FullSalvo() {}

// Begin Cross Module References
MISTYPLANET_API UClass* Z_Construct_UClass_UCGA_FullSalvo();
MISTYPLANET_API UClass* Z_Construct_UClass_UCGA_FullSalvo_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UCharacterGameplayAbility();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class UCGA_FullSalvo Function AfterAtk
struct Z_Construct_UFunction_UCGA_FullSalvo_AfterAtk_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "FullSalvo Ability" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/CGA_FullSalvo.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCGA_FullSalvo_AfterAtk_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCGA_FullSalvo, nullptr, "AfterAtk", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCGA_FullSalvo_AfterAtk_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCGA_FullSalvo_AfterAtk_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_UCGA_FullSalvo_AfterAtk()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCGA_FullSalvo_AfterAtk_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCGA_FullSalvo::execAfterAtk)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->AfterAtk();
	P_NATIVE_END;
}
// End Class UCGA_FullSalvo Function AfterAtk

// Begin Class UCGA_FullSalvo Function BeforeAtk
struct Z_Construct_UFunction_UCGA_FullSalvo_BeforeAtk_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "FullSalvo Ability" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/CGA_FullSalvo.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCGA_FullSalvo_BeforeAtk_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCGA_FullSalvo, nullptr, "BeforeAtk", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCGA_FullSalvo_BeforeAtk_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCGA_FullSalvo_BeforeAtk_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_UCGA_FullSalvo_BeforeAtk()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCGA_FullSalvo_BeforeAtk_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCGA_FullSalvo::execBeforeAtk)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->BeforeAtk();
	P_NATIVE_END;
}
// End Class UCGA_FullSalvo Function BeforeAtk

// Begin Class UCGA_FullSalvo
void UCGA_FullSalvo::StaticRegisterNativesUCGA_FullSalvo()
{
	UClass* Class = UCGA_FullSalvo::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "AfterAtk", &UCGA_FullSalvo::execAfterAtk },
		{ "BeforeAtk", &UCGA_FullSalvo::execBeforeAtk },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UCGA_FullSalvo);
UClass* Z_Construct_UClass_UCGA_FullSalvo_NoRegister()
{
	return UCGA_FullSalvo::StaticClass();
}
struct Z_Construct_UClass_UCGA_FullSalvo_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * FullSalvo Ability Class\n */" },
#endif
		{ "IncludePath", "Characters/Abilities/CGA_FullSalvo.h" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/CGA_FullSalvo.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "FullSalvo Ability Class" },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UCGA_FullSalvo_AfterAtk, "AfterAtk" }, // 78105317
		{ &Z_Construct_UFunction_UCGA_FullSalvo_BeforeAtk, "BeforeAtk" }, // 4046294829
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UCGA_FullSalvo>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UCGA_FullSalvo_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UCharacterGameplayAbility,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UCGA_FullSalvo_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UCGA_FullSalvo_Statics::ClassParams = {
	&UCGA_FullSalvo::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UCGA_FullSalvo_Statics::Class_MetaDataParams), Z_Construct_UClass_UCGA_FullSalvo_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UCGA_FullSalvo()
{
	if (!Z_Registration_Info_UClass_UCGA_FullSalvo.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UCGA_FullSalvo.OuterSingleton, Z_Construct_UClass_UCGA_FullSalvo_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UCGA_FullSalvo.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UCGA_FullSalvo>()
{
	return UCGA_FullSalvo::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UCGA_FullSalvo);
UCGA_FullSalvo::~UCGA_FullSalvo() {}
// End Class UCGA_FullSalvo

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_CGA_FullSalvo_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UCGA_FullSalvo, UCGA_FullSalvo::StaticClass, TEXT("UCGA_FullSalvo"), &Z_Registration_Info_UClass_UCGA_FullSalvo, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UCGA_FullSalvo), 3217285513U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_CGA_FullSalvo_h_546985522(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_CGA_FullSalvo_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_CGA_FullSalvo_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
