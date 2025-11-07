// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Player/Weapon/MyProjectileSystem.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMyProjectileSystem() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
MISTYPLANET_API UClass* Z_Construct_UClass_AMyProjectileSystem();
MISTYPLANET_API UClass* Z_Construct_UClass_AMyProjectileSystem_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class AMyProjectileSystem
void AMyProjectileSystem::StaticRegisterNativesAMyProjectileSystem()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AMyProjectileSystem);
UClass* Z_Construct_UClass_AMyProjectileSystem_NoRegister()
{
	return AMyProjectileSystem::StaticClass();
}
struct Z_Construct_UClass_AMyProjectileSystem_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/*\nUSTRUCT()\nstruct FItemInfo\n{\n    GENERATED_BODY()\n\n    int32 ItemID;\n    int32 UsageCount;\n\n    FItemInfo() : ItemID(0), UsageCount(0) {}\n    FItemInfo(int32 InItemID) : ItemID(InItemID), UsageCount(1) {}\n\n\x09// \xe9\x87\x8d\xe8\xbd\xbd == \xe6\x93\x8d\xe4\xbd\x9c\xe7\xac\xa6\xe4\xbb\xa5\xe6\x94\xaf\xe6\x8c\x81 RemoveSingle\n    bool operator==(const FItemInfo& Other) const\n    {\n        return ItemID == Other.ItemID;\n    }\n};\n*/" },
#endif
		{ "IncludePath", "Player/Weapon/MyProjectileSystem.h" },
		{ "ModuleRelativePath", "Public/Player/Weapon/MyProjectileSystem.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "USTRUCT()\nstruct FItemInfo\n{\n    GENERATED_BODY()\n\n    int32 ItemID;\n    int32 UsageCount;\n\n    FItemInfo() : ItemID(0), UsageCount(0) {}\n    FItemInfo(int32 InItemID) : ItemID(InItemID), UsageCount(1) {}\n\n       // \xe9\x87\x8d\xe8\xbd\xbd == \xe6\x93\x8d\xe4\xbd\x9c\xe7\xac\xa6\xe4\xbb\xa5\xe6\x94\xaf\xe6\x8c\x81 RemoveSingle\n    bool operator==(const FItemInfo& Other) const\n    {\n        return ItemID == Other.ItemID;\n    }\n};" },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMyProjectileSystem>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AMyProjectileSystem_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AMyProjectileSystem_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AMyProjectileSystem_Statics::ClassParams = {
	&AMyProjectileSystem::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AMyProjectileSystem_Statics::Class_MetaDataParams), Z_Construct_UClass_AMyProjectileSystem_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AMyProjectileSystem()
{
	if (!Z_Registration_Info_UClass_AMyProjectileSystem.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AMyProjectileSystem.OuterSingleton, Z_Construct_UClass_AMyProjectileSystem_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AMyProjectileSystem.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<AMyProjectileSystem>()
{
	return AMyProjectileSystem::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AMyProjectileSystem);
AMyProjectileSystem::~AMyProjectileSystem() {}
// End Class AMyProjectileSystem

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_MyProjectileSystem_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AMyProjectileSystem, AMyProjectileSystem::StaticClass, TEXT("AMyProjectileSystem"), &Z_Registration_Info_UClass_AMyProjectileSystem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AMyProjectileSystem), 2684870030U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_MyProjectileSystem_h_3236513849(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_MyProjectileSystem_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_Weapon_MyProjectileSystem_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
