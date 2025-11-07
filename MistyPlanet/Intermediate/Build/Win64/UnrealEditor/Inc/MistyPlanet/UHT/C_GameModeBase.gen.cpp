// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Controllers/C_GameModeBase.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeC_GameModeBase() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_GameModeBase();
MISTYPLANET_API UClass* Z_Construct_UClass_AC_GameModeBase_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class AC_GameModeBase
void AC_GameModeBase::StaticRegisterNativesAC_GameModeBase()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AC_GameModeBase);
UClass* Z_Construct_UClass_AC_GameModeBase_NoRegister()
{
	return AC_GameModeBase::StaticClass();
}
struct Z_Construct_UClass_AC_GameModeBase_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n *\n */" },
#endif
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "Controllers/C_GameModeBase.h" },
		{ "ModuleRelativePath", "Public/Controllers/C_GameModeBase.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlayerFFD_MetaData[] = {
		{ "Category", "C_Rules" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*\n\x09//AI\xe7\x9b\xb8\xe5\x85\xb3\n\x09//\xe7\x94\x9f\xe6\x88\x90\xe6\x95\x8c\xe4\xba\xba\xe7\x9a\x84\xe5\xae\x9a\xe6\x97\xb6\xe5\x99\xa8\xe3\x80\x81\xe6\x97\xb6\xe9\x97\xb4\xe9\x97\xb4\xe9\x9a\x94\xe3\x80\x81\xe9\x9a\xbe\xe5\xba\xa6\xe6\x9b\xb2\xe7\xba\xbf\xe3\x80\x81\xe6\x95\x8c\xe4\xba\xba\xe7\x9a\x84\xe7\xb1\xbb\xe3\x80\x81\xe5\xaf\xb9\xe6\x95\x8c\xe4\xba\xba\xe7\x94\x9f\xe6\x88\x90\xe4\xbd\x8d\xe7\xbd\xae\xe7\x9a\x84\xe7\x8e\xaf\xe5\xa2\x83\xe6\x9f\xa5\xe8\xaf\xa2\n\x09""FTimerHandle TimerHandle_SpawnEnemy;\n\x09UPROPERTY(EditDefaultsOnly, Category = \"AI\")\n\x09\x09""float SpawnTimerInterval;\n\x09UPROPERTY(EditDefaultsOnly, Category = \"AI\")\n\x09\x09UCurveFloat* DifficultyCurve;\n\x09UPROPERTY(EditDefaultsOnly, Category = \"AI\")\n\x09\x09TSubclassOf<AActor> MinionClass;\n\x09UPROPERTY(EditDefaultsOnly, Category = \"AI\")\n\x09\x09UEnvQuery* SpawnEnemyQuery;\n\n\x09//\xe7\x94\x9f\xe6\x88\x90\xe6\x95\x8c\xe4\xba\xba\xe7\x9a\x84\xe5\xae\x9a\xe6\x97\xb6\xe5\x99\xa8\xe7\xbb\x93\xe6\x9d\x9f\xe5\x90\x8e\xe6\x89\xa7\xe8\xa1\x8c\n\x09UFUNCTION()\n\x09\x09void SpawnBotTimerElasped();\n\x09//\xe5\xaf\xb9\xe6\x95\x8c\xe4\xba\xba\xe7\x94\x9f\xe6\x88\x90\xe4\xbd\x8d\xe7\xbd\xae\xe7\x9a\x84\xe7\x8e\xaf\xe5\xa2\x83\xe6\x9f\xa5\xe8\xaf\xa2\xe7\xbb\x93\xe6\x9d\x9f\xe5\x90\x8e\xe6\x89\xa7\xe8\xa1\x8c\n\x09UFUNCTION()\n\x09\x09void OnQueryCompleted(UEnvQueryInstanceBlueprintWrapper* QueryInstance, EEnvQueryStatus::Type QueryStatus);*///\xe6\x9a\x82\xe6\x97\xb6\xe7\x94\xa8\xe4\xb8\x8d\xe5\x88\xb0\xef\xbc\x8c\xe5\xae\x9a\xe4\xb9\x89\xe7\x8e\xa9\xe5\xae\xb6\xe5\x92\x8c\xe6\x95\x8c\xe4\xba\xba\xe7\x9a\x84\xe5\x8f\x8b\xe5\x86\x9b\xe4\xbc\xa4\xe5\xae\xb3\n" },
#endif
		{ "ModuleRelativePath", "Public/Controllers/C_GameModeBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "//AI\xe7\x9b\xb8\xe5\x85\xb3\n//\xe7\x94\x9f\xe6\x88\x90\xe6\x95\x8c\xe4\xba\xba\xe7\x9a\x84\xe5\xae\x9a\xe6\x97\xb6\xe5\x99\xa8\xe3\x80\x81\xe6\x97\xb6\xe9\x97\xb4\xe9\x97\xb4\xe9\x9a\x94\xe3\x80\x81\xe9\x9a\xbe\xe5\xba\xa6\xe6\x9b\xb2\xe7\xba\xbf\xe3\x80\x81\xe6\x95\x8c\xe4\xba\xba\xe7\x9a\x84\xe7\xb1\xbb\xe3\x80\x81\xe5\xaf\xb9\xe6\x95\x8c\xe4\xba\xba\xe7\x94\x9f\xe6\x88\x90\xe4\xbd\x8d\xe7\xbd\xae\xe7\x9a\x84\xe7\x8e\xaf\xe5\xa2\x83\xe6\x9f\xa5\xe8\xaf\xa2\nFTimerHandle TimerHandle_SpawnEnemy;\nUPROPERTY(EditDefaultsOnly, Category = \"AI\")\n        float SpawnTimerInterval;\nUPROPERTY(EditDefaultsOnly, Category = \"AI\")\n        UCurveFloat* DifficultyCurve;\nUPROPERTY(EditDefaultsOnly, Category = \"AI\")\n        TSubclassOf<AActor> MinionClass;\nUPROPERTY(EditDefaultsOnly, Category = \"AI\")\n        UEnvQuery* SpawnEnemyQuery;\n\n//\xe7\x94\x9f\xe6\x88\x90\xe6\x95\x8c\xe4\xba\xba\xe7\x9a\x84\xe5\xae\x9a\xe6\x97\xb6\xe5\x99\xa8\xe7\xbb\x93\xe6\x9d\x9f\xe5\x90\x8e\xe6\x89\xa7\xe8\xa1\x8c\nUFUNCTION()\n        void SpawnBotTimerElasped();\n//\xe5\xaf\xb9\xe6\x95\x8c\xe4\xba\xba\xe7\x94\x9f\xe6\x88\x90\xe4\xbd\x8d\xe7\xbd\xae\xe7\x9a\x84\xe7\x8e\xaf\xe5\xa2\x83\xe6\x9f\xa5\xe8\xaf\xa2\xe7\xbb\x93\xe6\x9d\x9f\xe5\x90\x8e\xe6\x89\xa7\xe8\xa1\x8c\nUFUNCTION()\n        void OnQueryCompleted(UEnvQueryInstanceBlueprintWrapper* QueryInstance, EEnvQueryStatus::Type QueryStatus);//\xe6\x9a\x82\xe6\x97\xb6\xe7\x94\xa8\xe4\xb8\x8d\xe5\x88\xb0\xef\xbc\x8c\xe5\xae\x9a\xe4\xb9\x89\xe7\x8e\xa9\xe5\xae\xb6\xe5\x92\x8c\xe6\x95\x8c\xe4\xba\xba\xe7\x9a\x84\xe5\x8f\x8b\xe5\x86\x9b\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EnemyFFD_MetaData[] = {
		{ "Category", "C_Rules" },
		{ "ModuleRelativePath", "Public/Controllers/C_GameModeBase.h" },
	};
#endif // WITH_METADATA
	static void NewProp_PlayerFFD_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_PlayerFFD;
	static void NewProp_EnemyFFD_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_EnemyFFD;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AC_GameModeBase>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
void Z_Construct_UClass_AC_GameModeBase_Statics::NewProp_PlayerFFD_SetBit(void* Obj)
{
	((AC_GameModeBase*)Obj)->PlayerFFD = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_AC_GameModeBase_Statics::NewProp_PlayerFFD = { "PlayerFFD", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(AC_GameModeBase), &Z_Construct_UClass_AC_GameModeBase_Statics::NewProp_PlayerFFD_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlayerFFD_MetaData), NewProp_PlayerFFD_MetaData) };
void Z_Construct_UClass_AC_GameModeBase_Statics::NewProp_EnemyFFD_SetBit(void* Obj)
{
	((AC_GameModeBase*)Obj)->EnemyFFD = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_AC_GameModeBase_Statics::NewProp_EnemyFFD = { "EnemyFFD", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(AC_GameModeBase), &Z_Construct_UClass_AC_GameModeBase_Statics::NewProp_EnemyFFD_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EnemyFFD_MetaData), NewProp_EnemyFFD_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AC_GameModeBase_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_GameModeBase_Statics::NewProp_PlayerFFD,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AC_GameModeBase_Statics::NewProp_EnemyFFD,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_GameModeBase_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AC_GameModeBase_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AC_GameModeBase_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AC_GameModeBase_Statics::ClassParams = {
	&AC_GameModeBase::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_AC_GameModeBase_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AC_GameModeBase_Statics::PropPointers),
	0,
	0x009002ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AC_GameModeBase_Statics::Class_MetaDataParams), Z_Construct_UClass_AC_GameModeBase_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AC_GameModeBase()
{
	if (!Z_Registration_Info_UClass_AC_GameModeBase.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AC_GameModeBase.OuterSingleton, Z_Construct_UClass_AC_GameModeBase_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AC_GameModeBase.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AC_GameModeBase>()
{
	return AC_GameModeBase::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AC_GameModeBase);
AC_GameModeBase::~AC_GameModeBase() {}
// End Class AC_GameModeBase

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Controllers_C_GameModeBase_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AC_GameModeBase, AC_GameModeBase::StaticClass, TEXT("AC_GameModeBase"), &Z_Registration_Info_UClass_AC_GameModeBase, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AC_GameModeBase), 1488213185U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Controllers_C_GameModeBase_h_2054976213(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Controllers_C_GameModeBase_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Controllers_C_GameModeBase_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
