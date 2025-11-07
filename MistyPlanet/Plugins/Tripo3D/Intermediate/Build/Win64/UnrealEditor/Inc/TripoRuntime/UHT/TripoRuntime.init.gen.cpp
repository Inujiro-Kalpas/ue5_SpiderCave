// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTripoRuntime_init() {}
	TRIPORUNTIME_API UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnAssetImported__DelegateSignature();
	TRIPORUNTIME_API UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnFileSelected__DelegateSignature();
	TRIPORUNTIME_API UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnImageTaskCreated__DelegateSignature();
	TRIPORUNTIME_API UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnImageUploaded__DelegateSignature();
	TRIPORUNTIME_API UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature();
	TRIPORUNTIME_API UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnMultiviewTaskCreated__DelegateSignature();
	TRIPORUNTIME_API UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnTaskCreated__DelegateSignature();
	TRIPORUNTIME_API UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnTaskStatusReceived__DelegateSignature();
	TRIPORUNTIME_API UFunction* Z_Construct_UDelegateFunction_TripoRuntime_OnTripoRequestComplete__DelegateSignature();
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_TripoRuntime;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_TripoRuntime()
	{
		if (!Z_Registration_Info_UPackage__Script_TripoRuntime.OuterSingleton)
		{
			static UObject* (*const SingletonFuncArray[])() = {
				(UObject* (*)())Z_Construct_UDelegateFunction_TripoRuntime_OnAssetImported__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_TripoRuntime_OnFileSelected__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_TripoRuntime_OnImageTaskCreated__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_TripoRuntime_OnImageUploaded__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_TripoRuntime_OnModelDownloaded__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_TripoRuntime_OnMultiviewTaskCreated__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_TripoRuntime_OnTaskCreated__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_TripoRuntime_OnTaskStatusReceived__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_TripoRuntime_OnTripoRequestComplete__DelegateSignature,
			};
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/TripoRuntime",
				SingletonFuncArray,
				UE_ARRAY_COUNT(SingletonFuncArray),
				PKG_CompiledIn | 0x00000000,
				0x9948E696,
				0x7034C8E1,
				METADATA_PARAMS(0, nullptr)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_TripoRuntime.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_TripoRuntime.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_TripoRuntime(Z_Construct_UPackage__Script_TripoRuntime, TEXT("/Script/TripoRuntime"), Z_Registration_Info_UPackage__Script_TripoRuntime, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x9948E696, 0x7034C8E1));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
