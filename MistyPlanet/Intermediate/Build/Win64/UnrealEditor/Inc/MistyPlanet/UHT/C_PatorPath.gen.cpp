// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/AI/C_PatorPath.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_PatorPath() {}

// Begin Cross Module References
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_USplineComponent_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_PatorPath();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_PatorPath_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class AC_PatorPath
void AC_PatorPath::StaticRegisterNativesAC_PatorPath()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AC_PatorPath);
UClass* Z_Construct_UClass_AC_PatorPath_NoRegister()
{
	return AC_PatorPath::StaticClass();
}
struct Z_Construct_UClass_AC_PatorPath_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe8\xa7\x92\xe8\x89\xb2\xe5\xb7\xa1\xe9\x80\xbb\xe8\xb7\xaf\xe5\xbe\x84\xe7\xba\xbf\n" },
#endif
		{ "IncludePath", "AI/C_PatorPath.h" },
		{ "ModuleRelativePath", "Public/AI/C_PatorPath.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xa7\x92\xe8\x89\xb2\xe5\xb7\xa1\xe9\x80\xbb\xe8\xb7\xaf\xe5\xbe\x84\xe7\xba\xbf" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PointLoc_MetaData[] = {
		{ "Category", "PatorPath" },
		{ "ModuleRelativePath", "Public/AI/C_PatorPath.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SplineComponent_MetaData[] = {
		{ "Category", "C_PatorPath" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/AI/C_PatorPath.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_PointLoc_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_PointLoc;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SplineComponent;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AC_PatorPath>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_AC_PatorPath_Statics::NewProp_PointLoc_Inner = { "PointLoc", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AC_PatorPath_Statics::NewProp_PointLoc = { "PointLoc", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_PatorPath, PointLoc), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PointLoc_MetaData), NewProp_PointLoc_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AC_PatorPath_Statics::NewProp_SplineComponent = { "SplineComponent", nullptr, (EPropertyFlags)0x0040000000080009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AC_PatorPath, SplineComponent), Z_Construct_UClass_USplineComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SplineComponent_MetaData), NewProp_SplineComponent_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AC_PatorPath_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_PatorPath_Statics::NewProp_PointLoc_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_PatorPath_Statics::NewProp_PointLoc,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_PatorPath_Statics::NewProp_SplineComponent,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_PatorPath_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AC_PatorPath_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_PatorPath_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AC_PatorPath_Statics::ClassParams = {
	&AC_PatorPath::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_AC_PatorPath_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AC_PatorPath_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AC_PatorPath_Statics::Class_MetaDataParams), Z_Construct_UClass_AC_PatorPath_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AC_PatorPath()
{
	if (!Z_Registration_Info_UClass_AC_PatorPath.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AC_PatorPath.OuterSingleton, Z_Construct_UClass_AC_PatorPath_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AC_PatorPath.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AC_PatorPath>()
{
	return AC_PatorPath::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AC_PatorPath);
AC_PatorPath::~AC_PatorPath() {}
// End Class AC_PatorPath

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_PatorPath_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AC_PatorPath, AC_PatorPath::StaticClass, TEXT("AC_PatorPath"), &Z_Registration_Info_UClass_AC_PatorPath, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AC_PatorPath), 785282141U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_PatorPath_h_3157433135(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_PatorPath_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_AI_C_PatorPath_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
