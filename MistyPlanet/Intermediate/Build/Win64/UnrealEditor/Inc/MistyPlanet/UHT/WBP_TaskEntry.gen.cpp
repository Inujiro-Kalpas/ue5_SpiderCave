// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/UI/WBP_TaskEntry.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeWBP_TaskEntry() {}

// Begin Cross Module References
MISTYPLANET_API UClass* Z_Construct_UClass_UWBP_TaskEntry();
MISTYPLANET_API UClass* Z_Construct_UClass_UWBP_TaskEntry_NoRegister();
UMG_API UClass* Z_Construct_UClass_UTextBlock_NoRegister();
UMG_API UClass* Z_Construct_UClass_UUserWidget();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class UWBP_TaskEntry Function SetTaskText
struct Z_Construct_UFunction_UWBP_TaskEntry_SetTaskText_Statics
{
	struct WBP_TaskEntry_eventSetTaskText_Parms
	{
		FText NewText;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Task" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe8\xae\xbe\xe7\xbd\xae\xe4\xbb\xbb\xe5\x8a\xa1\xe6\x96\x87\xe6\x9c\xac */" },
#endif
		{ "ModuleRelativePath", "Public/UI/WBP_TaskEntry.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xae\xbe\xe7\xbd\xae\xe4\xbb\xbb\xe5\x8a\xa1\xe6\x96\x87\xe6\x9c\xac" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NewText_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FTextPropertyParams NewProp_NewText;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UWBP_TaskEntry_SetTaskText_Statics::NewProp_NewText = { "NewText", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(WBP_TaskEntry_eventSetTaskText_Parms, NewText), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NewText_MetaData), NewProp_NewText_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UWBP_TaskEntry_SetTaskText_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UWBP_TaskEntry_SetTaskText_Statics::NewProp_NewText,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UWBP_TaskEntry_SetTaskText_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UWBP_TaskEntry_SetTaskText_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UWBP_TaskEntry, nullptr, "SetTaskText", nullptr, nullptr, Z_Construct_UFunction_UWBP_TaskEntry_SetTaskText_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UWBP_TaskEntry_SetTaskText_Statics::PropPointers), sizeof(Z_Construct_UFunction_UWBP_TaskEntry_SetTaskText_Statics::WBP_TaskEntry_eventSetTaskText_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UWBP_TaskEntry_SetTaskText_Statics::Function_MetaDataParams), Z_Construct_UFunction_UWBP_TaskEntry_SetTaskText_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UWBP_TaskEntry_SetTaskText_Statics::WBP_TaskEntry_eventSetTaskText_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UWBP_TaskEntry_SetTaskText()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UWBP_TaskEntry_SetTaskText_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UWBP_TaskEntry::execSetTaskText)
{
	P_GET_PROPERTY_REF(FTextProperty,Z_Param_Out_NewText);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetTaskText(Z_Param_Out_NewText);
	P_NATIVE_END;
}
// End Class UWBP_TaskEntry Function SetTaskText

// Begin Class UWBP_TaskEntry
void UWBP_TaskEntry::StaticRegisterNativesUWBP_TaskEntry()
{
	UClass* Class = UWBP_TaskEntry::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "SetTaskText", &UWBP_TaskEntry::execSetTaskText },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UWBP_TaskEntry);
UClass* Z_Construct_UClass_UWBP_TaskEntry_NoRegister()
{
	return UWBP_TaskEntry::StaticClass();
}
struct Z_Construct_UClass_UWBP_TaskEntry_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "UI/WBP_TaskEntry.h" },
		{ "ModuleRelativePath", "Public/UI/WBP_TaskEntry.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TaskText_MetaData[] = {
		{ "BindWidget", "" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe7\xbb\x91\xe5\xae\x9a\xe4\xbb\xbb\xe5\x8a\xa1\xe6\x96\x87\xe6\x9c\xac */" },
#endif
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/UI/WBP_TaskEntry.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\xbb\x91\xe5\xae\x9a\xe4\xbb\xbb\xe5\x8a\xa1\xe6\x96\x87\xe6\x9c\xac" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TaskText;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UWBP_TaskEntry_SetTaskText, "SetTaskText" }, // 3906101416
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UWBP_TaskEntry>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UWBP_TaskEntry_Statics::NewProp_TaskText = { "TaskText", nullptr, (EPropertyFlags)0x0010000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UWBP_TaskEntry, TaskText), Z_Construct_UClass_UTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TaskText_MetaData), NewProp_TaskText_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UWBP_TaskEntry_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UWBP_TaskEntry_Statics::NewProp_TaskText,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWBP_TaskEntry_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UWBP_TaskEntry_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UUserWidget,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UWBP_TaskEntry_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UWBP_TaskEntry_Statics::ClassParams = {
	&UWBP_TaskEntry::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UWBP_TaskEntry_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UWBP_TaskEntry_Statics::PropPointers),
	0,
	0x00B010A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UWBP_TaskEntry_Statics::Class_MetaDataParams), Z_Construct_UClass_UWBP_TaskEntry_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UWBP_TaskEntry()
{
	if (!Z_Registration_Info_UClass_UWBP_TaskEntry.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UWBP_TaskEntry.OuterSingleton, Z_Construct_UClass_UWBP_TaskEntry_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UWBP_TaskEntry.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UWBP_TaskEntry>()
{
	return UWBP_TaskEntry::StaticClass();
}
UWBP_TaskEntry::UWBP_TaskEntry(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UWBP_TaskEntry);
UWBP_TaskEntry::~UWBP_TaskEntry() {}
// End Class UWBP_TaskEntry

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_UI_WBP_TaskEntry_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UWBP_TaskEntry, UWBP_TaskEntry::StaticClass, TEXT("UWBP_TaskEntry"), &Z_Registration_Info_UClass_UWBP_TaskEntry, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UWBP_TaskEntry), 2992697088U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_UI_WBP_TaskEntry_h_3596201786(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_UI_WBP_TaskEntry_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_UI_WBP_TaskEntry_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
