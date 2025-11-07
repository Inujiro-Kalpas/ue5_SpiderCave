// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Kits/Buffs/C_BC_TestGear_1.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_BC_TestGear_1() {}

// Begin Cross Module References
MISTYPLANET_API UClass* Z_Construct_UClass_UC_BC_TestGear_1();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_BC_TestGear_1_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_BuffBaseComp();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class UC_BC_TestGear_1
void UC_BC_TestGear_1::StaticRegisterNativesUC_BC_TestGear_1()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UC_BC_TestGear_1);
UClass* Z_Construct_UClass_UC_BC_TestGear_1_NoRegister()
{
	return UC_BC_TestGear_1::StaticClass();
}
struct Z_Construct_UClass_UC_BC_TestGear_1_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "Kits/Buffs/C_BC_TestGear_1.h" },
		{ "ModuleRelativePath", "Public/Kits/Buffs/C_BC_TestGear_1.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UC_BC_TestGear_1>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UC_BC_TestGear_1_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UC_BuffBaseComp,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BC_TestGear_1_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UC_BC_TestGear_1_Statics::ClassParams = {
	&UC_BC_TestGear_1::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UC_BC_TestGear_1_Statics::Class_MetaDataParams), Z_Construct_UClass_UC_BC_TestGear_1_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UC_BC_TestGear_1()
{
	if (!Z_Registration_Info_UClass_UC_BC_TestGear_1.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UC_BC_TestGear_1.OuterSingleton, Z_Construct_UClass_UC_BC_TestGear_1_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UC_BC_TestGear_1.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UC_BC_TestGear_1>()
{
	return UC_BC_TestGear_1::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UC_BC_TestGear_1);
UC_BC_TestGear_1::~UC_BC_TestGear_1() {}
// End Class UC_BC_TestGear_1

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_Buffs_C_BC_TestGear_1_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UC_BC_TestGear_1, UC_BC_TestGear_1::StaticClass, TEXT("UC_BC_TestGear_1"), &Z_Registration_Info_UClass_UC_BC_TestGear_1, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UC_BC_TestGear_1), 770225509U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_Buffs_C_BC_TestGear_1_h_431202354(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_Buffs_C_BC_TestGear_1_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Kits_Buffs_C_BC_TestGear_1_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
