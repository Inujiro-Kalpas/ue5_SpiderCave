// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Player/Weapon/AreaProjectile.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAreaProjectile() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AAreaProjectile();
MISTYPLANET_API UClass* Z_Construct_UClass_AAreaProjectile_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class AAreaProjectile Function OnItemLanded
struct Z_Construct_UFunction_AAreaProjectile_OnItemLanded_Statics
{
	struct AreaProjectile_eventOnItemLanded_Parms
	{
		FVector Location;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\xbd\x93\xe7\x89\xa9\xe5\x93\x81\xe8\x90\xbd\xe5\x9c\xb0\xe5\x90\x8e\xe5\x88\x9b\xe5\xbb\xba\xe6\x8a\x80\xe8\x83\xbd\xe5\x8c\xba\xe5\x9f\x9f\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/AreaProjectile.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xbd\x93\xe7\x89\xa9\xe5\x93\x81\xe8\x90\xbd\xe5\x9c\xb0\xe5\x90\x8e\xe5\x88\x9b\xe5\xbb\xba\xe6\x8a\x80\xe8\x83\xbd\xe5\x8c\xba\xe5\x9f\x9f" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Location;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AAreaProjectile_OnItemLanded_Statics::NewProp_Location = { "Location", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AreaProjectile_eventOnItemLanded_Parms, Location), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AAreaProjectile_OnItemLanded_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AAreaProjectile_OnItemLanded_Statics::NewProp_Location,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AAreaProjectile_OnItemLanded_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AAreaProjectile_OnItemLanded_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AAreaProjectile, nullptr, "OnItemLanded", nullptr, nullptr, Z_Construct_UFunction_AAreaProjectile_OnItemLanded_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AAreaProjectile_OnItemLanded_Statics::PropPointers), sizeof(Z_Construct_UFunction_AAreaProjectile_OnItemLanded_Statics::AreaProjectile_eventOnItemLanded_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00840401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AAreaProjectile_OnItemLanded_Statics::Function_MetaDataParams), Z_Construct_UFunction_AAreaProjectile_OnItemLanded_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AAreaProjectile_OnItemLanded_Statics::AreaProjectile_eventOnItemLanded_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AAreaProjectile_OnItemLanded()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AAreaProjectile_OnItemLanded_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AAreaProjectile::execOnItemLanded)
{
	P_GET_STRUCT(FVector,Z_Param_Location);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnItemLanded(Z_Param_Location);
	P_NATIVE_END;
}
// End Class AAreaProjectile Function OnItemLanded

// Begin Class AAreaProjectile
void AAreaProjectile::StaticRegisterNativesAAreaProjectile()
{
	UClass* Class = AAreaProjectile::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "OnItemLanded", &AAreaProjectile::execOnItemLanded },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AAreaProjectile);
UClass* Z_Construct_UClass_AAreaProjectile_NoRegister()
{
	return AAreaProjectile::StaticClass();
}
struct Z_Construct_UClass_AAreaProjectile_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Player/Weapon/AreaProjectile.h" },
		{ "ModuleRelativePath", "Public/Player/Weapon/AreaProjectile.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ThrowableItemClass_MetaData[] = {
		{ "Category", "Skill" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\x95\xe6\x8e\xb7\xe7\x89\xa9\xe5\x93\x81\xe7\x9a\x84\xe7\xb1\xbb\xef\xbc\x88\xe6\xaf\x94\xe5\xa6\x82\xe4\xb8\x80\xe4\xb8\xaa\xe7\x82\xb8\xe5\xbc\xb9\xe6\x88\x96\xe6\xa0\x87\xe8\xae\xb0\xe7\x89\xa9\xef\xbc\x89\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/AreaProjectile.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x95\xe6\x8e\xb7\xe7\x89\xa9\xe5\x93\x81\xe7\x9a\x84\xe7\xb1\xbb\xef\xbc\x88\xe6\xaf\x94\xe5\xa6\x82\xe4\xb8\x80\xe4\xb8\xaa\xe7\x82\xb8\xe5\xbc\xb9\xe6\x88\x96\xe6\xa0\x87\xe8\xae\xb0\xe7\x89\xa9\xef\xbc\x89" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SkillAreaClass_MetaData[] = {
		{ "Category", "Skill" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x8c\xba\xe5\x9f\x9f\xe7\xb1\xbb\xef\xbc\x88\xe6\x8a\x80\xe8\x83\xbd\xe5\x8c\xba\xe5\x9f\x9f\xe7\x9a\x84\xe7\xae\xa1\xe7\x90\x86\xe5\x99\xa8\xef\xbc\x89\n" },
#endif
		{ "ModuleRelativePath", "Public/Player/Weapon/AreaProjectile.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x8c\xba\xe5\x9f\x9f\xe7\xb1\xbb\xef\xbc\x88\xe6\x8a\x80\xe8\x83\xbd\xe5\x8c\xba\xe5\x9f\x9f\xe7\x9a\x84\xe7\xae\xa1\xe7\x90\x86\xe5\x99\xa8\xef\xbc\x89" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FClassPropertyParams NewProp_ThrowableItemClass;
	static const UECodeGen_Private::FClassPropertyParams NewProp_SkillAreaClass;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AAreaProjectile_OnItemLanded, "OnItemLanded" }, // 1417052779
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AAreaProjectile>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AAreaProjectile_Statics::NewProp_ThrowableItemClass = { "ThrowableItemClass", nullptr, (EPropertyFlags)0x0044000000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AAreaProjectile, ThrowableItemClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AAreaProjectile_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ThrowableItemClass_MetaData), NewProp_ThrowableItemClass_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AAreaProjectile_Statics::NewProp_SkillAreaClass = { "SkillAreaClass", nullptr, (EPropertyFlags)0x0044000000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AAreaProjectile, SkillAreaClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SkillAreaClass_MetaData), NewProp_SkillAreaClass_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AAreaProjectile_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AAreaProjectile_Statics::NewProp_ThrowableItemClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AAreaProjectile_Statics::NewProp_SkillAreaClass,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AAreaProjectile_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AAreaProjectile_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AAreaProjectile_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AAreaProjectile_Statics::ClassParams = {
	&AAreaProjectile::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AAreaProjectile_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AAreaProjectile_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AAreaProjectile_Statics::Class_MetaDataParams), Z_Construct_UClass_AAreaProjectile_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AAreaProjectile()
{
	if (!Z_Registration_Info_UClass_AAreaProjectile.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AAreaProjectile.OuterSingleton, Z_Construct_UClass_AAreaProjectile_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AAreaProjectile.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AAreaProjectile>()
{
	return AAreaProjectile::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AAreaProjectile);
AAreaProjectile::~AAreaProjectile() {}
// End Class AAreaProjectile

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_AreaProjectile_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AAreaProjectile, AAreaProjectile::StaticClass, TEXT("AAreaProjectile"), &Z_Registration_Info_UClass_AAreaProjectile, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AAreaProjectile), 3237486561U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_AreaProjectile_h_2172522925(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_AreaProjectile_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_AreaProjectile_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
