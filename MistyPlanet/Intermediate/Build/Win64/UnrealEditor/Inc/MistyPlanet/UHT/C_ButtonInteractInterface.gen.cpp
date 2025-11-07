// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Interfaces/C_ButtonInteractInterface.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_ButtonInteractInterface() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UInterface();
ENGINE_API UClass* Z_Construct_UClass_APawn_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_ButtonInteractInterface();
MISTYPLANET_API UClass* Z_Construct_UClass_UC_ButtonInteractInterface_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Interface UC_ButtonInteractInterface Function ButtonInteract
struct C_ButtonInteractInterface_eventButtonInteract_Parms
{
	APawn* InstigatorPawn;
};
void IC_ButtonInteractInterface::ButtonInteract(APawn* InstigatorPawn)
{
	check(0 && "Do not directly call Event functions in Interfaces. Call Execute_ButtonInteract instead.");
}
static FName NAME_UC_ButtonInteractInterface_ButtonInteract = FName(TEXT("ButtonInteract"));
void IC_ButtonInteractInterface::Execute_ButtonInteract(UObject* O, APawn* InstigatorPawn)
{
	check(O != NULL);
	check(O->GetClass()->ImplementsInterface(UC_ButtonInteractInterface::StaticClass()));
	C_ButtonInteractInterface_eventButtonInteract_Parms Parms;
	UFunction* const Func = O->FindFunction(NAME_UC_ButtonInteractInterface_ButtonInteract);
	if (Func)
	{
		Parms.InstigatorPawn=InstigatorPawn;
		O->ProcessEvent(Func, &Parms);
	}
	else if (auto I = (IC_ButtonInteractInterface*)(O->GetNativeInterfaceAddress(UC_ButtonInteractInterface::StaticClass())))
	{
		I->ButtonInteract_Implementation(InstigatorPawn);
	}
}
struct Z_Construct_UFunction_UC_ButtonInteractInterface_ButtonInteract_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe5\xae\x9a\xe4\xb9\x89\xe4\xb8\x80\xe4\xb8\xaa\xe6\x8e\xa5\xe5\x8f\xa3\xef\xbc\x8c\xe7\x94\xb1\xe5\x9c\xba\xe6\x99\xaf\xe4\xb8\xad\xe7\x9a\x84\xe5\x8f\xaf\xe7\x94\xb1\xe7\x8e\xa9\xe5\xae\xb6 \xe7\x9b\xb4\xe6\x8e\xa5\xe6\x8c\x89\xe9\x94\xae\xe4\xba\xa4\xe4\xba\x92\xe7\x9a\x84 \xe7\x89\xa9\xe4\xbd\x93\xe5\xae\x9e\xe7\x8e\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Interfaces/C_ButtonInteractInterface.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xae\x9a\xe4\xb9\x89\xe4\xb8\x80\xe4\xb8\xaa\xe6\x8e\xa5\xe5\x8f\xa3\xef\xbc\x8c\xe7\x94\xb1\xe5\x9c\xba\xe6\x99\xaf\xe4\xb8\xad\xe7\x9a\x84\xe5\x8f\xaf\xe7\x94\xb1\xe7\x8e\xa9\xe5\xae\xb6 \xe7\x9b\xb4\xe6\x8e\xa5\xe6\x8c\x89\xe9\x94\xae\xe4\xba\xa4\xe4\xba\x92\xe7\x9a\x84 \xe7\x89\xa9\xe4\xbd\x93\xe5\xae\x9e\xe7\x8e\xb0" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InstigatorPawn;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UC_ButtonInteractInterface_ButtonInteract_Statics::NewProp_InstigatorPawn = { "InstigatorPawn", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_ButtonInteractInterface_eventButtonInteract_Parms, InstigatorPawn), Z_Construct_UClass_APawn_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_ButtonInteractInterface_ButtonInteract_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_ButtonInteractInterface_ButtonInteract_Statics::NewProp_InstigatorPawn,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_ButtonInteractInterface_ButtonInteract_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_ButtonInteractInterface_ButtonInteract_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_ButtonInteractInterface, nullptr, "ButtonInteract", nullptr, nullptr, Z_Construct_UFunction_UC_ButtonInteractInterface_ButtonInteract_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_ButtonInteractInterface_ButtonInteract_Statics::PropPointers), sizeof(C_ButtonInteractInterface_eventButtonInteract_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_ButtonInteractInterface_ButtonInteract_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_ButtonInteractInterface_ButtonInteract_Statics::Function_MetaDataParams) };
static_assert(sizeof(C_ButtonInteractInterface_eventButtonInteract_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_ButtonInteractInterface_ButtonInteract()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_ButtonInteractInterface_ButtonInteract_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(IC_ButtonInteractInterface::execButtonInteract)
{
	P_GET_OBJECT(APawn,Z_Param_InstigatorPawn);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ButtonInteract_Implementation(Z_Param_InstigatorPawn);
	P_NATIVE_END;
}
// End Interface UC_ButtonInteractInterface Function ButtonInteract

// Begin Interface UC_ButtonInteractInterface Function SecInteractButton
struct C_ButtonInteractInterface_eventSecInteractButton_Parms
{
	APawn* InstigatorPawn;
};
void IC_ButtonInteractInterface::SecInteractButton(APawn* InstigatorPawn)
{
	check(0 && "Do not directly call Event functions in Interfaces. Call Execute_SecInteractButton instead.");
}
static FName NAME_UC_ButtonInteractInterface_SecInteractButton = FName(TEXT("SecInteractButton"));
void IC_ButtonInteractInterface::Execute_SecInteractButton(UObject* O, APawn* InstigatorPawn)
{
	check(O != NULL);
	check(O->GetClass()->ImplementsInterface(UC_ButtonInteractInterface::StaticClass()));
	C_ButtonInteractInterface_eventSecInteractButton_Parms Parms;
	UFunction* const Func = O->FindFunction(NAME_UC_ButtonInteractInterface_SecInteractButton);
	if (Func)
	{
		Parms.InstigatorPawn=InstigatorPawn;
		O->ProcessEvent(Func, &Parms);
	}
	else if (auto I = (IC_ButtonInteractInterface*)(O->GetNativeInterfaceAddress(UC_ButtonInteractInterface::StaticClass())))
	{
		I->SecInteractButton_Implementation(InstigatorPawn);
	}
}
struct Z_Construct_UFunction_UC_ButtonInteractInterface_SecInteractButton_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "//SeconedInteractButton\xe6\xac\xa1\xe8\xa6\x81\xe4\xba\xa4\xe4\xba\x92\xe9\x94\xae\xe5\x90\xaf\xe5\x8a\xa8\xe6\x8e\xa5\xe5\x8f\xa3\n" },
#endif
		{ "ModuleRelativePath", "Public/Interfaces/C_ButtonInteractInterface.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "SeconedInteractButton\xe6\xac\xa1\xe8\xa6\x81\xe4\xba\xa4\xe4\xba\x92\xe9\x94\xae\xe5\x90\xaf\xe5\x8a\xa8\xe6\x8e\xa5\xe5\x8f\xa3" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InstigatorPawn;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UC_ButtonInteractInterface_SecInteractButton_Statics::NewProp_InstigatorPawn = { "InstigatorPawn", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(C_ButtonInteractInterface_eventSecInteractButton_Parms, InstigatorPawn), Z_Construct_UClass_APawn_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UC_ButtonInteractInterface_SecInteractButton_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UC_ButtonInteractInterface_SecInteractButton_Statics::NewProp_InstigatorPawn,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_ButtonInteractInterface_SecInteractButton_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UC_ButtonInteractInterface_SecInteractButton_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UC_ButtonInteractInterface, nullptr, "SecInteractButton", nullptr, nullptr, Z_Construct_UFunction_UC_ButtonInteractInterface_SecInteractButton_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UC_ButtonInteractInterface_SecInteractButton_Statics::PropPointers), sizeof(C_ButtonInteractInterface_eventSecInteractButton_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UC_ButtonInteractInterface_SecInteractButton_Statics::Function_MetaDataParams), Z_Construct_UFunction_UC_ButtonInteractInterface_SecInteractButton_Statics::Function_MetaDataParams) };
static_assert(sizeof(C_ButtonInteractInterface_eventSecInteractButton_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UC_ButtonInteractInterface_SecInteractButton()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UC_ButtonInteractInterface_SecInteractButton_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(IC_ButtonInteractInterface::execSecInteractButton)
{
	P_GET_OBJECT(APawn,Z_Param_InstigatorPawn);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SecInteractButton_Implementation(Z_Param_InstigatorPawn);
	P_NATIVE_END;
}
// End Interface UC_ButtonInteractInterface Function SecInteractButton

// Begin Interface UC_ButtonInteractInterface
void UC_ButtonInteractInterface::StaticRegisterNativesUC_ButtonInteractInterface()
{
	UClass* Class = UC_ButtonInteractInterface::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "ButtonInteract", &IC_ButtonInteractInterface::execButtonInteract },
		{ "SecInteractButton", &IC_ButtonInteractInterface::execSecInteractButton },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UC_ButtonInteractInterface);
UClass* Z_Construct_UClass_UC_ButtonInteractInterface_NoRegister()
{
	return UC_ButtonInteractInterface::StaticClass();
}
struct Z_Construct_UClass_UC_ButtonInteractInterface_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Interfaces/C_ButtonInteractInterface.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UC_ButtonInteractInterface_ButtonInteract, "ButtonInteract" }, // 567703393
		{ &Z_Construct_UFunction_UC_ButtonInteractInterface_SecInteractButton, "SecInteractButton" }, // 1458037774
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<IC_ButtonInteractInterface>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UC_ButtonInteractInterface_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UInterface,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UC_ButtonInteractInterface_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UC_ButtonInteractInterface_Statics::ClassParams = {
	&UC_ButtonInteractInterface::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UC_ButtonInteractInterface_Statics::Class_MetaDataParams), Z_Construct_UClass_UC_ButtonInteractInterface_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UC_ButtonInteractInterface()
{
	if (!Z_Registration_Info_UClass_UC_ButtonInteractInterface.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UC_ButtonInteractInterface.OuterSingleton, Z_Construct_UClass_UC_ButtonInteractInterface_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UC_ButtonInteractInterface.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UC_ButtonInteractInterface>()
{
	return UC_ButtonInteractInterface::StaticClass();
}
UC_ButtonInteractInterface::UC_ButtonInteractInterface(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UC_ButtonInteractInterface);
UC_ButtonInteractInterface::~UC_ButtonInteractInterface() {}
// End Interface UC_ButtonInteractInterface

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Interfaces_C_ButtonInteractInterface_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UC_ButtonInteractInterface, UC_ButtonInteractInterface::StaticClass, TEXT("UC_ButtonInteractInterface"), &Z_Registration_Info_UClass_UC_ButtonInteractInterface, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UC_ButtonInteractInterface), 1449911250U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Interfaces_C_ButtonInteractInterface_h_1059612626(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Interfaces_C_ButtonInteractInterface_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Interfaces_C_ButtonInteractInterface_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
