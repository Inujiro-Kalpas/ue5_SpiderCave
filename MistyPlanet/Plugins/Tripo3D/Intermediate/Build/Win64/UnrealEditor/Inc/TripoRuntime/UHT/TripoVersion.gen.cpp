// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TripoRuntime/Public/TripoVersion.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTripoVersion() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
TRIPORUNTIME_API UClass* Z_Construct_UClass_UTripoVersionLibrary();
TRIPORUNTIME_API UClass* Z_Construct_UClass_UTripoVersionLibrary_NoRegister();
TRIPORUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FTripoVersionInfo();
UPackage* Z_Construct_UPackage__Script_TripoRuntime();
// End Cross Module References

// Begin ScriptStruct FTripoVersionInfo
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_TripoVersionInfo;
class UScriptStruct* FTripoVersionInfo::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_TripoVersionInfo.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_TripoVersionInfo.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTripoVersionInfo, (UObject*)Z_Construct_UPackage__Script_TripoRuntime(), TEXT("TripoVersionInfo"));
	}
	return Z_Registration_Info_UScriptStruct_TripoVersionInfo.OuterSingleton;
}
template<> TRIPORUNTIME_API UScriptStruct* StaticStruct<FTripoVersionInfo>()
{
	return FTripoVersionInfo::StaticStruct();
}
struct Z_Construct_UScriptStruct_FTripoVersionInfo_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/TripoVersion.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MajorVersion_MetaData[] = {
		{ "Category", "Tripo|Version" },
		{ "ModuleRelativePath", "Public/TripoVersion.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinorVersion_MetaData[] = {
		{ "Category", "Tripo|Version" },
		{ "ModuleRelativePath", "Public/TripoVersion.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PatchVersion_MetaData[] = {
		{ "Category", "Tripo|Version" },
		{ "ModuleRelativePath", "Public/TripoVersion.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VersionString_MetaData[] = {
		{ "Category", "Tripo|Version" },
		{ "ModuleRelativePath", "Public/TripoVersion.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_MajorVersion;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MinorVersion;
	static const UECodeGen_Private::FIntPropertyParams NewProp_PatchVersion;
	static const UECodeGen_Private::FStrPropertyParams NewProp_VersionString;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTripoVersionInfo>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTripoVersionInfo_Statics::NewProp_MajorVersion = { "MajorVersion", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTripoVersionInfo, MajorVersion), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MajorVersion_MetaData), NewProp_MajorVersion_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTripoVersionInfo_Statics::NewProp_MinorVersion = { "MinorVersion", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTripoVersionInfo, MinorVersion), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinorVersion_MetaData), NewProp_MinorVersion_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTripoVersionInfo_Statics::NewProp_PatchVersion = { "PatchVersion", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTripoVersionInfo, PatchVersion), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PatchVersion_MetaData), NewProp_PatchVersion_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTripoVersionInfo_Statics::NewProp_VersionString = { "VersionString", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTripoVersionInfo, VersionString), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VersionString_MetaData), NewProp_VersionString_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTripoVersionInfo_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTripoVersionInfo_Statics::NewProp_MajorVersion,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTripoVersionInfo_Statics::NewProp_MinorVersion,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTripoVersionInfo_Statics::NewProp_PatchVersion,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTripoVersionInfo_Statics::NewProp_VersionString,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTripoVersionInfo_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTripoVersionInfo_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_TripoRuntime,
	nullptr,
	&NewStructOps,
	"TripoVersionInfo",
	Z_Construct_UScriptStruct_FTripoVersionInfo_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTripoVersionInfo_Statics::PropPointers),
	sizeof(FTripoVersionInfo),
	alignof(FTripoVersionInfo),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000201),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTripoVersionInfo_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FTripoVersionInfo_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FTripoVersionInfo()
{
	if (!Z_Registration_Info_UScriptStruct_TripoVersionInfo.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_TripoVersionInfo.InnerSingleton, Z_Construct_UScriptStruct_FTripoVersionInfo_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_TripoVersionInfo.InnerSingleton;
}
// End ScriptStruct FTripoVersionInfo

// Begin Class UTripoVersionLibrary Function GetEngineVersion
struct Z_Construct_UFunction_UTripoVersionLibrary_GetEngineVersion_Statics
{
	struct TripoVersionLibrary_eventGetEngineVersion_Parms
	{
		FTripoVersionInfo ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tripo|Version" },
		{ "DisplayName", "Get Engine Version" },
		{ "ModuleRelativePath", "Public/TripoVersion.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UTripoVersionLibrary_GetEngineVersion_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoVersionLibrary_eventGetEngineVersion_Parms, ReturnValue), Z_Construct_UScriptStruct_FTripoVersionInfo, METADATA_PARAMS(0, nullptr) }; // 1696055481
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTripoVersionLibrary_GetEngineVersion_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoVersionLibrary_GetEngineVersion_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoVersionLibrary_GetEngineVersion_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTripoVersionLibrary_GetEngineVersion_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTripoVersionLibrary, nullptr, "GetEngineVersion", nullptr, nullptr, Z_Construct_UFunction_UTripoVersionLibrary_GetEngineVersion_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoVersionLibrary_GetEngineVersion_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTripoVersionLibrary_GetEngineVersion_Statics::TripoVersionLibrary_eventGetEngineVersion_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoVersionLibrary_GetEngineVersion_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTripoVersionLibrary_GetEngineVersion_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UTripoVersionLibrary_GetEngineVersion_Statics::TripoVersionLibrary_eventGetEngineVersion_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTripoVersionLibrary_GetEngineVersion()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTripoVersionLibrary_GetEngineVersion_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTripoVersionLibrary::execGetEngineVersion)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FTripoVersionInfo*)Z_Param__Result=UTripoVersionLibrary::GetEngineVersion();
	P_NATIVE_END;
}
// End Class UTripoVersionLibrary Function GetEngineVersion

// Begin Class UTripoVersionLibrary Function IsVersionSupported
struct Z_Construct_UFunction_UTripoVersionLibrary_IsVersionSupported_Statics
{
	struct TripoVersionLibrary_eventIsVersionSupported_Parms
	{
		int32 MinMajorVersion;
		int32 MinMinorVersion;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Tripo|Version" },
		{ "CPP_Default_MinMajorVersion", "5" },
		{ "CPP_Default_MinMinorVersion", "0" },
		{ "DisplayName", "Is Version Supported" },
		{ "ModuleRelativePath", "Public/TripoVersion.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_MinMajorVersion;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MinMinorVersion;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTripoVersionLibrary_IsVersionSupported_Statics::NewProp_MinMajorVersion = { "MinMajorVersion", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoVersionLibrary_eventIsVersionSupported_Parms, MinMajorVersion), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UTripoVersionLibrary_IsVersionSupported_Statics::NewProp_MinMinorVersion = { "MinMinorVersion", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TripoVersionLibrary_eventIsVersionSupported_Parms, MinMinorVersion), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UTripoVersionLibrary_IsVersionSupported_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((TripoVersionLibrary_eventIsVersionSupported_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UTripoVersionLibrary_IsVersionSupported_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(TripoVersionLibrary_eventIsVersionSupported_Parms), &Z_Construct_UFunction_UTripoVersionLibrary_IsVersionSupported_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTripoVersionLibrary_IsVersionSupported_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoVersionLibrary_IsVersionSupported_Statics::NewProp_MinMajorVersion,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoVersionLibrary_IsVersionSupported_Statics::NewProp_MinMinorVersion,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTripoVersionLibrary_IsVersionSupported_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoVersionLibrary_IsVersionSupported_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTripoVersionLibrary_IsVersionSupported_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTripoVersionLibrary, nullptr, "IsVersionSupported", nullptr, nullptr, Z_Construct_UFunction_UTripoVersionLibrary_IsVersionSupported_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoVersionLibrary_IsVersionSupported_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTripoVersionLibrary_IsVersionSupported_Statics::TripoVersionLibrary_eventIsVersionSupported_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTripoVersionLibrary_IsVersionSupported_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTripoVersionLibrary_IsVersionSupported_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UTripoVersionLibrary_IsVersionSupported_Statics::TripoVersionLibrary_eventIsVersionSupported_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTripoVersionLibrary_IsVersionSupported()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTripoVersionLibrary_IsVersionSupported_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTripoVersionLibrary::execIsVersionSupported)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_MinMajorVersion);
	P_GET_PROPERTY(FIntProperty,Z_Param_MinMinorVersion);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UTripoVersionLibrary::IsVersionSupported(Z_Param_MinMajorVersion,Z_Param_MinMinorVersion);
	P_NATIVE_END;
}
// End Class UTripoVersionLibrary Function IsVersionSupported

// Begin Class UTripoVersionLibrary
void UTripoVersionLibrary::StaticRegisterNativesUTripoVersionLibrary()
{
	UClass* Class = UTripoVersionLibrary::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "GetEngineVersion", &UTripoVersionLibrary::execGetEngineVersion },
		{ "IsVersionSupported", &UTripoVersionLibrary::execIsVersionSupported },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTripoVersionLibrary);
UClass* Z_Construct_UClass_UTripoVersionLibrary_NoRegister()
{
	return UTripoVersionLibrary::StaticClass();
}
struct Z_Construct_UClass_UTripoVersionLibrary_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "TripoVersion.h" },
		{ "ModuleRelativePath", "Public/TripoVersion.h" },
		{ "ScriptName", "TripoVersion" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTripoVersionLibrary_GetEngineVersion, "GetEngineVersion" }, // 438994623
		{ &Z_Construct_UFunction_UTripoVersionLibrary_IsVersionSupported, "IsVersionSupported" }, // 2215401096
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTripoVersionLibrary>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UTripoVersionLibrary_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
	(UObject* (*)())Z_Construct_UPackage__Script_TripoRuntime,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTripoVersionLibrary_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTripoVersionLibrary_Statics::ClassParams = {
	&UTripoVersionLibrary::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTripoVersionLibrary_Statics::Class_MetaDataParams), Z_Construct_UClass_UTripoVersionLibrary_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTripoVersionLibrary()
{
	if (!Z_Registration_Info_UClass_UTripoVersionLibrary.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTripoVersionLibrary.OuterSingleton, Z_Construct_UClass_UTripoVersionLibrary_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTripoVersionLibrary.OuterSingleton;
}
template<> TRIPORUNTIME_API UClass* StaticClass<UTripoVersionLibrary>()
{
	return UTripoVersionLibrary::StaticClass();
}
UTripoVersionLibrary::UTripoVersionLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTripoVersionLibrary);
UTripoVersionLibrary::~UTripoVersionLibrary() {}
// End Class UTripoVersionLibrary

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoVersion_h_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FTripoVersionInfo::StaticStruct, Z_Construct_UScriptStruct_FTripoVersionInfo_Statics::NewStructOps, TEXT("TripoVersionInfo"), &Z_Registration_Info_UScriptStruct_TripoVersionInfo, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTripoVersionInfo), 1696055481U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTripoVersionLibrary, UTripoVersionLibrary::StaticClass, TEXT("UTripoVersionLibrary"), &Z_Registration_Info_UClass_UTripoVersionLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTripoVersionLibrary), 4234656150U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoVersion_h_4018046621(TEXT("/Script/TripoRuntime"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoVersion_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoVersion_h_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoVersion_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_TripoRuntime_Public_TripoVersion_h_Statics::ScriptStructInfo),
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
