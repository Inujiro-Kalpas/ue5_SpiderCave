// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTripoEditor_init() {}
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_TripoEditor;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_TripoEditor()
	{
		if (!Z_Registration_Info_UPackage__Script_TripoEditor.OuterSingleton)
		{
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/TripoEditor",
				nullptr,
				0,
				PKG_CompiledIn | 0x00000040,
				0xAD5E3032,
				0x44D53C94,
				METADATA_PARAMS(0, nullptr)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_TripoEditor.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_TripoEditor.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_TripoEditor(Z_Construct_UPackage__Script_TripoEditor, TEXT("/Script/TripoEditor"), Z_Registration_Info_UPackage__Script_TripoEditor, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0xAD5E3032, 0x44D53C94));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
