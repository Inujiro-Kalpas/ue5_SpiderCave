// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/UI/WBP_CombatUI.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeWBP_CombatUI() {}

// Begin Cross Module References
MISTYPLANET_API UClass* Z_Construct_UClass_UWBP_CombatUI();
MISTYPLANET_API UClass* Z_Construct_UClass_UWBP_CombatUI_NoRegister();
UMG_API UClass* Z_Construct_UClass_UImage_NoRegister();
UMG_API UClass* Z_Construct_UClass_UTextBlock_NoRegister();
UMG_API UClass* Z_Construct_UClass_UUserWidget();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class UWBP_CombatUI Function UpdateLevelTimer
struct Z_Construct_UFunction_UWBP_CombatUI_UpdateLevelTimer_Statics
{
	struct WBP_CombatUI_eventUpdateLevelTimer_Parms
	{
		float TimeRemaining;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "UI" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe8\xae\xa1\xe6\x97\xb6\xe5\x99\xa8\xe9\x80\xbb\xe8\xbe\x91 */" },
#endif
		{ "ModuleRelativePath", "Public/UI/WBP_CombatUI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xae\xa1\xe6\x97\xb6\xe5\x99\xa8\xe9\x80\xbb\xe8\xbe\x91" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TimeRemaining;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UWBP_CombatUI_UpdateLevelTimer_Statics::NewProp_TimeRemaining = { "TimeRemaining", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WBP_CombatUI_eventUpdateLevelTimer_Parms, TimeRemaining), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWBP_CombatUI_UpdateLevelTimer_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWBP_CombatUI_UpdateLevelTimer_Statics::NewProp_TimeRemaining,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWBP_CombatUI_UpdateLevelTimer_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWBP_CombatUI_UpdateLevelTimer_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWBP_CombatUI, nullptr, "UpdateLevelTimer", nullptr, nullptr, Z_Construct_UFunction_UWBP_CombatUI_UpdateLevelTimer_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWBP_CombatUI_UpdateLevelTimer_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWBP_CombatUI_UpdateLevelTimer_Statics::WBP_CombatUI_eventUpdateLevelTimer_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWBP_CombatUI_UpdateLevelTimer_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWBP_CombatUI_UpdateLevelTimer_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWBP_CombatUI_UpdateLevelTimer_Statics::WBP_CombatUI_eventUpdateLevelTimer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWBP_CombatUI_UpdateLevelTimer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWBP_CombatUI_UpdateLevelTimer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWBP_CombatUI::execUpdateLevelTimer)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_TimeRemaining);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->UpdateLevelTimer(Z_Param_TimeRemaining);
	P_NATIVE_END;
}
// End Class UWBP_CombatUI Function UpdateLevelTimer

// Begin Class UWBP_CombatUI Function UpdateMonsterCrystal
struct Z_Construct_UFunction_UWBP_CombatUI_UpdateMonsterCrystal_Statics
{
	struct WBP_CombatUI_eventUpdateMonsterCrystal_Parms
	{
		float MonsterCrystal;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "UI" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x9b\xb4\xe6\x96\xb0 UI \xe5\x87\xbd\xe6\x95\xb0\xef\xbc\x8c\xe5\x9c\xa8\xe8\xa7\x92\xe8\x89\xb2\xe6\x88\x96\xe6\x8e\xa7\xe5\x88\xb6\xe5\x99\xa8\xe8\xb0\x83\xe7\x94\xa8 */" },
#endif
		{ "ModuleRelativePath", "Public/UI/WBP_CombatUI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9b\xb4\xe6\x96\xb0 UI \xe5\x87\xbd\xe6\x95\xb0\xef\xbc\x8c\xe5\x9c\xa8\xe8\xa7\x92\xe8\x89\xb2\xe6\x88\x96\xe6\x8e\xa7\xe5\x88\xb6\xe5\x99\xa8\xe8\xb0\x83\xe7\x94\xa8" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MonsterCrystal;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UWBP_CombatUI_UpdateMonsterCrystal_Statics::NewProp_MonsterCrystal = { "MonsterCrystal", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WBP_CombatUI_eventUpdateMonsterCrystal_Parms, MonsterCrystal), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWBP_CombatUI_UpdateMonsterCrystal_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWBP_CombatUI_UpdateMonsterCrystal_Statics::NewProp_MonsterCrystal,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWBP_CombatUI_UpdateMonsterCrystal_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWBP_CombatUI_UpdateMonsterCrystal_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWBP_CombatUI, nullptr, "UpdateMonsterCrystal", nullptr, nullptr, Z_Construct_UFunction_UWBP_CombatUI_UpdateMonsterCrystal_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWBP_CombatUI_UpdateMonsterCrystal_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWBP_CombatUI_UpdateMonsterCrystal_Statics::WBP_CombatUI_eventUpdateMonsterCrystal_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWBP_CombatUI_UpdateMonsterCrystal_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWBP_CombatUI_UpdateMonsterCrystal_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWBP_CombatUI_UpdateMonsterCrystal_Statics::WBP_CombatUI_eventUpdateMonsterCrystal_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWBP_CombatUI_UpdateMonsterCrystal()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWBP_CombatUI_UpdateMonsterCrystal_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWBP_CombatUI::execUpdateMonsterCrystal)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_MonsterCrystal);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->UpdateMonsterCrystal(Z_Param_MonsterCrystal);
	P_NATIVE_END;
}
// End Class UWBP_CombatUI Function UpdateMonsterCrystal

// Begin Class UWBP_CombatUI
void UWBP_CombatUI::StaticRegisterNativesUWBP_CombatUI()
{
	UClass* Class = UWBP_CombatUI::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "UpdateLevelTimer", &UWBP_CombatUI::execUpdateLevelTimer },
		{ "UpdateMonsterCrystal", &UWBP_CombatUI::execUpdateMonsterCrystal },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UWBP_CombatUI);
UClass* Z_Construct_UClass_UWBP_CombatUI_NoRegister()
{
	return UWBP_CombatUI::StaticClass();
}
struct Z_Construct_UClass_UWBP_CombatUI_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "UI/WBP_CombatUI.h" },
		{ "ModuleRelativePath", "Public/UI/WBP_CombatUI.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MonsterCrystalText_MetaData[] = {
		{ "BindWidget", "" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe7\xbb\x91\xe5\xae\x9a UI \xe5\x8f\x98\xe9\x87\x8f\xef\xbc\x88\xe5\x9c\xa8\xe8\x93\x9d\xe5\x9b\xbe\xe9\x87\x8c\xe7\xbb\x91\xe5\xae\x9a\xef\xbc\x89 */" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/UI/WBP_CombatUI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\xbb\x91\xe5\xae\x9a UI \xe5\x8f\x98\xe9\x87\x8f\xef\xbc\x88\xe5\x9c\xa8\xe8\x93\x9d\xe5\x9b\xbe\xe9\x87\x8c\xe7\xbb\x91\xe5\xae\x9a\xef\xbc\x89" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Crosshair_MetaData[] = {
		{ "BindWidget", "" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** UI \xe7\xbb\x84\xe4\xbb\xb6 */" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/UI/WBP_CombatUI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "UI \xe7\xbb\x84\xe4\xbb\xb6" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Time1_MetaData[] = {
		{ "BindWidget", "" },
		{ "Category", "WBP_CombatUI" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe7\xbb\x91\xe5\xae\x9a UI \xe6\x97\xb6\xe9\x97\xb4\xef\xbc\x88\xe5\x9c\xa8\xe8\x93\x9d\xe5\x9b\xbe\xe9\x87\x8c\xe7\xbb\x91\xe5\xae\x9a\xef\xbc\x89 */" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/UI/WBP_CombatUI.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\xbb\x91\xe5\xae\x9a UI \xe6\x97\xb6\xe9\x97\xb4\xef\xbc\x88\xe5\x9c\xa8\xe8\x93\x9d\xe5\x9b\xbe\xe9\x87\x8c\xe7\xbb\x91\xe5\xae\x9a\xef\xbc\x89" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Time2_MetaData[] = {
		{ "BindWidget", "" },
		{ "Category", "WBP_CombatUI" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/UI/WBP_CombatUI.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Time3_MetaData[] = {
		{ "BindWidget", "" },
		{ "Category", "WBP_CombatUI" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/UI/WBP_CombatUI.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Time4_MetaData[] = {
		{ "BindWidget", "" },
		{ "Category", "WBP_CombatUI" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/UI/WBP_CombatUI.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Time5_MetaData[] = {
		{ "BindWidget", "" },
		{ "Category", "WBP_CombatUI" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/UI/WBP_CombatUI.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MonsterCrystalText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Crosshair;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Time1;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Time2;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Time3;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Time4;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Time5;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UWBP_CombatUI_UpdateLevelTimer, "UpdateLevelTimer" }, // 3390520996
		{ &Z_Construct_UFunction_UWBP_CombatUI_UpdateMonsterCrystal, "UpdateMonsterCrystal" }, // 3996491928
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UWBP_CombatUI>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWBP_CombatUI_Statics::NewProp_MonsterCrystalText = { "MonsterCrystalText", nullptr, (EPropertyFlags)0x0010000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWBP_CombatUI, MonsterCrystalText), Z_Construct_UClass_UTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MonsterCrystalText_MetaData), NewProp_MonsterCrystalText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWBP_CombatUI_Statics::NewProp_Crosshair = { "Crosshair", nullptr, (EPropertyFlags)0x0010000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWBP_CombatUI, Crosshair), Z_Construct_UClass_UImage_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Crosshair_MetaData), NewProp_Crosshair_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWBP_CombatUI_Statics::NewProp_Time1 = { "Time1", nullptr, (EPropertyFlags)0x001000000008000c, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWBP_CombatUI, Time1), Z_Construct_UClass_UTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Time1_MetaData), NewProp_Time1_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWBP_CombatUI_Statics::NewProp_Time2 = { "Time2", nullptr, (EPropertyFlags)0x001000000008000c, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWBP_CombatUI, Time2), Z_Construct_UClass_UTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Time2_MetaData), NewProp_Time2_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWBP_CombatUI_Statics::NewProp_Time3 = { "Time3", nullptr, (EPropertyFlags)0x001000000008000c, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWBP_CombatUI, Time3), Z_Construct_UClass_UTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Time3_MetaData), NewProp_Time3_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWBP_CombatUI_Statics::NewProp_Time4 = { "Time4", nullptr, (EPropertyFlags)0x001000000008000c, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWBP_CombatUI, Time4), Z_Construct_UClass_UTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Time4_MetaData), NewProp_Time4_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWBP_CombatUI_Statics::NewProp_Time5 = { "Time5", nullptr, (EPropertyFlags)0x001000000008000c, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWBP_CombatUI, Time5), Z_Construct_UClass_UTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Time5_MetaData), NewProp_Time5_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UWBP_CombatUI_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWBP_CombatUI_Statics::NewProp_MonsterCrystalText,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWBP_CombatUI_Statics::NewProp_Crosshair,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWBP_CombatUI_Statics::NewProp_Time1,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWBP_CombatUI_Statics::NewProp_Time2,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWBP_CombatUI_Statics::NewProp_Time3,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWBP_CombatUI_Statics::NewProp_Time4,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWBP_CombatUI_Statics::NewProp_Time5,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWBP_CombatUI_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UWBP_CombatUI_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UUserWidget,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWBP_CombatUI_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UWBP_CombatUI_Statics::ClassParams = {
	&UWBP_CombatUI::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UWBP_CombatUI_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UWBP_CombatUI_Statics::PropPointers),
	0,
	0x00B010A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UWBP_CombatUI_Statics::Class_MetaDataParams), Z_Construct_UClass_UWBP_CombatUI_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UWBP_CombatUI()
{
	if (!Z_Registration_Info_UClass_UWBP_CombatUI.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UWBP_CombatUI.OuterSingleton, Z_Construct_UClass_UWBP_CombatUI_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UWBP_CombatUI.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UWBP_CombatUI>()
{
	return UWBP_CombatUI::StaticClass();
}
UWBP_CombatUI::UWBP_CombatUI(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UWBP_CombatUI);
UWBP_CombatUI::~UWBP_CombatUI() {}
// End Class UWBP_CombatUI

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_UI_WBP_CombatUI_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UWBP_CombatUI, UWBP_CombatUI::StaticClass, TEXT("UWBP_CombatUI"), &Z_Registration_Info_UClass_UWBP_CombatUI, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UWBP_CombatUI), 3362288615U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_UI_WBP_CombatUI_h_3241306686(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_UI_WBP_CombatUI_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_UI_WBP_CombatUI_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
