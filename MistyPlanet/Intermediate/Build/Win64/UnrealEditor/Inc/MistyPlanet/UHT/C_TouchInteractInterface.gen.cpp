// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Interfaces/C_TouchInteractInterface.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_TouchInteractInterface() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UInterface();
ENGINE_API UClass* Z_Construct_UClass_APawn_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_TouchInteractInterface();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_TouchInteractInterface_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Interface UC_TouchInteractInterface Function TouchInteract
struct C_TouchInteractInterface_eventTouchInteract_Parms
{
	APawn* InstigatorPawn;
};
void IC_TouchInteractInterface::TouchInteract(APawn* InstigatorPawn)
{
	check(0 && "Do not directly call Event functions in Interfaces. Call Execute_TouchInteract instead.");
}
static FName NAME_UC_TouchInteractInterface_TouchInteract = FName(TEXT("TouchInteract"));
void IC_TouchInteractInterface::Execute_TouchInteract(UObject* O, APawn* InstigatorPawn)
{
	check(O != NULL);
	check(O->GetClass()->ImplementsInterface(UC_TouchInteractInterface::StaticClass()));
	C_TouchInteractInterface_eventTouchInteract_Parms Parms;
	UFunction* const Func = O->FindFunction(NAME_UC_TouchInteractInterface_TouchInteract);
	if (Func)
	{
		Parms.InstigatorPawn=InstigatorPawn;
		O->ProcessEvent(Func, &Parms);
	}
	else if (auto I = (IC_TouchInteractInterface*)(O->GetNativeInterfaceAddress(UC_TouchInteractInterface::StaticClass())))
	{
		I->TouchInteract_Implementation(InstigatorPawn);
	}
}
struct Z_Construct_UFunction_UC_TouchInteractInterface_TouchInteract_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe5\xae\x9a\xe4\xb9\x89\xe4\xb8\x80\xe4\xb8\xaa\xe6\x8e\xa5\xe5\x8f\xa3\xef\xbc\x8c\xe7\x94\xb1\xe5\x9c\xba\xe6\x99\xaf\xe4\xb8\xad\xe7\x9a\x84\xe5\x8f\xaf\xe7\x94\xb1\xe7\x8e\xa9\xe5\xae\xb6 \xe6\xa8\xa1\xe5\x9e\x8b\xe8\xa7\xa6\xe7\xa2\xb0\xe4\xba\xa4\xe4\xba\x92\xe7\x9a\x84 \xe7\x89\xa9\xe4\xbd\x93\xe5\xae\x9e\xe7\x8e\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Interfaces/C_TouchInteractInterface.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xae\x9a\xe4\xb9\x89\xe4\xb8\x80\xe4\xb8\xaa\xe6\x8e\xa5\xe5\x8f\xa3\xef\xbc\x8c\xe7\x94\xb1\xe5\x9c\xba\xe6\x99\xaf\xe4\xb8\xad\xe7\x9a\x84\xe5\x8f\xaf\xe7\x94\xb1\xe7\x8e\xa9\xe5\xae\xb6 \xe6\xa8\xa1\xe5\x9e\x8b\xe8\xa7\xa6\xe7\xa2\xb0\xe4\xba\xa4\xe4\xba\x92\xe7\x9a\x84 \xe7\x89\xa9\xe4\xbd\x93\xe5\xae\x9e\xe7\x8e\xb0" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InstigatorPawn;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UC_TouchInteractInterface_TouchInteract_Statics::NewProp_InstigatorPawn = { "InstigatorPawn", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_TouchInteractInterface_eventTouchInteract_Parms, InstigatorPawn), Z_Construct_UClass_APawn_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_TouchInteractInterface_TouchInteract_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_TouchInteractInterface_TouchInteract_Statics::NewProp_InstigatorPawn,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_TouchInteractInterface_TouchInteract_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_TouchInteractInterface_TouchInteract_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_TouchInteractInterface, nullptr, "TouchInteract", nullptr, nullptr, Z_Construct_UFunction_UC_TouchInteractInterface_TouchInteract_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_TouchInteractInterface_TouchInteract_Statics::PropPointers), sizeof(C_TouchInteractInterface_eventTouchInteract_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_TouchInteractInterface_TouchInteract_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_TouchInteractInterface_TouchInteract_Statics::Function_MetaDataParams) };
static_assert(sizeof(C_TouchInteractInterface_eventTouchInteract_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_TouchInteractInterface_TouchInteract()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_TouchInteractInterface_TouchInteract_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(IC_TouchInteractInterface::execTouchInteract)
{
	P_GET_OBJECT(APawn,Z_Param_InstigatorPawn);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->TouchInteract_Implementation(Z_Param_InstigatorPawn);
	P_NATIVE_END;
}
// End Interface UC_TouchInteractInterface Function TouchInteract

// Begin Interface UC_TouchInteractInterface
void UC_TouchInteractInterface::StaticRegisterNativesUC_TouchInteractInterface()
{
	UClass* Class = UC_TouchInteractInterface::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "TouchInteract", &IC_TouchInteractInterface::execTouchInteract },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UC_TouchInteractInterface);
UClass* Z_Construct_UClass_UC_TouchInteractInterface_NoRegister()
{
	return UC_TouchInteractInterface::StaticClass();
}
struct Z_Construct_UClass_UC_TouchInteractInterface_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Interfaces/C_TouchInteractInterface.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UC_TouchInteractInterface_TouchInteract, "TouchInteract" }, // 1748253464
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<IC_TouchInteractInterface>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UC_TouchInteractInterface_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UInterface,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UC_TouchInteractInterface_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UC_TouchInteractInterface_Statics::ClassParams = {
	&UC_TouchInteractInterface::StaticClass,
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
	0x000840A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UC_TouchInteractInterface_Statics::Class_MetaDataParams), Z_Construct_UClass_UC_TouchInteractInterface_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UC_TouchInteractInterface()
{
	if (!Z_Registration_Info_UClass_UC_TouchInteractInterface.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UC_TouchInteractInterface.OuterSingleton, Z_Construct_UClass_UC_TouchInteractInterface_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UC_TouchInteractInterface.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UC_TouchInteractInterface>()
{
	return UC_TouchInteractInterface::StaticClass();
}
UC_TouchInteractInterface::UC_TouchInteractInterface(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UC_TouchInteractInterface);
UC_TouchInteractInterface::~UC_TouchInteractInterface() {}
// End Interface UC_TouchInteractInterface

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Interfaces_C_TouchInteractInterface_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UC_TouchInteractInterface, UC_TouchInteractInterface::StaticClass, TEXT("UC_TouchInteractInterface"), &Z_Registration_Info_UClass_UC_TouchInteractInterface, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UC_TouchInteractInterface), 1561777978U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Interfaces_C_TouchInteractInterface_h_3964948943(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Interfaces_C_TouchInteractInterface_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Interfaces_C_TouchInteractInterface_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
