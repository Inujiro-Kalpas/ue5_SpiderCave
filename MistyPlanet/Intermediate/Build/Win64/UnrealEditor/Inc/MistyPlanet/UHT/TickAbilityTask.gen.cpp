// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Characters/Abilities/TickAbilityTask.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTickAbilityTask() {}

// Begin Cross Module References
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UAbilityTask();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayAbility_NoRegister();
MISTYPLANET_API UClass* Z_Construct_UClass_UTickAbilityTask();
MISTYPLANET_API UClass* Z_Construct_UClass_UTickAbilityTask_NoRegister();
MISTYPLANET_API UFunction* Z_Construct_UDelegateFunction_MistyPlanet_OnHeldTickSignature__DelegateSignature();
MISTYPLANET_API UFunction* Z_Construct_UDelegateFunction_MistyPlanet_OnPressedSignature__DelegateSignature();
MISTYPLANET_API UFunction* Z_Construct_UDelegateFunction_MistyPlanet_OnReleaseSignature__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Delegate FOnHeldTickSignature
struct Z_Construct_UDelegateFunction_MistyPlanet_OnHeldTickSignature__DelegateSignature_Statics
{
	struct _Script_MistyPlanet_eventOnHeldTickSignature_Parms
	{
		float DeltaTime;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xce\xaf\xef\xbf\xbd\xd0\xa3\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xcd\xbc\xef\xbf\xbd\xd0\xb0\xef\xbf\xbd\xef\xbf\xbd\xc2\xbc\xef\xbf\xbd\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/TickAbilityTask.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xce\xaf\xef\xbf\xbd\xd0\xa3\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xcd\xbc\xef\xbf\xbd\xd0\xb0\xef\xbf\xbd\xef\xbf\xbd\xc2\xbc\xef\xbf\xbd" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DeltaTime;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UDelegateFunction_MistyPlanet_OnHeldTickSignature__DelegateSignature_Statics::NewProp_DeltaTime = { "DeltaTime", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_MistyPlanet_eventOnHeldTickSignature_Parms, DeltaTime), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_MistyPlanet_OnHeldTickSignature__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_MistyPlanet_OnHeldTickSignature__DelegateSignature_Statics::NewProp_DeltaTime,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_OnHeldTickSignature__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_MistyPlanet_OnHeldTickSignature__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_MistyPlanet, nullptr, "OnHeldTickSignature__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_MistyPlanet_OnHeldTickSignature__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_OnHeldTickSignature__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_MistyPlanet_OnHeldTickSignature__DelegateSignature_Statics::_Script_MistyPlanet_eventOnHeldTickSignature_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_OnHeldTickSignature__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_MistyPlanet_OnHeldTickSignature__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_MistyPlanet_OnHeldTickSignature__DelegateSignature_Statics::_Script_MistyPlanet_eventOnHeldTickSignature_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_MistyPlanet_OnHeldTickSignature__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_MistyPlanet_OnHeldTickSignature__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnHeldTickSignature_DelegateWrapper(const FMulticastScriptDelegate& OnHeldTickSignature, float DeltaTime)
{
	struct _Script_MistyPlanet_eventOnHeldTickSignature_Parms
	{
		float DeltaTime;
	};
	_Script_MistyPlanet_eventOnHeldTickSignature_Parms Parms;
	Parms.DeltaTime=DeltaTime;
	OnHeldTickSignature.ProcessMulticastDelegate<UObject>(&Parms);
}
// End Delegate FOnHeldTickSignature

// Begin Delegate FOnPressedSignature
struct Z_Construct_UDelegateFunction_MistyPlanet_OnPressedSignature__DelegateSignature_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Characters/Abilities/TickAbilityTask.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_MistyPlanet_OnPressedSignature__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_MistyPlanet, nullptr, "OnPressedSignature__DelegateSignature", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_OnPressedSignature__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_MistyPlanet_OnPressedSignature__DelegateSignature_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UDelegateFunction_MistyPlanet_OnPressedSignature__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_MistyPlanet_OnPressedSignature__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnPressedSignature_DelegateWrapper(const FMulticastScriptDelegate& OnPressedSignature)
{
	OnPressedSignature.ProcessMulticastDelegate<UObject>(NULL);
}
// End Delegate FOnPressedSignature

// Begin Delegate FOnReleaseSignature
struct Z_Construct_UDelegateFunction_MistyPlanet_OnReleaseSignature__DelegateSignature_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Characters/Abilities/TickAbilityTask.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_MistyPlanet_OnReleaseSignature__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_MistyPlanet, nullptr, "OnReleaseSignature__DelegateSignature", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_MistyPlanet_OnReleaseSignature__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_MistyPlanet_OnReleaseSignature__DelegateSignature_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UDelegateFunction_MistyPlanet_OnReleaseSignature__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_MistyPlanet_OnReleaseSignature__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FOnReleaseSignature_DelegateWrapper(const FMulticastScriptDelegate& OnReleaseSignature)
{
	OnReleaseSignature.ProcessMulticastDelegate<UObject>(NULL);
}
// End Delegate FOnReleaseSignature

// Begin Class UTickAbilityTask Function WaitInputPressAndHold
struct Z_Construct_UFunction_UTickAbilityTask_WaitInputPressAndHold_Statics
{
	struct TickAbilityTask_eventWaitInputPressAndHold_Parms
	{
		UGameplayAbility* OwningAbility;
		UTickAbilityTask* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Ability|Tasks" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xca\xb5\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xc4\xbe\xef\xbf\xbd\xcc\xac\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\n" },
#endif
		{ "DefaultToSelf", "OwningAbility" },
		{ "DisplayName", "Wait Input Pressed and Held" },
		{ "HidePin", "OwningAbility" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/TickAbilityTask.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xca\xb5\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xc4\xbe\xef\xbf\xbd\xcc\xac\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OwningAbility;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTickAbilityTask_WaitInputPressAndHold_Statics::NewProp_OwningAbility = { "OwningAbility", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TickAbilityTask_eventWaitInputPressAndHold_Parms, OwningAbility), Z_Construct_UClass_UGameplayAbility_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UTickAbilityTask_WaitInputPressAndHold_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(TickAbilityTask_eventWaitInputPressAndHold_Parms, ReturnValue), Z_Construct_UClass_UTickAbilityTask_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UTickAbilityTask_WaitInputPressAndHold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTickAbilityTask_WaitInputPressAndHold_Statics::NewProp_OwningAbility,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UTickAbilityTask_WaitInputPressAndHold_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UTickAbilityTask_WaitInputPressAndHold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UTickAbilityTask_WaitInputPressAndHold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UTickAbilityTask, nullptr, "WaitInputPressAndHold", nullptr, nullptr, Z_Construct_UFunction_UTickAbilityTask_WaitInputPressAndHold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UTickAbilityTask_WaitInputPressAndHold_Statics::PropPointers), sizeof(Z_Construct_UFunction_UTickAbilityTask_WaitInputPressAndHold_Statics::TickAbilityTask_eventWaitInputPressAndHold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UTickAbilityTask_WaitInputPressAndHold_Statics::Function_MetaDataParams), Z_Construct_UFunction_UTickAbilityTask_WaitInputPressAndHold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UTickAbilityTask_WaitInputPressAndHold_Statics::TickAbilityTask_eventWaitInputPressAndHold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UTickAbilityTask_WaitInputPressAndHold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UTickAbilityTask_WaitInputPressAndHold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UTickAbilityTask::execWaitInputPressAndHold)
{
	P_GET_OBJECT(UGameplayAbility,Z_Param_OwningAbility);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UTickAbilityTask**)Z_Param__Result=UTickAbilityTask::WaitInputPressAndHold(Z_Param_OwningAbility);
	P_NATIVE_END;
}
// End Class UTickAbilityTask Function WaitInputPressAndHold

// Begin Class UTickAbilityTask
void UTickAbilityTask::StaticRegisterNativesUTickAbilityTask()
{
	UClass* Class = UTickAbilityTask::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "WaitInputPressAndHold", &UTickAbilityTask::execWaitInputPressAndHold },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTickAbilityTask);
UClass* Z_Construct_UClass_UTickAbilityTask_NoRegister()
{
	return UTickAbilityTask::StaticClass();
}
struct Z_Construct_UClass_UTickAbilityTask_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Characters/Abilities/TickAbilityTask.h" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/TickAbilityTask.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnPressed_MetaData[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xc2\xa1\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xd7\xa1\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xc9\xbf\xef\xbf\xbd\xef\xbf\xbd\xc2\xbc\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xce\xaf\xef\xbf\xbd\xef\xbf\xbd\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/TickAbilityTask.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xc2\xa1\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xd7\xa1\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xc9\xbf\xef\xbf\xbd\xef\xbf\xbd\xc2\xbc\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xce\xaf\xef\xbf\xbd\xef\xbf\xbd" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnHeldTick_MetaData[] = {
		{ "ModuleRelativePath", "Public/Characters/Abilities/TickAbilityTask.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnRelease_MetaData[] = {
		{ "ModuleRelativePath", "Public/Characters/Abilities/TickAbilityTask.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnPressed;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnHeldTick;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnRelease;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UTickAbilityTask_WaitInputPressAndHold, "WaitInputPressAndHold" }, // 332996194
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTickAbilityTask>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTickAbilityTask_Statics::NewProp_OnPressed = { "OnPressed", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTickAbilityTask, OnPressed), Z_Construct_UDelegateFunction_MistyPlanet_OnPressedSignature__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnPressed_MetaData), NewProp_OnPressed_MetaData) }; // 1423709896
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTickAbilityTask_Statics::NewProp_OnHeldTick = { "OnHeldTick", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTickAbilityTask, OnHeldTick), Z_Construct_UDelegateFunction_MistyPlanet_OnHeldTickSignature__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnHeldTick_MetaData), NewProp_OnHeldTick_MetaData) }; // 763346410
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UTickAbilityTask_Statics::NewProp_OnRelease = { "OnRelease", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UTickAbilityTask, OnRelease), Z_Construct_UDelegateFunction_MistyPlanet_OnReleaseSignature__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnRelease_MetaData), NewProp_OnRelease_MetaData) }; // 2353449691
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UTickAbilityTask_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTickAbilityTask_Statics::NewProp_OnPressed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTickAbilityTask_Statics::NewProp_OnHeldTick,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UTickAbilityTask_Statics::NewProp_OnRelease,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTickAbilityTask_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UTickAbilityTask_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAbilityTask,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTickAbilityTask_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTickAbilityTask_Statics::ClassParams = {
	&UTickAbilityTask::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UTickAbilityTask_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UTickAbilityTask_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTickAbilityTask_Statics::Class_MetaDataParams), Z_Construct_UClass_UTickAbilityTask_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTickAbilityTask()
{
	if (!Z_Registration_Info_UClass_UTickAbilityTask.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTickAbilityTask.OuterSingleton, Z_Construct_UClass_UTickAbilityTask_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTickAbilityTask.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UTickAbilityTask>()
{
	return UTickAbilityTask::StaticClass();
}
UTickAbilityTask::UTickAbilityTask(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTickAbilityTask);
UTickAbilityTask::~UTickAbilityTask() {}
// End Class UTickAbilityTask

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_TickAbilityTask_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTickAbilityTask, UTickAbilityTask::StaticClass, TEXT("UTickAbilityTask"), &Z_Registration_Info_UClass_UTickAbilityTask, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTickAbilityTask), 2633695587U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_TickAbilityTask_h_1175852414(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_TickAbilityTask_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_TickAbilityTask_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
