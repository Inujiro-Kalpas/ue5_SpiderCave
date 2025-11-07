// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Tripo3D/Public/Tripo3DBPLibrary.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTripo3DBPLibrary() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
TRIPO3D_API UClass* Z_Construct_UClass_UTripo3DBPLibrary();
TRIPO3D_API UClass* Z_Construct_UClass_UTripo3DBPLibrary_NoRegister();
UPackage* Z_Construct_UPackage__Script_Tripo3D();
// End Cross Module References

// Begin Class UTripo3DBPLibrary
void UTripo3DBPLibrary::StaticRegisterNativesUTripo3DBPLibrary()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTripo3DBPLibrary);
UClass* Z_Construct_UClass_UTripo3DBPLibrary_NoRegister()
{
	return UTripo3DBPLibrary::StaticClass();
}
struct Z_Construct_UClass_UTripo3DBPLibrary_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/* \n*\x09""Function library class.\n*\x09""Each function in it is expected to be static and represents blueprint node that can be called in any blueprint.\n*\n*\x09When declaring function you can define metadata for the node. Key function specifiers will be BlueprintPure and BlueprintCallable.\n*\x09""BlueprintPure - means the function does not affect the owning object in any way and thus creates a node without Exec pins.\n*\x09""BlueprintCallable - makes a function which can be executed in Blueprints - Thus it has Exec pins.\n*\x09""DisplayName - full name of the node, shown when you mouse over the node and in the blueprint drop down menu.\n*\x09\x09\x09\x09Its lets you name the node using characters not allowed in C++ function names.\n*\x09""CompactNodeTitle - the word(s) that appear on the node.\n*\x09Keywords -\x09the list of keywords that helps you to find node when you search for it using Blueprint drop-down menu. \n*\x09\x09\x09\x09Good example is \"Print String\" node which you can find also by using keyword \"log\".\n*\x09""Category -\x09the category your node will be under in the Blueprint drop-down menu.\n*\n*\x09""For more info on custom blueprint nodes visit documentation:\n*\x09https://wiki.unrealengine.com/Custom_Blueprint_Node_Creation\n*/" },
#endif
		{ "IncludePath", "Tripo3DBPLibrary.h" },
		{ "ModuleRelativePath", "Public/Tripo3DBPLibrary.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "*      Function library class.\n*      Each function in it is expected to be static and represents blueprint node that can be called in any blueprint.\n*\n*      When declaring function you can define metadata for the node. Key function specifiers will be BlueprintPure and BlueprintCallable.\n*      BlueprintPure - means the function does not affect the owning object in any way and thus creates a node without Exec pins.\n*      BlueprintCallable - makes a function which can be executed in Blueprints - Thus it has Exec pins.\n*      DisplayName - full name of the node, shown when you mouse over the node and in the blueprint drop down menu.\n*                              Its lets you name the node using characters not allowed in C++ function names.\n*      CompactNodeTitle - the word(s) that appear on the node.\n*      Keywords -      the list of keywords that helps you to find node when you search for it using Blueprint drop-down menu.\n*                              Good example is \"Print String\" node which you can find also by using keyword \"log\".\n*      Category -      the category your node will be under in the Blueprint drop-down menu.\n*\n*      For more info on custom blueprint nodes visit documentation:\n*      https://wiki.unrealengine.com/Custom_Blueprint_Node_Creation" },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTripo3DBPLibrary>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UTripo3DBPLibrary_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
	(UObject* (*)())Z_Construct_UPackage__Script_Tripo3D,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTripo3DBPLibrary_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTripo3DBPLibrary_Statics::ClassParams = {
	&UTripo3DBPLibrary::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTripo3DBPLibrary_Statics::Class_MetaDataParams), Z_Construct_UClass_UTripo3DBPLibrary_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTripo3DBPLibrary()
{
	if (!Z_Registration_Info_UClass_UTripo3DBPLibrary.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTripo3DBPLibrary.OuterSingleton, Z_Construct_UClass_UTripo3DBPLibrary_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTripo3DBPLibrary.OuterSingleton;
}
template<> TRIPO3D_API UClass* StaticClass<UTripo3DBPLibrary>()
{
	return UTripo3DBPLibrary::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTripo3DBPLibrary);
UTripo3DBPLibrary::~UTripo3DBPLibrary() {}
// End Class UTripo3DBPLibrary

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_Tripo3D_Public_Tripo3DBPLibrary_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTripo3DBPLibrary, UTripo3DBPLibrary::StaticClass, TEXT("UTripo3DBPLibrary"), &Z_Registration_Info_UClass_UTripo3DBPLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTripo3DBPLibrary), 286573127U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_Tripo3D_Public_Tripo3DBPLibrary_h_716485790(TEXT("/Script/Tripo3D"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_Tripo3D_Public_Tripo3DBPLibrary_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Plugins_Tripo3D_Source_Tripo3D_Public_Tripo3DBPLibrary_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
