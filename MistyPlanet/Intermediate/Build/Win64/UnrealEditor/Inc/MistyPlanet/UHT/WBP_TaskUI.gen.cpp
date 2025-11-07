// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/UI/WBP_TaskUI.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeWBP_TaskUI() {}

// Begin Cross Module References
MISTYPLANET_API UClass* Z_Construct_UClass_UWBP_TaskUI();
MISTYPLANET_API UClass* Z_Construct_UClass_UWBP_TaskUI_NoRegister();
UMG_API UClass* Z_Construct_UClass_UImage_NoRegister();
UMG_API UClass* Z_Construct_UClass_UUserWidget();
UMG_API UClass* Z_Construct_UClass_UVerticalBox_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class UWBP_TaskUI Function AddTask
struct Z_Construct_UFunction_UWBP_TaskUI_AddTask_Statics
{
	struct WBP_TaskUI_eventAddTask_Parms
	{
		FText TaskDescription;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Task" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\xb7\xbb\xe5\x8a\xa0\xe4\xbb\xbb\xe5\x8a\xa1 */" },
#endif
		{ "ModuleRelativePath", "Public/UI/WBP_TaskUI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\xb7\xbb\xe5\x8a\xa0\xe4\xbb\xbb\xe5\x8a\xa1" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FTextPropertyParams NewProp_TaskDescription;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UWBP_TaskUI_AddTask_Statics::NewProp_TaskDescription = { "TaskDescription", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WBP_TaskUI_eventAddTask_Parms, TaskDescription), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWBP_TaskUI_AddTask_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWBP_TaskUI_AddTask_Statics::NewProp_TaskDescription,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWBP_TaskUI_AddTask_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWBP_TaskUI_AddTask_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWBP_TaskUI, nullptr, "AddTask", nullptr, nullptr, Z_Construct_UFunction_UWBP_TaskUI_AddTask_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWBP_TaskUI_AddTask_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWBP_TaskUI_AddTask_Statics::WBP_TaskUI_eventAddTask_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWBP_TaskUI_AddTask_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWBP_TaskUI_AddTask_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWBP_TaskUI_AddTask_Statics::WBP_TaskUI_eventAddTask_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWBP_TaskUI_AddTask()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWBP_TaskUI_AddTask_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWBP_TaskUI::execAddTask)
{
	P_GET_PROPERTY(FTextProperty,Z_Param_TaskDescription);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->AddTask(Z_Param_TaskDescription);
	P_NATIVE_END;
}
// End Class UWBP_TaskUI Function AddTask

// Begin Class UWBP_TaskUI Function RemoveTask
struct Z_Construct_UFunction_UWBP_TaskUI_RemoveTask_Statics
{
	struct WBP_TaskUI_eventRemoveTask_Parms
	{
		FText TaskDescription;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Task" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe7\xa7\xbb\xe9\x99\xa4\xe4\xbb\xbb\xe5\x8a\xa1 */" },
#endif
		{ "ModuleRelativePath", "Public/UI/WBP_TaskUI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\xa7\xbb\xe9\x99\xa4\xe4\xbb\xbb\xe5\x8a\xa1" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FTextPropertyParams NewProp_TaskDescription;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UWBP_TaskUI_RemoveTask_Statics::NewProp_TaskDescription = { "TaskDescription", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WBP_TaskUI_eventRemoveTask_Parms, TaskDescription), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWBP_TaskUI_RemoveTask_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWBP_TaskUI_RemoveTask_Statics::NewProp_TaskDescription,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWBP_TaskUI_RemoveTask_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWBP_TaskUI_RemoveTask_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWBP_TaskUI, nullptr, "RemoveTask", nullptr, nullptr, Z_Construct_UFunction_UWBP_TaskUI_RemoveTask_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWBP_TaskUI_RemoveTask_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWBP_TaskUI_RemoveTask_Statics::WBP_TaskUI_eventRemoveTask_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWBP_TaskUI_RemoveTask_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWBP_TaskUI_RemoveTask_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWBP_TaskUI_RemoveTask_Statics::WBP_TaskUI_eventRemoveTask_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWBP_TaskUI_RemoveTask()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWBP_TaskUI_RemoveTask_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWBP_TaskUI::execRemoveTask)
{
	P_GET_PROPERTY(FTextProperty,Z_Param_TaskDescription);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RemoveTask(Z_Param_TaskDescription);
	P_NATIVE_END;
}
// End Class UWBP_TaskUI Function RemoveTask

// Begin Class UWBP_TaskUI
void UWBP_TaskUI::StaticRegisterNativesUWBP_TaskUI()
{
	UClass* Class = UWBP_TaskUI::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "AddTask", &UWBP_TaskUI::execAddTask },
		{ "RemoveTask", &UWBP_TaskUI::execRemoveTask },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UWBP_TaskUI);
UClass* Z_Construct_UClass_UWBP_TaskUI_NoRegister()
{
	return UWBP_TaskUI::StaticClass();
}
struct Z_Construct_UClass_UWBP_TaskUI_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "UI/WBP_TaskUI.h" },
		{ "ModuleRelativePath", "Public/UI/WBP_TaskUI.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TaskList_MetaData[] = {
		{ "BindWidget", "" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe7\xbb\x91\xe5\xae\x9a UI \xe7\xbb\x84\xe4\xbb\xb6 */" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/UI/WBP_TaskUI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\xbb\x91\xe5\xae\x9a UI \xe7\xbb\x84\xe4\xbb\xb6" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TaskBackground_MetaData[] = {
		{ "BindWidget", "" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/UI/WBP_TaskUI.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TaskList;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TaskBackground;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UWBP_TaskUI_AddTask, "AddTask" }, // 2884039687
		{ &Z_Construct_UFunction_UWBP_TaskUI_RemoveTask, "RemoveTask" }, // 1008856711
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UWBP_TaskUI>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWBP_TaskUI_Statics::NewProp_TaskList = { "TaskList", nullptr, (EPropertyFlags)0x0010000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWBP_TaskUI, TaskList), Z_Construct_UClass_UVerticalBox_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TaskList_MetaData), NewProp_TaskList_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWBP_TaskUI_Statics::NewProp_TaskBackground = { "TaskBackground", nullptr, (EPropertyFlags)0x0010000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWBP_TaskUI, TaskBackground), Z_Construct_UClass_UImage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TaskBackground_MetaData), NewProp_TaskBackground_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UWBP_TaskUI_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWBP_TaskUI_Statics::NewProp_TaskList,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWBP_TaskUI_Statics::NewProp_TaskBackground,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWBP_TaskUI_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UWBP_TaskUI_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UUserWidget,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWBP_TaskUI_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UWBP_TaskUI_Statics::ClassParams = {
	&UWBP_TaskUI::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UWBP_TaskUI_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UWBP_TaskUI_Statics::PropPointers),
	0,
	0x00B010A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UWBP_TaskUI_Statics::Class_MetaDataParams), Z_Construct_UClass_UWBP_TaskUI_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UWBP_TaskUI()
{
	if (!Z_Registration_Info_UClass_UWBP_TaskUI.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UWBP_TaskUI.OuterSingleton, Z_Construct_UClass_UWBP_TaskUI_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UWBP_TaskUI.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UWBP_TaskUI>()
{
	return UWBP_TaskUI::StaticClass();
}
UWBP_TaskUI::UWBP_TaskUI(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UWBP_TaskUI);
UWBP_TaskUI::~UWBP_TaskUI() {}
// End Class UWBP_TaskUI

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_UI_WBP_TaskUI_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UWBP_TaskUI, UWBP_TaskUI::StaticClass, TEXT("UWBP_TaskUI"), &Z_Registration_Info_UClass_UWBP_TaskUI, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UWBP_TaskUI), 3956307098U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_UI_WBP_TaskUI_h_725881649(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_UI_WBP_TaskUI_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_UI_WBP_TaskUI_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
