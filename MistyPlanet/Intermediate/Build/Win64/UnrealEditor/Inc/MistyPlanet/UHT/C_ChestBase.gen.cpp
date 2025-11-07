// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Items/C_ChestBase.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_ChestBase() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FRotator();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_ChestBase();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_ChestBase_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class AC_ChestBase Function SpawnActorByClassName
struct Z_Construct_UFunction_AC_ChestBase_SpawnActorByClassName_Statics
{
	struct C_ChestBase_eventSpawnActorByClassName_Parms
	{
		UObject* WorldContextObject;
		FString ClassName;
		FVector Location;
		FRotator Rotation;
		AActor* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "C_ChestBase" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe5\xae\x9d\xe7\xae\xb1\xe9\x80\x9a\xe8\xbf\x87\xe6\x9e\x9a\xe4\xb8\xbe\xe5\xbe\x97\xe5\x88\xb0\xe8\xa3\x85\xe5\xa4\x87\xe7\x9a\x84\xe5\x90\x8d\xe5\xad\x97\xef\xbc\x8c\xe8\xbf\x99\xe4\xb8\xaa\xe5\x87\xbd\xe6\x95\xb0\xe9\x80\x9a\xe8\xbf\x87\xe5\x90\x8d\xe5\xad\x97\xe5\x9c\xa8\xe5\x9c\xba\xe6\x99\xaf\xe4\xb8\xad\xe7\x94\x9f\xe6\x88\x90\xe8\xa3\x85\xe5\xa4\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Items/C_ChestBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xae\x9d\xe7\xae\xb1\xe9\x80\x9a\xe8\xbf\x87\xe6\x9e\x9a\xe4\xb8\xbe\xe5\xbe\x97\xe5\x88\xb0\xe8\xa3\x85\xe5\xa4\x87\xe7\x9a\x84\xe5\x90\x8d\xe5\xad\x97\xef\xbc\x8c\xe8\xbf\x99\xe4\xb8\xaa\xe5\x87\xbd\xe6\x95\xb0\xe9\x80\x9a\xe8\xbf\x87\xe5\x90\x8d\xe5\xad\x97\xe5\x9c\xa8\xe5\x9c\xba\xe6\x99\xaf\xe4\xb8\xad\xe7\x94\x9f\xe6\x88\x90\xe8\xa3\x85\xe5\xa4\x87" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ClassName;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Location;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Rotation;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AC_ChestBase_SpawnActorByClassName_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_ChestBase_eventSpawnActorByClassName_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_AC_ChestBase_SpawnActorByClassName_Statics::NewProp_ClassName = { "ClassName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_ChestBase_eventSpawnActorByClassName_Parms, ClassName), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AC_ChestBase_SpawnActorByClassName_Statics::NewProp_Location = { "Location", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_ChestBase_eventSpawnActorByClassName_Parms, Location), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AC_ChestBase_SpawnActorByClassName_Statics::NewProp_Rotation = { "Rotation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_ChestBase_eventSpawnActorByClassName_Parms, Rotation), Z_Construct_UScriptStruct_FRotator, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AC_ChestBase_SpawnActorByClassName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_ChestBase_eventSpawnActorByClassName_Parms, ReturnValue), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AC_ChestBase_SpawnActorByClassName_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_ChestBase_SpawnActorByClassName_Statics::NewProp_WorldContextObject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_ChestBase_SpawnActorByClassName_Statics::NewProp_ClassName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_ChestBase_SpawnActorByClassName_Statics::NewProp_Location,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_ChestBase_SpawnActorByClassName_Statics::NewProp_Rotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AC_ChestBase_SpawnActorByClassName_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_ChestBase_SpawnActorByClassName_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AC_ChestBase_SpawnActorByClassName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AC_ChestBase, nullptr, "SpawnActorByClassName", nullptr, nullptr, Z_Construct_UFunction_AC_ChestBase_SpawnActorByClassName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AC_ChestBase_SpawnActorByClassName_Statics::PropPointers), sizeof(Z_Construct_UFunction_AC_ChestBase_SpawnActorByClassName_Statics::C_ChestBase_eventSpawnActorByClassName_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AC_ChestBase_SpawnActorByClassName_Statics::Function_MetaDataParams), Z_Construct_UFunction_AC_ChestBase_SpawnActorByClassName_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AC_ChestBase_SpawnActorByClassName_Statics::C_ChestBase_eventSpawnActorByClassName_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AC_ChestBase_SpawnActorByClassName()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AC_ChestBase_SpawnActorByClassName_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AC_ChestBase::execSpawnActorByClassName)
{
	P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
	P_GET_PROPERTY(FStrProperty,Z_Param_ClassName);
	P_GET_STRUCT(FVector,Z_Param_Location);
	P_GET_STRUCT(FRotator,Z_Param_Rotation);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(AActor**)Z_Param__Result=P_THIS->SpawnActorByClassName(Z_Param_WorldContextObject,Z_Param_ClassName,Z_Param_Location,Z_Param_Rotation);
	P_NATIVE_END;
}
// End Class AC_ChestBase Function SpawnActorByClassName

// Begin Class AC_ChestBase
void AC_ChestBase::StaticRegisterNativesAC_ChestBase()
{
	UClass* Class = AC_ChestBase::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "SpawnActorByClassName", &AC_ChestBase::execSpawnActorByClassName },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AC_ChestBase);
UClass* Z_Construct_UClass_AC_ChestBase_NoRegister()
{
	return AC_ChestBase::StaticClass();
}
struct Z_Construct_UClass_AC_ChestBase_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Items/C_ChestBase.h" },
		{ "ModuleRelativePath", "Public/Items/C_ChestBase.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AC_ChestBase_SpawnActorByClassName, "SpawnActorByClassName" }, // 687375099
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AC_ChestBase>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AC_ChestBase_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_ChestBase_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AC_ChestBase_Statics::ClassParams = {
	&AC_ChestBase::StaticClass,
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
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AC_ChestBase_Statics::Class_MetaDataParams), Z_Construct_UClass_AC_ChestBase_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AC_ChestBase()
{
	if (!Z_Registration_Info_UClass_AC_ChestBase.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AC_ChestBase.OuterSingleton, Z_Construct_UClass_AC_ChestBase_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AC_ChestBase.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AC_ChestBase>()
{
	return AC_ChestBase::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AC_ChestBase);
AC_ChestBase::~AC_ChestBase() {}
// End Class AC_ChestBase

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Items_C_ChestBase_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AC_ChestBase, AC_ChestBase::StaticClass, TEXT("AC_ChestBase"), &Z_Registration_Info_UClass_AC_ChestBase, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AC_ChestBase), 454891273U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Items_C_ChestBase_h_3368471536(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Items_C_ChestBase_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Items_C_ChestBase_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
