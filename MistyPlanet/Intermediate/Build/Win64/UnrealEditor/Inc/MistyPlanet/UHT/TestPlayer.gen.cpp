// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Player/TestPlayer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTestPlayer() {}

// Begin Cross Module References
MISTYPLANET_API UClass* Z_Construct_UClass_AC_CharacterBase();
MISTYPLANET_API UClass* Z_Construct_UClass_ATestPlayer();
MISTYPLANET_API UClass* Z_Construct_UClass_ATestPlayer_NoRegister();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin Class ATestPlayer
void ATestPlayer::StaticRegisterNativesATestPlayer()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ATestPlayer);
UClass* Z_Construct_UClass_ATestPlayer_NoRegister()
{
	return ATestPlayer::StaticClass();
}
struct Z_Construct_UClass_ATestPlayer_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "Player/TestPlayer.h" },
		{ "ModuleRelativePath", "Public/Player/TestPlayer.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATestPlayer>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ATestPlayer_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AC_CharacterBase,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATestPlayer_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ATestPlayer_Statics::ClassParams = {
	&ATestPlayer::StaticClass,
	"Game",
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATestPlayer_Statics::Class_MetaDataParams), Z_Construct_UClass_ATestPlayer_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ATestPlayer()
{
	if (!Z_Registration_Info_UClass_ATestPlayer.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATestPlayer.OuterSingleton, Z_Construct_UClass_ATestPlayer_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ATestPlayer.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<ATestPlayer>()
{
	return ATestPlayer::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ATestPlayer);
ATestPlayer::~ATestPlayer() {}
// End Class ATestPlayer

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_TestPlayer_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATestPlayer, ATestPlayer::StaticClass, TEXT("ATestPlayer"), &Z_Registration_Info_UClass_ATestPlayer, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATestPlayer), 576449556U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_TestPlayer_h_638188839(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_TestPlayer_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Player_TestPlayer_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
