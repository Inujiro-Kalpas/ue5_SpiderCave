// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MistyPlanet/Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h"
#include "GameplayAbilities/Public/AttributeSet.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeCharacterAttributeSetBase() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_ACharacter_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_AController_NoRegister();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UAbilitySystemComponent_NoRegister();
GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UAttributeSet();
GAMEPLAYABILITIES_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayAttributeData();
MISTYPLANET_API UClass* Z_Construct_UClass_UCharacterAttributeSetBase();
MISTYPLANET_API UClass* Z_Construct_UClass_UCharacterAttributeSetBase_NoRegister();
MISTYPLANET_API UScriptStruct* Z_Construct_UScriptStruct_FEffectProperties();
UPackage* Z_Construct_UPackage__Script_MistyPlanet();
// End Cross Module References

// Begin ScriptStruct FEffectProperties
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_EffectProperties;
class UScriptStruct* FEffectProperties::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_EffectProperties.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_EffectProperties.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FEffectProperties, (UObject*)Z_Construct_UPackage__Script_MistyPlanet(), TEXT("EffectProperties"));
	}
	return Z_Registration_Info_UScriptStruct_EffectProperties.OuterSingleton;
}
template<> MISTYPLANET_API UScriptStruct* StaticStruct<FEffectProperties>()
{
	return FEffectProperties::StaticStruct();
}
struct Z_Construct_UScriptStruct_FEffectProperties_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SourceASC_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SourceAvatarActor_MetaData[] = {
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SourceController_MetaData[] = {
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SourceCharacter_MetaData[] = {
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetASC_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetAvatarActor_MetaData[] = {
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetController_MetaData[] = {
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetCharacter_MetaData[] = {
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SourceASC;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SourceAvatarActor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SourceController;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SourceCharacter;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetASC;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetAvatarActor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetController;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetCharacter;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FEffectProperties>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FEffectProperties_Statics::NewProp_SourceASC = { "SourceASC", nullptr, (EPropertyFlags)0x0010000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FEffectProperties, SourceASC), Z_Construct_UClass_UAbilitySystemComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SourceASC_MetaData), NewProp_SourceASC_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FEffectProperties_Statics::NewProp_SourceAvatarActor = { "SourceAvatarActor", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FEffectProperties, SourceAvatarActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SourceAvatarActor_MetaData), NewProp_SourceAvatarActor_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FEffectProperties_Statics::NewProp_SourceController = { "SourceController", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FEffectProperties, SourceController), Z_Construct_UClass_AController_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SourceController_MetaData), NewProp_SourceController_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FEffectProperties_Statics::NewProp_SourceCharacter = { "SourceCharacter", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FEffectProperties, SourceCharacter), Z_Construct_UClass_ACharacter_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SourceCharacter_MetaData), NewProp_SourceCharacter_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FEffectProperties_Statics::NewProp_TargetASC = { "TargetASC", nullptr, (EPropertyFlags)0x0010000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FEffectProperties, TargetASC), Z_Construct_UClass_UAbilitySystemComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetASC_MetaData), NewProp_TargetASC_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FEffectProperties_Statics::NewProp_TargetAvatarActor = { "TargetAvatarActor", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FEffectProperties, TargetAvatarActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetAvatarActor_MetaData), NewProp_TargetAvatarActor_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FEffectProperties_Statics::NewProp_TargetController = { "TargetController", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FEffectProperties, TargetController), Z_Construct_UClass_AController_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetController_MetaData), NewProp_TargetController_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FEffectProperties_Statics::NewProp_TargetCharacter = { "TargetCharacter", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FEffectProperties, TargetCharacter), Z_Construct_UClass_ACharacter_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetCharacter_MetaData), NewProp_TargetCharacter_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FEffectProperties_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FEffectProperties_Statics::NewProp_SourceASC,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FEffectProperties_Statics::NewProp_SourceAvatarActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FEffectProperties_Statics::NewProp_SourceController,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FEffectProperties_Statics::NewProp_SourceCharacter,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FEffectProperties_Statics::NewProp_TargetASC,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FEffectProperties_Statics::NewProp_TargetAvatarActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FEffectProperties_Statics::NewProp_TargetController,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FEffectProperties_Statics::NewProp_TargetCharacter,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FEffectProperties_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FEffectProperties_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
	nullptr,
	&NewStructOps,
	"EffectProperties",
	Z_Construct_UScriptStruct_FEffectProperties_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FEffectProperties_Statics::PropPointers),
	sizeof(FEffectProperties),
	alignof(FEffectProperties),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000005),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FEffectProperties_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FEffectProperties_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FEffectProperties()
{
	if (!Z_Registration_Info_UScriptStruct_EffectProperties.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_EffectProperties.InnerSingleton, Z_Construct_UScriptStruct_FEffectProperties_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_EffectProperties.InnerSingleton;
}
// End ScriptStruct FEffectProperties

// Begin Class UCharacterAttributeSetBase Function OnRep_Armor
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Armor_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Armor_Parms
	{
		FGameplayAttributeData OldArmor;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe4\xbd\x8e\xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbd\x8e\xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldArmor_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldArmor;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Armor_Statics::NewProp_OldArmor = { "OldArmor", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Armor_Parms, OldArmor), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldArmor_MetaData), NewProp_OldArmor_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Armor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Armor_Statics::NewProp_OldArmor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Armor_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Armor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Armor", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Armor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Armor_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Armor_Statics::CharacterAttributeSetBase_eventOnRep_Armor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Armor_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Armor_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Armor_Statics::CharacterAttributeSetBase_eventOnRep_Armor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Armor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Armor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Armor)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldArmor);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Armor(Z_Param_Out_OldArmor);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Armor

// Begin Class UCharacterAttributeSetBase Function OnRep_ArmorPiercing
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ArmorPiercing_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ArmorPiercing_Parms
	{
		FGameplayAttributeData OldArmorPiercing;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\xa4\xe7\x94\xb2\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\xa4\xe7\x94\xb2\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldArmorPiercing_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldArmorPiercing;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ArmorPiercing_Statics::NewProp_OldArmorPiercing = { "OldArmorPiercing", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ArmorPiercing_Parms, OldArmorPiercing), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldArmorPiercing_MetaData), NewProp_OldArmorPiercing_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ArmorPiercing_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ArmorPiercing_Statics::NewProp_OldArmorPiercing,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ArmorPiercing_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ArmorPiercing_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ArmorPiercing", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ArmorPiercing_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ArmorPiercing_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ArmorPiercing_Statics::CharacterAttributeSetBase_eventOnRep_ArmorPiercing_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ArmorPiercing_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ArmorPiercing_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ArmorPiercing_Statics::CharacterAttributeSetBase_eventOnRep_ArmorPiercing_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ArmorPiercing()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ArmorPiercing_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ArmorPiercing)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldArmorPiercing);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ArmorPiercing(Z_Param_Out_OldArmorPiercing);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ArmorPiercing

// Begin Class UCharacterAttributeSetBase Function OnRep_AtkCritDmgRate
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritDmgRate_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_AtkCritDmgRate_Parms
	{
		FGameplayAttributeData OldAtkCritDmgRate;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x9f\xba\xe7\xa1\x80\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9f\xba\xe7\xa1\x80\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldAtkCritDmgRate_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldAtkCritDmgRate;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritDmgRate_Statics::NewProp_OldAtkCritDmgRate = { "OldAtkCritDmgRate", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_AtkCritDmgRate_Parms, OldAtkCritDmgRate), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldAtkCritDmgRate_MetaData), NewProp_OldAtkCritDmgRate_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritDmgRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritDmgRate_Statics::NewProp_OldAtkCritDmgRate,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritDmgRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritDmgRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_AtkCritDmgRate", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritDmgRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritDmgRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritDmgRate_Statics::CharacterAttributeSetBase_eventOnRep_AtkCritDmgRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritDmgRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritDmgRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritDmgRate_Statics::CharacterAttributeSetBase_eventOnRep_AtkCritDmgRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritDmgRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritDmgRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_AtkCritDmgRate)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldAtkCritDmgRate);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_AtkCritDmgRate(Z_Param_Out_OldAtkCritDmgRate);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_AtkCritDmgRate

// Begin Class UCharacterAttributeSetBase Function OnRep_AtkCritRate
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritRate_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_AtkCritRate_Parms
	{
		FGameplayAttributeData OldAtkCritRate;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x94\xbb\xe5\x87\xbb\xe6\x98\x93\xe4\xbc\xa4\xe5\x80\x8d\xe7\x8e\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x94\xbb\xe5\x87\xbb\xe6\x98\x93\xe4\xbc\xa4\xe5\x80\x8d\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldAtkCritRate_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldAtkCritRate;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritRate_Statics::NewProp_OldAtkCritRate = { "OldAtkCritRate", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_AtkCritRate_Parms, OldAtkCritRate), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldAtkCritRate_MetaData), NewProp_OldAtkCritRate_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritRate_Statics::NewProp_OldAtkCritRate,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_AtkCritRate", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritRate_Statics::CharacterAttributeSetBase_eventOnRep_AtkCritRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritRate_Statics::CharacterAttributeSetBase_eventOnRep_AtkCritRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_AtkCritRate)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldAtkCritRate);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_AtkCritRate(Z_Param_Out_OldAtkCritRate);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_AtkCritRate

// Begin Class UCharacterAttributeSetBase Function OnRep_AtkDmg
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkDmg_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_AtkDmg_Parms
	{
		FGameplayAttributeData OldAtkDmg;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x9c\x80\xe5\xa4\xa7\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe5\xa4\xa7\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldAtkDmg_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldAtkDmg;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkDmg_Statics::NewProp_OldAtkDmg = { "OldAtkDmg", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_AtkDmg_Parms, OldAtkDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldAtkDmg_MetaData), NewProp_OldAtkDmg_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkDmg_Statics::NewProp_OldAtkDmg,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_AtkDmg", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkDmg_Statics::CharacterAttributeSetBase_eventOnRep_AtkDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkDmg_Statics::CharacterAttributeSetBase_eventOnRep_AtkDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_AtkDmg)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldAtkDmg);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_AtkDmg(Z_Param_Out_OldAtkDmg);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_AtkDmg

// Begin Class UCharacterAttributeSetBase Function OnRep_AtkGrowthMult
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkGrowthMult_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_AtkGrowthMult_Parms
	{
		FGameplayAttributeData OldAtkGrowthMult;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe8\xa7\x92\xe8\x89\xb2\xe5\x88\x9d\xe5\xa7\x8b\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xa7\x92\xe8\x89\xb2\xe5\x88\x9d\xe5\xa7\x8b\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldAtkGrowthMult_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldAtkGrowthMult;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkGrowthMult_Statics::NewProp_OldAtkGrowthMult = { "OldAtkGrowthMult", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_AtkGrowthMult_Parms, OldAtkGrowthMult), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldAtkGrowthMult_MetaData), NewProp_OldAtkGrowthMult_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkGrowthMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkGrowthMult_Statics::NewProp_OldAtkGrowthMult,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkGrowthMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkGrowthMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_AtkGrowthMult", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkGrowthMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkGrowthMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkGrowthMult_Statics::CharacterAttributeSetBase_eventOnRep_AtkGrowthMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkGrowthMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkGrowthMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkGrowthMult_Statics::CharacterAttributeSetBase_eventOnRep_AtkGrowthMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkGrowthMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkGrowthMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_AtkGrowthMult)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldAtkGrowthMult);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_AtkGrowthMult(Z_Param_Out_OldAtkGrowthMult);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_AtkGrowthMult

// Begin Class UCharacterAttributeSetBase Function OnRep_AttackDuration
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackDuration_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_AttackDuration_Parms
	{
		FGameplayAttributeData OldAttackDuration;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x94\xbb\xe5\x87\xbb\xe6\x98\x93\xe4\xbc\xa4\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x94\xbb\xe5\x87\xbb\xe6\x98\x93\xe4\xbc\xa4" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldAttackDuration_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldAttackDuration;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackDuration_Statics::NewProp_OldAttackDuration = { "OldAttackDuration", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_AttackDuration_Parms, OldAttackDuration), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldAttackDuration_MetaData), NewProp_OldAttackDuration_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackDuration_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackDuration_Statics::NewProp_OldAttackDuration,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackDuration_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackDuration_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_AttackDuration", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackDuration_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackDuration_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackDuration_Statics::CharacterAttributeSetBase_eventOnRep_AttackDuration_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackDuration_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackDuration_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackDuration_Statics::CharacterAttributeSetBase_eventOnRep_AttackDuration_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackDuration()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackDuration_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_AttackDuration)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldAttackDuration);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_AttackDuration(Z_Param_Out_OldAttackDuration);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_AttackDuration

// Begin Class UCharacterAttributeSetBase Function OnRep_AttackRate
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackRate_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_AttackRate_Parms
	{
		FGameplayAttributeData OldAttackRate;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\xa3\x9e\xe8\xa1\x8c\xe6\x97\xb6\xe9\x97\xb4\xe6\x81\xa2\xe5\xa4\x8d\xe9\x80\x9f\xe7\x8e\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\xa3\x9e\xe8\xa1\x8c\xe6\x97\xb6\xe9\x97\xb4\xe6\x81\xa2\xe5\xa4\x8d\xe9\x80\x9f\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldAttackRate_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldAttackRate;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackRate_Statics::NewProp_OldAttackRate = { "OldAttackRate", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_AttackRate_Parms, OldAttackRate), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldAttackRate_MetaData), NewProp_OldAttackRate_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackRate_Statics::NewProp_OldAttackRate,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_AttackRate", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackRate_Statics::CharacterAttributeSetBase_eventOnRep_AttackRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackRate_Statics::CharacterAttributeSetBase_eventOnRep_AttackRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_AttackRate)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldAttackRate);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_AttackRate(Z_Param_Out_OldAttackRate);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_AttackRate

// Begin Class UCharacterAttributeSetBase Function OnRep_AttackType
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackType_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_AttackType_Parms
	{
		FGameplayAttributeData OldAttackType;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe7\x8e\xb0\xe4\xbb\x87\xe6\x81\xa8\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x8e\xb0\xe4\xbb\x87\xe6\x81\xa8\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldAttackType_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldAttackType;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackType_Statics::NewProp_OldAttackType = { "OldAttackType", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_AttackType_Parms, OldAttackType), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldAttackType_MetaData), NewProp_OldAttackType_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackType_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackType_Statics::NewProp_OldAttackType,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackType_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackType_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_AttackType", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackType_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackType_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackType_Statics::CharacterAttributeSetBase_eventOnRep_AttackType_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackType_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackType_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackType_Statics::CharacterAttributeSetBase_eventOnRep_AttackType_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackType()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackType_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_AttackType)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldAttackType);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_AttackType(Z_Param_Out_OldAttackType);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_AttackType

// Begin Class UCharacterAttributeSetBase Function OnRep_AttackVulnerability
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackVulnerability_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_AttackVulnerability_Parms
	{
		FGameplayAttributeData OldAttackVulnerability;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x9c\x80\xe7\xbb\x88\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe7\xbb\x88\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldAttackVulnerability_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldAttackVulnerability;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackVulnerability_Statics::NewProp_OldAttackVulnerability = { "OldAttackVulnerability", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_AttackVulnerability_Parms, OldAttackVulnerability), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldAttackVulnerability_MetaData), NewProp_OldAttackVulnerability_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackVulnerability_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackVulnerability_Statics::NewProp_OldAttackVulnerability,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackVulnerability_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackVulnerability_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_AttackVulnerability", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackVulnerability_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackVulnerability_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackVulnerability_Statics::CharacterAttributeSetBase_eventOnRep_AttackVulnerability_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackVulnerability_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackVulnerability_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackVulnerability_Statics::CharacterAttributeSetBase_eventOnRep_AttackVulnerability_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackVulnerability()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackVulnerability_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_AttackVulnerability)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldAttackVulnerability);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_AttackVulnerability(Z_Param_Out_OldAttackVulnerability);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_AttackVulnerability

// Begin Class UCharacterAttributeSetBase Function OnRep_BaseArmor
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseArmor_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_BaseArmor_Parms
	{
		FGameplayAttributeData OldBaseArmor;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x90\xb8\xe8\xa1\x80\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x90\xb8\xe8\xa1\x80" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldBaseArmor_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldBaseArmor;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseArmor_Statics::NewProp_OldBaseArmor = { "OldBaseArmor", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_BaseArmor_Parms, OldBaseArmor), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldBaseArmor_MetaData), NewProp_OldBaseArmor_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseArmor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseArmor_Statics::NewProp_OldBaseArmor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseArmor_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseArmor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_BaseArmor", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseArmor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseArmor_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseArmor_Statics::CharacterAttributeSetBase_eventOnRep_BaseArmor_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseArmor_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseArmor_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseArmor_Statics::CharacterAttributeSetBase_eventOnRep_BaseArmor_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseArmor()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseArmor_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_BaseArmor)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldBaseArmor);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_BaseArmor(Z_Param_Out_OldBaseArmor);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_BaseArmor

// Begin Class UCharacterAttributeSetBase Function OnRep_BaseAtkDuration
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAtkDuration_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_BaseAtkDuration_Parms
	{
		FGameplayAttributeData OldBaseAtkDuration;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x94\xbb\xe5\x87\xbb\xe9\xa2\x91\xe7\x8e\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x94\xbb\xe5\x87\xbb\xe9\xa2\x91\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldBaseAtkDuration_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldBaseAtkDuration;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAtkDuration_Statics::NewProp_OldBaseAtkDuration = { "OldBaseAtkDuration", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_BaseAtkDuration_Parms, OldBaseAtkDuration), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldBaseAtkDuration_MetaData), NewProp_OldBaseAtkDuration_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAtkDuration_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAtkDuration_Statics::NewProp_OldBaseAtkDuration,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAtkDuration_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAtkDuration_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_BaseAtkDuration", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAtkDuration_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAtkDuration_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAtkDuration_Statics::CharacterAttributeSetBase_eventOnRep_BaseAtkDuration_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAtkDuration_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAtkDuration_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAtkDuration_Statics::CharacterAttributeSetBase_eventOnRep_BaseAtkDuration_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAtkDuration()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAtkDuration_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_BaseAtkDuration)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldBaseAtkDuration);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_BaseAtkDuration(Z_Param_Out_OldBaseAtkDuration);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_BaseAtkDuration

// Begin Class UCharacterAttributeSetBase Function OnRep_BaseAttack
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAttack_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_BaseAttack_Parms
	{
		FGameplayAttributeData OldBaseAttack;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x9f\xba\xe7\xa1\x80\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9f\xba\xe7\xa1\x80\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldBaseAttack_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldBaseAttack;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAttack_Statics::NewProp_OldBaseAttack = { "OldBaseAttack", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_BaseAttack_Parms, OldBaseAttack), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldBaseAttack_MetaData), NewProp_OldBaseAttack_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAttack_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAttack_Statics::NewProp_OldBaseAttack,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAttack_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAttack_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_BaseAttack", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAttack_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAttack_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAttack_Statics::CharacterAttributeSetBase_eventOnRep_BaseAttack_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAttack_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAttack_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAttack_Statics::CharacterAttributeSetBase_eventOnRep_BaseAttack_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAttack()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAttack_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_BaseAttack)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldBaseAttack);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_BaseAttack(Z_Param_Out_OldBaseAttack);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_BaseAttack

// Begin Class UCharacterAttributeSetBase Function OnRep_BaseChariCritDmg
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritDmg_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_BaseChariCritDmg_Parms
	{
		FGameplayAttributeData OldBaseChariCritDmg;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x9c\x80\xe7\xbb\x88\xe6\x84\x9f\xe5\x8c\x96\xe4\xbc\xa4\xe5\xae\xb3\xef\xbc\x88\xe6\x97\xa0\xe6\x9a\xb4\xe5\x87\xbb\xef\xbc\x89\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe7\xbb\x88\xe6\x84\x9f\xe5\x8c\x96\xe4\xbc\xa4\xe5\xae\xb3\xef\xbc\x88\xe6\x97\xa0\xe6\x9a\xb4\xe5\x87\xbb\xef\xbc\x89" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldBaseChariCritDmg_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldBaseChariCritDmg;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritDmg_Statics::NewProp_OldBaseChariCritDmg = { "OldBaseChariCritDmg", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_BaseChariCritDmg_Parms, OldBaseChariCritDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldBaseChariCritDmg_MetaData), NewProp_OldBaseChariCritDmg_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritDmg_Statics::NewProp_OldBaseChariCritDmg,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_BaseChariCritDmg", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritDmg_Statics::CharacterAttributeSetBase_eventOnRep_BaseChariCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritDmg_Statics::CharacterAttributeSetBase_eventOnRep_BaseChariCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_BaseChariCritDmg)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldBaseChariCritDmg);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_BaseChariCritDmg(Z_Param_Out_OldBaseChariCritDmg);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_BaseChariCritDmg

// Begin Class UCharacterAttributeSetBase Function OnRep_BaseChariCritRate
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritRate_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_BaseChariCritRate_Parms
	{
		FGameplayAttributeData OldBaseChariCritRate;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe6\x9c\x80\xe7\xbb\x88\xe6\x84\x9f\xe5\x8c\x96\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x9c\x80\xe7\xbb\x88\xe6\x84\x9f\xe5\x8c\x96" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldBaseChariCritRate_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldBaseChariCritRate;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritRate_Statics::NewProp_OldBaseChariCritRate = { "OldBaseChariCritRate", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_BaseChariCritRate_Parms, OldBaseChariCritRate), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldBaseChariCritRate_MetaData), NewProp_OldBaseChariCritRate_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritRate_Statics::NewProp_OldBaseChariCritRate,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_BaseChariCritRate", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritRate_Statics::CharacterAttributeSetBase_eventOnRep_BaseChariCritRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritRate_Statics::CharacterAttributeSetBase_eventOnRep_BaseChariCritRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_BaseChariCritRate)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldBaseChariCritRate);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_BaseChariCritRate(Z_Param_Out_OldBaseChariCritRate);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_BaseChariCritRate

// Begin Class UCharacterAttributeSetBase Function OnRep_BaseChariReduction
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariReduction_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_BaseChariReduction_Parms
	{
		FGameplayAttributeData OldBaseChariReduction;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x80\xbb\xe5\x86\xb2\xe9\x87\x8f\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x80\xbb\xe5\x86\xb2\xe9\x87\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldBaseChariReduction_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldBaseChariReduction;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariReduction_Statics::NewProp_OldBaseChariReduction = { "OldBaseChariReduction", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_BaseChariReduction_Parms, OldBaseChariReduction), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldBaseChariReduction_MetaData), NewProp_OldBaseChariReduction_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariReduction_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariReduction_Statics::NewProp_OldBaseChariReduction,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariReduction_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariReduction_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_BaseChariReduction", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariReduction_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariReduction_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariReduction_Statics::CharacterAttributeSetBase_eventOnRep_BaseChariReduction_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariReduction_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariReduction_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariReduction_Statics::CharacterAttributeSetBase_eventOnRep_BaseChariReduction_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariReduction()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariReduction_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_BaseChariReduction)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldBaseChariReduction);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_BaseChariReduction(Z_Param_Out_OldBaseChariReduction);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_BaseChariReduction

// Begin Class UCharacterAttributeSetBase Function OnRep_BaseCritDmg
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritDmg_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_BaseCritDmg_Parms
	{
		FGameplayAttributeData OldBaseCritDmg;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x9f\xba\xe7\xa1\x80\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9f\xba\xe7\xa1\x80\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldBaseCritDmg_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldBaseCritDmg;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritDmg_Statics::NewProp_OldBaseCritDmg = { "OldBaseCritDmg", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_BaseCritDmg_Parms, OldBaseCritDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldBaseCritDmg_MetaData), NewProp_OldBaseCritDmg_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritDmg_Statics::NewProp_OldBaseCritDmg,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_BaseCritDmg", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritDmg_Statics::CharacterAttributeSetBase_eventOnRep_BaseCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritDmg_Statics::CharacterAttributeSetBase_eventOnRep_BaseCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_BaseCritDmg)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldBaseCritDmg);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_BaseCritDmg(Z_Param_Out_OldBaseCritDmg);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_BaseCritDmg

// Begin Class UCharacterAttributeSetBase Function OnRep_BaseCritRate
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritRate_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_BaseCritRate_Parms
	{
		FGameplayAttributeData OldBaseCritRate;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe8\xa7\x92\xe8\x89\xb2\xe6\x94\xbb\xe5\x87\xbb\xe5\xa2\x9e\xe9\x95\xbf\xe5\x80\x8d\xe7\x8e\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xa7\x92\xe8\x89\xb2\xe6\x94\xbb\xe5\x87\xbb\xe5\xa2\x9e\xe9\x95\xbf\xe5\x80\x8d\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldBaseCritRate_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldBaseCritRate;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritRate_Statics::NewProp_OldBaseCritRate = { "OldBaseCritRate", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_BaseCritRate_Parms, OldBaseCritRate), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldBaseCritRate_MetaData), NewProp_OldBaseCritRate_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritRate_Statics::NewProp_OldBaseCritRate,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_BaseCritRate", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritRate_Statics::CharacterAttributeSetBase_eventOnRep_BaseCritRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritRate_Statics::CharacterAttributeSetBase_eventOnRep_BaseCritRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_BaseCritRate)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldBaseCritRate);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_BaseCritRate(Z_Param_Out_OldBaseCritRate);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_BaseCritRate

// Begin Class UCharacterAttributeSetBase Function OnRep_BaseHealth
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseHealth_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_BaseHealth_Parms
	{
		FGameplayAttributeData OldBaseHealth;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x88\xb0\xe4\xb8\x8b\xe4\xb8\x80\xe7\xba\xa7\xe6\x89\x80\xe9\x9c\x80\xe7\xbb\x8f\xe9\xaa\x8c\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x88\xb0\xe4\xb8\x8b\xe4\xb8\x80\xe7\xba\xa7\xe6\x89\x80\xe9\x9c\x80\xe7\xbb\x8f\xe9\xaa\x8c\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldBaseHealth_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldBaseHealth;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseHealth_Statics::NewProp_OldBaseHealth = { "OldBaseHealth", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_BaseHealth_Parms, OldBaseHealth), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldBaseHealth_MetaData), NewProp_OldBaseHealth_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseHealth_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseHealth_Statics::NewProp_OldBaseHealth,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseHealth_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseHealth_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_BaseHealth", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseHealth_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseHealth_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseHealth_Statics::CharacterAttributeSetBase_eventOnRep_BaseHealth_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseHealth_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseHealth_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseHealth_Statics::CharacterAttributeSetBase_eventOnRep_BaseHealth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseHealth()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseHealth_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_BaseHealth)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldBaseHealth);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_BaseHealth(Z_Param_Out_OldBaseHealth);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_BaseHealth

// Begin Class UCharacterAttributeSetBase Function OnRep_BaseJumpImpulse
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseJumpImpulse_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_BaseJumpImpulse_Parms
	{
		FGameplayAttributeData OldBaseJumpImpulse;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x9c\x80\xe5\xa4\xa7\xe8\xb7\xb3\xe8\xb7\x83\xe6\xac\xa1\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe5\xa4\xa7\xe8\xb7\xb3\xe8\xb7\x83\xe6\xac\xa1\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldBaseJumpImpulse_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldBaseJumpImpulse;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseJumpImpulse_Statics::NewProp_OldBaseJumpImpulse = { "OldBaseJumpImpulse", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_BaseJumpImpulse_Parms, OldBaseJumpImpulse), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldBaseJumpImpulse_MetaData), NewProp_OldBaseJumpImpulse_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseJumpImpulse_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseJumpImpulse_Statics::NewProp_OldBaseJumpImpulse,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseJumpImpulse_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseJumpImpulse_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_BaseJumpImpulse", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseJumpImpulse_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseJumpImpulse_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseJumpImpulse_Statics::CharacterAttributeSetBase_eventOnRep_BaseJumpImpulse_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseJumpImpulse_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseJumpImpulse_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseJumpImpulse_Statics::CharacterAttributeSetBase_eventOnRep_BaseJumpImpulse_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseJumpImpulse()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseJumpImpulse_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_BaseJumpImpulse)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldBaseJumpImpulse);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_BaseJumpImpulse(Z_Param_Out_OldBaseJumpImpulse);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_BaseJumpImpulse

// Begin Class UCharacterAttributeSetBase Function OnRep_BaseMoveSpeed
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseMoveSpeed_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_BaseMoveSpeed_Parms
	{
		FGameplayAttributeData OldBaseMoveSpeed;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\xe6\x8f\x90\xe5\x8d\x87\xe9\x87\x8f\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\xe6\x8f\x90\xe5\x8d\x87\xe9\x87\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldBaseMoveSpeed_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldBaseMoveSpeed;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseMoveSpeed_Statics::NewProp_OldBaseMoveSpeed = { "OldBaseMoveSpeed", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_BaseMoveSpeed_Parms, OldBaseMoveSpeed), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldBaseMoveSpeed_MetaData), NewProp_OldBaseMoveSpeed_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseMoveSpeed_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseMoveSpeed_Statics::NewProp_OldBaseMoveSpeed,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseMoveSpeed_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseMoveSpeed_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_BaseMoveSpeed", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseMoveSpeed_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseMoveSpeed_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseMoveSpeed_Statics::CharacterAttributeSetBase_eventOnRep_BaseMoveSpeed_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseMoveSpeed_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseMoveSpeed_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseMoveSpeed_Statics::CharacterAttributeSetBase_eventOnRep_BaseMoveSpeed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseMoveSpeed()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseMoveSpeed_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_BaseMoveSpeed)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldBaseMoveSpeed);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_BaseMoveSpeed(Z_Param_Out_OldBaseMoveSpeed);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_BaseMoveSpeed

// Begin Class UCharacterAttributeSetBase Function OnRep_CanFly
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CanFly_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_CanFly_Parms
	{
		FGameplayAttributeData OldCanFly;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe5\x90\x91\xe5\x89\x8d\xe5\x86\xb2\xe9\x87\x8f\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe5\x90\x91\xe5\x89\x8d\xe5\x86\xb2\xe9\x87\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldCanFly_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldCanFly;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CanFly_Statics::NewProp_OldCanFly = { "OldCanFly", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_CanFly_Parms, OldCanFly), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldCanFly_MetaData), NewProp_OldCanFly_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CanFly_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CanFly_Statics::NewProp_OldCanFly,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CanFly_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CanFly_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_CanFly", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CanFly_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CanFly_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CanFly_Statics::CharacterAttributeSetBase_eventOnRep_CanFly_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CanFly_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CanFly_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CanFly_Statics::CharacterAttributeSetBase_eventOnRep_CanFly_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CanFly()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CanFly_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_CanFly)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldCanFly);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_CanFly(Z_Param_Out_OldCanFly);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_CanFly

// Begin Class UCharacterAttributeSetBase Function OnRep_ChariCritDmg
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariCritDmg_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ChariCritDmg_Parms
	{
		FGameplayAttributeData OldChariCritDmg;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\xe6\x8f\x90\xe5\x8d\x87\xe9\x87\x8f\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\xe6\x8f\x90\xe5\x8d\x87\xe9\x87\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldChariCritDmg_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldChariCritDmg;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariCritDmg_Statics::NewProp_OldChariCritDmg = { "OldChariCritDmg", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ChariCritDmg_Parms, OldChariCritDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldChariCritDmg_MetaData), NewProp_OldChariCritDmg_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariCritDmg_Statics::NewProp_OldChariCritDmg,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ChariCritDmg", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariCritDmg_Statics::CharacterAttributeSetBase_eventOnRep_ChariCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariCritDmg_Statics::CharacterAttributeSetBase_eventOnRep_ChariCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ChariCritDmg)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldChariCritDmg);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ChariCritDmg(Z_Param_Out_OldChariCritDmg);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ChariCritDmg

// Begin Class UCharacterAttributeSetBase Function OnRep_ChariGrowthMult
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariGrowthMult_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ChariGrowthMult_Parms
	{
		FGameplayAttributeData OldChariGrowthMult;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe8\xa7\x92\xe8\x89\xb2\xe5\x88\x9d\xe5\xa7\x8b\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xa7\x92\xe8\x89\xb2\xe5\x88\x9d\xe5\xa7\x8b\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldChariGrowthMult_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldChariGrowthMult;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariGrowthMult_Statics::NewProp_OldChariGrowthMult = { "OldChariGrowthMult", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ChariGrowthMult_Parms, OldChariGrowthMult), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldChariGrowthMult_MetaData), NewProp_OldChariGrowthMult_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariGrowthMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariGrowthMult_Statics::NewProp_OldChariGrowthMult,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariGrowthMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariGrowthMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ChariGrowthMult", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariGrowthMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariGrowthMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariGrowthMult_Statics::CharacterAttributeSetBase_eventOnRep_ChariGrowthMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariGrowthMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariGrowthMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariGrowthMult_Statics::CharacterAttributeSetBase_eventOnRep_ChariGrowthMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariGrowthMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariGrowthMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ChariGrowthMult)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldChariGrowthMult);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ChariGrowthMult(Z_Param_Out_OldChariGrowthMult);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ChariGrowthMult

// Begin Class UCharacterAttributeSetBase Function OnRep_ChariRedCritDmg
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariRedCritDmg_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ChariRedCritDmg_Parms
	{
		FGameplayAttributeData OldChariRedCritDmg;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldChariRedCritDmg_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldChariRedCritDmg;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariRedCritDmg_Statics::NewProp_OldChariRedCritDmg = { "OldChariRedCritDmg", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ChariRedCritDmg_Parms, OldChariRedCritDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldChariRedCritDmg_MetaData), NewProp_OldChariRedCritDmg_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariRedCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariRedCritDmg_Statics::NewProp_OldChariRedCritDmg,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariRedCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariRedCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ChariRedCritDmg", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariRedCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariRedCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariRedCritDmg_Statics::CharacterAttributeSetBase_eventOnRep_ChariRedCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariRedCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariRedCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariRedCritDmg_Statics::CharacterAttributeSetBase_eventOnRep_ChariRedCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariRedCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariRedCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ChariRedCritDmg)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldChariRedCritDmg);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ChariRedCritDmg(Z_Param_Out_OldChariRedCritDmg);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ChariRedCritDmg

// Begin Class UCharacterAttributeSetBase Function OnRep_ChariVulnerability
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariVulnerability_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ChariVulnerability_Parms
	{
		FGameplayAttributeData OldChariVulnerability;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x9c\x80\xe7\xbb\x88\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe7\xbb\x88\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldChariVulnerability_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldChariVulnerability;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariVulnerability_Statics::NewProp_OldChariVulnerability = { "OldChariVulnerability", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ChariVulnerability_Parms, OldChariVulnerability), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldChariVulnerability_MetaData), NewProp_OldChariVulnerability_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariVulnerability_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariVulnerability_Statics::NewProp_OldChariVulnerability,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariVulnerability_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariVulnerability_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ChariVulnerability", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariVulnerability_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariVulnerability_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariVulnerability_Statics::CharacterAttributeSetBase_eventOnRep_ChariVulnerability_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariVulnerability_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariVulnerability_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariVulnerability_Statics::CharacterAttributeSetBase_eventOnRep_ChariVulnerability_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariVulnerability()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariVulnerability_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ChariVulnerability)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldChariVulnerability);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ChariVulnerability(Z_Param_Out_OldChariVulnerability);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ChariVulnerability

// Begin Class UCharacterAttributeSetBase Function OnRep_Coin
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Coin_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Coin_Parms
	{
		FGameplayAttributeData OldCoin;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldCoin_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldCoin;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Coin_Statics::NewProp_OldCoin = { "OldCoin", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Coin_Parms, OldCoin), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldCoin_MetaData), NewProp_OldCoin_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Coin_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Coin_Statics::NewProp_OldCoin,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Coin_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Coin_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Coin", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Coin_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Coin_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Coin_Statics::CharacterAttributeSetBase_eventOnRep_Coin_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Coin_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Coin_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Coin_Statics::CharacterAttributeSetBase_eventOnRep_Coin_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Coin()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Coin_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Coin)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldCoin);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Coin(Z_Param_Out_OldCoin);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Coin

// Begin Class UCharacterAttributeSetBase Function OnRep_CritAtkDmg
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CritAtkDmg_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_CritAtkDmg_Parms
	{
		FGameplayAttributeData OldCritAtkDmg;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x97\xa0\xe6\x9a\xb4\xe5\x87\xbb\xe6\x94\xbb\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x97\xa0\xe6\x9a\xb4\xe5\x87\xbb\xe6\x94\xbb\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldCritAtkDmg_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldCritAtkDmg;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CritAtkDmg_Statics::NewProp_OldCritAtkDmg = { "OldCritAtkDmg", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_CritAtkDmg_Parms, OldCritAtkDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldCritAtkDmg_MetaData), NewProp_OldCritAtkDmg_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CritAtkDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CritAtkDmg_Statics::NewProp_OldCritAtkDmg,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CritAtkDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CritAtkDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_CritAtkDmg", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CritAtkDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CritAtkDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CritAtkDmg_Statics::CharacterAttributeSetBase_eventOnRep_CritAtkDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CritAtkDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CritAtkDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CritAtkDmg_Statics::CharacterAttributeSetBase_eventOnRep_CritAtkDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CritAtkDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CritAtkDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_CritAtkDmg)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldCritAtkDmg);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_CritAtkDmg(Z_Param_Out_OldCritAtkDmg);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_CritAtkDmg

// Begin Class UCharacterAttributeSetBase Function OnRep_CurAggro
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurAggro_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_CurAggro_Parms
	{
		FGameplayAttributeData OldCurAggro;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x9c\x80\xe5\xa4\xa7\xe4\xbb\x87\xe6\x81\xa8\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe5\xa4\xa7\xe4\xbb\x87\xe6\x81\xa8\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldCurAggro_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldCurAggro;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurAggro_Statics::NewProp_OldCurAggro = { "OldCurAggro", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_CurAggro_Parms, OldCurAggro), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldCurAggro_MetaData), NewProp_OldCurAggro_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurAggro_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurAggro_Statics::NewProp_OldCurAggro,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurAggro_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurAggro_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_CurAggro", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurAggro_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurAggro_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurAggro_Statics::CharacterAttributeSetBase_eventOnRep_CurAggro_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurAggro_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurAggro_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurAggro_Statics::CharacterAttributeSetBase_eventOnRep_CurAggro_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurAggro()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurAggro_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_CurAggro)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldCurAggro);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_CurAggro(Z_Param_Out_OldCurAggro);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_CurAggro

// Begin Class UCharacterAttributeSetBase Function OnRep_CurExp
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurExp_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_CurExp_Parms
	{
		FGameplayAttributeData OldCurExp;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe8\xb5\x84\xe6\xba\x90\xe7\x82\xb9\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xb5\x84\xe6\xba\x90\xe7\x82\xb9" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldCurExp_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldCurExp;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurExp_Statics::NewProp_OldCurExp = { "OldCurExp", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_CurExp_Parms, OldCurExp), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldCurExp_MetaData), NewProp_OldCurExp_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurExp_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurExp_Statics::NewProp_OldCurExp,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurExp_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurExp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_CurExp", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurExp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurExp_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurExp_Statics::CharacterAttributeSetBase_eventOnRep_CurExp_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurExp_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurExp_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurExp_Statics::CharacterAttributeSetBase_eventOnRep_CurExp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurExp()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurExp_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_CurExp)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldCurExp);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_CurExp(Z_Param_Out_OldCurExp);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_CurExp

// Begin Class UCharacterAttributeSetBase Function OnRep_CurFlyTime
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurFlyTime_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_CurFlyTime_Parms
	{
		FGameplayAttributeData OldCurFlyTime;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\xa3\x9e\xe8\xa1\x8c\xe6\x97\xb6\xe9\x97\xb4\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\xa3\x9e\xe8\xa1\x8c\xe6\x97\xb6\xe9\x97\xb4" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldCurFlyTime_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldCurFlyTime;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurFlyTime_Statics::NewProp_OldCurFlyTime = { "OldCurFlyTime", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_CurFlyTime_Parms, OldCurFlyTime), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldCurFlyTime_MetaData), NewProp_OldCurFlyTime_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurFlyTime_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurFlyTime_Statics::NewProp_OldCurFlyTime,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurFlyTime_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurFlyTime_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_CurFlyTime", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurFlyTime_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurFlyTime_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurFlyTime_Statics::CharacterAttributeSetBase_eventOnRep_CurFlyTime_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurFlyTime_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurFlyTime_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurFlyTime_Statics::CharacterAttributeSetBase_eventOnRep_CurFlyTime_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurFlyTime()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurFlyTime_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_CurFlyTime)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldCurFlyTime);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_CurFlyTime(Z_Param_Out_OldCurFlyTime);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_CurFlyTime

// Begin Class UCharacterAttributeSetBase Function OnRep_CurLevel
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurLevel_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_CurLevel_Parms
	{
		FGameplayAttributeData OldCurLevel;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\xbd\x93\xe5\x89\x8d\xe7\xbb\x8f\xe9\xaa\x8c\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xbd\x93\xe5\x89\x8d\xe7\xbb\x8f\xe9\xaa\x8c\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldCurLevel_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldCurLevel;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurLevel_Statics::NewProp_OldCurLevel = { "OldCurLevel", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_CurLevel_Parms, OldCurLevel), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldCurLevel_MetaData), NewProp_OldCurLevel_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurLevel_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurLevel_Statics::NewProp_OldCurLevel,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurLevel_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurLevel_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_CurLevel", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurLevel_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurLevel_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurLevel_Statics::CharacterAttributeSetBase_eventOnRep_CurLevel_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurLevel_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurLevel_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurLevel_Statics::CharacterAttributeSetBase_eventOnRep_CurLevel_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurLevel()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurLevel_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_CurLevel)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldCurLevel);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_CurLevel(Z_Param_Out_OldCurLevel);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_CurLevel

// Begin Class UCharacterAttributeSetBase Function OnRep_CurMind
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurMind_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_CurMind_Parms
	{
		FGameplayAttributeData OldCurMind;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x9c\x80\xe5\xa4\xa7\xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe5\xa4\xa7\xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldCurMind_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldCurMind;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurMind_Statics::NewProp_OldCurMind = { "OldCurMind", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_CurMind_Parms, OldCurMind), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldCurMind_MetaData), NewProp_OldCurMind_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurMind_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurMind_Statics::NewProp_OldCurMind,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurMind_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurMind_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_CurMind", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurMind_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurMind_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurMind_Statics::CharacterAttributeSetBase_eventOnRep_CurMind_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurMind_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurMind_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurMind_Statics::CharacterAttributeSetBase_eventOnRep_CurMind_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurMind()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurMind_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_CurMind)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldCurMind);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_CurMind(Z_Param_Out_OldCurMind);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_CurMind

// Begin Class UCharacterAttributeSetBase Function OnRep_CurReviveCount
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurReviveCount_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_CurReviveCount_Parms
	{
		FGameplayAttributeData OldCurReviveCount;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe5\xa4\x8d\xe6\xb4\xbb\xe6\xac\xa1\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe5\xa4\x8d\xe6\xb4\xbb\xe6\xac\xa1\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldCurReviveCount_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldCurReviveCount;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurReviveCount_Statics::NewProp_OldCurReviveCount = { "OldCurReviveCount", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_CurReviveCount_Parms, OldCurReviveCount), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldCurReviveCount_MetaData), NewProp_OldCurReviveCount_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurReviveCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurReviveCount_Statics::NewProp_OldCurReviveCount,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurReviveCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurReviveCount_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_CurReviveCount", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurReviveCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurReviveCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurReviveCount_Statics::CharacterAttributeSetBase_eventOnRep_CurReviveCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurReviveCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurReviveCount_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurReviveCount_Statics::CharacterAttributeSetBase_eventOnRep_CurReviveCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurReviveCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurReviveCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_CurReviveCount)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldCurReviveCount);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_CurReviveCount(Z_Param_Out_OldCurReviveCount);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_CurReviveCount

// Begin Class UCharacterAttributeSetBase Function OnRep_DamageTaken
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DamageTaken_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_DamageTaken_Parms
	{
		FGameplayAttributeData OldDamageTaken;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe8\x87\xaa\xe7\x84\xb6\xe6\x81\xa2\xe5\xa4\x8d\xe9\x80\x9f\xe7\x8e\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\x87\xaa\xe7\x84\xb6\xe6\x81\xa2\xe5\xa4\x8d\xe9\x80\x9f\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldDamageTaken_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldDamageTaken;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DamageTaken_Statics::NewProp_OldDamageTaken = { "OldDamageTaken", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_DamageTaken_Parms, OldDamageTaken), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldDamageTaken_MetaData), NewProp_OldDamageTaken_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DamageTaken_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DamageTaken_Statics::NewProp_OldDamageTaken,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DamageTaken_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DamageTaken_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_DamageTaken", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DamageTaken_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DamageTaken_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DamageTaken_Statics::CharacterAttributeSetBase_eventOnRep_DamageTaken_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DamageTaken_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DamageTaken_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DamageTaken_Statics::CharacterAttributeSetBase_eventOnRep_DamageTaken_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DamageTaken()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DamageTaken_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_DamageTaken)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldDamageTaken);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_DamageTaken(Z_Param_Out_OldDamageTaken);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_DamageTaken

// Begin Class UCharacterAttributeSetBase Function OnRep_DefReviveCount
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DefReviveCount_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_DefReviveCount_Parms
	{
		FGameplayAttributeData OldDefReviveCount;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x94\xbb\xe5\x87\xbb\xe7\xb1\xbb\xe5\x9e\x8b\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x94\xbb\xe5\x87\xbb\xe7\xb1\xbb\xe5\x9e\x8b" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldDefReviveCount_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldDefReviveCount;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DefReviveCount_Statics::NewProp_OldDefReviveCount = { "OldDefReviveCount", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_DefReviveCount_Parms, OldDefReviveCount), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldDefReviveCount_MetaData), NewProp_OldDefReviveCount_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DefReviveCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DefReviveCount_Statics::NewProp_OldDefReviveCount,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DefReviveCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DefReviveCount_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_DefReviveCount", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DefReviveCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DefReviveCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DefReviveCount_Statics::CharacterAttributeSetBase_eventOnRep_DefReviveCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DefReviveCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DefReviveCount_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DefReviveCount_Statics::CharacterAttributeSetBase_eventOnRep_DefReviveCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DefReviveCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DefReviveCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_DefReviveCount)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldDefReviveCount);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_DefReviveCount(Z_Param_Out_OldDefReviveCount);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_DefReviveCount

// Begin Class UCharacterAttributeSetBase Function OnRep_EnmTakenChari
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_EnmTakenChari_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_EnmTakenChari_Parms
	{
		FGameplayAttributeData OldEnmTakenChari;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x9c\x80\xe7\xbb\x88\xe6\x84\x9f\xe5\x8c\x96\xe5\x8a\x9b\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe7\xbb\x88\xe6\x84\x9f\xe5\x8c\x96\xe5\x8a\x9b" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldEnmTakenChari_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldEnmTakenChari;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_EnmTakenChari_Statics::NewProp_OldEnmTakenChari = { "OldEnmTakenChari", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_EnmTakenChari_Parms, OldEnmTakenChari), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldEnmTakenChari_MetaData), NewProp_OldEnmTakenChari_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_EnmTakenChari_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_EnmTakenChari_Statics::NewProp_OldEnmTakenChari,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_EnmTakenChari_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_EnmTakenChari_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_EnmTakenChari", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_EnmTakenChari_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_EnmTakenChari_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_EnmTakenChari_Statics::CharacterAttributeSetBase_eventOnRep_EnmTakenChari_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_EnmTakenChari_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_EnmTakenChari_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_EnmTakenChari_Statics::CharacterAttributeSetBase_eventOnRep_EnmTakenChari_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_EnmTakenChari()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_EnmTakenChari_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_EnmTakenChari)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldEnmTakenChari);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_EnmTakenChari(Z_Param_Out_OldEnmTakenChari);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_EnmTakenChari

// Begin Class UCharacterAttributeSetBase Function OnRep_Exp
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Exp_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Exp_Parms
	{
		FGameplayAttributeData OldExp;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldExp_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldExp;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Exp_Statics::NewProp_OldExp = { "OldExp", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Exp_Parms, OldExp), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldExp_MetaData), NewProp_OldExp_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Exp_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Exp_Statics::NewProp_OldExp,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Exp_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Exp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Exp", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Exp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Exp_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Exp_Statics::CharacterAttributeSetBase_eventOnRep_Exp_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Exp_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Exp_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Exp_Statics::CharacterAttributeSetBase_eventOnRep_Exp_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Exp()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Exp_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Exp)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldExp);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Exp(Z_Param_Out_OldExp);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Exp

// Begin Class UCharacterAttributeSetBase Function OnRep_FinalChari
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChari_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_FinalChari_Parms
	{
		FGameplayAttributeData OldFinalChari;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x9a\xb4\xe5\x87\xbb\xe6\x94\xbb\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9a\xb4\xe5\x87\xbb\xe6\x94\xbb\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldFinalChari_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldFinalChari;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChari_Statics::NewProp_OldFinalChari = { "OldFinalChari", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_FinalChari_Parms, OldFinalChari), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldFinalChari_MetaData), NewProp_OldFinalChari_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChari_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChari_Statics::NewProp_OldFinalChari,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChari_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChari_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_FinalChari", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChari_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChari_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChari_Statics::CharacterAttributeSetBase_eventOnRep_FinalChari_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChari_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChari_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChari_Statics::CharacterAttributeSetBase_eventOnRep_FinalChari_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChari()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChari_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_FinalChari)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldFinalChari);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_FinalChari(Z_Param_Out_OldFinalChari);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_FinalChari

// Begin Class UCharacterAttributeSetBase Function OnRep_FinalChariCritDmg
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritDmg_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_FinalChariCritDmg_Parms
	{
		FGameplayAttributeData OldFinalChariCritDmg;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x9c\x80\xe7\xbb\x88\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe7\xbb\x88\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldFinalChariCritDmg_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldFinalChariCritDmg;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritDmg_Statics::NewProp_OldFinalChariCritDmg = { "OldFinalChariCritDmg", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_FinalChariCritDmg_Parms, OldFinalChariCritDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldFinalChariCritDmg_MetaData), NewProp_OldFinalChariCritDmg_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritDmg_Statics::NewProp_OldFinalChariCritDmg,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_FinalChariCritDmg", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritDmg_Statics::CharacterAttributeSetBase_eventOnRep_FinalChariCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritDmg_Statics::CharacterAttributeSetBase_eventOnRep_FinalChariCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_FinalChariCritDmg)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldFinalChariCritDmg);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_FinalChariCritDmg(Z_Param_Out_OldFinalChariCritDmg);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_FinalChariCritDmg

// Begin Class UCharacterAttributeSetBase Function OnRep_FinalChariCritRate
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritRate_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_FinalChariCritRate_Parms
	{
		FGameplayAttributeData OldFinalChariCritRate;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96\xe5\x8a\x9b\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96\xe5\x8a\x9b" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldFinalChariCritRate_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldFinalChariCritRate;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritRate_Statics::NewProp_OldFinalChariCritRate = { "OldFinalChariCritRate", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_FinalChariCritRate_Parms, OldFinalChariCritRate), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldFinalChariCritRate_MetaData), NewProp_OldFinalChariCritRate_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritRate_Statics::NewProp_OldFinalChariCritRate,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_FinalChariCritRate", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritRate_Statics::CharacterAttributeSetBase_eventOnRep_FinalChariCritRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritRate_Statics::CharacterAttributeSetBase_eventOnRep_FinalChariCritRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_FinalChariCritRate)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldFinalChariCritRate);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_FinalChariCritRate(Z_Param_Out_OldFinalChariCritRate);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_FinalChariCritRate

// Begin Class UCharacterAttributeSetBase Function OnRep_FinalChariDmgNoCrit
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariDmgNoCrit_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_FinalChariDmgNoCrit_Parms
	{
		FGameplayAttributeData OldFinalChariDmgNoCrit;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87\xe6\x8f\x90\xe5\x8d\x87\xe9\x87\x8f\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87\xe6\x8f\x90\xe5\x8d\x87\xe9\x87\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldFinalChariDmgNoCrit_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldFinalChariDmgNoCrit;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariDmgNoCrit_Statics::NewProp_OldFinalChariDmgNoCrit = { "OldFinalChariDmgNoCrit", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_FinalChariDmgNoCrit_Parms, OldFinalChariDmgNoCrit), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldFinalChariDmgNoCrit_MetaData), NewProp_OldFinalChariDmgNoCrit_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariDmgNoCrit_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariDmgNoCrit_Statics::NewProp_OldFinalChariDmgNoCrit,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariDmgNoCrit_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariDmgNoCrit_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_FinalChariDmgNoCrit", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariDmgNoCrit_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariDmgNoCrit_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariDmgNoCrit_Statics::CharacterAttributeSetBase_eventOnRep_FinalChariDmgNoCrit_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariDmgNoCrit_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariDmgNoCrit_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariDmgNoCrit_Statics::CharacterAttributeSetBase_eventOnRep_FinalChariDmgNoCrit_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariDmgNoCrit()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariDmgNoCrit_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_FinalChariDmgNoCrit)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldFinalChariDmgNoCrit);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_FinalChariDmgNoCrit(Z_Param_Out_OldFinalChariDmgNoCrit);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_FinalChariDmgNoCrit

// Begin Class UCharacterAttributeSetBase Function OnRep_FinalCritRate
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalCritRate_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_FinalCritRate_Parms
	{
		FGameplayAttributeData OldFinalCritRate;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x9f\xba\xe7\xa1\x80\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9f\xba\xe7\xa1\x80\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldFinalCritRate_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldFinalCritRate;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalCritRate_Statics::NewProp_OldFinalCritRate = { "OldFinalCritRate", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_FinalCritRate_Parms, OldFinalCritRate), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldFinalCritRate_MetaData), NewProp_OldFinalCritRate_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalCritRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalCritRate_Statics::NewProp_OldFinalCritRate,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalCritRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalCritRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_FinalCritRate", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalCritRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalCritRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalCritRate_Statics::CharacterAttributeSetBase_eventOnRep_FinalCritRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalCritRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalCritRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalCritRate_Statics::CharacterAttributeSetBase_eventOnRep_FinalCritRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalCritRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalCritRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_FinalCritRate)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldFinalCritRate);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_FinalCritRate(Z_Param_Out_OldFinalCritRate);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_FinalCritRate

// Begin Class UCharacterAttributeSetBase Function OnRep_FinalHealth
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalHealth_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_FinalHealth_Parms
	{
		FGameplayAttributeData OldFinalHealth;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldFinalHealth_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldFinalHealth;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalHealth_Statics::NewProp_OldFinalHealth = { "OldFinalHealth", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_FinalHealth_Parms, OldFinalHealth), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldFinalHealth_MetaData), NewProp_OldFinalHealth_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalHealth_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalHealth_Statics::NewProp_OldFinalHealth,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalHealth_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalHealth_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_FinalHealth", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalHealth_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalHealth_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalHealth_Statics::CharacterAttributeSetBase_eventOnRep_FinalHealth_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalHealth_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalHealth_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalHealth_Statics::CharacterAttributeSetBase_eventOnRep_FinalHealth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalHealth()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalHealth_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_FinalHealth)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldFinalHealth);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_FinalHealth(Z_Param_Out_OldFinalHealth);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_FinalHealth

// Begin Class UCharacterAttributeSetBase Function OnRep_FinalReviveCount
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalReviveCount_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_FinalReviveCount_Parms
	{
		FGameplayAttributeData OldFinalReviveCount;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x84\x9f\xe5\x8c\x96\xe6\x98\x93\xe4\xbc\xa4\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x84\x9f\xe5\x8c\x96\xe6\x98\x93\xe4\xbc\xa4" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldFinalReviveCount_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldFinalReviveCount;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalReviveCount_Statics::NewProp_OldFinalReviveCount = { "OldFinalReviveCount", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_FinalReviveCount_Parms, OldFinalReviveCount), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldFinalReviveCount_MetaData), NewProp_OldFinalReviveCount_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalReviveCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalReviveCount_Statics::NewProp_OldFinalReviveCount,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalReviveCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalReviveCount_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_FinalReviveCount", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalReviveCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalReviveCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalReviveCount_Statics::CharacterAttributeSetBase_eventOnRep_FinalReviveCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalReviveCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalReviveCount_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalReviveCount_Statics::CharacterAttributeSetBase_eventOnRep_FinalReviveCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalReviveCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalReviveCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_FinalReviveCount)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldFinalReviveCount);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_FinalReviveCount(Z_Param_Out_OldFinalReviveCount);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_FinalReviveCount

// Begin Class UCharacterAttributeSetBase Function OnRep_FinalTriggerProb
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalTriggerProb_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_FinalTriggerProb_Parms
	{
		FGameplayAttributeData OldFinalTriggerProb;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe8\xa7\xa6\xe5\x8f\x91\xe6\xa6\x82\xe7\x8e\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe8\xa7\xa6\xe5\x8f\x91\xe6\xa6\x82\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldFinalTriggerProb_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldFinalTriggerProb;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalTriggerProb_Statics::NewProp_OldFinalTriggerProb = { "OldFinalTriggerProb", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_FinalTriggerProb_Parms, OldFinalTriggerProb), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldFinalTriggerProb_MetaData), NewProp_OldFinalTriggerProb_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalTriggerProb_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalTriggerProb_Statics::NewProp_OldFinalTriggerProb,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalTriggerProb_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalTriggerProb_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_FinalTriggerProb", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalTriggerProb_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalTriggerProb_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalTriggerProb_Statics::CharacterAttributeSetBase_eventOnRep_FinalTriggerProb_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalTriggerProb_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalTriggerProb_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalTriggerProb_Statics::CharacterAttributeSetBase_eventOnRep_FinalTriggerProb_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalTriggerProb()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalTriggerProb_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_FinalTriggerProb)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldFinalTriggerProb);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_FinalTriggerProb(Z_Param_Out_OldFinalTriggerProb);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_FinalTriggerProb

// Begin Class UCharacterAttributeSetBase Function OnRep_FlyRecoveryRate
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyRecoveryRate_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_FlyRecoveryRate_Parms
	{
		FGameplayAttributeData OldFlyRecoveryRate;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\xa3\x9e\xe8\xa1\x8c\xe6\x97\xb6\xe9\x97\xb4\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\xa3\x9e\xe8\xa1\x8c\xe6\x97\xb6\xe9\x97\xb4" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldFlyRecoveryRate_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldFlyRecoveryRate;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyRecoveryRate_Statics::NewProp_OldFlyRecoveryRate = { "OldFlyRecoveryRate", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_FlyRecoveryRate_Parms, OldFlyRecoveryRate), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldFlyRecoveryRate_MetaData), NewProp_OldFlyRecoveryRate_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyRecoveryRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyRecoveryRate_Statics::NewProp_OldFlyRecoveryRate,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyRecoveryRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyRecoveryRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_FlyRecoveryRate", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyRecoveryRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyRecoveryRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyRecoveryRate_Statics::CharacterAttributeSetBase_eventOnRep_FlyRecoveryRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyRecoveryRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyRecoveryRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyRecoveryRate_Statics::CharacterAttributeSetBase_eventOnRep_FlyRecoveryRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyRecoveryRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyRecoveryRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_FlyRecoveryRate)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldFlyRecoveryRate);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_FlyRecoveryRate(Z_Param_Out_OldFlyRecoveryRate);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_FlyRecoveryRate

// Begin Class UCharacterAttributeSetBase Function OnRep_FlyTime
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyTime_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_FlyTime_Parms
	{
		FGameplayAttributeData OldFlyTime;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe8\x83\xbd\xe5\x90\xa6\xe9\xa3\x9e\xe8\xa1\x8c\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\x83\xbd\xe5\x90\xa6\xe9\xa3\x9e\xe8\xa1\x8c" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldFlyTime_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldFlyTime;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyTime_Statics::NewProp_OldFlyTime = { "OldFlyTime", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_FlyTime_Parms, OldFlyTime), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldFlyTime_MetaData), NewProp_OldFlyTime_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyTime_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyTime_Statics::NewProp_OldFlyTime,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyTime_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyTime_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_FlyTime", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyTime_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyTime_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyTime_Statics::CharacterAttributeSetBase_eventOnRep_FlyTime_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyTime_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyTime_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyTime_Statics::CharacterAttributeSetBase_eventOnRep_FlyTime_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyTime()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyTime_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_FlyTime)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldFlyTime);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_FlyTime(Z_Param_Out_OldFlyTime);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_FlyTime

// Begin Class UCharacterAttributeSetBase Function OnRep_Health
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Health_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Health_Parms
	{
		FGameplayAttributeData OldHealth;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe7\x9b\xae\xe6\xa0\x87\xe7\xad\x89\xe7\xba\xa7\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x9b\xae\xe6\xa0\x87\xe7\xad\x89\xe7\xba\xa7" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldHealth_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldHealth;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Health_Statics::NewProp_OldHealth = { "OldHealth", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Health_Parms, OldHealth), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldHealth_MetaData), NewProp_OldHealth_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Health_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Health_Statics::NewProp_OldHealth,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Health_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Health_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Health", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Health_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Health_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Health_Statics::CharacterAttributeSetBase_eventOnRep_Health_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Health_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Health_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Health_Statics::CharacterAttributeSetBase_eventOnRep_Health_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Health()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Health_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Health)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldHealth);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Health(Z_Param_Out_OldHealth);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Health

// Begin Class UCharacterAttributeSetBase Function OnRep_HealthResistance
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HealthResistance_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_HealthResistance_Parms
	{
		FGameplayAttributeData OldHealthResistance;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe6\x84\x9f\xe5\x8c\x96\xe6\x98\x93\xe4\xbc\xa4\xe9\x87\x8f\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x84\x9f\xe5\x8c\x96\xe6\x98\x93\xe4\xbc\xa4\xe9\x87\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldHealthResistance_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldHealthResistance;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HealthResistance_Statics::NewProp_OldHealthResistance = { "OldHealthResistance", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_HealthResistance_Parms, OldHealthResistance), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldHealthResistance_MetaData), NewProp_OldHealthResistance_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HealthResistance_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HealthResistance_Statics::NewProp_OldHealthResistance,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HealthResistance_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HealthResistance_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_HealthResistance", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HealthResistance_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HealthResistance_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HealthResistance_Statics::CharacterAttributeSetBase_eventOnRep_HealthResistance_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HealthResistance_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HealthResistance_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HealthResistance_Statics::CharacterAttributeSetBase_eventOnRep_HealthResistance_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HealthResistance()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HealthResistance_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_HealthResistance)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldHealthResistance);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_HealthResistance(Z_Param_Out_OldHealthResistance);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_HealthResistance

// Begin Class UCharacterAttributeSetBase Function OnRep_HeroCritDmg
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroCritDmg_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_HeroCritDmg_Parms
	{
		FGameplayAttributeData OldHeroCritDmg;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe8\xa7\x92\xe8\x89\xb2\xe6\x89\x93\xe5\x87\xba\xe7\x9a\x84\xe6\x97\xa0\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xa7\x92\xe8\x89\xb2\xe6\x89\x93\xe5\x87\xba\xe7\x9a\x84\xe6\x97\xa0\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldHeroCritDmg_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldHeroCritDmg;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroCritDmg_Statics::NewProp_OldHeroCritDmg = { "OldHeroCritDmg", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_HeroCritDmg_Parms, OldHeroCritDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldHeroCritDmg_MetaData), NewProp_OldHeroCritDmg_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroCritDmg_Statics::NewProp_OldHeroCritDmg,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_HeroCritDmg", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroCritDmg_Statics::CharacterAttributeSetBase_eventOnRep_HeroCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroCritDmg_Statics::CharacterAttributeSetBase_eventOnRep_HeroCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_HeroCritDmg)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldHeroCritDmg);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_HeroCritDmg(Z_Param_Out_OldHeroCritDmg);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_HeroCritDmg

// Begin Class UCharacterAttributeSetBase Function OnRep_HeroDmg
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroDmg_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_HeroDmg_Parms
	{
		FGameplayAttributeData OldHeroDmg;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x95\x8c\xe4\xba\xba\xe5\xae\x9e\xe9\x99\x85\xe6\x89\xbf\xe5\x8f\x97\xe7\x9a\x84\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x95\x8c\xe4\xba\xba\xe5\xae\x9e\xe9\x99\x85\xe6\x89\xbf\xe5\x8f\x97\xe7\x9a\x84\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldHeroDmg_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldHeroDmg;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroDmg_Statics::NewProp_OldHeroDmg = { "OldHeroDmg", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_HeroDmg_Parms, OldHeroDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldHeroDmg_MetaData), NewProp_OldHeroDmg_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroDmg_Statics::NewProp_OldHeroDmg,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_HeroDmg", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroDmg_Statics::CharacterAttributeSetBase_eventOnRep_HeroDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroDmg_Statics::CharacterAttributeSetBase_eventOnRep_HeroDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_HeroDmg)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldHeroDmg);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_HeroDmg(Z_Param_Out_OldHeroDmg);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_HeroDmg

// Begin Class UCharacterAttributeSetBase Function OnRep_HighAggroThreshold
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighAggroThreshold_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_HighAggroThreshold_Parms
	{
		FGameplayAttributeData OldHighAggroThreshold;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe4\xbd\x8e\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbd\x8e\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldHighAggroThreshold_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldHighAggroThreshold;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighAggroThreshold_Statics::NewProp_OldHighAggroThreshold = { "OldHighAggroThreshold", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_HighAggroThreshold_Parms, OldHighAggroThreshold), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldHighAggroThreshold_MetaData), NewProp_OldHighAggroThreshold_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighAggroThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighAggroThreshold_Statics::NewProp_OldHighAggroThreshold,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighAggroThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighAggroThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_HighAggroThreshold", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighAggroThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighAggroThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighAggroThreshold_Statics::CharacterAttributeSetBase_eventOnRep_HighAggroThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighAggroThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighAggroThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighAggroThreshold_Statics::CharacterAttributeSetBase_eventOnRep_HighAggroThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighAggroThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighAggroThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_HighAggroThreshold)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldHighAggroThreshold);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_HighAggroThreshold(Z_Param_Out_OldHighAggroThreshold);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_HighAggroThreshold

// Begin Class UCharacterAttributeSetBase Function OnRep_HighHealthThreshold
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighHealthThreshold_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_HighHealthThreshold_Parms
	{
		FGameplayAttributeData OldHighHealthThreshold;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x9c\x80\xe5\xa4\xa7\xe6\xb0\xb8\xe4\xb9\x85\xe6\x8a\xa4\xe7\x9b\xbe\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe5\xa4\xa7\xe6\xb0\xb8\xe4\xb9\x85\xe6\x8a\xa4\xe7\x9b\xbe" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldHighHealthThreshold_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldHighHealthThreshold;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighHealthThreshold_Statics::NewProp_OldHighHealthThreshold = { "OldHighHealthThreshold", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_HighHealthThreshold_Parms, OldHighHealthThreshold), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldHighHealthThreshold_MetaData), NewProp_OldHighHealthThreshold_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighHealthThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighHealthThreshold_Statics::NewProp_OldHighHealthThreshold,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighHealthThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighHealthThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_HighHealthThreshold", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighHealthThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighHealthThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighHealthThreshold_Statics::CharacterAttributeSetBase_eventOnRep_HighHealthThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighHealthThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighHealthThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighHealthThreshold_Statics::CharacterAttributeSetBase_eventOnRep_HighHealthThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighHealthThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighHealthThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_HighHealthThreshold)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldHighHealthThreshold);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_HighHealthThreshold(Z_Param_Out_OldHighHealthThreshold);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_HighHealthThreshold

// Begin Class UCharacterAttributeSetBase Function OnRep_HighMindThreshold
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighMindThreshold_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_HighMindThreshold_Parms
	{
		FGameplayAttributeData OldHighMindThreshold;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe4\xbd\x8e\xe4\xbb\x87\xe6\x81\xa8\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbd\x8e\xe4\xbb\x87\xe6\x81\xa8\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldHighMindThreshold_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldHighMindThreshold;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighMindThreshold_Statics::NewProp_OldHighMindThreshold = { "OldHighMindThreshold", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_HighMindThreshold_Parms, OldHighMindThreshold), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldHighMindThreshold_MetaData), NewProp_OldHighMindThreshold_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighMindThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighMindThreshold_Statics::NewProp_OldHighMindThreshold,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighMindThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighMindThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_HighMindThreshold", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighMindThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighMindThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighMindThreshold_Statics::CharacterAttributeSetBase_eventOnRep_HighMindThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighMindThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighMindThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighMindThreshold_Statics::CharacterAttributeSetBase_eventOnRep_HighMindThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighMindThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighMindThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_HighMindThreshold)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldHighMindThreshold);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_HighMindThreshold(Z_Param_Out_OldHighMindThreshold);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_HighMindThreshold

// Begin Class UCharacterAttributeSetBase Function OnRep_InitAtkPower
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitAtkPower_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_InitAtkPower_Parms
	{
		FGameplayAttributeData OldInitAtkPower;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe6\x9c\x80\xe7\xbb\x88\xe4\xbc\xa4\xe5\xae\xb3\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x9c\x80\xe7\xbb\x88\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldInitAtkPower_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldInitAtkPower;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitAtkPower_Statics::NewProp_OldInitAtkPower = { "OldInitAtkPower", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_InitAtkPower_Parms, OldInitAtkPower), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldInitAtkPower_MetaData), NewProp_OldInitAtkPower_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitAtkPower_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitAtkPower_Statics::NewProp_OldInitAtkPower,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitAtkPower_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitAtkPower_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_InitAtkPower", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitAtkPower_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitAtkPower_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitAtkPower_Statics::CharacterAttributeSetBase_eventOnRep_InitAtkPower_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitAtkPower_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitAtkPower_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitAtkPower_Statics::CharacterAttributeSetBase_eventOnRep_InitAtkPower_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitAtkPower()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitAtkPower_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_InitAtkPower)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldInitAtkPower);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_InitAtkPower(Z_Param_Out_OldInitAtkPower);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_InitAtkPower

// Begin Class UCharacterAttributeSetBase Function OnRep_InitChariVal
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitChariVal_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_InitChariVal_Parms
	{
		FGameplayAttributeData OldInitChariVal;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldInitChariVal_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldInitChariVal;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitChariVal_Statics::NewProp_OldInitChariVal = { "OldInitChariVal", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_InitChariVal_Parms, OldInitChariVal), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldInitChariVal_MetaData), NewProp_OldInitChariVal_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitChariVal_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitChariVal_Statics::NewProp_OldInitChariVal,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitChariVal_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitChariVal_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_InitChariVal", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitChariVal_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitChariVal_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitChariVal_Statics::CharacterAttributeSetBase_eventOnRep_InitChariVal_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitChariVal_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitChariVal_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitChariVal_Statics::CharacterAttributeSetBase_eventOnRep_InitChariVal_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitChariVal()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitChariVal_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_InitChariVal)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldInitChariVal);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_InitChariVal(Z_Param_Out_OldInitChariVal);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_InitChariVal

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemArmorInc
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemArmorInc_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemArmorInc_Parms
	{
		FGameplayAttributeData OldItemArmorInc;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x9f\xba\xe7\xa1\x80\xe6\x8a\xa4\xe7\x94\xb2\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9f\xba\xe7\xa1\x80\xe6\x8a\xa4\xe7\x94\xb2" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemArmorInc_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemArmorInc;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemArmorInc_Statics::NewProp_OldItemArmorInc = { "OldItemArmorInc", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemArmorInc_Parms, OldItemArmorInc), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemArmorInc_MetaData), NewProp_OldItemArmorInc_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemArmorInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemArmorInc_Statics::NewProp_OldItemArmorInc,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemArmorInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemArmorInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemArmorInc", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemArmorInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemArmorInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemArmorInc_Statics::CharacterAttributeSetBase_eventOnRep_ItemArmorInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemArmorInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemArmorInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemArmorInc_Statics::CharacterAttributeSetBase_eventOnRep_ItemArmorInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemArmorInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemArmorInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemArmorInc)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemArmorInc);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemArmorInc(Z_Param_Out_OldItemArmorInc);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemArmorInc

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemAtkBaseRatio
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkBaseRatio_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemAtkBaseRatio_Parms
	{
		FGameplayAttributeData OldItemAtkBaseRatio;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemAtkBaseRatio_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemAtkBaseRatio;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkBaseRatio_Statics::NewProp_OldItemAtkBaseRatio = { "OldItemAtkBaseRatio", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemAtkBaseRatio_Parms, OldItemAtkBaseRatio), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemAtkBaseRatio_MetaData), NewProp_OldItemAtkBaseRatio_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkBaseRatio_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkBaseRatio_Statics::NewProp_OldItemAtkBaseRatio,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkBaseRatio_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkBaseRatio_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemAtkBaseRatio", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkBaseRatio_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkBaseRatio_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkBaseRatio_Statics::CharacterAttributeSetBase_eventOnRep_ItemAtkBaseRatio_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkBaseRatio_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkBaseRatio_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkBaseRatio_Statics::CharacterAttributeSetBase_eventOnRep_ItemAtkBaseRatio_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkBaseRatio()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkBaseRatio_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemAtkBaseRatio)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemAtkBaseRatio);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemAtkBaseRatio(Z_Param_Out_OldItemAtkBaseRatio);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemAtkBaseRatio

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemAtkFinalRatio
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkFinalRatio_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemAtkFinalRatio_Parms
	{
		FGameplayAttributeData OldItemAtkFinalRatio;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe5\x9f\xba\xe7\xa1\x80\xe4\xbc\xa4\xe5\xae\xb3\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe5\x9f\xba\xe7\xa1\x80\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemAtkFinalRatio_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemAtkFinalRatio;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkFinalRatio_Statics::NewProp_OldItemAtkFinalRatio = { "OldItemAtkFinalRatio", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemAtkFinalRatio_Parms, OldItemAtkFinalRatio), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemAtkFinalRatio_MetaData), NewProp_OldItemAtkFinalRatio_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkFinalRatio_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkFinalRatio_Statics::NewProp_OldItemAtkFinalRatio,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkFinalRatio_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkFinalRatio_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemAtkFinalRatio", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkFinalRatio_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkFinalRatio_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkFinalRatio_Statics::CharacterAttributeSetBase_eventOnRep_ItemAtkFinalRatio_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkFinalRatio_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkFinalRatio_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkFinalRatio_Statics::CharacterAttributeSetBase_eventOnRep_ItemAtkFinalRatio_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkFinalRatio()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkFinalRatio_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemAtkFinalRatio)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemAtkFinalRatio);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemAtkFinalRatio(Z_Param_Out_OldItemAtkFinalRatio);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemAtkFinalRatio

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemAtkPowInc
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowInc_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemAtkPowInc_Parms
	{
		FGameplayAttributeData OldItemAtkPowInc;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b\xe6\x8f\x90\xe5\x8d\x87\xe5\x80\x8d\xe7\x8e\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b\xe6\x8f\x90\xe5\x8d\x87\xe5\x80\x8d\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemAtkPowInc_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemAtkPowInc;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowInc_Statics::NewProp_OldItemAtkPowInc = { "OldItemAtkPowInc", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemAtkPowInc_Parms, OldItemAtkPowInc), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemAtkPowInc_MetaData), NewProp_OldItemAtkPowInc_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowInc_Statics::NewProp_OldItemAtkPowInc,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemAtkPowInc", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowInc_Statics::CharacterAttributeSetBase_eventOnRep_ItemAtkPowInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowInc_Statics::CharacterAttributeSetBase_eventOnRep_ItemAtkPowInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemAtkPowInc)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemAtkPowInc);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemAtkPowInc(Z_Param_Out_OldItemAtkPowInc);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemAtkPowInc

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemAtkPowMult
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowMult_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemAtkPowMult_Parms
	{
		FGameplayAttributeData OldItemAtkPowMult;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\xe5\x80\x8d\xe7\x8e\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\xe5\x80\x8d\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemAtkPowMult_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemAtkPowMult;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowMult_Statics::NewProp_OldItemAtkPowMult = { "OldItemAtkPowMult", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemAtkPowMult_Parms, OldItemAtkPowMult), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemAtkPowMult_MetaData), NewProp_OldItemAtkPowMult_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowMult_Statics::NewProp_OldItemAtkPowMult,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemAtkPowMult", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowMult_Statics::CharacterAttributeSetBase_eventOnRep_ItemAtkPowMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowMult_Statics::CharacterAttributeSetBase_eventOnRep_ItemAtkPowMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemAtkPowMult)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemAtkPowMult);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemAtkPowMult(Z_Param_Out_OldItemAtkPowMult);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemAtkPowMult

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemAttackWeakMult
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAttackWeakMult_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemAttackWeakMult_Parms
	{
		FGameplayAttributeData OldItemAttackWeakMult;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe6\x8a\xa4\xe7\x94\xb2\xe6\x8f\x90\xe5\x8d\x87\xe9\x87\x8f\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x8a\xa4\xe7\x94\xb2\xe6\x8f\x90\xe5\x8d\x87\xe9\x87\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemAttackWeakMult_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemAttackWeakMult;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAttackWeakMult_Statics::NewProp_OldItemAttackWeakMult = { "OldItemAttackWeakMult", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemAttackWeakMult_Parms, OldItemAttackWeakMult), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemAttackWeakMult_MetaData), NewProp_OldItemAttackWeakMult_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAttackWeakMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAttackWeakMult_Statics::NewProp_OldItemAttackWeakMult,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAttackWeakMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAttackWeakMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemAttackWeakMult", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAttackWeakMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAttackWeakMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAttackWeakMult_Statics::CharacterAttributeSetBase_eventOnRep_ItemAttackWeakMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAttackWeakMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAttackWeakMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAttackWeakMult_Statics::CharacterAttributeSetBase_eventOnRep_ItemAttackWeakMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAttackWeakMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAttackWeakMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemAttackWeakMult)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemAttackWeakMult);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemAttackWeakMult(Z_Param_Out_OldItemAttackWeakMult);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemAttackWeakMult

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemBaseChari
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseChari_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemBaseChari_Parms
	{
		FGameplayAttributeData OldItemBaseChari;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe5\x9f\xba\xe7\xa1\x80\xe4\xbc\xa4\xe5\xae\xb3\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe5\x9f\xba\xe7\xa1\x80\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemBaseChari_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemBaseChari;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseChari_Statics::NewProp_OldItemBaseChari = { "OldItemBaseChari", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemBaseChari_Parms, OldItemBaseChari), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemBaseChari_MetaData), NewProp_OldItemBaseChari_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseChari_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseChari_Statics::NewProp_OldItemBaseChari,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseChari_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseChari_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemBaseChari", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseChari_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseChari_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseChari_Statics::CharacterAttributeSetBase_eventOnRep_ItemBaseChari_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseChari_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseChari_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseChari_Statics::CharacterAttributeSetBase_eventOnRep_ItemBaseChari_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseChari()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseChari_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemBaseChari)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemBaseChari);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemBaseChari(Z_Param_Out_OldItemBaseChari);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemBaseChari

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemBaseDmg
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseDmg_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemBaseDmg_Parms
	{
		FGameplayAttributeData OldItemBaseDmg;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe8\xa7\xa6\xe5\x8f\x91\xe7\xb3\xbb\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe8\xa7\xa6\xe5\x8f\x91\xe7\xb3\xbb\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemBaseDmg_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemBaseDmg;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseDmg_Statics::NewProp_OldItemBaseDmg = { "OldItemBaseDmg", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemBaseDmg_Parms, OldItemBaseDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemBaseDmg_MetaData), NewProp_OldItemBaseDmg_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseDmg_Statics::NewProp_OldItemBaseDmg,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemBaseDmg", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseDmg_Statics::CharacterAttributeSetBase_eventOnRep_ItemBaseDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseDmg_Statics::CharacterAttributeSetBase_eventOnRep_ItemBaseDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemBaseDmg)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemBaseDmg);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemBaseDmg(Z_Param_Out_OldItemBaseDmg);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemBaseDmg

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemChari
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChari_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemChari_Parms
	{
		FGameplayAttributeData OldItemChari;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemChari_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemChari;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChari_Statics::NewProp_OldItemChari = { "OldItemChari", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemChari_Parms, OldItemChari), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemChari_MetaData), NewProp_OldItemChari_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChari_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChari_Statics::NewProp_OldItemChari,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChari_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChari_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemChari", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChari_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChari_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChari_Statics::CharacterAttributeSetBase_eventOnRep_ItemChari_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChari_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChari_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChari_Statics::CharacterAttributeSetBase_eventOnRep_ItemChari_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChari()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChari_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemChari)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemChari);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemChari(Z_Param_Out_OldItemChari);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemChari

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemChariCritDmgMult
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritDmgMult_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemChariCritDmgMult_Parms
	{
		FGameplayAttributeData OldItemChariCritDmgMult;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemChariCritDmgMult_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemChariCritDmgMult;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritDmgMult_Statics::NewProp_OldItemChariCritDmgMult = { "OldItemChariCritDmgMult", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemChariCritDmgMult_Parms, OldItemChariCritDmgMult), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemChariCritDmgMult_MetaData), NewProp_OldItemChariCritDmgMult_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritDmgMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritDmgMult_Statics::NewProp_OldItemChariCritDmgMult,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritDmgMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritDmgMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemChariCritDmgMult", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritDmgMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritDmgMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritDmgMult_Statics::CharacterAttributeSetBase_eventOnRep_ItemChariCritDmgMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritDmgMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritDmgMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritDmgMult_Statics::CharacterAttributeSetBase_eventOnRep_ItemChariCritDmgMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritDmgMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritDmgMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemChariCritDmgMult)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemChariCritDmgMult);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemChariCritDmgMult(Z_Param_Out_OldItemChariCritDmgMult);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemChariCritDmgMult

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemChariCritRateInc
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritRateInc_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemChariCritRateInc_Parms
	{
		FGameplayAttributeData OldItemChariCritRateInc;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc\xe5\xa2\x9e\xe5\x8a\xa0\xe9\x87\x8f\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc\xe5\xa2\x9e\xe5\x8a\xa0\xe9\x87\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemChariCritRateInc_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemChariCritRateInc;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritRateInc_Statics::NewProp_OldItemChariCritRateInc = { "OldItemChariCritRateInc", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemChariCritRateInc_Parms, OldItemChariCritRateInc), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemChariCritRateInc_MetaData), NewProp_OldItemChariCritRateInc_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritRateInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritRateInc_Statics::NewProp_OldItemChariCritRateInc,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritRateInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritRateInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemChariCritRateInc", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritRateInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritRateInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritRateInc_Statics::CharacterAttributeSetBase_eventOnRep_ItemChariCritRateInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritRateInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritRateInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritRateInc_Statics::CharacterAttributeSetBase_eventOnRep_ItemChariCritRateInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritRateInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritRateInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemChariCritRateInc)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemChariCritRateInc);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemChariCritRateInc(Z_Param_Out_OldItemChariCritRateInc);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemChariCritRateInc

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemChariInc
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariInc_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemChariInc_Parms
	{
		FGameplayAttributeData OldItemChariInc;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc\xe6\x8f\x90\xe5\x8d\x87\xe5\x80\x8d\xe7\x8e\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc\xe6\x8f\x90\xe5\x8d\x87\xe5\x80\x8d\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemChariInc_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemChariInc;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariInc_Statics::NewProp_OldItemChariInc = { "OldItemChariInc", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemChariInc_Parms, OldItemChariInc), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemChariInc_MetaData), NewProp_OldItemChariInc_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariInc_Statics::NewProp_OldItemChariInc,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemChariInc", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariInc_Statics::CharacterAttributeSetBase_eventOnRep_ItemChariInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariInc_Statics::CharacterAttributeSetBase_eventOnRep_ItemChariInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemChariInc)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemChariInc);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemChariInc(Z_Param_Out_OldItemChariInc);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemChariInc

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemChariMult
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariMult_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemChariMult_Parms
	{
		FGameplayAttributeData OldItemChariMult;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc\xe5\xa2\x9e\xe9\x95\xbf\xe5\x80\x8d\xe7\x8e\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc\xe5\xa2\x9e\xe9\x95\xbf\xe5\x80\x8d\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemChariMult_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemChariMult;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariMult_Statics::NewProp_OldItemChariMult = { "OldItemChariMult", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemChariMult_Parms, OldItemChariMult), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemChariMult_MetaData), NewProp_OldItemChariMult_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariMult_Statics::NewProp_OldItemChariMult,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemChariMult", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariMult_Statics::CharacterAttributeSetBase_eventOnRep_ItemChariMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariMult_Statics::CharacterAttributeSetBase_eventOnRep_ItemChariMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemChariMult)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemChariMult);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemChariMult(Z_Param_Out_OldItemChariMult);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemChariMult

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemChariRedBaseVal
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedBaseVal_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemChariRedBaseVal_Parms
	{
		FGameplayAttributeData OldItemChariRedBaseVal;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemChariRedBaseVal_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemChariRedBaseVal;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedBaseVal_Statics::NewProp_OldItemChariRedBaseVal = { "OldItemChariRedBaseVal", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemChariRedBaseVal_Parms, OldItemChariRedBaseVal), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemChariRedBaseVal_MetaData), NewProp_OldItemChariRedBaseVal_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedBaseVal_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedBaseVal_Statics::NewProp_OldItemChariRedBaseVal,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedBaseVal_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedBaseVal_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemChariRedBaseVal", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedBaseVal_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedBaseVal_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedBaseVal_Statics::CharacterAttributeSetBase_eventOnRep_ItemChariRedBaseVal_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedBaseVal_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedBaseVal_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedBaseVal_Statics::CharacterAttributeSetBase_eventOnRep_ItemChariRedBaseVal_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedBaseVal()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedBaseVal_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemChariRedBaseVal)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemChariRedBaseVal);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemChariRedBaseVal(Z_Param_Out_OldItemChariRedBaseVal);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemChariRedBaseVal

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemChariRedFinalVal
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedFinalVal_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemChariRedFinalVal_Parms
	{
		FGameplayAttributeData OldItemChariRedFinalVal;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemChariRedFinalVal_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemChariRedFinalVal;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedFinalVal_Statics::NewProp_OldItemChariRedFinalVal = { "OldItemChariRedFinalVal", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemChariRedFinalVal_Parms, OldItemChariRedFinalVal), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemChariRedFinalVal_MetaData), NewProp_OldItemChariRedFinalVal_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedFinalVal_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedFinalVal_Statics::NewProp_OldItemChariRedFinalVal,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedFinalVal_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedFinalVal_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemChariRedFinalVal", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedFinalVal_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedFinalVal_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedFinalVal_Statics::CharacterAttributeSetBase_eventOnRep_ItemChariRedFinalVal_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedFinalVal_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedFinalVal_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedFinalVal_Statics::CharacterAttributeSetBase_eventOnRep_ItemChariRedFinalVal_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedFinalVal()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedFinalVal_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemChariRedFinalVal)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemChariRedFinalVal);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemChariRedFinalVal(Z_Param_Out_OldItemChariRedFinalVal);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemChariRedFinalVal

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemChariWeakMult
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariWeakMult_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemChariWeakMult_Parms
	{
		FGameplayAttributeData OldItemChariWeakMult;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\xbd\x93\xe5\x89\x8d\xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xbd\x93\xe5\x89\x8d\xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemChariWeakMult_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemChariWeakMult;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariWeakMult_Statics::NewProp_OldItemChariWeakMult = { "OldItemChariWeakMult", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemChariWeakMult_Parms, OldItemChariWeakMult), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemChariWeakMult_MetaData), NewProp_OldItemChariWeakMult_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariWeakMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariWeakMult_Statics::NewProp_OldItemChariWeakMult,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariWeakMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariWeakMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemChariWeakMult", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariWeakMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariWeakMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariWeakMult_Statics::CharacterAttributeSetBase_eventOnRep_ItemChariWeakMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariWeakMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariWeakMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariWeakMult_Statics::CharacterAttributeSetBase_eventOnRep_ItemChariWeakMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariWeakMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariWeakMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemChariWeakMult)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemChariWeakMult);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemChariWeakMult(Z_Param_Out_OldItemChariWeakMult);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemChariWeakMult

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemCritChari
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritChari_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemCritChari_Parms
	{
		FGameplayAttributeData OldItemCritChari;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe6\x97\xa0\xe6\x9a\xb4\xe5\x87\xbb\xe6\x84\x9f\xe5\x8c\x96\xe4\xbc\xa4\xe5\xae\xb3\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x97\xa0\xe6\x9a\xb4\xe5\x87\xbb\xe6\x84\x9f\xe5\x8c\x96\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemCritChari_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemCritChari;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritChari_Statics::NewProp_OldItemCritChari = { "OldItemCritChari", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemCritChari_Parms, OldItemCritChari), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemCritChari_MetaData), NewProp_OldItemCritChari_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritChari_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritChari_Statics::NewProp_OldItemCritChari,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritChari_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritChari_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemCritChari", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritChari_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritChari_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritChari_Statics::CharacterAttributeSetBase_eventOnRep_ItemCritChari_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritChari_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritChari_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritChari_Statics::CharacterAttributeSetBase_eventOnRep_ItemCritChari_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritChari()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritChari_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemCritChari)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemCritChari);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemCritChari(Z_Param_Out_OldItemCritChari);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemCritChari

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemCritDmg
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmg_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemCritDmg_Parms
	{
		FGameplayAttributeData OldItemCritDmg;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe6\x97\xa0\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x97\xa0\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemCritDmg_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemCritDmg;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmg_Statics::NewProp_OldItemCritDmg = { "OldItemCritDmg", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemCritDmg_Parms, OldItemCritDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemCritDmg_MetaData), NewProp_OldItemCritDmg_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmg_Statics::NewProp_OldItemCritDmg,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemCritDmg", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmg_Statics::CharacterAttributeSetBase_eventOnRep_ItemCritDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmg_Statics::CharacterAttributeSetBase_eventOnRep_ItemCritDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemCritDmg)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemCritDmg);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemCritDmg(Z_Param_Out_OldItemCritDmg);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemCritDmg

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemCritDmgMult
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmgMult_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemCritDmgMult_Parms
	{
		FGameplayAttributeData OldItemCritDmgMult;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87\xe6\x8f\x90\xe5\x8d\x87\xe9\x87\x8f\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87\xe6\x8f\x90\xe5\x8d\x87\xe9\x87\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemCritDmgMult_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemCritDmgMult;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmgMult_Statics::NewProp_OldItemCritDmgMult = { "OldItemCritDmgMult", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemCritDmgMult_Parms, OldItemCritDmgMult), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemCritDmgMult_MetaData), NewProp_OldItemCritDmgMult_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmgMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmgMult_Statics::NewProp_OldItemCritDmgMult,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmgMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmgMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemCritDmgMult", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmgMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmgMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmgMult_Statics::CharacterAttributeSetBase_eventOnRep_ItemCritDmgMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmgMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmgMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmgMult_Statics::CharacterAttributeSetBase_eventOnRep_ItemCritDmgMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmgMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmgMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemCritDmgMult)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemCritDmgMult);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemCritDmgMult(Z_Param_Out_OldItemCritDmgMult);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemCritDmgMult

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemCritRateInc
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritRateInc_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemCritRateInc_Parms
	{
		FGameplayAttributeData OldItemCritRateInc;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b\xe5\xa2\x9e\xe5\x8a\xa0\xe9\x87\x8f\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b\xe5\xa2\x9e\xe5\x8a\xa0\xe9\x87\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemCritRateInc_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemCritRateInc;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritRateInc_Statics::NewProp_OldItemCritRateInc = { "OldItemCritRateInc", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemCritRateInc_Parms, OldItemCritRateInc), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemCritRateInc_MetaData), NewProp_OldItemCritRateInc_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritRateInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritRateInc_Statics::NewProp_OldItemCritRateInc,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritRateInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritRateInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemCritRateInc", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritRateInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritRateInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritRateInc_Statics::CharacterAttributeSetBase_eventOnRep_ItemCritRateInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritRateInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritRateInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritRateInc_Statics::CharacterAttributeSetBase_eventOnRep_ItemCritRateInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritRateInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritRateInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemCritRateInc)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemCritRateInc);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemCritRateInc(Z_Param_Out_OldItemCritRateInc);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemCritRateInc

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemDmg
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemDmg_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemDmg_Parms
	{
		FGameplayAttributeData OldItemDmg;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe8\xa7\x92\xe8\x89\xb2\xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc\xe6\x8d\x9f\xe5\xa4\xb1\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xa7\x92\xe8\x89\xb2\xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc\xe6\x8d\x9f\xe5\xa4\xb1" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemDmg_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemDmg;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemDmg_Statics::NewProp_OldItemDmg = { "OldItemDmg", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemDmg_Parms, OldItemDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemDmg_MetaData), NewProp_OldItemDmg_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemDmg_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemDmg_Statics::NewProp_OldItemDmg,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemDmg_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemDmg_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemDmg", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemDmg_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemDmg_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemDmg_Statics::CharacterAttributeSetBase_eventOnRep_ItemDmg_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemDmg_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemDmg_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemDmg_Statics::CharacterAttributeSetBase_eventOnRep_ItemDmg_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemDmg()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemDmg_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemDmg)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemDmg);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemDmg(Z_Param_Out_OldItemDmg);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemDmg

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemFwdImpulse
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemFwdImpulse_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemFwdImpulse_Parms
	{
		FGameplayAttributeData OldItemFwdImpulse;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe5\x90\x91\xe4\xb8\x8a\xe5\x86\xb2\xe9\x87\x8f\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe5\x90\x91\xe4\xb8\x8a\xe5\x86\xb2\xe9\x87\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemFwdImpulse_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemFwdImpulse;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemFwdImpulse_Statics::NewProp_OldItemFwdImpulse = { "OldItemFwdImpulse", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemFwdImpulse_Parms, OldItemFwdImpulse), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemFwdImpulse_MetaData), NewProp_OldItemFwdImpulse_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemFwdImpulse_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemFwdImpulse_Statics::NewProp_OldItemFwdImpulse,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemFwdImpulse_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemFwdImpulse_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemFwdImpulse", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemFwdImpulse_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemFwdImpulse_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemFwdImpulse_Statics::CharacterAttributeSetBase_eventOnRep_ItemFwdImpulse_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemFwdImpulse_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemFwdImpulse_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemFwdImpulse_Statics::CharacterAttributeSetBase_eventOnRep_ItemFwdImpulse_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemFwdImpulse()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemFwdImpulse_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemFwdImpulse)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemFwdImpulse);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemFwdImpulse(Z_Param_Out_OldItemFwdImpulse);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemFwdImpulse

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemHealthInc
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemHealthInc_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemHealthInc_Parms
	{
		FGameplayAttributeData OldItemHealthInc;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x88\x9d\xe5\xa7\x8b\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x88\x9d\xe5\xa7\x8b\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemHealthInc_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemHealthInc;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemHealthInc_Statics::NewProp_OldItemHealthInc = { "OldItemHealthInc", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemHealthInc_Parms, OldItemHealthInc), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemHealthInc_MetaData), NewProp_OldItemHealthInc_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemHealthInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemHealthInc_Statics::NewProp_OldItemHealthInc,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemHealthInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemHealthInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemHealthInc", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemHealthInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemHealthInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemHealthInc_Statics::CharacterAttributeSetBase_eventOnRep_ItemHealthInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemHealthInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemHealthInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemHealthInc_Statics::CharacterAttributeSetBase_eventOnRep_ItemHealthInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemHealthInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemHealthInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemHealthInc)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemHealthInc);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemHealthInc(Z_Param_Out_OldItemHealthInc);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemHealthInc

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemJumpImpulse
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemJumpImpulse_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemJumpImpulse_Parms
	{
		FGameplayAttributeData OldItemJumpImpulse;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x9f\xba\xe7\xa1\x80\xe5\x90\x91\xe4\xb8\x8a\xe5\x86\xb2\xe9\x87\x8f\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9f\xba\xe7\xa1\x80\xe5\x90\x91\xe4\xb8\x8a\xe5\x86\xb2\xe9\x87\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemJumpImpulse_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemJumpImpulse;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemJumpImpulse_Statics::NewProp_OldItemJumpImpulse = { "OldItemJumpImpulse", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemJumpImpulse_Parms, OldItemJumpImpulse), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemJumpImpulse_MetaData), NewProp_OldItemJumpImpulse_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemJumpImpulse_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemJumpImpulse_Statics::NewProp_OldItemJumpImpulse,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemJumpImpulse_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemJumpImpulse_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemJumpImpulse", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemJumpImpulse_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemJumpImpulse_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemJumpImpulse_Statics::CharacterAttributeSetBase_eventOnRep_ItemJumpImpulse_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemJumpImpulse_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemJumpImpulse_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemJumpImpulse_Statics::CharacterAttributeSetBase_eventOnRep_ItemJumpImpulse_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemJumpImpulse()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemJumpImpulse_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemJumpImpulse)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemJumpImpulse);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemJumpImpulse(Z_Param_Out_OldItemJumpImpulse);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemJumpImpulse

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemMoveSpeedInc
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemMoveSpeedInc_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemMoveSpeedInc_Parms
	{
		FGameplayAttributeData OldItemMoveSpeedInc;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe7\xa7\xbb\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6\xe5\xa2\x9e\xe5\x8a\xa0\xe5\x80\x8d\xe7\x8e\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\xa7\xbb\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6\xe5\xa2\x9e\xe5\x8a\xa0\xe5\x80\x8d\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemMoveSpeedInc_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemMoveSpeedInc;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemMoveSpeedInc_Statics::NewProp_OldItemMoveSpeedInc = { "OldItemMoveSpeedInc", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemMoveSpeedInc_Parms, OldItemMoveSpeedInc), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemMoveSpeedInc_MetaData), NewProp_OldItemMoveSpeedInc_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemMoveSpeedInc_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemMoveSpeedInc_Statics::NewProp_OldItemMoveSpeedInc,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemMoveSpeedInc_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemMoveSpeedInc_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemMoveSpeedInc", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemMoveSpeedInc_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemMoveSpeedInc_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemMoveSpeedInc_Statics::CharacterAttributeSetBase_eventOnRep_ItemMoveSpeedInc_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemMoveSpeedInc_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemMoveSpeedInc_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemMoveSpeedInc_Statics::CharacterAttributeSetBase_eventOnRep_ItemMoveSpeedInc_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemMoveSpeedInc()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemMoveSpeedInc_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemMoveSpeedInc)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemMoveSpeedInc);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemMoveSpeedInc(Z_Param_Out_OldItemMoveSpeedInc);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemMoveSpeedInc

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemReviveCount
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemReviveCount_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemReviveCount_Parms
	{
		FGameplayAttributeData OldItemReviveCount;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\xbb\x98\xe8\xae\xa4\xe5\xa4\x8d\xe6\xb4\xbb\xe6\xac\xa1\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\xbb\x98\xe8\xae\xa4\xe5\xa4\x8d\xe6\xb4\xbb\xe6\xac\xa1\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemReviveCount_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemReviveCount;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemReviveCount_Statics::NewProp_OldItemReviveCount = { "OldItemReviveCount", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemReviveCount_Parms, OldItemReviveCount), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemReviveCount_MetaData), NewProp_OldItemReviveCount_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemReviveCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemReviveCount_Statics::NewProp_OldItemReviveCount,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemReviveCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemReviveCount_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemReviveCount", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemReviveCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemReviveCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemReviveCount_Statics::CharacterAttributeSetBase_eventOnRep_ItemReviveCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemReviveCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemReviveCount_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemReviveCount_Statics::CharacterAttributeSetBase_eventOnRep_ItemReviveCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemReviveCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemReviveCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemReviveCount)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemReviveCount);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemReviveCount(Z_Param_Out_OldItemReviveCount);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemReviveCount

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemTriggerCoeff
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerCoeff_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemTriggerCoeff_Parms
	{
		FGameplayAttributeData OldItemTriggerCoeff;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe5\xa4\x8d\xe6\xb4\xbb\xe6\xac\xa1\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe5\xa4\x8d\xe6\xb4\xbb\xe6\xac\xa1\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemTriggerCoeff_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemTriggerCoeff;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerCoeff_Statics::NewProp_OldItemTriggerCoeff = { "OldItemTriggerCoeff", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemTriggerCoeff_Parms, OldItemTriggerCoeff), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemTriggerCoeff_MetaData), NewProp_OldItemTriggerCoeff_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerCoeff_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerCoeff_Statics::NewProp_OldItemTriggerCoeff,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerCoeff_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerCoeff_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemTriggerCoeff", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerCoeff_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerCoeff_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerCoeff_Statics::CharacterAttributeSetBase_eventOnRep_ItemTriggerCoeff_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerCoeff_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerCoeff_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerCoeff_Statics::CharacterAttributeSetBase_eventOnRep_ItemTriggerCoeff_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerCoeff()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerCoeff_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemTriggerCoeff)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemTriggerCoeff);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemTriggerCoeff(Z_Param_Out_OldItemTriggerCoeff);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemTriggerCoeff

// Begin Class UCharacterAttributeSetBase Function OnRep_ItemTriggerProb
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerProb_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ItemTriggerProb_Parms
	{
		FGameplayAttributeData OldItemTriggerProb;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x9c\x80\xe7\xbb\x88\xe5\xa4\x8d\xe6\xb4\xbb\xe6\xac\xa1\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe7\xbb\x88\xe5\xa4\x8d\xe6\xb4\xbb\xe6\xac\xa1\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldItemTriggerProb_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldItemTriggerProb;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerProb_Statics::NewProp_OldItemTriggerProb = { "OldItemTriggerProb", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ItemTriggerProb_Parms, OldItemTriggerProb), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldItemTriggerProb_MetaData), NewProp_OldItemTriggerProb_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerProb_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerProb_Statics::NewProp_OldItemTriggerProb,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerProb_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerProb_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ItemTriggerProb", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerProb_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerProb_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerProb_Statics::CharacterAttributeSetBase_eventOnRep_ItemTriggerProb_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerProb_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerProb_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerProb_Statics::CharacterAttributeSetBase_eventOnRep_ItemTriggerProb_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerProb()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerProb_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ItemTriggerProb)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldItemTriggerProb);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ItemTriggerProb(Z_Param_Out_OldItemTriggerProb);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ItemTriggerProb

// Begin Class UCharacterAttributeSetBase Function OnRep_LifeSteal
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LifeSteal_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_LifeSteal_Parms
	{
		FGameplayAttributeData OldLifeSteal;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\xa4\xe7\x94\xb2\xe7\xa9\xbf\xe9\x80\x8f\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\xa4\xe7\x94\xb2\xe7\xa9\xbf\xe9\x80\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldLifeSteal_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldLifeSteal;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LifeSteal_Statics::NewProp_OldLifeSteal = { "OldLifeSteal", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_LifeSteal_Parms, OldLifeSteal), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldLifeSteal_MetaData), NewProp_OldLifeSteal_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LifeSteal_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LifeSteal_Statics::NewProp_OldLifeSteal,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LifeSteal_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LifeSteal_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_LifeSteal", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LifeSteal_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LifeSteal_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LifeSteal_Statics::CharacterAttributeSetBase_eventOnRep_LifeSteal_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LifeSteal_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LifeSteal_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LifeSteal_Statics::CharacterAttributeSetBase_eventOnRep_LifeSteal_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LifeSteal()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LifeSteal_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_LifeSteal)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldLifeSteal);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_LifeSteal(Z_Param_Out_OldLifeSteal);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_LifeSteal

// Begin Class UCharacterAttributeSetBase Function OnRep_LowAggroThreshold
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowAggroThreshold_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_LowAggroThreshold_Parms
	{
		FGameplayAttributeData OldLowAggroThreshold;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\xab\x98\xe4\xbb\x87\xe6\x81\xa8\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\xab\x98\xe4\xbb\x87\xe6\x81\xa8\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldLowAggroThreshold_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldLowAggroThreshold;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowAggroThreshold_Statics::NewProp_OldLowAggroThreshold = { "OldLowAggroThreshold", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_LowAggroThreshold_Parms, OldLowAggroThreshold), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldLowAggroThreshold_MetaData), NewProp_OldLowAggroThreshold_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowAggroThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowAggroThreshold_Statics::NewProp_OldLowAggroThreshold,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowAggroThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowAggroThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_LowAggroThreshold", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowAggroThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowAggroThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowAggroThreshold_Statics::CharacterAttributeSetBase_eventOnRep_LowAggroThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowAggroThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowAggroThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowAggroThreshold_Statics::CharacterAttributeSetBase_eventOnRep_LowAggroThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowAggroThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowAggroThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_LowAggroThreshold)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldLowAggroThreshold);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_LowAggroThreshold(Z_Param_Out_OldLowAggroThreshold);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_LowAggroThreshold

// Begin Class UCharacterAttributeSetBase Function OnRep_LowHealthThreshold
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowHealthThreshold_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_LowHealthThreshold_Parms
	{
		FGameplayAttributeData OldLowHealthThreshold;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\xab\x98\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\xab\x98\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldLowHealthThreshold_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldLowHealthThreshold;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowHealthThreshold_Statics::NewProp_OldLowHealthThreshold = { "OldLowHealthThreshold", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_LowHealthThreshold_Parms, OldLowHealthThreshold), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldLowHealthThreshold_MetaData), NewProp_OldLowHealthThreshold_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowHealthThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowHealthThreshold_Statics::NewProp_OldLowHealthThreshold,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowHealthThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowHealthThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_LowHealthThreshold", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowHealthThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowHealthThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowHealthThreshold_Statics::CharacterAttributeSetBase_eventOnRep_LowHealthThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowHealthThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowHealthThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowHealthThreshold_Statics::CharacterAttributeSetBase_eventOnRep_LowHealthThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowHealthThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowHealthThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_LowHealthThreshold)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldLowHealthThreshold);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_LowHealthThreshold(Z_Param_Out_OldLowHealthThreshold);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_LowHealthThreshold

// Begin Class UCharacterAttributeSetBase Function OnRep_LowMindThreshold
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowMindThreshold_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_LowMindThreshold_Parms
	{
		FGameplayAttributeData OldLowMindThreshold;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\xab\x98\xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\xab\x98\xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldLowMindThreshold_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldLowMindThreshold;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowMindThreshold_Statics::NewProp_OldLowMindThreshold = { "OldLowMindThreshold", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_LowMindThreshold_Parms, OldLowMindThreshold), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldLowMindThreshold_MetaData), NewProp_OldLowMindThreshold_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowMindThreshold_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowMindThreshold_Statics::NewProp_OldLowMindThreshold,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowMindThreshold_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowMindThreshold_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_LowMindThreshold", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowMindThreshold_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowMindThreshold_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowMindThreshold_Statics::CharacterAttributeSetBase_eventOnRep_LowMindThreshold_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowMindThreshold_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowMindThreshold_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowMindThreshold_Statics::CharacterAttributeSetBase_eventOnRep_LowMindThreshold_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowMindThreshold()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowMindThreshold_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_LowMindThreshold)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldLowMindThreshold);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_LowMindThreshold(Z_Param_Out_OldLowMindThreshold);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_LowMindThreshold

// Begin Class UCharacterAttributeSetBase Function OnRep_MaxAggro
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxAggro_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_MaxAggro_Parms
	{
		FGameplayAttributeData OldMaxAggro;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\xe5\x80\x8d\xe7\x8e\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\xe5\x80\x8d\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldMaxAggro_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldMaxAggro;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxAggro_Statics::NewProp_OldMaxAggro = { "OldMaxAggro", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_MaxAggro_Parms, OldMaxAggro), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldMaxAggro_MetaData), NewProp_OldMaxAggro_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxAggro_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxAggro_Statics::NewProp_OldMaxAggro,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxAggro_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxAggro_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_MaxAggro", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxAggro_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxAggro_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxAggro_Statics::CharacterAttributeSetBase_eventOnRep_MaxAggro_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxAggro_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxAggro_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxAggro_Statics::CharacterAttributeSetBase_eventOnRep_MaxAggro_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxAggro()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxAggro_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_MaxAggro)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldMaxAggro);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_MaxAggro(Z_Param_Out_OldMaxAggro);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_MaxAggro

// Begin Class UCharacterAttributeSetBase Function OnRep_MaxHealth
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxHealth_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_MaxHealth_Parms
	{
		FGameplayAttributeData OldMaxHealth;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x9c\x80\xe7\xbb\x88\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe7\xbb\x88\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldMaxHealth_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldMaxHealth;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxHealth_Statics::NewProp_OldMaxHealth = { "OldMaxHealth", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_MaxHealth_Parms, OldMaxHealth), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldMaxHealth_MetaData), NewProp_OldMaxHealth_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxHealth_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxHealth_Statics::NewProp_OldMaxHealth,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxHealth_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxHealth_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_MaxHealth", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxHealth_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxHealth_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxHealth_Statics::CharacterAttributeSetBase_eventOnRep_MaxHealth_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxHealth_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxHealth_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxHealth_Statics::CharacterAttributeSetBase_eventOnRep_MaxHealth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxHealth()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxHealth_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_MaxHealth)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldMaxHealth);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_MaxHealth(Z_Param_Out_OldMaxHealth);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_MaxHealth

// Begin Class UCharacterAttributeSetBase Function OnRep_MaxJumpNum
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxJumpNum_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_MaxJumpNum_Parms
	{
		FGameplayAttributeData OldMaxJumpNum;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\xa5\x94\xe8\xb7\x91\xe9\x80\x9f\xe5\xba\xa6\xe5\x80\x8d\xe7\x8e\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xa5\x94\xe8\xb7\x91\xe9\x80\x9f\xe5\xba\xa6\xe5\x80\x8d\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldMaxJumpNum_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldMaxJumpNum;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxJumpNum_Statics::NewProp_OldMaxJumpNum = { "OldMaxJumpNum", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_MaxJumpNum_Parms, OldMaxJumpNum), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldMaxJumpNum_MetaData), NewProp_OldMaxJumpNum_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxJumpNum_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxJumpNum_Statics::NewProp_OldMaxJumpNum,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxJumpNum_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxJumpNum_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_MaxJumpNum", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxJumpNum_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxJumpNum_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxJumpNum_Statics::CharacterAttributeSetBase_eventOnRep_MaxJumpNum_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxJumpNum_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxJumpNum_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxJumpNum_Statics::CharacterAttributeSetBase_eventOnRep_MaxJumpNum_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxJumpNum()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxJumpNum_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_MaxJumpNum)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldMaxJumpNum);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_MaxJumpNum(Z_Param_Out_OldMaxJumpNum);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_MaxJumpNum

// Begin Class UCharacterAttributeSetBase Function OnRep_MaxMind
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxMind_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_MaxMind_Parms
	{
		FGameplayAttributeData OldMaxMind;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe5\xa2\x9e\xe5\x8a\xa0\xe9\x87\x8f\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe5\xa2\x9e\xe5\x8a\xa0\xe9\x87\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldMaxMind_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldMaxMind;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxMind_Statics::NewProp_OldMaxMind = { "OldMaxMind", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_MaxMind_Parms, OldMaxMind), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldMaxMind_MetaData), NewProp_OldMaxMind_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxMind_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxMind_Statics::NewProp_OldMaxMind,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxMind_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxMind_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_MaxMind", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxMind_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxMind_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxMind_Statics::CharacterAttributeSetBase_eventOnRep_MaxMind_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxMind_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxMind_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxMind_Statics::CharacterAttributeSetBase_eventOnRep_MaxMind_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxMind()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxMind_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_MaxMind)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldMaxMind);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_MaxMind(Z_Param_Out_OldMaxMind);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_MaxMind

// Begin Class UCharacterAttributeSetBase Function OnRep_MaxShield
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxShield_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_MaxShield_Parms
	{
		FGameplayAttributeData OldMaxShield;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe4\xb8\xb4\xe6\x97\xb6\xe6\x8a\xa4\xe7\x9b\xbe\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xb8\xb4\xe6\x97\xb6\xe6\x8a\xa4\xe7\x9b\xbe" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldMaxShield_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldMaxShield;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxShield_Statics::NewProp_OldMaxShield = { "OldMaxShield", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_MaxShield_Parms, OldMaxShield), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldMaxShield_MetaData), NewProp_OldMaxShield_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxShield_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxShield_Statics::NewProp_OldMaxShield,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxShield_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxShield_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_MaxShield", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxShield_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxShield_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxShield_Statics::CharacterAttributeSetBase_eventOnRep_MaxShield_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxShield_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxShield_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxShield_Statics::CharacterAttributeSetBase_eventOnRep_MaxShield_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxShield()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxShield_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_MaxShield)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldMaxShield);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_MaxShield(Z_Param_Out_OldMaxShield);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_MaxShield

// Begin Class UCharacterAttributeSetBase Function OnRep_Mind
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Mind_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Mind_Parms
	{
		FGameplayAttributeData OldMind;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x86\xb7\xe5\x8d\xb4\xe6\x97\xb6\xe9\x97\xb4\xe5\x87\x8f\xe5\xb0\x91\xe7\x8e\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x86\xb7\xe5\x8d\xb4\xe6\x97\xb6\xe9\x97\xb4\xe5\x87\x8f\xe5\xb0\x91\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldMind_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldMind;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Mind_Statics::NewProp_OldMind = { "OldMind", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Mind_Parms, OldMind), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldMind_MetaData), NewProp_OldMind_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Mind_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Mind_Statics::NewProp_OldMind,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Mind_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Mind_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Mind", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Mind_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Mind_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Mind_Statics::CharacterAttributeSetBase_eventOnRep_Mind_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Mind_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Mind_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Mind_Statics::CharacterAttributeSetBase_eventOnRep_Mind_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Mind()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Mind_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Mind)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldMind);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Mind(Z_Param_Out_OldMind);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Mind

// Begin Class UCharacterAttributeSetBase Function OnRep_MindDamageTaken
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MindDamageTaken_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_MindDamageTaken_Parms
	{
		FGameplayAttributeData OldMindDamageTaken;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe8\xa7\x92\xe8\x89\xb2\xe6\x89\xbf\xe5\x8f\x97\xe4\xbc\xa4\xe5\xae\xb3\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xa7\x92\xe8\x89\xb2\xe6\x89\xbf\xe5\x8f\x97\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldMindDamageTaken_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldMindDamageTaken;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MindDamageTaken_Statics::NewProp_OldMindDamageTaken = { "OldMindDamageTaken", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_MindDamageTaken_Parms, OldMindDamageTaken), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldMindDamageTaken_MetaData), NewProp_OldMindDamageTaken_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MindDamageTaken_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MindDamageTaken_Statics::NewProp_OldMindDamageTaken,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MindDamageTaken_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MindDamageTaken_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_MindDamageTaken", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MindDamageTaken_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MindDamageTaken_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MindDamageTaken_Statics::CharacterAttributeSetBase_eventOnRep_MindDamageTaken_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MindDamageTaken_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MindDamageTaken_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MindDamageTaken_Statics::CharacterAttributeSetBase_eventOnRep_MindDamageTaken_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MindDamageTaken()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MindDamageTaken_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_MindDamageTaken)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldMindDamageTaken);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_MindDamageTaken(Z_Param_Out_OldMindDamageTaken);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_MindDamageTaken

// Begin Class UCharacterAttributeSetBase Function OnRep_MoveSpeedMult
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MoveSpeedMult_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_MoveSpeedMult_Parms
	{
		FGameplayAttributeData OldMoveSpeedMult;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\x9f\xba\xe7\xa1\x80\xe7\xa7\xbb\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9f\xba\xe7\xa1\x80\xe7\xa7\xbb\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldMoveSpeedMult_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldMoveSpeedMult;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MoveSpeedMult_Statics::NewProp_OldMoveSpeedMult = { "OldMoveSpeedMult", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_MoveSpeedMult_Parms, OldMoveSpeedMult), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldMoveSpeedMult_MetaData), NewProp_OldMoveSpeedMult_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MoveSpeedMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MoveSpeedMult_Statics::NewProp_OldMoveSpeedMult,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MoveSpeedMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MoveSpeedMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_MoveSpeedMult", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MoveSpeedMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MoveSpeedMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MoveSpeedMult_Statics::CharacterAttributeSetBase_eventOnRep_MoveSpeedMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MoveSpeedMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MoveSpeedMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MoveSpeedMult_Statics::CharacterAttributeSetBase_eventOnRep_MoveSpeedMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MoveSpeedMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MoveSpeedMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_MoveSpeedMult)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldMoveSpeedMult);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_MoveSpeedMult(Z_Param_Out_OldMoveSpeedMult);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_MoveSpeedMult

// Begin Class UCharacterAttributeSetBase Function OnRep_NatuRecoveryPer
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_NatuRecoveryPer_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_NatuRecoveryPer_Parms
	{
		FGameplayAttributeData OldNatuRecoveryPer;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe6\x9c\x80\xe7\xbb\x88\xe8\xa7\xa6\xe5\x8f\x91\xe6\xa6\x82\xe7\x8e\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x9c\x80\xe7\xbb\x88\xe8\xa7\xa6\xe5\x8f\x91\xe6\xa6\x82\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldNatuRecoveryPer_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldNatuRecoveryPer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_NatuRecoveryPer_Statics::NewProp_OldNatuRecoveryPer = { "OldNatuRecoveryPer", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_NatuRecoveryPer_Parms, OldNatuRecoveryPer), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldNatuRecoveryPer_MetaData), NewProp_OldNatuRecoveryPer_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_NatuRecoveryPer_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_NatuRecoveryPer_Statics::NewProp_OldNatuRecoveryPer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_NatuRecoveryPer_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_NatuRecoveryPer_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_NatuRecoveryPer", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_NatuRecoveryPer_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_NatuRecoveryPer_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_NatuRecoveryPer_Statics::CharacterAttributeSetBase_eventOnRep_NatuRecoveryPer_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_NatuRecoveryPer_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_NatuRecoveryPer_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_NatuRecoveryPer_Statics::CharacterAttributeSetBase_eventOnRep_NatuRecoveryPer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_NatuRecoveryPer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_NatuRecoveryPer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_NatuRecoveryPer)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldNatuRecoveryPer);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_NatuRecoveryPer(Z_Param_Out_OldNatuRecoveryPer);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_NatuRecoveryPer

// Begin Class UCharacterAttributeSetBase Function OnRep_PermanentShield
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShield_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_PermanentShield_Parms
	{
		FGameplayAttributeData OldPermanentShield;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x9c\x80\xe5\xa4\xa7\xe4\xb8\xb4\xe6\x97\xb6\xe6\x8a\xa4\xe7\x9b\xbe\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe5\xa4\xa7\xe4\xb8\xb4\xe6\x97\xb6\xe6\x8a\xa4\xe7\x9b\xbe" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldPermanentShield_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldPermanentShield;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShield_Statics::NewProp_OldPermanentShield = { "OldPermanentShield", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_PermanentShield_Parms, OldPermanentShield), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldPermanentShield_MetaData), NewProp_OldPermanentShield_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShield_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShield_Statics::NewProp_OldPermanentShield,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShield_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShield_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_PermanentShield", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShield_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShield_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShield_Statics::CharacterAttributeSetBase_eventOnRep_PermanentShield_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShield_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShield_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShield_Statics::CharacterAttributeSetBase_eventOnRep_PermanentShield_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShield()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShield_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_PermanentShield)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldPermanentShield);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_PermanentShield(Z_Param_Out_OldPermanentShield);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_PermanentShield

// Begin Class UCharacterAttributeSetBase Function OnRep_PermanentShieldMax
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShieldMax_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_PermanentShieldMax_Parms
	{
		FGameplayAttributeData OldPermanentShieldMax;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\xb0\xb8\xe4\xb9\x85\xe6\x8a\xa4\xe7\x9b\xbe\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\xb0\xb8\xe4\xb9\x85\xe6\x8a\xa4\xe7\x9b\xbe" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldPermanentShieldMax_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldPermanentShieldMax;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShieldMax_Statics::NewProp_OldPermanentShieldMax = { "OldPermanentShieldMax", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_PermanentShieldMax_Parms, OldPermanentShieldMax), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldPermanentShieldMax_MetaData), NewProp_OldPermanentShieldMax_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShieldMax_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShieldMax_Statics::NewProp_OldPermanentShieldMax,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShieldMax_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShieldMax_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_PermanentShieldMax", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShieldMax_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShieldMax_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShieldMax_Statics::CharacterAttributeSetBase_eventOnRep_PermanentShieldMax_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShieldMax_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShieldMax_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShieldMax_Statics::CharacterAttributeSetBase_eventOnRep_PermanentShieldMax_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShieldMax()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShieldMax_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_PermanentShieldMax)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldPermanentShieldMax);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_PermanentShieldMax(Z_Param_Out_OldPermanentShieldMax);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_PermanentShieldMax

// Begin Class UCharacterAttributeSetBase Function OnRep_ReduceCDRate
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ReduceCDRate_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_ReduceCDRate_Parms
	{
		FGameplayAttributeData OldReduceCDRate;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\x80\xe8\x83\xbd""1\xe5\x86\xb7\xe5\x8d\xb4\xe6\x97\xb6\xe9\x97\xb4\xe5\x87\x8f\xe5\xb0\x91\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd""1\xe5\x86\xb7\xe5\x8d\xb4\xe6\x97\xb6\xe9\x97\xb4\xe5\x87\x8f\xe5\xb0\x91\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldReduceCDRate_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldReduceCDRate;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ReduceCDRate_Statics::NewProp_OldReduceCDRate = { "OldReduceCDRate", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_ReduceCDRate_Parms, OldReduceCDRate), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldReduceCDRate_MetaData), NewProp_OldReduceCDRate_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ReduceCDRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ReduceCDRate_Statics::NewProp_OldReduceCDRate,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ReduceCDRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ReduceCDRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_ReduceCDRate", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ReduceCDRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ReduceCDRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ReduceCDRate_Statics::CharacterAttributeSetBase_eventOnRep_ReduceCDRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ReduceCDRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ReduceCDRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ReduceCDRate_Statics::CharacterAttributeSetBase_eventOnRep_ReduceCDRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ReduceCDRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ReduceCDRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_ReduceCDRate)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldReduceCDRate);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_ReduceCDRate(Z_Param_Out_OldReduceCDRate);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_ReduceCDRate

// Begin Class UCharacterAttributeSetBase Function OnRep_RunSpeed
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeed_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_RunSpeed_Parms
	{
		FGameplayAttributeData OldRunSpeed;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe7\xa7\xbb\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\xa7\xbb\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldRunSpeed_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldRunSpeed;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeed_Statics::NewProp_OldRunSpeed = { "OldRunSpeed", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_RunSpeed_Parms, OldRunSpeed), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldRunSpeed_MetaData), NewProp_OldRunSpeed_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeed_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeed_Statics::NewProp_OldRunSpeed,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeed_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeed_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_RunSpeed", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeed_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeed_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeed_Statics::CharacterAttributeSetBase_eventOnRep_RunSpeed_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeed_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeed_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeed_Statics::CharacterAttributeSetBase_eventOnRep_RunSpeed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeed()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeed_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_RunSpeed)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldRunSpeed);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_RunSpeed(Z_Param_Out_OldRunSpeed);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_RunSpeed

// Begin Class UCharacterAttributeSetBase Function OnRep_RunSpeedMult
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeedMult_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_RunSpeedMult_Parms
	{
		FGameplayAttributeData OldRunSpeedMult;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe7\xa7\xbb\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6\xe5\xa2\x9e\xe5\x8a\xa0\xe9\x87\x8f\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\xa7\xbb\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6\xe5\xa2\x9e\xe5\x8a\xa0\xe9\x87\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldRunSpeedMult_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldRunSpeedMult;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeedMult_Statics::NewProp_OldRunSpeedMult = { "OldRunSpeedMult", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_RunSpeedMult_Parms, OldRunSpeedMult), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldRunSpeedMult_MetaData), NewProp_OldRunSpeedMult_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeedMult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeedMult_Statics::NewProp_OldRunSpeedMult,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeedMult_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeedMult_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_RunSpeedMult", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeedMult_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeedMult_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeedMult_Statics::CharacterAttributeSetBase_eventOnRep_RunSpeedMult_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeedMult_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeedMult_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeedMult_Statics::CharacterAttributeSetBase_eventOnRep_RunSpeedMult_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeedMult()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeedMult_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_RunSpeedMult)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldRunSpeedMult);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_RunSpeedMult(Z_Param_Out_OldRunSpeedMult);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_RunSpeedMult

// Begin Class UCharacterAttributeSetBase Function OnRep_Shield
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Shield_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Shield_Parms
	{
		FGameplayAttributeData OldShield;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe6\x8a\x97\xe6\x80\xa7\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe6\x8a\x97\xe6\x80\xa7" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldShield_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldShield;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Shield_Statics::NewProp_OldShield = { "OldShield", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Shield_Parms, OldShield), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldShield_MetaData), NewProp_OldShield_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Shield_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Shield_Statics::NewProp_OldShield,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Shield_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Shield_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Shield", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Shield_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Shield_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Shield_Statics::CharacterAttributeSetBase_eventOnRep_Shield_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Shield_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Shield_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Shield_Statics::CharacterAttributeSetBase_eventOnRep_Shield_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Shield()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Shield_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Shield)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldShield);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Shield(Z_Param_Out_OldShield);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Shield

// Begin Class UCharacterAttributeSetBase Function OnRep_Skill_CDBase1
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase1_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Skill_CDBase1_Parms
	{
		FGameplayAttributeData OldSkill_CDBase1;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\x80\xe8\x83\xbd""6\xe6\x9c\x80\xe5\xa4\xa7\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd""6\xe6\x9c\x80\xe5\xa4\xa7\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldSkill_CDBase1_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldSkill_CDBase1;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase1_Statics::NewProp_OldSkill_CDBase1 = { "OldSkill_CDBase1", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Skill_CDBase1_Parms, OldSkill_CDBase1), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldSkill_CDBase1_MetaData), NewProp_OldSkill_CDBase1_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase1_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase1_Statics::NewProp_OldSkill_CDBase1,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase1_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase1_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Skill_CDBase1", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase1_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase1_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase1_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CDBase1_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase1_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase1_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase1_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CDBase1_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase1()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase1_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Skill_CDBase1)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldSkill_CDBase1);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Skill_CDBase1(Z_Param_Out_OldSkill_CDBase1);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Skill_CDBase1

// Begin Class UCharacterAttributeSetBase Function OnRep_Skill_CDBase2
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase2_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Skill_CDBase2_Parms
	{
		FGameplayAttributeData OldSkill_CDBase2;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\x80\xe8\x83\xbd""1\xe5\x86\xb7\xe5\x8d\xb4\xe6\x97\xb6\xe9\x97\xb4\xe5\x9f\xba\xe7\xa1\x80\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd""1\xe5\x86\xb7\xe5\x8d\xb4\xe6\x97\xb6\xe9\x97\xb4\xe5\x9f\xba\xe7\xa1\x80\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldSkill_CDBase2_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldSkill_CDBase2;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase2_Statics::NewProp_OldSkill_CDBase2 = { "OldSkill_CDBase2", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Skill_CDBase2_Parms, OldSkill_CDBase2), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldSkill_CDBase2_MetaData), NewProp_OldSkill_CDBase2_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase2_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase2_Statics::NewProp_OldSkill_CDBase2,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase2_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase2_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Skill_CDBase2", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase2_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase2_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase2_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CDBase2_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase2_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase2_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase2_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CDBase2_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase2()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase2_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Skill_CDBase2)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldSkill_CDBase2);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Skill_CDBase2(Z_Param_Out_OldSkill_CDBase2);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Skill_CDBase2

// Begin Class UCharacterAttributeSetBase Function OnRep_Skill_CDBase3
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase3_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Skill_CDBase3_Parms
	{
		FGameplayAttributeData OldSkill_CDBase3;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\x80\xe8\x83\xbd""2\xe5\x86\xb7\xe5\x8d\xb4\xe6\x97\xb6\xe9\x97\xb4\xe5\x9f\xba\xe7\xa1\x80\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd""2\xe5\x86\xb7\xe5\x8d\xb4\xe6\x97\xb6\xe9\x97\xb4\xe5\x9f\xba\xe7\xa1\x80\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldSkill_CDBase3_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldSkill_CDBase3;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase3_Statics::NewProp_OldSkill_CDBase3 = { "OldSkill_CDBase3", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Skill_CDBase3_Parms, OldSkill_CDBase3), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldSkill_CDBase3_MetaData), NewProp_OldSkill_CDBase3_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase3_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase3_Statics::NewProp_OldSkill_CDBase3,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase3_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase3_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Skill_CDBase3", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase3_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase3_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase3_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CDBase3_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase3_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase3_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase3_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CDBase3_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase3()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase3_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Skill_CDBase3)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldSkill_CDBase3);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Skill_CDBase3(Z_Param_Out_OldSkill_CDBase3);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Skill_CDBase3

// Begin Class UCharacterAttributeSetBase Function OnRep_Skill_CDBase4
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase4_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Skill_CDBase4_Parms
	{
		FGameplayAttributeData OldSkill_CDBase4;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\x80\xe8\x83\xbd""3\xe5\x86\xb7\xe5\x8d\xb4\xe6\x97\xb6\xe9\x97\xb4\xe5\x9f\xba\xe7\xa1\x80\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd""3\xe5\x86\xb7\xe5\x8d\xb4\xe6\x97\xb6\xe9\x97\xb4\xe5\x9f\xba\xe7\xa1\x80\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldSkill_CDBase4_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldSkill_CDBase4;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase4_Statics::NewProp_OldSkill_CDBase4 = { "OldSkill_CDBase4", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Skill_CDBase4_Parms, OldSkill_CDBase4), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldSkill_CDBase4_MetaData), NewProp_OldSkill_CDBase4_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase4_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase4_Statics::NewProp_OldSkill_CDBase4,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase4_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase4_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Skill_CDBase4", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase4_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase4_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase4_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CDBase4_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase4_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase4_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase4_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CDBase4_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase4()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase4_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Skill_CDBase4)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldSkill_CDBase4);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Skill_CDBase4(Z_Param_Out_OldSkill_CDBase4);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Skill_CDBase4

// Begin Class UCharacterAttributeSetBase Function OnRep_Skill_CDBase5
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase5_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Skill_CDBase5_Parms
	{
		FGameplayAttributeData OldSkill_CDBase5;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\x80\xe8\x83\xbd""4\xe5\x86\xb7\xe5\x8d\xb4\xe6\x97\xb6\xe9\x97\xb4\xe5\x9f\xba\xe7\xa1\x80\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd""4\xe5\x86\xb7\xe5\x8d\xb4\xe6\x97\xb6\xe9\x97\xb4\xe5\x9f\xba\xe7\xa1\x80\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldSkill_CDBase5_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldSkill_CDBase5;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase5_Statics::NewProp_OldSkill_CDBase5 = { "OldSkill_CDBase5", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Skill_CDBase5_Parms, OldSkill_CDBase5), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldSkill_CDBase5_MetaData), NewProp_OldSkill_CDBase5_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase5_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase5_Statics::NewProp_OldSkill_CDBase5,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase5_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase5_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Skill_CDBase5", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase5_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase5_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase5_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CDBase5_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase5_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase5_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase5_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CDBase5_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase5()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase5_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Skill_CDBase5)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldSkill_CDBase5);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Skill_CDBase5(Z_Param_Out_OldSkill_CDBase5);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Skill_CDBase5

// Begin Class UCharacterAttributeSetBase Function OnRep_Skill_CDBase6
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase6_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Skill_CDBase6_Parms
	{
		FGameplayAttributeData OldSkill_CDBase6;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\x80\xe8\x83\xbd""5\xe5\x86\xb7\xe5\x8d\xb4\xe6\x97\xb6\xe9\x97\xb4\xe5\x9f\xba\xe7\xa1\x80\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd""5\xe5\x86\xb7\xe5\x8d\xb4\xe6\x97\xb6\xe9\x97\xb4\xe5\x9f\xba\xe7\xa1\x80\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldSkill_CDBase6_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldSkill_CDBase6;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase6_Statics::NewProp_OldSkill_CDBase6 = { "OldSkill_CDBase6", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Skill_CDBase6_Parms, OldSkill_CDBase6), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldSkill_CDBase6_MetaData), NewProp_OldSkill_CDBase6_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase6_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase6_Statics::NewProp_OldSkill_CDBase6,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase6_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase6_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Skill_CDBase6", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase6_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase6_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase6_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CDBase6_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase6_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase6_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase6_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CDBase6_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase6()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase6_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Skill_CDBase6)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldSkill_CDBase6);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Skill_CDBase6(Z_Param_Out_OldSkill_CDBase6);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Skill_CDBase6

// Begin Class UCharacterAttributeSetBase Function OnRep_Skill_CDReduction1
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDReduction1_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Skill_CDReduction1_Parms
	{
		FGameplayAttributeData OldSkill_CDReduction1;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\x80\xe8\x83\xbd""6\xe5\x86\xb7\xe5\x8d\xb4\xe6\x97\xb6\xe9\x97\xb4\xe5\x9f\xba\xe7\xa1\x80\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd""6\xe5\x86\xb7\xe5\x8d\xb4\xe6\x97\xb6\xe9\x97\xb4\xe5\x9f\xba\xe7\xa1\x80\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldSkill_CDReduction1_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldSkill_CDReduction1;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDReduction1_Statics::NewProp_OldSkill_CDReduction1 = { "OldSkill_CDReduction1", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Skill_CDReduction1_Parms, OldSkill_CDReduction1), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldSkill_CDReduction1_MetaData), NewProp_OldSkill_CDReduction1_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDReduction1_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDReduction1_Statics::NewProp_OldSkill_CDReduction1,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDReduction1_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDReduction1_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Skill_CDReduction1", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDReduction1_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDReduction1_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDReduction1_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CDReduction1_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDReduction1_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDReduction1_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDReduction1_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CDReduction1_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDReduction1()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDReduction1_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Skill_CDReduction1)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldSkill_CDReduction1);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Skill_CDReduction1(Z_Param_Out_OldSkill_CDReduction1);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Skill_CDReduction1

// Begin Class UCharacterAttributeSetBase Function OnRep_Skill_CurNum1
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum1_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Skill_CurNum1_Parms
	{
		FGameplayAttributeData OldSkill_CurNum1;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe7\xaa\x81\xe5\x8f\x91\xe6\x94\xbb\xe5\x87\xbb\xe7\x8e\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\xaa\x81\xe5\x8f\x91\xe6\x94\xbb\xe5\x87\xbb\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldSkill_CurNum1_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldSkill_CurNum1;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum1_Statics::NewProp_OldSkill_CurNum1 = { "OldSkill_CurNum1", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Skill_CurNum1_Parms, OldSkill_CurNum1), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldSkill_CurNum1_MetaData), NewProp_OldSkill_CurNum1_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum1_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum1_Statics::NewProp_OldSkill_CurNum1,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum1_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum1_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Skill_CurNum1", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum1_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum1_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum1_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CurNum1_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum1_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum1_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum1_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CurNum1_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum1()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum1_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Skill_CurNum1)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldSkill_CurNum1);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Skill_CurNum1(Z_Param_Out_OldSkill_CurNum1);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Skill_CurNum1

// Begin Class UCharacterAttributeSetBase Function OnRep_Skill_CurNum2
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum2_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Skill_CurNum2_Parms
	{
		FGameplayAttributeData OldSkill_CurNum2;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\x80\xe8\x83\xbd""1\xe5\xbd\x93\xe5\x89\x8d\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd""1\xe5\xbd\x93\xe5\x89\x8d\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldSkill_CurNum2_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldSkill_CurNum2;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum2_Statics::NewProp_OldSkill_CurNum2 = { "OldSkill_CurNum2", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Skill_CurNum2_Parms, OldSkill_CurNum2), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldSkill_CurNum2_MetaData), NewProp_OldSkill_CurNum2_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum2_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum2_Statics::NewProp_OldSkill_CurNum2,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum2_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum2_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Skill_CurNum2", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum2_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum2_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum2_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CurNum2_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum2_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum2_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum2_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CurNum2_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum2()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum2_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Skill_CurNum2)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldSkill_CurNum2);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Skill_CurNum2(Z_Param_Out_OldSkill_CurNum2);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Skill_CurNum2

// Begin Class UCharacterAttributeSetBase Function OnRep_Skill_CurNum3
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum3_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Skill_CurNum3_Parms
	{
		FGameplayAttributeData OldSkill_CurNum3;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\x80\xe8\x83\xbd""2\xe5\xbd\x93\xe5\x89\x8d\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd""2\xe5\xbd\x93\xe5\x89\x8d\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldSkill_CurNum3_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldSkill_CurNum3;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum3_Statics::NewProp_OldSkill_CurNum3 = { "OldSkill_CurNum3", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Skill_CurNum3_Parms, OldSkill_CurNum3), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldSkill_CurNum3_MetaData), NewProp_OldSkill_CurNum3_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum3_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum3_Statics::NewProp_OldSkill_CurNum3,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum3_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum3_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Skill_CurNum3", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum3_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum3_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum3_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CurNum3_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum3_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum3_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum3_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CurNum3_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum3()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum3_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Skill_CurNum3)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldSkill_CurNum3);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Skill_CurNum3(Z_Param_Out_OldSkill_CurNum3);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Skill_CurNum3

// Begin Class UCharacterAttributeSetBase Function OnRep_Skill_CurNum4
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum4_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Skill_CurNum4_Parms
	{
		FGameplayAttributeData OldSkill_CurNum4;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\x80\xe8\x83\xbd""3\xe5\xbd\x93\xe5\x89\x8d\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd""3\xe5\xbd\x93\xe5\x89\x8d\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldSkill_CurNum4_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldSkill_CurNum4;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum4_Statics::NewProp_OldSkill_CurNum4 = { "OldSkill_CurNum4", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Skill_CurNum4_Parms, OldSkill_CurNum4), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldSkill_CurNum4_MetaData), NewProp_OldSkill_CurNum4_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum4_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum4_Statics::NewProp_OldSkill_CurNum4,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum4_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum4_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Skill_CurNum4", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum4_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum4_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum4_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CurNum4_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum4_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum4_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum4_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CurNum4_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum4()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum4_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Skill_CurNum4)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldSkill_CurNum4);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Skill_CurNum4(Z_Param_Out_OldSkill_CurNum4);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Skill_CurNum4

// Begin Class UCharacterAttributeSetBase Function OnRep_Skill_CurNum5
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum5_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Skill_CurNum5_Parms
	{
		FGameplayAttributeData OldSkill_CurNum5;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\x80\xe8\x83\xbd""4\xe5\xbd\x93\xe5\x89\x8d\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd""4\xe5\xbd\x93\xe5\x89\x8d\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldSkill_CurNum5_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldSkill_CurNum5;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum5_Statics::NewProp_OldSkill_CurNum5 = { "OldSkill_CurNum5", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Skill_CurNum5_Parms, OldSkill_CurNum5), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldSkill_CurNum5_MetaData), NewProp_OldSkill_CurNum5_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum5_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum5_Statics::NewProp_OldSkill_CurNum5,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum5_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum5_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Skill_CurNum5", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum5_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum5_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum5_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CurNum5_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum5_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum5_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum5_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CurNum5_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum5()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum5_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Skill_CurNum5)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldSkill_CurNum5);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Skill_CurNum5(Z_Param_Out_OldSkill_CurNum5);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Skill_CurNum5

// Begin Class UCharacterAttributeSetBase Function OnRep_Skill_CurNum6
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum6_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Skill_CurNum6_Parms
	{
		FGameplayAttributeData OldSkill_CurNum6;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\x80\xe8\x83\xbd""5\xe5\xbd\x93\xe5\x89\x8d\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd""5\xe5\xbd\x93\xe5\x89\x8d\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldSkill_CurNum6_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldSkill_CurNum6;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum6_Statics::NewProp_OldSkill_CurNum6 = { "OldSkill_CurNum6", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Skill_CurNum6_Parms, OldSkill_CurNum6), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldSkill_CurNum6_MetaData), NewProp_OldSkill_CurNum6_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum6_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum6_Statics::NewProp_OldSkill_CurNum6,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum6_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum6_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Skill_CurNum6", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum6_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum6_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum6_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CurNum6_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum6_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum6_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum6_Statics::CharacterAttributeSetBase_eventOnRep_Skill_CurNum6_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum6()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum6_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Skill_CurNum6)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldSkill_CurNum6);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Skill_CurNum6(Z_Param_Out_OldSkill_CurNum6);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Skill_CurNum6

// Begin Class UCharacterAttributeSetBase Function OnRep_Skill_MaxNum1
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum1_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Skill_MaxNum1_Parms
	{
		FGameplayAttributeData OldSkill_MaxNum1;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\x80\xe8\x83\xbd""6\xe5\xbd\x93\xe5\x89\x8d\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd""6\xe5\xbd\x93\xe5\x89\x8d\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldSkill_MaxNum1_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldSkill_MaxNum1;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum1_Statics::NewProp_OldSkill_MaxNum1 = { "OldSkill_MaxNum1", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Skill_MaxNum1_Parms, OldSkill_MaxNum1), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldSkill_MaxNum1_MetaData), NewProp_OldSkill_MaxNum1_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum1_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum1_Statics::NewProp_OldSkill_MaxNum1,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum1_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum1_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Skill_MaxNum1", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum1_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum1_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum1_Statics::CharacterAttributeSetBase_eventOnRep_Skill_MaxNum1_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum1_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum1_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum1_Statics::CharacterAttributeSetBase_eventOnRep_Skill_MaxNum1_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum1()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum1_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Skill_MaxNum1)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldSkill_MaxNum1);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Skill_MaxNum1(Z_Param_Out_OldSkill_MaxNum1);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Skill_MaxNum1

// Begin Class UCharacterAttributeSetBase Function OnRep_Skill_MaxNum2
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum2_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Skill_MaxNum2_Parms
	{
		FGameplayAttributeData OldSkill_MaxNum2;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\x80\xe8\x83\xbd""1\xe6\x9c\x80\xe5\xa4\xa7\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd""1\xe6\x9c\x80\xe5\xa4\xa7\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldSkill_MaxNum2_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldSkill_MaxNum2;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum2_Statics::NewProp_OldSkill_MaxNum2 = { "OldSkill_MaxNum2", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Skill_MaxNum2_Parms, OldSkill_MaxNum2), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldSkill_MaxNum2_MetaData), NewProp_OldSkill_MaxNum2_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum2_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum2_Statics::NewProp_OldSkill_MaxNum2,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum2_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum2_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Skill_MaxNum2", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum2_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum2_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum2_Statics::CharacterAttributeSetBase_eventOnRep_Skill_MaxNum2_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum2_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum2_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum2_Statics::CharacterAttributeSetBase_eventOnRep_Skill_MaxNum2_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum2()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum2_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Skill_MaxNum2)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldSkill_MaxNum2);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Skill_MaxNum2(Z_Param_Out_OldSkill_MaxNum2);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Skill_MaxNum2

// Begin Class UCharacterAttributeSetBase Function OnRep_Skill_MaxNum3
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum3_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Skill_MaxNum3_Parms
	{
		FGameplayAttributeData OldSkill_MaxNum3;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\x80\xe8\x83\xbd""2\xe6\x9c\x80\xe5\xa4\xa7\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd""2\xe6\x9c\x80\xe5\xa4\xa7\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldSkill_MaxNum3_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldSkill_MaxNum3;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum3_Statics::NewProp_OldSkill_MaxNum3 = { "OldSkill_MaxNum3", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Skill_MaxNum3_Parms, OldSkill_MaxNum3), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldSkill_MaxNum3_MetaData), NewProp_OldSkill_MaxNum3_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum3_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum3_Statics::NewProp_OldSkill_MaxNum3,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum3_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum3_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Skill_MaxNum3", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum3_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum3_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum3_Statics::CharacterAttributeSetBase_eventOnRep_Skill_MaxNum3_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum3_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum3_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum3_Statics::CharacterAttributeSetBase_eventOnRep_Skill_MaxNum3_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum3()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum3_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Skill_MaxNum3)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldSkill_MaxNum3);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Skill_MaxNum3(Z_Param_Out_OldSkill_MaxNum3);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Skill_MaxNum3

// Begin Class UCharacterAttributeSetBase Function OnRep_Skill_MaxNum4
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum4_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Skill_MaxNum4_Parms
	{
		FGameplayAttributeData OldSkill_MaxNum4;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\x80\xe8\x83\xbd""3\xe6\x9c\x80\xe5\xa4\xa7\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd""3\xe6\x9c\x80\xe5\xa4\xa7\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldSkill_MaxNum4_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldSkill_MaxNum4;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum4_Statics::NewProp_OldSkill_MaxNum4 = { "OldSkill_MaxNum4", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Skill_MaxNum4_Parms, OldSkill_MaxNum4), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldSkill_MaxNum4_MetaData), NewProp_OldSkill_MaxNum4_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum4_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum4_Statics::NewProp_OldSkill_MaxNum4,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum4_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum4_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Skill_MaxNum4", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum4_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum4_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum4_Statics::CharacterAttributeSetBase_eventOnRep_Skill_MaxNum4_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum4_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum4_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum4_Statics::CharacterAttributeSetBase_eventOnRep_Skill_MaxNum4_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum4()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum4_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Skill_MaxNum4)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldSkill_MaxNum4);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Skill_MaxNum4(Z_Param_Out_OldSkill_MaxNum4);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Skill_MaxNum4

// Begin Class UCharacterAttributeSetBase Function OnRep_Skill_MaxNum5
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum5_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Skill_MaxNum5_Parms
	{
		FGameplayAttributeData OldSkill_MaxNum5;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\x80\xe8\x83\xbd""4\xe6\x9c\x80\xe5\xa4\xa7\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd""4\xe6\x9c\x80\xe5\xa4\xa7\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldSkill_MaxNum5_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldSkill_MaxNum5;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum5_Statics::NewProp_OldSkill_MaxNum5 = { "OldSkill_MaxNum5", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Skill_MaxNum5_Parms, OldSkill_MaxNum5), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldSkill_MaxNum5_MetaData), NewProp_OldSkill_MaxNum5_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum5_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum5_Statics::NewProp_OldSkill_MaxNum5,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum5_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum5_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Skill_MaxNum5", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum5_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum5_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum5_Statics::CharacterAttributeSetBase_eventOnRep_Skill_MaxNum5_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum5_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum5_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum5_Statics::CharacterAttributeSetBase_eventOnRep_Skill_MaxNum5_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum5()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum5_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Skill_MaxNum5)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldSkill_MaxNum5);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Skill_MaxNum5(Z_Param_Out_OldSkill_MaxNum5);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Skill_MaxNum5

// Begin Class UCharacterAttributeSetBase Function OnRep_Skill_MaxNum6
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum6_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Skill_MaxNum6_Parms
	{
		FGameplayAttributeData OldSkill_MaxNum6;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x8a\x80\xe8\x83\xbd""5\xe6\x9c\x80\xe5\xa4\xa7\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd""5\xe6\x9c\x80\xe5\xa4\xa7\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldSkill_MaxNum6_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldSkill_MaxNum6;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum6_Statics::NewProp_OldSkill_MaxNum6 = { "OldSkill_MaxNum6", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Skill_MaxNum6_Parms, OldSkill_MaxNum6), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldSkill_MaxNum6_MetaData), NewProp_OldSkill_MaxNum6_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum6_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum6_Statics::NewProp_OldSkill_MaxNum6,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum6_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum6_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Skill_MaxNum6", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum6_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum6_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum6_Statics::CharacterAttributeSetBase_eventOnRep_Skill_MaxNum6_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum6_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum6_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum6_Statics::CharacterAttributeSetBase_eventOnRep_Skill_MaxNum6_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum6()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum6_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Skill_MaxNum6)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldSkill_MaxNum6);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Skill_MaxNum6(Z_Param_Out_OldSkill_MaxNum6);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Skill_MaxNum6

// Begin Class UCharacterAttributeSetBase Function OnRep_SleepTime
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SleepTime_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_SleepTime_Parms
	{
		FGameplayAttributeData OldSleepTime;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x81\x93\xe5\x85\xb7\xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldSleepTime_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldSleepTime;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SleepTime_Statics::NewProp_OldSleepTime = { "OldSleepTime", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_SleepTime_Parms, OldSleepTime), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldSleepTime_MetaData), NewProp_OldSleepTime_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SleepTime_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SleepTime_Statics::NewProp_OldSleepTime,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SleepTime_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SleepTime_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_SleepTime", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SleepTime_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SleepTime_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SleepTime_Statics::CharacterAttributeSetBase_eventOnRep_SleepTime_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SleepTime_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SleepTime_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SleepTime_Statics::CharacterAttributeSetBase_eventOnRep_SleepTime_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SleepTime()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SleepTime_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_SleepTime)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldSleepTime);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_SleepTime(Z_Param_Out_OldSleepTime);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_SleepTime

// Begin Class UCharacterAttributeSetBase Function OnRep_SourcePoint
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SourcePoint_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_SourcePoint_Parms
	{
		FGameplayAttributeData OldSourcePoint;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe9\x87\x91\xe5\xb8\x81\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x87\x91\xe5\xb8\x81" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldSourcePoint_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldSourcePoint;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SourcePoint_Statics::NewProp_OldSourcePoint = { "OldSourcePoint", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_SourcePoint_Parms, OldSourcePoint), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldSourcePoint_MetaData), NewProp_OldSourcePoint_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SourcePoint_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SourcePoint_Statics::NewProp_OldSourcePoint,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SourcePoint_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SourcePoint_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_SourcePoint", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SourcePoint_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SourcePoint_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SourcePoint_Statics::CharacterAttributeSetBase_eventOnRep_SourcePoint_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SourcePoint_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SourcePoint_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SourcePoint_Statics::CharacterAttributeSetBase_eventOnRep_SourcePoint_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SourcePoint()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SourcePoint_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_SourcePoint)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldSourcePoint);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_SourcePoint(Z_Param_Out_OldSourcePoint);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_SourcePoint

// Begin Class UCharacterAttributeSetBase Function OnRep_StartHealth
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_StartHealth_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_StartHealth_Parms
	{
		FGameplayAttributeData OldStartHealth;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldStartHealth_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldStartHealth;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_StartHealth_Statics::NewProp_OldStartHealth = { "OldStartHealth", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_StartHealth_Parms, OldStartHealth), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldStartHealth_MetaData), NewProp_OldStartHealth_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_StartHealth_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_StartHealth_Statics::NewProp_OldStartHealth,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_StartHealth_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_StartHealth_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_StartHealth", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_StartHealth_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_StartHealth_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_StartHealth_Statics::CharacterAttributeSetBase_eventOnRep_StartHealth_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_StartHealth_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_StartHealth_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_StartHealth_Statics::CharacterAttributeSetBase_eventOnRep_StartHealth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_StartHealth()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_StartHealth_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_StartHealth)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldStartHealth);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_StartHealth(Z_Param_Out_OldStartHealth);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_StartHealth

// Begin Class UCharacterAttributeSetBase Function OnRep_SuddenAttackRate
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SuddenAttackRate_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_SuddenAttackRate_Parms
	{
		FGameplayAttributeData OldSuddenAttackRate;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x94\xbb\xe5\x87\xbb\xe9\x80\x9f\xe5\xba\xa6\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x94\xbb\xe5\x87\xbb\xe9\x80\x9f\xe5\xba\xa6" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldSuddenAttackRate_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldSuddenAttackRate;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SuddenAttackRate_Statics::NewProp_OldSuddenAttackRate = { "OldSuddenAttackRate", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_SuddenAttackRate_Parms, OldSuddenAttackRate), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldSuddenAttackRate_MetaData), NewProp_OldSuddenAttackRate_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SuddenAttackRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SuddenAttackRate_Statics::NewProp_OldSuddenAttackRate,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SuddenAttackRate_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SuddenAttackRate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_SuddenAttackRate", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SuddenAttackRate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SuddenAttackRate_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SuddenAttackRate_Statics::CharacterAttributeSetBase_eventOnRep_SuddenAttackRate_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SuddenAttackRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SuddenAttackRate_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SuddenAttackRate_Statics::CharacterAttributeSetBase_eventOnRep_SuddenAttackRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SuddenAttackRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SuddenAttackRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_SuddenAttackRate)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldSuddenAttackRate);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_SuddenAttackRate(Z_Param_Out_OldSuddenAttackRate);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_SuddenAttackRate

// Begin Class UCharacterAttributeSetBase Function OnRep_TargetLevel
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TargetLevel_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_TargetLevel_Parms
	{
		FGameplayAttributeData OldTargetLevel;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\xbd\x93\xe5\x89\x8d\xe7\xad\x89\xe7\xba\xa7\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xbd\x93\xe5\x89\x8d\xe7\xad\x89\xe7\xba\xa7" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldTargetLevel_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldTargetLevel;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TargetLevel_Statics::NewProp_OldTargetLevel = { "OldTargetLevel", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_TargetLevel_Parms, OldTargetLevel), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldTargetLevel_MetaData), NewProp_OldTargetLevel_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TargetLevel_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TargetLevel_Statics::NewProp_OldTargetLevel,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TargetLevel_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TargetLevel_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_TargetLevel", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TargetLevel_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TargetLevel_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TargetLevel_Statics::CharacterAttributeSetBase_eventOnRep_TargetLevel_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TargetLevel_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TargetLevel_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TargetLevel_Statics::CharacterAttributeSetBase_eventOnRep_TargetLevel_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TargetLevel()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TargetLevel_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_TargetLevel)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldTargetLevel);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_TargetLevel(Z_Param_Out_OldTargetLevel);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_TargetLevel

// Begin Class UCharacterAttributeSetBase Function OnRep_Test_BaseAttackBuff_1
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Test_BaseAttackBuff_1_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_Test_BaseAttackBuff_1_Parms
	{
		FGameplayAttributeData OldTest_BaseAttackBuff_1;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe7\x9d\xa1\xe7\x9c\xa0\xe6\x97\xb6\xe9\x97\xb4\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x9d\xa1\xe7\x9c\xa0\xe6\x97\xb6\xe9\x97\xb4" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldTest_BaseAttackBuff_1_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldTest_BaseAttackBuff_1;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Test_BaseAttackBuff_1_Statics::NewProp_OldTest_BaseAttackBuff_1 = { "OldTest_BaseAttackBuff_1", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_Test_BaseAttackBuff_1_Parms, OldTest_BaseAttackBuff_1), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldTest_BaseAttackBuff_1_MetaData), NewProp_OldTest_BaseAttackBuff_1_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Test_BaseAttackBuff_1_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Test_BaseAttackBuff_1_Statics::NewProp_OldTest_BaseAttackBuff_1,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Test_BaseAttackBuff_1_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Test_BaseAttackBuff_1_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_Test_BaseAttackBuff_1", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Test_BaseAttackBuff_1_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Test_BaseAttackBuff_1_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Test_BaseAttackBuff_1_Statics::CharacterAttributeSetBase_eventOnRep_Test_BaseAttackBuff_1_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Test_BaseAttackBuff_1_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Test_BaseAttackBuff_1_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Test_BaseAttackBuff_1_Statics::CharacterAttributeSetBase_eventOnRep_Test_BaseAttackBuff_1_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Test_BaseAttackBuff_1()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Test_BaseAttackBuff_1_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_Test_BaseAttackBuff_1)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldTest_BaseAttackBuff_1);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_Test_BaseAttackBuff_1(Z_Param_Out_OldTest_BaseAttackBuff_1);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_Test_BaseAttackBuff_1

// Begin Class UCharacterAttributeSetBase Function OnRep_TotalImpulse
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TotalImpulse_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_TotalImpulse_Parms
	{
		FGameplayAttributeData OldTotalImpulse;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe5\xa5\x94\xe8\xb7\x91\xe9\x80\x9f\xe5\xba\xa6\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xa5\x94\xe8\xb7\x91\xe9\x80\x9f\xe5\xba\xa6" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldTotalImpulse_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldTotalImpulse;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TotalImpulse_Statics::NewProp_OldTotalImpulse = { "OldTotalImpulse", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_TotalImpulse_Parms, OldTotalImpulse), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldTotalImpulse_MetaData), NewProp_OldTotalImpulse_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TotalImpulse_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TotalImpulse_Statics::NewProp_OldTotalImpulse,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TotalImpulse_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TotalImpulse_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_TotalImpulse", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TotalImpulse_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TotalImpulse_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TotalImpulse_Statics::CharacterAttributeSetBase_eventOnRep_TotalImpulse_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TotalImpulse_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TotalImpulse_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TotalImpulse_Statics::CharacterAttributeSetBase_eventOnRep_TotalImpulse_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TotalImpulse()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TotalImpulse_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_TotalImpulse)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldTotalImpulse);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_TotalImpulse(Z_Param_Out_OldTotalImpulse);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_TotalImpulse

// Begin Class UCharacterAttributeSetBase Function OnRep_WalkSpeed
struct Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_WalkSpeed_Statics
{
	struct CharacterAttributeSetBase_eventOnRep_WalkSpeed_Parms
	{
		FGameplayAttributeData OldWalkSpeed;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "// \xe6\x94\xbb\xe5\x87\xbb\xe9\x97\xb4\xe9\x9a\x94\xe6\x97\xb6\xe9\x97\xb4\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x94\xbb\xe5\x87\xbb\xe9\x97\xb4\xe9\x9a\x94\xe6\x97\xb6\xe9\x97\xb4" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OldWalkSpeed_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_OldWalkSpeed;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_WalkSpeed_Statics::NewProp_OldWalkSpeed = { "OldWalkSpeed", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(CharacterAttributeSetBase_eventOnRep_WalkSpeed_Parms, OldWalkSpeed), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OldWalkSpeed_MetaData), NewProp_OldWalkSpeed_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_WalkSpeed_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_WalkSpeed_Statics::NewProp_OldWalkSpeed,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_WalkSpeed_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_WalkSpeed_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UCharacterAttributeSetBase, nullptr, "OnRep_WalkSpeed", nullptr, nullptr, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_WalkSpeed_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_WalkSpeed_Statics::PropPointers), sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_WalkSpeed_Statics::CharacterAttributeSetBase_eventOnRep_WalkSpeed_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_WalkSpeed_Statics::Function_MetaDataParams), Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_WalkSpeed_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_WalkSpeed_Statics::CharacterAttributeSetBase_eventOnRep_WalkSpeed_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_WalkSpeed()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_WalkSpeed_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UCharacterAttributeSetBase::execOnRep_WalkSpeed)
{
	P_GET_STRUCT_REF(FGameplayAttributeData,Z_Param_Out_OldWalkSpeed);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnRep_WalkSpeed(Z_Param_Out_OldWalkSpeed);
	P_NATIVE_END;
}
// End Class UCharacterAttributeSetBase Function OnRep_WalkSpeed

// Begin Class UCharacterAttributeSetBase
void UCharacterAttributeSetBase::StaticRegisterNativesUCharacterAttributeSetBase()
{
	UClass* Class = UCharacterAttributeSetBase::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "OnRep_Armor", &UCharacterAttributeSetBase::execOnRep_Armor },
		{ "OnRep_ArmorPiercing", &UCharacterAttributeSetBase::execOnRep_ArmorPiercing },
		{ "OnRep_AtkCritDmgRate", &UCharacterAttributeSetBase::execOnRep_AtkCritDmgRate },
		{ "OnRep_AtkCritRate", &UCharacterAttributeSetBase::execOnRep_AtkCritRate },
		{ "OnRep_AtkDmg", &UCharacterAttributeSetBase::execOnRep_AtkDmg },
		{ "OnRep_AtkGrowthMult", &UCharacterAttributeSetBase::execOnRep_AtkGrowthMult },
		{ "OnRep_AttackDuration", &UCharacterAttributeSetBase::execOnRep_AttackDuration },
		{ "OnRep_AttackRate", &UCharacterAttributeSetBase::execOnRep_AttackRate },
		{ "OnRep_AttackType", &UCharacterAttributeSetBase::execOnRep_AttackType },
		{ "OnRep_AttackVulnerability", &UCharacterAttributeSetBase::execOnRep_AttackVulnerability },
		{ "OnRep_BaseArmor", &UCharacterAttributeSetBase::execOnRep_BaseArmor },
		{ "OnRep_BaseAtkDuration", &UCharacterAttributeSetBase::execOnRep_BaseAtkDuration },
		{ "OnRep_BaseAttack", &UCharacterAttributeSetBase::execOnRep_BaseAttack },
		{ "OnRep_BaseChariCritDmg", &UCharacterAttributeSetBase::execOnRep_BaseChariCritDmg },
		{ "OnRep_BaseChariCritRate", &UCharacterAttributeSetBase::execOnRep_BaseChariCritRate },
		{ "OnRep_BaseChariReduction", &UCharacterAttributeSetBase::execOnRep_BaseChariReduction },
		{ "OnRep_BaseCritDmg", &UCharacterAttributeSetBase::execOnRep_BaseCritDmg },
		{ "OnRep_BaseCritRate", &UCharacterAttributeSetBase::execOnRep_BaseCritRate },
		{ "OnRep_BaseHealth", &UCharacterAttributeSetBase::execOnRep_BaseHealth },
		{ "OnRep_BaseJumpImpulse", &UCharacterAttributeSetBase::execOnRep_BaseJumpImpulse },
		{ "OnRep_BaseMoveSpeed", &UCharacterAttributeSetBase::execOnRep_BaseMoveSpeed },
		{ "OnRep_CanFly", &UCharacterAttributeSetBase::execOnRep_CanFly },
		{ "OnRep_ChariCritDmg", &UCharacterAttributeSetBase::execOnRep_ChariCritDmg },
		{ "OnRep_ChariGrowthMult", &UCharacterAttributeSetBase::execOnRep_ChariGrowthMult },
		{ "OnRep_ChariRedCritDmg", &UCharacterAttributeSetBase::execOnRep_ChariRedCritDmg },
		{ "OnRep_ChariVulnerability", &UCharacterAttributeSetBase::execOnRep_ChariVulnerability },
		{ "OnRep_Coin", &UCharacterAttributeSetBase::execOnRep_Coin },
		{ "OnRep_CritAtkDmg", &UCharacterAttributeSetBase::execOnRep_CritAtkDmg },
		{ "OnRep_CurAggro", &UCharacterAttributeSetBase::execOnRep_CurAggro },
		{ "OnRep_CurExp", &UCharacterAttributeSetBase::execOnRep_CurExp },
		{ "OnRep_CurFlyTime", &UCharacterAttributeSetBase::execOnRep_CurFlyTime },
		{ "OnRep_CurLevel", &UCharacterAttributeSetBase::execOnRep_CurLevel },
		{ "OnRep_CurMind", &UCharacterAttributeSetBase::execOnRep_CurMind },
		{ "OnRep_CurReviveCount", &UCharacterAttributeSetBase::execOnRep_CurReviveCount },
		{ "OnRep_DamageTaken", &UCharacterAttributeSetBase::execOnRep_DamageTaken },
		{ "OnRep_DefReviveCount", &UCharacterAttributeSetBase::execOnRep_DefReviveCount },
		{ "OnRep_EnmTakenChari", &UCharacterAttributeSetBase::execOnRep_EnmTakenChari },
		{ "OnRep_Exp", &UCharacterAttributeSetBase::execOnRep_Exp },
		{ "OnRep_FinalChari", &UCharacterAttributeSetBase::execOnRep_FinalChari },
		{ "OnRep_FinalChariCritDmg", &UCharacterAttributeSetBase::execOnRep_FinalChariCritDmg },
		{ "OnRep_FinalChariCritRate", &UCharacterAttributeSetBase::execOnRep_FinalChariCritRate },
		{ "OnRep_FinalChariDmgNoCrit", &UCharacterAttributeSetBase::execOnRep_FinalChariDmgNoCrit },
		{ "OnRep_FinalCritRate", &UCharacterAttributeSetBase::execOnRep_FinalCritRate },
		{ "OnRep_FinalHealth", &UCharacterAttributeSetBase::execOnRep_FinalHealth },
		{ "OnRep_FinalReviveCount", &UCharacterAttributeSetBase::execOnRep_FinalReviveCount },
		{ "OnRep_FinalTriggerProb", &UCharacterAttributeSetBase::execOnRep_FinalTriggerProb },
		{ "OnRep_FlyRecoveryRate", &UCharacterAttributeSetBase::execOnRep_FlyRecoveryRate },
		{ "OnRep_FlyTime", &UCharacterAttributeSetBase::execOnRep_FlyTime },
		{ "OnRep_Health", &UCharacterAttributeSetBase::execOnRep_Health },
		{ "OnRep_HealthResistance", &UCharacterAttributeSetBase::execOnRep_HealthResistance },
		{ "OnRep_HeroCritDmg", &UCharacterAttributeSetBase::execOnRep_HeroCritDmg },
		{ "OnRep_HeroDmg", &UCharacterAttributeSetBase::execOnRep_HeroDmg },
		{ "OnRep_HighAggroThreshold", &UCharacterAttributeSetBase::execOnRep_HighAggroThreshold },
		{ "OnRep_HighHealthThreshold", &UCharacterAttributeSetBase::execOnRep_HighHealthThreshold },
		{ "OnRep_HighMindThreshold", &UCharacterAttributeSetBase::execOnRep_HighMindThreshold },
		{ "OnRep_InitAtkPower", &UCharacterAttributeSetBase::execOnRep_InitAtkPower },
		{ "OnRep_InitChariVal", &UCharacterAttributeSetBase::execOnRep_InitChariVal },
		{ "OnRep_ItemArmorInc", &UCharacterAttributeSetBase::execOnRep_ItemArmorInc },
		{ "OnRep_ItemAtkBaseRatio", &UCharacterAttributeSetBase::execOnRep_ItemAtkBaseRatio },
		{ "OnRep_ItemAtkFinalRatio", &UCharacterAttributeSetBase::execOnRep_ItemAtkFinalRatio },
		{ "OnRep_ItemAtkPowInc", &UCharacterAttributeSetBase::execOnRep_ItemAtkPowInc },
		{ "OnRep_ItemAtkPowMult", &UCharacterAttributeSetBase::execOnRep_ItemAtkPowMult },
		{ "OnRep_ItemAttackWeakMult", &UCharacterAttributeSetBase::execOnRep_ItemAttackWeakMult },
		{ "OnRep_ItemBaseChari", &UCharacterAttributeSetBase::execOnRep_ItemBaseChari },
		{ "OnRep_ItemBaseDmg", &UCharacterAttributeSetBase::execOnRep_ItemBaseDmg },
		{ "OnRep_ItemChari", &UCharacterAttributeSetBase::execOnRep_ItemChari },
		{ "OnRep_ItemChariCritDmgMult", &UCharacterAttributeSetBase::execOnRep_ItemChariCritDmgMult },
		{ "OnRep_ItemChariCritRateInc", &UCharacterAttributeSetBase::execOnRep_ItemChariCritRateInc },
		{ "OnRep_ItemChariInc", &UCharacterAttributeSetBase::execOnRep_ItemChariInc },
		{ "OnRep_ItemChariMult", &UCharacterAttributeSetBase::execOnRep_ItemChariMult },
		{ "OnRep_ItemChariRedBaseVal", &UCharacterAttributeSetBase::execOnRep_ItemChariRedBaseVal },
		{ "OnRep_ItemChariRedFinalVal", &UCharacterAttributeSetBase::execOnRep_ItemChariRedFinalVal },
		{ "OnRep_ItemChariWeakMult", &UCharacterAttributeSetBase::execOnRep_ItemChariWeakMult },
		{ "OnRep_ItemCritChari", &UCharacterAttributeSetBase::execOnRep_ItemCritChari },
		{ "OnRep_ItemCritDmg", &UCharacterAttributeSetBase::execOnRep_ItemCritDmg },
		{ "OnRep_ItemCritDmgMult", &UCharacterAttributeSetBase::execOnRep_ItemCritDmgMult },
		{ "OnRep_ItemCritRateInc", &UCharacterAttributeSetBase::execOnRep_ItemCritRateInc },
		{ "OnRep_ItemDmg", &UCharacterAttributeSetBase::execOnRep_ItemDmg },
		{ "OnRep_ItemFwdImpulse", &UCharacterAttributeSetBase::execOnRep_ItemFwdImpulse },
		{ "OnRep_ItemHealthInc", &UCharacterAttributeSetBase::execOnRep_ItemHealthInc },
		{ "OnRep_ItemJumpImpulse", &UCharacterAttributeSetBase::execOnRep_ItemJumpImpulse },
		{ "OnRep_ItemMoveSpeedInc", &UCharacterAttributeSetBase::execOnRep_ItemMoveSpeedInc },
		{ "OnRep_ItemReviveCount", &UCharacterAttributeSetBase::execOnRep_ItemReviveCount },
		{ "OnRep_ItemTriggerCoeff", &UCharacterAttributeSetBase::execOnRep_ItemTriggerCoeff },
		{ "OnRep_ItemTriggerProb", &UCharacterAttributeSetBase::execOnRep_ItemTriggerProb },
		{ "OnRep_LifeSteal", &UCharacterAttributeSetBase::execOnRep_LifeSteal },
		{ "OnRep_LowAggroThreshold", &UCharacterAttributeSetBase::execOnRep_LowAggroThreshold },
		{ "OnRep_LowHealthThreshold", &UCharacterAttributeSetBase::execOnRep_LowHealthThreshold },
		{ "OnRep_LowMindThreshold", &UCharacterAttributeSetBase::execOnRep_LowMindThreshold },
		{ "OnRep_MaxAggro", &UCharacterAttributeSetBase::execOnRep_MaxAggro },
		{ "OnRep_MaxHealth", &UCharacterAttributeSetBase::execOnRep_MaxHealth },
		{ "OnRep_MaxJumpNum", &UCharacterAttributeSetBase::execOnRep_MaxJumpNum },
		{ "OnRep_MaxMind", &UCharacterAttributeSetBase::execOnRep_MaxMind },
		{ "OnRep_MaxShield", &UCharacterAttributeSetBase::execOnRep_MaxShield },
		{ "OnRep_Mind", &UCharacterAttributeSetBase::execOnRep_Mind },
		{ "OnRep_MindDamageTaken", &UCharacterAttributeSetBase::execOnRep_MindDamageTaken },
		{ "OnRep_MoveSpeedMult", &UCharacterAttributeSetBase::execOnRep_MoveSpeedMult },
		{ "OnRep_NatuRecoveryPer", &UCharacterAttributeSetBase::execOnRep_NatuRecoveryPer },
		{ "OnRep_PermanentShield", &UCharacterAttributeSetBase::execOnRep_PermanentShield },
		{ "OnRep_PermanentShieldMax", &UCharacterAttributeSetBase::execOnRep_PermanentShieldMax },
		{ "OnRep_ReduceCDRate", &UCharacterAttributeSetBase::execOnRep_ReduceCDRate },
		{ "OnRep_RunSpeed", &UCharacterAttributeSetBase::execOnRep_RunSpeed },
		{ "OnRep_RunSpeedMult", &UCharacterAttributeSetBase::execOnRep_RunSpeedMult },
		{ "OnRep_Shield", &UCharacterAttributeSetBase::execOnRep_Shield },
		{ "OnRep_Skill_CDBase1", &UCharacterAttributeSetBase::execOnRep_Skill_CDBase1 },
		{ "OnRep_Skill_CDBase2", &UCharacterAttributeSetBase::execOnRep_Skill_CDBase2 },
		{ "OnRep_Skill_CDBase3", &UCharacterAttributeSetBase::execOnRep_Skill_CDBase3 },
		{ "OnRep_Skill_CDBase4", &UCharacterAttributeSetBase::execOnRep_Skill_CDBase4 },
		{ "OnRep_Skill_CDBase5", &UCharacterAttributeSetBase::execOnRep_Skill_CDBase5 },
		{ "OnRep_Skill_CDBase6", &UCharacterAttributeSetBase::execOnRep_Skill_CDBase6 },
		{ "OnRep_Skill_CDReduction1", &UCharacterAttributeSetBase::execOnRep_Skill_CDReduction1 },
		{ "OnRep_Skill_CurNum1", &UCharacterAttributeSetBase::execOnRep_Skill_CurNum1 },
		{ "OnRep_Skill_CurNum2", &UCharacterAttributeSetBase::execOnRep_Skill_CurNum2 },
		{ "OnRep_Skill_CurNum3", &UCharacterAttributeSetBase::execOnRep_Skill_CurNum3 },
		{ "OnRep_Skill_CurNum4", &UCharacterAttributeSetBase::execOnRep_Skill_CurNum4 },
		{ "OnRep_Skill_CurNum5", &UCharacterAttributeSetBase::execOnRep_Skill_CurNum5 },
		{ "OnRep_Skill_CurNum6", &UCharacterAttributeSetBase::execOnRep_Skill_CurNum6 },
		{ "OnRep_Skill_MaxNum1", &UCharacterAttributeSetBase::execOnRep_Skill_MaxNum1 },
		{ "OnRep_Skill_MaxNum2", &UCharacterAttributeSetBase::execOnRep_Skill_MaxNum2 },
		{ "OnRep_Skill_MaxNum3", &UCharacterAttributeSetBase::execOnRep_Skill_MaxNum3 },
		{ "OnRep_Skill_MaxNum4", &UCharacterAttributeSetBase::execOnRep_Skill_MaxNum4 },
		{ "OnRep_Skill_MaxNum5", &UCharacterAttributeSetBase::execOnRep_Skill_MaxNum5 },
		{ "OnRep_Skill_MaxNum6", &UCharacterAttributeSetBase::execOnRep_Skill_MaxNum6 },
		{ "OnRep_SleepTime", &UCharacterAttributeSetBase::execOnRep_SleepTime },
		{ "OnRep_SourcePoint", &UCharacterAttributeSetBase::execOnRep_SourcePoint },
		{ "OnRep_StartHealth", &UCharacterAttributeSetBase::execOnRep_StartHealth },
		{ "OnRep_SuddenAttackRate", &UCharacterAttributeSetBase::execOnRep_SuddenAttackRate },
		{ "OnRep_TargetLevel", &UCharacterAttributeSetBase::execOnRep_TargetLevel },
		{ "OnRep_Test_BaseAttackBuff_1", &UCharacterAttributeSetBase::execOnRep_Test_BaseAttackBuff_1 },
		{ "OnRep_TotalImpulse", &UCharacterAttributeSetBase::execOnRep_TotalImpulse },
		{ "OnRep_WalkSpeed", &UCharacterAttributeSetBase::execOnRep_WalkSpeed },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UCharacterAttributeSetBase);
UClass* Z_Construct_UClass_UCharacterAttributeSetBase_NoRegister()
{
	return UCharacterAttributeSetBase::StaticClass();
}
struct Z_Construct_UClass_UCharacterAttributeSetBase_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Coin_MetaData[] = {
		{ "Category", "Coin" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe7\x8e\xb0\xe6\x9c\x89\xe7\x9a\x84\xe9\x87\x91\xe5\xb8\x81 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x8e\xb0\xe6\x9c\x89\xe7\x9a\x84\xe9\x87\x91\xe5\xb8\x81" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SourcePoint_MetaData[] = {
		{ "Category", "SourcePoint" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe7\x8e\xb0\xe6\x9c\x89\xe7\x9a\x84\xe8\xb5\x84\xe6\xba\x90\xe7\x82\xb9 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x8e\xb0\xe6\x9c\x89\xe7\x9a\x84\xe8\xb5\x84\xe6\xba\x90\xe7\x82\xb9" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurExp_MetaData[] = {
		{ "Category", "CurExp" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe7\x8e\xb0\xe7\xbb\x8f\xe9\xaa\x8c\xe5\x80\xbc */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x8e\xb0\xe7\xbb\x8f\xe9\xaa\x8c\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurLevel_MetaData[] = {
		{ "Category", "CurLevel" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\xbd\x93\xe5\x89\x8d\xe7\xad\x89\xe7\xba\xa7 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xbd\x93\xe5\x89\x8d\xe7\xad\x89\xe7\xba\xa7" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetLevel_MetaData[] = {
		{ "Category", "TargetLevel" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe7\x9b\xae\xe6\xa0\x87\xe7\xad\x89\xe7\xba\xa7 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x9b\xae\xe6\xa0\x87\xe7\xad\x89\xe7\xba\xa7" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Health_MetaData[] = {
		{ "Category", "Health" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StartHealth_MetaData[] = {
		{ "Category", "StartHealth" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\x88\x9d\xe5\xa7\x8b\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x88\x9d\xe5\xa7\x8b\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemHealthInc_MetaData[] = {
		{ "Category", "ItemHealthInc" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe5\xa2\x9e\xe5\x8a\xa0\xe9\x87\x8f */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe5\xa2\x9e\xe5\x8a\xa0\xe9\x87\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxMind_MetaData[] = {
		{ "Category", "MaxMind" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\xbf\x83\xe6\x99\xba */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xbf\x83\xe6\x99\xba" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurMind_MetaData[] = {
		{ "Category", "CurMind" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe7\x8e\xb0\xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x8e\xb0\xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemChariWeakMult_MetaData[] = {
		{ "Category", "ItemChariWeakMult" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe6\x84\x9f\xe5\x8c\x96\xe6\x98\x93\xe4\xbc\xa4\xe9\x87\x8f */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x84\x9f\xe5\x8c\x96\xe6\x98\x93\xe4\xbc\xa4\xe9\x87\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HealthResistance_MetaData[] = {
		{ "Category", "HealthResistance" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe6\x8a\x97\xe6\x80\xa7 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe6\x8a\x97\xe6\x80\xa7" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Shield_MetaData[] = {
		{ "Category", "Shield" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe4\xb8\xb4\xe6\x97\xb6\xe6\x8a\xa4\xe7\x9b\xbe */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xb8\xb4\xe6\x97\xb6\xe6\x8a\xa4\xe7\x9b\xbe" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxShield_MetaData[] = {
		{ "Category", "Shield" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x9c\x80\xe5\xa4\xa7\xe4\xb8\xb4\xe6\x97\xb6\xe6\x8a\xa4\xe7\x9b\xbe */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe5\xa4\xa7\xe4\xb8\xb4\xe6\x97\xb6\xe6\x8a\xa4\xe7\x9b\xbe" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PermanentShield_MetaData[] = {
		{ "Category", "PermanentShield" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\xb0\xb8\xe4\xb9\x85\xe6\x8a\xa4\xe7\x9b\xbe */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\xb0\xb8\xe4\xb9\x85\xe6\x8a\xa4\xe7\x9b\xbe" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PermanentShieldMax_MetaData[] = {
		{ "Category", "PermanentShieldMax" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x9c\x80\xe5\xa4\xa7\xe6\xb0\xb8\xe4\xb9\x85\xe6\x8a\xa4\xe7\x9b\xbe */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe5\xa4\xa7\xe6\xb0\xb8\xe4\xb9\x85\xe6\x8a\xa4\xe7\x9b\xbe" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HighHealthThreshold_MetaData[] = {
		{ "Category", "HighHealthThreshold" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\xab\x98\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\xab\x98\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LowHealthThreshold_MetaData[] = {
		{ "Category", "LowHealthThreshold" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe4\xbd\x8e\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbd\x8e\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HighAggroThreshold_MetaData[] = {
		{ "Category", "HighAggroThreshold" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\xab\x98\xe4\xbb\x87\xe6\x81\xa8\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\xab\x98\xe4\xbb\x87\xe6\x81\xa8\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LowAggroThreshold_MetaData[] = {
		{ "Category", "LowAggroThreshold" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe4\xbd\x8e\xe4\xbb\x87\xe6\x81\xa8\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbd\x8e\xe4\xbb\x87\xe6\x81\xa8\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HighMindThreshold_MetaData[] = {
		{ "Category", "HighMindThreshold" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\xab\x98\xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\xab\x98\xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LowMindThreshold_MetaData[] = {
		{ "Category", "LowMindThreshold" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe4\xbd\x8e\xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe4\xbd\x8e\xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc\xe5\x88\xa4\xe5\xae\x9a\xe6\xa0\x87\xe5\x87\x86" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Armor_MetaData[] = {
		{ "Category", "Armor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x8a\xa4\xe7\x94\xb2\xe5\x80\xbc */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\xa4\xe7\x94\xb2\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ArmorPiercing_MetaData[] = {
		{ "Category", "ArmorPiercing" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x8a\xa4\xe7\x94\xb2\xe7\xa9\xbf\xe9\x80\x8f */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\xa4\xe7\x94\xb2\xe7\xa9\xbf\xe9\x80\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LifeSteal_MetaData[] = {
		{ "Category", "LifeSteal" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\x90\xb8\xe8\xa1\x80 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x90\xb8\xe8\xa1\x80" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseArmor_MetaData[] = {
		{ "Category", "BaseArmor" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe8\xa7\x92\xe8\x89\xb2\xe5\x9f\xba\xe7\xa1\x80\xe6\x8a\xa4\xe7\x94\xb2 - \xe8\xa7\x92\xe8\x89\xb2\xe7\x9a\x84\xe5\x9f\xba\xe7\xa1\x80\xe6\x8a\xa4\xe7\x94\xb2\xe5\x80\xbc */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xa7\x92\xe8\x89\xb2\xe5\x9f\xba\xe7\xa1\x80\xe6\x8a\xa4\xe7\x94\xb2 - \xe8\xa7\x92\xe8\x89\xb2\xe7\x9a\x84\xe5\x9f\xba\xe7\xa1\x80\xe6\x8a\xa4\xe7\x94\xb2\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemArmorInc_MetaData[] = {
		{ "Category", "ItemArmorInc" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe6\x8a\xa4\xe7\x94\xb2\xe6\x8f\x90\xe5\x8d\x87\xe9\x87\x8f - \xe9\x81\x93\xe5\x85\xb7\xe6\x8f\x90\xe5\x8d\x87\xe7\x9a\x84\xe6\x8a\xa4\xe7\x94\xb2\xe5\x80\xbc */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x8a\xa4\xe7\x94\xb2\xe6\x8f\x90\xe5\x8d\x87\xe9\x87\x8f - \xe9\x81\x93\xe5\x85\xb7\xe6\x8f\x90\xe5\x8d\x87\xe7\x9a\x84\xe6\x8a\xa4\xe7\x94\xb2\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemAttackWeakMult_MetaData[] = {
		{ "Category", "ItemAttackWeakMult" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe6\x94\xbb\xe5\x87\xbb\xe6\x98\x93\xe4\xbc\xa4\xe9\x87\x8f - \xe9\x81\x93\xe5\x85\xb7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe6\x94\xbb\xe5\x87\xbb\xe6\x98\x93\xe4\xbc\xa4\xe5\x80\x8d\xe7\x8e\x87 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x94\xbb\xe5\x87\xbb\xe6\x98\x93\xe4\xbc\xa4\xe9\x87\x8f - \xe9\x81\x93\xe5\x85\xb7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe6\x94\xbb\xe5\x87\xbb\xe6\x98\x93\xe4\xbc\xa4\xe5\x80\x8d\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AtkCritRate_MetaData[] = {
		{ "Category", "AtkCritRate" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87 - \xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe7\x9a\x84\xe6\xa6\x82\xe7\x8e\x87 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87 - \xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe7\x9a\x84\xe6\xa6\x82\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemAtkBaseRatio_MetaData[] = {
		{ "Category", "ItemAtkBaseRatio" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe5\x9f\xba\xe7\xa1\x80\xe4\xbc\xa4\xe5\xae\xb3 - \xe8\xa7\xa6\xe5\x8f\x91\xe7\xb1\xbb\xe6\x94\xbb\xe5\x87\xbb\xe9\x81\x93\xe5\x85\xb7\xe7\x9a\x84\xe5\x9f\xba\xe7\xa1\x80\xe6\x94\xbb\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe5\x9f\xba\xe7\xa1\x80\xe4\xbc\xa4\xe5\xae\xb3 - \xe8\xa7\xa6\xe5\x8f\x91\xe7\xb1\xbb\xe6\x94\xbb\xe5\x87\xbb\xe9\x81\x93\xe5\x85\xb7\xe7\x9a\x84\xe5\x9f\xba\xe7\xa1\x80\xe6\x94\xbb\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemAtkFinalRatio_MetaData[] = {
		{ "Category", "ItemAtkFinalRatio" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe6\x9c\x80\xe7\xbb\x88\xe4\xbc\xa4\xe5\xae\xb3 - \xe8\xa7\xa6\xe5\x8f\x91\xe7\xb1\xbb\xe6\x94\xbb\xe5\x87\xbb\xe9\x81\x93\xe5\x85\xb7\xe7\x9a\x84\xe6\x9c\x80\xe7\xbb\x88\xe6\x94\xbb\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x9c\x80\xe7\xbb\x88\xe4\xbc\xa4\xe5\xae\xb3 - \xe8\xa7\xa6\xe5\x8f\x91\xe7\xb1\xbb\xe6\x94\xbb\xe5\x87\xbb\xe9\x81\x93\xe5\x85\xb7\xe7\x9a\x84\xe6\x9c\x80\xe7\xbb\x88\xe6\x94\xbb\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InitAtkPower_MetaData[] = {
		{ "Category", "InitAtkPower" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe8\xa7\x92\xe8\x89\xb2\xe5\x88\x9d\xe5\xa7\x8b\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b - \xe8\xa7\x92\xe8\x89\xb2\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b\xe7\x9a\x84\xe5\x88\x9d\xe5\xa7\x8b\xe5\x80\xbc */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xa7\x92\xe8\x89\xb2\xe5\x88\x9d\xe5\xa7\x8b\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b - \xe8\xa7\x92\xe8\x89\xb2\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b\xe7\x9a\x84\xe5\x88\x9d\xe5\xa7\x8b\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AtkGrowthMult_MetaData[] = {
		{ "Category", "AtkGrowthMult" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe8\xa7\x92\xe8\x89\xb2\xe6\x94\xbb\xe5\x87\xbb\xe5\xa2\x9e\xe9\x95\xbf\xe5\x80\x8d\xe7\x8e\x87 - \xe6\xaf\x8f\xe6\xac\xa1\xe5\x8d\x87\xe7\xba\xa7\xe8\xa7\x92\xe8\x89\xb2\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b\xe5\xa2\x9e\xe9\x95\xbf\xe7\x9a\x84\xe5\x80\x8d\xe7\x8e\x87 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xa7\x92\xe8\x89\xb2\xe6\x94\xbb\xe5\x87\xbb\xe5\xa2\x9e\xe9\x95\xbf\xe5\x80\x8d\xe7\x8e\x87 - \xe6\xaf\x8f\xe6\xac\xa1\xe5\x8d\x87\xe7\xba\xa7\xe8\xa7\x92\xe8\x89\xb2\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b\xe5\xa2\x9e\xe9\x95\xbf\xe7\x9a\x84\xe5\x80\x8d\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseCritRate_MetaData[] = {
		{ "Category", "BaseCritRate" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\x9f\xba\xe7\xa1\x80\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87 - \xe8\xa7\x92\xe8\x89\xb2\xe5\x9f\xba\xe7\xa1\x80\xe7\x9a\x84\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9f\xba\xe7\xa1\x80\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87 - \xe8\xa7\x92\xe8\x89\xb2\xe5\x9f\xba\xe7\xa1\x80\xe7\x9a\x84\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseCritDmg_MetaData[] = {
		{ "Category", "BaseCritDmg" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\x9f\xba\xe7\xa1\x80\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3 - \xe6\x9a\xb4\xe5\x87\xbb\xe6\x97\xb6\xe7\x9a\x84\xe5\x9f\xba\xe7\xa1\x80\xe4\xbc\xa4\xe5\xae\xb3\xe5\x8a\xa0\xe6\x88\x90 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9f\xba\xe7\xa1\x80\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3 - \xe6\x9a\xb4\xe5\x87\xbb\xe6\x97\xb6\xe7\x9a\x84\xe5\x9f\xba\xe7\xa1\x80\xe4\xbc\xa4\xe5\xae\xb3\xe5\x8a\xa0\xe6\x88\x90" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AtkCritDmgRate_MetaData[] = {
		{ "Category", "AtkCritDmgRate" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\xe5\xa2\x9e\xe7\x8e\x87 - \xe6\x9a\xb4\xe5\x87\xbb\xe6\x97\xb6\xe7\x9a\x84\xe6\x94\xbb\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\xe6\x8f\x90\xe5\x8d\x87\xe5\x80\x8d\xe7\x8e\x87 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\xe5\xa2\x9e\xe7\x8e\x87 - \xe6\x9a\xb4\xe5\x87\xbb\xe6\x97\xb6\xe7\x9a\x84\xe6\x94\xbb\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\xe6\x8f\x90\xe5\x8d\x87\xe5\x80\x8d\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemAtkPowMult_MetaData[] = {
		{ "Category", "ItemAtkPowMult" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe5\x9f\xba\xe7\xa1\x80\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b\xe6\x8f\x90\xe5\x8d\x87\xe5\x80\x8d\xe7\x8e\x87 - \xe9\x81\x93\xe5\x85\xb7\xe6\x8f\x90\xe5\x8d\x87\xe7\x9a\x84\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b\xe5\x80\x8d\xe7\x8e\x87 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe5\x9f\xba\xe7\xa1\x80\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b\xe6\x8f\x90\xe5\x8d\x87\xe5\x80\x8d\xe7\x8e\x87 - \xe9\x81\x93\xe5\x85\xb7\xe6\x8f\x90\xe5\x8d\x87\xe7\x9a\x84\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b\xe5\x80\x8d\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemAtkPowInc_MetaData[] = {
		{ "Category", "ItemAtkPowInc" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b\xe5\xa2\x9e\xe5\x8a\xa0\xe9\x87\x8f - \xe9\x81\x93\xe5\x85\xb7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b\xe5\xa2\x9e\xe5\x8a\xa0\xe9\x87\x8f - \xe9\x81\x93\xe5\x85\xb7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemCritRateInc_MetaData[] = {
		{ "Category", "ItemCritRateInc" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87\xe6\x8f\x90\xe5\x8d\x87\xe9\x87\x8f - \xe9\x81\x93\xe5\x85\xb7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87\xe6\x8f\x90\xe5\x8d\x87\xe9\x87\x8f - \xe9\x81\x93\xe5\x85\xb7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemCritDmgMult_MetaData[] = {
		{ "Category", "ItemCritDmgMult" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\xe6\x8f\x90\xe5\x8d\x87\xe9\x87\x8f - \xe9\x81\x93\xe5\x85\xb7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\xe5\x80\x8d\xe7\x8e\x87 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\xe6\x8f\x90\xe5\x8d\x87\xe9\x87\x8f - \xe9\x81\x93\xe5\x85\xb7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\xe5\x80\x8d\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseMoveSpeed_MetaData[] = {
		{ "Category", "BaseMoveSpeed" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\x9f\xba\xe7\xa1\x80\xe7\xa7\xbb\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6 - \xe8\xa7\x92\xe8\x89\xb2\xe7\x9a\x84\xe5\x9f\xba\xe7\xa1\x80\xe6\xad\xa5\xe8\xa1\x8c\xe9\x80\x9f\xe5\xba\xa6 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9f\xba\xe7\xa1\x80\xe7\xa7\xbb\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6 - \xe8\xa7\x92\xe8\x89\xb2\xe7\x9a\x84\xe5\x9f\xba\xe7\xa1\x80\xe6\xad\xa5\xe8\xa1\x8c\xe9\x80\x9f\xe5\xba\xa6" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MoveSpeedMult_MetaData[] = {
		{ "Category", "MoveSpeedMult" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe7\xa7\xbb\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6\xe5\xa2\x9e\xe5\x8a\xa0\xe5\x80\x8d\xe7\x8e\x87 - \xe9\x80\x9a\xe8\xbf\x87\xe9\x81\x93\xe5\x85\xb7\xe6\x8f\x90\xe5\x8d\x87\xe7\x9a\x84\xe7\xa7\xbb\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6\xe5\x80\x8d\xe6\x95\xb0 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\xa7\xbb\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6\xe5\xa2\x9e\xe5\x8a\xa0\xe5\x80\x8d\xe7\x8e\x87 - \xe9\x80\x9a\xe8\xbf\x87\xe9\x81\x93\xe5\x85\xb7\xe6\x8f\x90\xe5\x8d\x87\xe7\x9a\x84\xe7\xa7\xbb\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6\xe5\x80\x8d\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemMoveSpeedInc_MetaData[] = {
		{ "Category", "ItemMoveSpeedInc" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe7\xa7\xbb\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6\xe9\x87\x8f - \xe9\x80\x9a\xe8\xbf\x87\xe9\x81\x93\xe5\x85\xb7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe7\xa7\xbb\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6\xe5\x80\xbc */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\xa7\xbb\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6\xe9\x87\x8f - \xe9\x80\x9a\xe8\xbf\x87\xe9\x81\x93\xe5\x85\xb7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe7\xa7\xbb\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RunSpeedMult_MetaData[] = {
		{ "Category", "RunSpeedMult" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\xa5\x94\xe8\xb7\x91\xe9\x80\x9f\xe5\xba\xa6\xe5\x80\x8d\xe7\x8e\x87 - \xe5\xa5\x94\xe8\xb7\x91\xe6\x97\xb6\xe7\x9b\xb8\xe5\xaf\xb9\xe4\xba\x8e\xe6\xad\xa5\xe8\xa1\x8c\xe7\x9a\x84\xe9\x80\x9f\xe5\xba\xa6\xe5\x80\x8d\xe7\x8e\x87 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xa5\x94\xe8\xb7\x91\xe9\x80\x9f\xe5\xba\xa6\xe5\x80\x8d\xe7\x8e\x87 - \xe5\xa5\x94\xe8\xb7\x91\xe6\x97\xb6\xe7\x9b\xb8\xe5\xaf\xb9\xe4\xba\x8e\xe6\xad\xa5\xe8\xa1\x8c\xe7\x9a\x84\xe9\x80\x9f\xe5\xba\xa6\xe5\x80\x8d\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxJumpNum_MetaData[] = {
		{ "Category", "MaxJumpNum" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x9c\x80\xe5\xa4\xa7\xe8\xb7\xb3\xe8\xb7\x83\xe6\xac\xa1\xe6\x95\xb0 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe5\xa4\xa7\xe8\xb7\xb3\xe8\xb7\x83\xe6\xac\xa1\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseJumpImpulse_MetaData[] = {
		{ "Category", "BaseJumpImpulse" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\x9f\xba\xe7\xa1\x80\xe5\x90\x91\xe4\xb8\x8a\xe5\x86\xb2\xe9\x87\x8f - \xe8\xb7\xb3\xe8\xb7\x83\xe6\x97\xb6\xe8\xa7\x92\xe8\x89\xb2\xe5\x8f\x97\xe5\x88\xb0\xe7\x9a\x84\xe5\x88\x9d\xe5\xa7\x8b\xe5\x9e\x82\xe7\x9b\xb4\xe5\x86\xb2\xe9\x87\x8f */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9f\xba\xe7\xa1\x80\xe5\x90\x91\xe4\xb8\x8a\xe5\x86\xb2\xe9\x87\x8f - \xe8\xb7\xb3\xe8\xb7\x83\xe6\x97\xb6\xe8\xa7\x92\xe8\x89\xb2\xe5\x8f\x97\xe5\x88\xb0\xe7\x9a\x84\xe5\x88\x9d\xe5\xa7\x8b\xe5\x9e\x82\xe7\x9b\xb4\xe5\x86\xb2\xe9\x87\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemJumpImpulse_MetaData[] = {
		{ "Category", "ItemJumpImpulse" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe5\x90\x91\xe4\xb8\x8a\xe5\x86\xb2\xe9\x87\x8f - \xe7\x94\xb1\xe9\x81\x93\xe5\x85\xb7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe5\x9e\x82\xe7\x9b\xb4\xe5\x86\xb2\xe9\x87\x8f */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe5\x90\x91\xe4\xb8\x8a\xe5\x86\xb2\xe9\x87\x8f - \xe7\x94\xb1\xe9\x81\x93\xe5\x85\xb7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe5\x9e\x82\xe7\x9b\xb4\xe5\x86\xb2\xe9\x87\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemFwdImpulse_MetaData[] = {
		{ "Category", "ItemFwdImpulse" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe5\x90\x91\xe5\x89\x8d\xe5\x86\xb2\xe9\x87\x8f - \xe7\x94\xb1\xe9\x81\x93\xe5\x85\xb7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe6\xb0\xb4\xe5\xb9\xb3\xe5\x86\xb2\xe9\x87\x8f */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe5\x90\x91\xe5\x89\x8d\xe5\x86\xb2\xe9\x87\x8f - \xe7\x94\xb1\xe9\x81\x93\xe5\x85\xb7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe6\xb0\xb4\xe5\xb9\xb3\xe5\x86\xb2\xe9\x87\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CanFly_MetaData[] = {
		{ "Category", "CanFly" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe8\x83\xbd\xe5\x90\xa6\xe9\xa3\x9e\xe8\xa1\x8c <=0\xe4\xb8\xba\xe4\xb8\x8d\xe5\x8f\xaf\xe9\xa3\x9e\xe8\xa1\x8c >0\xe4\xb8\xba\xe5\x8f\xaf\xe4\xbb\xa5\xe9\xa3\x9e\xe8\xa1\x8c */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\x83\xbd\xe5\x90\xa6\xe9\xa3\x9e\xe8\xa1\x8c <=0\xe4\xb8\xba\xe4\xb8\x8d\xe5\x8f\xaf\xe9\xa3\x9e\xe8\xa1\x8c >0\xe4\xb8\xba\xe5\x8f\xaf\xe4\xbb\xa5\xe9\xa3\x9e\xe8\xa1\x8c" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FlyTime_MetaData[] = {
		{ "Category", "FlyTime" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\xa3\x9e\xe8\xa1\x8c\xe6\x97\xb6\xe9\x97\xb4 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\xa3\x9e\xe8\xa1\x8c\xe6\x97\xb6\xe9\x97\xb4" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurFlyTime_MetaData[] = {
		{ "Category", "CueFlyTime" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe7\x8e\xb0\xe5\x9c\xa8\xe7\x9a\x84\xe9\xa3\x9e\xe8\xa1\x8c\xe6\x97\xb6\xe9\x97\xb4 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x8e\xb0\xe5\x9c\xa8\xe7\x9a\x84\xe9\xa3\x9e\xe8\xa1\x8c\xe6\x97\xb6\xe9\x97\xb4" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FlyRecoveryRate_MetaData[] = {
		{ "Category", "FlyRecoveryRate" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\xa3\x9e\xe8\xa1\x8c\xe6\x97\xb6\xe9\x97\xb4\xe6\x81\xa2\xe5\xa4\x8d\xe9\x80\x9f\xe7\x8e\x87 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\xa3\x9e\xe8\xa1\x8c\xe6\x97\xb6\xe9\x97\xb4\xe6\x81\xa2\xe5\xa4\x8d\xe9\x80\x9f\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AttackRate_MetaData[] = {
		{ "Category", "AttackRate" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x94\xbb\xe5\x87\xbb\xe9\xa2\x91\xe7\x8e\x87 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x94\xbb\xe5\x87\xbb\xe9\xa2\x91\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseAtkDuration_MetaData[] = {
		{ "Category", "CustomAttributes" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe6\x94\xbb\xe5\x87\xbb\xe9\x80\x9f\xe5\xba\xa6\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x94\xbb\xe5\x87\xbb\xe9\x80\x9f\xe5\xba\xa6" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SuddenAttackRate_MetaData[] = {
		{ "Category", "CustomAttributes" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe7\xaa\x81\xe5\x8f\x91\xe6\x94\xbb\xe5\x87\xbb\xe7\x8e\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\xaa\x81\xe5\x8f\x91\xe6\x94\xbb\xe5\x87\xbb\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skill_CurNum1_MetaData[] = {
		{ "Category", "CustomAttributes" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe6\x8a\x80\xe8\x83\xbd\xe5\xbd\x93\xe5\x89\x8d\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0(1-6)\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd\xe5\xbd\x93\xe5\x89\x8d\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0(1-6)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skill_CurNum2_MetaData[] = {
		{ "Category", "CustomAttributes" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skill_CurNum3_MetaData[] = {
		{ "Category", "CustomAttributes" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skill_CurNum4_MetaData[] = {
		{ "Category", "CustomAttributes" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skill_CurNum5_MetaData[] = {
		{ "Category", "CustomAttributes" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skill_CurNum6_MetaData[] = {
		{ "Category", "CustomAttributes" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skill_MaxNum1_MetaData[] = {
		{ "Category", "CustomAttributes" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe6\x8a\x80\xe8\x83\xbd\xe6\x9c\x80\xe5\xa4\xa7\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0(1-6)\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd\xe6\x9c\x80\xe5\xa4\xa7\xe4\xbd\xbf\xe7\x94\xa8\xe6\xac\xa1\xe6\x95\xb0(1-6)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skill_MaxNum2_MetaData[] = {
		{ "Category", "CustomAttributes" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skill_MaxNum3_MetaData[] = {
		{ "Category", "CustomAttributes" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skill_MaxNum4_MetaData[] = {
		{ "Category", "CustomAttributes" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skill_MaxNum5_MetaData[] = {
		{ "Category", "CustomAttributes" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skill_MaxNum6_MetaData[] = {
		{ "Category", "CustomAttributes" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skill_CDBase1_MetaData[] = {
		{ "Category", "CustomAttributes" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe6\x8a\x80\xe8\x83\xbd\xe5\x86\xb7\xe5\x8d\xb4\xe6\x97\xb6\xe9\x97\xb4\xe5\x9f\xba\xe7\xa1\x80\xe5\x80\xbc(1-6)\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd\xe5\x86\xb7\xe5\x8d\xb4\xe6\x97\xb6\xe9\x97\xb4\xe5\x9f\xba\xe7\xa1\x80\xe5\x80\xbc(1-6)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skill_CDBase2_MetaData[] = {
		{ "Category", "CustomAttributes" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skill_CDBase3_MetaData[] = {
		{ "Category", "CustomAttributes" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skill_CDBase4_MetaData[] = {
		{ "Category", "CustomAttributes" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skill_CDBase5_MetaData[] = {
		{ "Category", "CustomAttributes" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skill_CDBase6_MetaData[] = {
		{ "Category", "CustomAttributes" },
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Skill_CDReduction1_MetaData[] = {
		{ "Category", "CustomAttributes" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe6\x8a\x80\xe8\x83\xbd\xe5\x86\xb7\xe5\x8d\xb4\xe6\x97\xb6\xe9\x97\xb4\xe5\x87\x8f\xe5\xb0\x91\xe5\x80\xbc\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x8a\x80\xe8\x83\xbd\xe5\x86\xb7\xe5\x8d\xb4\xe6\x97\xb6\xe9\x97\xb4\xe5\x87\x8f\xe5\xb0\x91\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReduceCDRate_MetaData[] = {
		{ "Category", "CustomAttributes" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe5\x86\xb7\xe5\x8d\xb4\xe6\x97\xb6\xe9\x97\xb4\xe5\x87\x8f\xe5\xb0\x91\xe7\x8e\x87\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x86\xb7\xe5\x8d\xb4\xe6\x97\xb6\xe9\x97\xb4\xe5\x87\x8f\xe5\xb0\x91\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Mind_MetaData[] = {
		{ "Category", "Mind" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc\xe5\xb1\x9e\xe6\x80\xa7 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc\xe5\xb1\x9e\xe6\x80\xa7" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemChariRedBaseVal_MetaData[] = {
		{ "Category", "ItemChariRedBaseVal" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96 - \xe8\xa7\xa6\xe5\x8f\x91\xe7\xb1\xbb\xe6\x84\x9f\xe5\x8c\x96\xe9\x81\x93\xe5\x85\xb7\xe7\x9a\x84\xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96 - \xe8\xa7\xa6\xe5\x8f\x91\xe7\xb1\xbb\xe6\x84\x9f\xe5\x8c\x96\xe9\x81\x93\xe5\x85\xb7\xe7\x9a\x84\xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemChariRedFinalVal_MetaData[] = {
		{ "Category", "ItemChariRedFinalVal" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe6\x9c\x80\xe7\xbb\x88\xe6\x84\x9f\xe5\x8c\x96 - \xe8\xa7\xa6\xe5\x8f\x91\xe7\xb1\xbb\xe6\x84\x9f\xe5\x8c\x96\xe9\x81\x93\xe5\x85\xb7\xe7\x9a\x84\xe6\x9c\x80\xe7\xbb\x88\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x9c\x80\xe7\xbb\x88\xe6\x84\x9f\xe5\x8c\x96 - \xe8\xa7\xa6\xe5\x8f\x91\xe7\xb1\xbb\xe6\x84\x9f\xe5\x8c\x96\xe9\x81\x93\xe5\x85\xb7\xe7\x9a\x84\xe6\x9c\x80\xe7\xbb\x88\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseChariCritRate_MetaData[] = {
		{ "Category", "BaseChariCritRate" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87 - \xe8\xa7\x92\xe8\x89\xb2\xe5\x9f\xba\xe7\xa1\x80\xe7\x9a\x84\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87 - \xe8\xa7\x92\xe8\x89\xb2\xe5\x9f\xba\xe7\xa1\x80\xe7\x9a\x84\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InitChariVal_MetaData[] = {
		{ "Category", "InitChariVal" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe8\xa7\x92\xe8\x89\xb2\xe5\x88\x9d\xe5\xa7\x8b\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc - \xe8\xa7\x92\xe8\x89\xb2\xe6\x84\x9f\xe5\x8c\x96\xe5\x8a\x9b\xe7\x9a\x84\xe5\x88\x9d\xe5\xa7\x8b\xe5\x80\xbc */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xa7\x92\xe8\x89\xb2\xe5\x88\x9d\xe5\xa7\x8b\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc - \xe8\xa7\x92\xe8\x89\xb2\xe6\x84\x9f\xe5\x8c\x96\xe5\x8a\x9b\xe7\x9a\x84\xe5\x88\x9d\xe5\xa7\x8b\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChariGrowthMult_MetaData[] = {
		{ "Category", "ChariGrowthMult" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe8\xa7\x92\xe8\x89\xb2\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc\xe5\xa2\x9e\xe9\x95\xbf\xe5\x80\x8d\xe7\x8e\x87 - \xe6\xaf\x8f\xe6\xac\xa1\xe5\x8d\x87\xe7\xba\xa7\xe8\xa7\x92\xe8\x89\xb2\xe6\x84\x9f\xe5\x8c\x96\xe5\x8a\x9b\xe5\xa2\x9e\xe9\x95\xbf\xe7\x9a\x84\xe5\x80\x8d\xe7\x8e\x87 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xa7\x92\xe8\x89\xb2\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc\xe5\xa2\x9e\xe9\x95\xbf\xe5\x80\x8d\xe7\x8e\x87 - \xe6\xaf\x8f\xe6\xac\xa1\xe5\x8d\x87\xe7\xba\xa7\xe8\xa7\x92\xe8\x89\xb2\xe6\x84\x9f\xe5\x8c\x96\xe5\x8a\x9b\xe5\xa2\x9e\xe9\x95\xbf\xe7\x9a\x84\xe5\x80\x8d\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemChariMult_MetaData[] = {
		{ "Category", "ItemChariMult" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc\xe6\x8f\x90\xe5\x8d\x87\xe5\x80\x8d\xe7\x8e\x87 - \xe9\x81\x93\xe5\x85\xb7\xe6\x8f\x90\xe5\x8d\x87\xe7\x9a\x84\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc\xe5\x80\x8d\xe7\x8e\x87 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc\xe6\x8f\x90\xe5\x8d\x87\xe5\x80\x8d\xe7\x8e\x87 - \xe9\x81\x93\xe5\x85\xb7\xe6\x8f\x90\xe5\x8d\x87\xe7\x9a\x84\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc\xe5\x80\x8d\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemChariInc_MetaData[] = {
		{ "Category", "ItemChariInc" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc\xe5\xa2\x9e\xe5\x8a\xa0\xe9\x87\x8f - \xe9\x81\x93\xe5\x85\xb7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc\xe5\xa2\x9e\xe5\x8a\xa0\xe9\x87\x8f - \xe9\x81\x93\xe5\x85\xb7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemChariCritRateInc_MetaData[] = {
		{ "Category", "ItemChariCritRateInc" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87\xe6\x8f\x90\xe5\x8d\x87\xe9\x87\x8f - \xe9\x81\x93\xe5\x85\xb7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87\xe6\x8f\x90\xe5\x8d\x87\xe9\x87\x8f - \xe9\x81\x93\xe5\x85\xb7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FinalChariDmgNoCrit_MetaData[] = {
		{ "Category", "FinalChariDmgNoCrit" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x9c\x80\xe7\xbb\x88\xe6\x84\x9f\xe5\x8c\x96\xe4\xbc\xa4\xe5\xae\xb3\xef\xbc\x88\xe6\x97\xa0\xe6\x9a\xb4\xe5\x87\xbb\xef\xbc\x89 - \xe6\x9c\xaa\xe8\xa7\xa6\xe5\x8f\x91\xe6\x9a\xb4\xe5\x87\xbb\xe6\x97\xb6\xe7\x9a\x84\xe6\x84\x9f\xe5\x8c\x96\xe4\xbc\xa4\xe5\xae\xb3 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe7\xbb\x88\xe6\x84\x9f\xe5\x8c\x96\xe4\xbc\xa4\xe5\xae\xb3\xef\xbc\x88\xe6\x97\xa0\xe6\x9a\xb4\xe5\x87\xbb\xef\xbc\x89 - \xe6\x9c\xaa\xe8\xa7\xa6\xe5\x8f\x91\xe6\x9a\xb4\xe5\x87\xbb\xe6\x97\xb6\xe7\x9a\x84\xe6\x84\x9f\xe5\x8c\x96\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseChariCritDmg_MetaData[] = {
		{ "Category", "BaseChariCritDmg" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3 - \xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe6\x97\xb6\xe7\x9a\x84\xe5\x9f\xba\xe7\xa1\x80\xe4\xbc\xa4\xe5\xae\xb3\xe5\x8a\xa0\xe6\x88\x90 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3 - \xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe6\x97\xb6\xe7\x9a\x84\xe5\x9f\xba\xe7\xa1\x80\xe4\xbc\xa4\xe5\xae\xb3\xe5\x8a\xa0\xe6\x88\x90" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemChariCritDmgMult_MetaData[] = {
		{ "Category", "ItemChariCritDmgMult" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\xe6\x8f\x90\xe5\x8d\x87\xe9\x87\x8f - \xe9\x81\x93\xe5\x85\xb7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\xe5\x80\x8d\xe7\x8e\x87 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\xe6\x8f\x90\xe5\x8d\x87\xe9\x87\x8f - \xe9\x81\x93\xe5\x85\xb7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\xe5\x80\x8d\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChariCritDmg_MetaData[] = {
		{ "Category", "ChariCritDmg" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3 - \xe8\xa7\x92\xe8\x89\xb2\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe6\x97\xb6\xe7\x9a\x84\xe4\xbc\xa4\xe5\xae\xb3\xe5\x80\x8d\xe7\x8e\x87 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3 - \xe8\xa7\x92\xe8\x89\xb2\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe6\x97\xb6\xe7\x9a\x84\xe4\xbc\xa4\xe5\xae\xb3\xe5\x80\x8d\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChariRedCritDmg_MetaData[] = {
		{ "Category", "ChariRedCritDmg" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3 - \xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe6\x97\xb6\xe7\x9a\x84\xe4\xbc\xa4\xe5\xae\xb3\xe6\x8f\x90\xe5\x8d\x87\xe5\x80\x8d\xe7\x8e\x87 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3 - \xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe6\x97\xb6\xe7\x9a\x84\xe4\xbc\xa4\xe5\xae\xb3\xe6\x8f\x90\xe5\x8d\x87\xe5\x80\x8d\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxAggro_MetaData[] = {
		{ "Category", "MaxAggro" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x9c\x80\xe5\xa4\xa7\xe4\xbb\x87\xe6\x81\xa8\xe5\x80\xbc - \xe8\xa7\x92\xe8\x89\xb2\xe5\xbd\x93\xe5\x89\x8d\xe7\x9a\x84\xe6\x9c\x80\xe5\xa4\xa7\xe4\xbb\x87\xe6\x81\xa8\xe5\x80\xbc */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe5\xa4\xa7\xe4\xbb\x87\xe6\x81\xa8\xe5\x80\xbc - \xe8\xa7\x92\xe8\x89\xb2\xe5\xbd\x93\xe5\x89\x8d\xe7\x9a\x84\xe6\x9c\x80\xe5\xa4\xa7\xe4\xbb\x87\xe6\x81\xa8\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurAggro_MetaData[] = {
		{ "Category", "CurAggro" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe7\x8e\xb0\xe4\xbb\x87\xe6\x81\xa8\xe5\x80\xbc */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x8e\xb0\xe4\xbb\x87\xe6\x81\xa8\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AttackType_MetaData[] = {
		{ "Category", "CustomAttributes" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//8.\xe7\x89\xb9\xe6\xae\x8a\xe7\xb1\xbb\xe5\xb1\x9e\xe6\x80\xa7\n//\xe6\x94\xbb\xe5\x87\xbb\xe7\xb1\xbb\xe5\x9e\x8b\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "8.\xe7\x89\xb9\xe6\xae\x8a\xe7\xb1\xbb\xe5\xb1\x9e\xe6\x80\xa7\n\xe6\x94\xbb\xe5\x87\xbb\xe7\xb1\xbb\xe5\x9e\x8b" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefReviveCount_MetaData[] = {
		{ "Category", "DefReviveCount" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\xbb\x98\xe8\xae\xa4\xe5\xa4\x8d\xe6\xb4\xbb\xe6\xac\xa1\xe6\x95\xb0 - \xe8\xa7\x92\xe8\x89\xb2\xe5\x88\x9d\xe5\xa7\x8b\xe6\x97\xb6\xe7\x9a\x84\xe5\xa4\x8d\xe6\xb4\xbb\xe6\xac\xa1\xe6\x95\xb0 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\xbb\x98\xe8\xae\xa4\xe5\xa4\x8d\xe6\xb4\xbb\xe6\xac\xa1\xe6\x95\xb0 - \xe8\xa7\x92\xe8\x89\xb2\xe5\x88\x9d\xe5\xa7\x8b\xe6\x97\xb6\xe7\x9a\x84\xe5\xa4\x8d\xe6\xb4\xbb\xe6\xac\xa1\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemReviveCount_MetaData[] = {
		{ "Category", "ItemReviveCount" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe5\xa4\x8d\xe6\xb4\xbb\xe6\xac\xa1\xe6\x95\xb0 - \xe7\x94\xb1\xe9\x81\x93\xe5\x85\xb7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe5\xa4\x8d\xe6\xb4\xbb\xe6\xac\xa1\xe6\x95\xb0 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe5\xa4\x8d\xe6\xb4\xbb\xe6\xac\xa1\xe6\x95\xb0 - \xe7\x94\xb1\xe9\x81\x93\xe5\x85\xb7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe5\xa4\x8d\xe6\xb4\xbb\xe6\xac\xa1\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurReviveCount_MetaData[] = {
		{ "Category", "CurReviveCount" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe7\x8e\xb0\xe6\x9c\x89\xe5\xa4\x8d\xe6\xb4\xbb\xe6\xac\xa1\xe6\x95\xb0  */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x8e\xb0\xe6\x9c\x89\xe5\xa4\x8d\xe6\xb4\xbb\xe6\xac\xa1\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemTriggerCoeff_MetaData[] = {
		{ "Category", "ItemTriggerCoeff" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe8\xa7\xa6\xe5\x8f\x91\xe7\xb3\xbb\xe6\x95\xb0 - \xe9\x81\x93\xe5\x85\xb7\xe8\xa2\xab\xe8\xa7\xa6\xe5\x8f\x91\xe7\x9a\x84\xe5\x9f\xba\xe7\xa1\x80\xe6\xa6\x82\xe7\x8e\x87\xe7\xb3\xbb\xe6\x95\xb0 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe8\xa7\xa6\xe5\x8f\x91\xe7\xb3\xbb\xe6\x95\xb0 - \xe9\x81\x93\xe5\x85\xb7\xe8\xa2\xab\xe8\xa7\xa6\xe5\x8f\x91\xe7\x9a\x84\xe5\x9f\xba\xe7\xa1\x80\xe6\xa6\x82\xe7\x8e\x87\xe7\xb3\xbb\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemBaseDmg_MetaData[] = {
		{ "Category", "ItemBaseDmg" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe5\x9f\xba\xe7\xa1\x80\xe4\xbc\xa4\xe5\xae\xb3 - \xe9\x81\x93\xe5\x85\xb7\xe8\xa7\xa6\xe5\x8f\x91\xe6\x97\xb6\xe9\x80\xa0\xe6\x88\x90\xe7\x9a\x84\xe5\x9f\xba\xe7\xa1\x80\xe6\x94\xbb\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe5\x9f\xba\xe7\xa1\x80\xe4\xbc\xa4\xe5\xae\xb3 - \xe9\x81\x93\xe5\x85\xb7\xe8\xa7\xa6\xe5\x8f\x91\xe6\x97\xb6\xe9\x80\xa0\xe6\x88\x90\xe7\x9a\x84\xe5\x9f\xba\xe7\xa1\x80\xe6\x94\xbb\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemBaseChari_MetaData[] = {
		{ "Category", "ItemBaseChari" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96 - \xe9\x81\x93\xe5\x85\xb7\xe8\xa7\xa6\xe5\x8f\x91\xe6\x97\xb6\xe9\x80\xa0\xe6\x88\x90\xe7\x9a\x84\xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96 - \xe9\x81\x93\xe5\x85\xb7\xe8\xa7\xa6\xe5\x8f\x91\xe6\x97\xb6\xe9\x80\xa0\xe6\x88\x90\xe7\x9a\x84\xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SleepTime_MetaData[] = {
		{ "Category", "CustomAttributes" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe7\x9d\xa1\xe7\x9c\xa0\xe6\x97\xb6\xe9\x97\xb4\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\x9d\xa1\xe7\x9c\xa0\xe6\x97\xb6\xe9\x97\xb4" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Test_BaseAttackBuff_1_MetaData[] = {
		{ "Category", "CustomAttributes" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "//\xe6\xb5\x8b\xe8\xaf\x95\xe7\x94\xa8\xe7\x9a\x84\xe5\x9f\xba\xe7\xa1\x80\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b\xe5\xa2\x9e\xe7\x9b\x8a""1\n" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\xb5\x8b\xe8\xaf\x95\xe7\x94\xa8\xe7\x9a\x84\xe5\x9f\xba\xe7\xa1\x80\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b\xe5\xa2\x9e\xe7\x9b\x8a""1" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Exp_MetaData[] = {
		{ "Category", "Exp" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\x88\xb0\xe4\xb8\x8b\xe4\xb8\xaa\xe7\xad\x89\xe7\xba\xa7\xe6\x89\x80\xe9\x9c\x80\xe7\x9a\x84\xe7\xbb\x8f\xe9\xaa\x8c\xe5\x80\xbc */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x88\xb0\xe4\xb8\x8b\xe4\xb8\xaa\xe7\xad\x89\xe7\xba\xa7\xe6\x89\x80\xe9\x9c\x80\xe7\x9a\x84\xe7\xbb\x8f\xe9\xaa\x8c\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseHealth_MetaData[] = {
		{ "Category", "BaseHealth" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\x9f\xba\xe7\xa1\x80\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc - \xe9\x9a\x8f\xe7\xad\x89\xe7\xba\xa7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9f\xba\xe7\xa1\x80\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc - \xe9\x9a\x8f\xe7\xad\x89\xe7\xba\xa7\xe5\xa2\x9e\xe5\x8a\xa0\xe7\x9a\x84\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseAttack_MetaData[] = {
		{ "Category", "BaseAttack" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\x9f\xba\xe7\xa1\x80\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b - \xe7\x94\xa8\xe4\xba\x8e\xe6\x8a\x80\xe8\x83\xbd\xe6\x88\x96\xe6\x99\xae\xe6\x94\xbb\xe5\x91\xbd\xe4\xb8\xad\xe6\x97\xb6\xe7\x9a\x84\xe4\xbc\xa4\xe5\xae\xb3\xe8\xae\xa1\xe7\xae\x97 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9f\xba\xe7\xa1\x80\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b - \xe7\x94\xa8\xe4\xba\x8e\xe6\x8a\x80\xe8\x83\xbd\xe6\x88\x96\xe6\x99\xae\xe6\x94\xbb\xe5\x91\xbd\xe4\xb8\xad\xe6\x97\xb6\xe7\x9a\x84\xe4\xbc\xa4\xe5\xae\xb3\xe8\xae\xa1\xe7\xae\x97" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FinalCritRate_MetaData[] = {
		{ "Category", "FinalCritRate" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x9c\x80\xe7\xbb\x88\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe7\xbb\x88\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AttackVulnerability_MetaData[] = {
		{ "Category", "AttackVulnerability" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x94\xbb\xe5\x87\xbb\xe6\x98\x93\xe4\xbc\xa4 - \xe6\x94\xbb\xe5\x87\xbb\xe6\x98\x93\xe4\xbc\xa4\xe5\x80\x8d\xe7\x8e\x87\xef\xbc\x8c\xe9\xbb\x98\xe8\xae\xa4\xe4\xb8\xba""100% */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x94\xbb\xe5\x87\xbb\xe6\x98\x93\xe4\xbc\xa4 - \xe6\x94\xbb\xe5\x87\xbb\xe6\x98\x93\xe4\xbc\xa4\xe5\x80\x8d\xe7\x8e\x87\xef\xbc\x8c\xe9\xbb\x98\xe8\xae\xa4\xe4\xb8\xba""100%" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AttackDuration_MetaData[] = {
		{ "Category", "AttackDuration" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x94\xbb\xe5\x87\xbb\xe9\x97\xb4\xe9\x9a\x94\xe6\x97\xb6\xe9\x97\xb4 - \xe5\x86\xb3\xe5\xae\x9a\xe6\x94\xbb\xe5\x87\xbb\xe9\x97\xb4\xe9\x9a\x94\xe7\x9a\x84\xe6\x97\xb6\xe9\x97\xb4 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x94\xbb\xe5\x87\xbb\xe9\x97\xb4\xe9\x9a\x94\xe6\x97\xb6\xe9\x97\xb4 - \xe5\x86\xb3\xe5\xae\x9a\xe6\x94\xbb\xe5\x87\xbb\xe9\x97\xb4\xe9\x9a\x94\xe7\x9a\x84\xe6\x97\xb6\xe9\x97\xb4" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WalkSpeed_MetaData[] = {
		{ "Category", "WalkSpeed" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe7\xa7\xbb\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6 - \xe8\xb5\xb0\xe8\xb7\xaf\xe9\x80\x9f\xe5\xba\xa6 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe7\xa7\xbb\xe5\x8a\xa8\xe9\x80\x9f\xe5\xba\xa6 - \xe8\xb5\xb0\xe8\xb7\xaf\xe9\x80\x9f\xe5\xba\xa6" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RunSpeed_MetaData[] = {
		{ "Category", "RunSpeed" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\xa5\x94\xe8\xb7\x91\xe9\x80\x9f\xe5\xba\xa6 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\xa5\x94\xe8\xb7\x91\xe9\x80\x9f\xe5\xba\xa6" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TotalImpulse_MetaData[] = {
		{ "Category", "TotalImpulse" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x80\xbb\xe5\x86\xb2\xe9\x87\x8f - \xe8\xa7\x92\xe8\x89\xb2\xe8\xb7\xb3\xe8\xb7\x83\xe6\x97\xb6\xe5\x8f\x97\xe5\x88\xb0\xe7\x9a\x84\xe6\x80\xbb\xe5\x86\xb2\xe9\x87\x8f\xef\xbc\x88\xe5\x8c\x85\xe6\x8b\xac\xe5\x90\x91\xe4\xb8\x8a\xe5\x92\x8c\xe5\x90\x91\xe5\x89\x8d\xef\xbc\x89 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x80\xbb\xe5\x86\xb2\xe9\x87\x8f - \xe8\xa7\x92\xe8\x89\xb2\xe8\xb7\xb3\xe8\xb7\x83\xe6\x97\xb6\xe5\x8f\x97\xe5\x88\xb0\xe7\x9a\x84\xe6\x80\xbb\xe5\x86\xb2\xe9\x87\x8f\xef\xbc\x88\xe5\x8c\x85\xe6\x8b\xac\xe5\x90\x91\xe4\xb8\x8a\xe5\x92\x8c\xe5\x90\x91\xe5\x89\x8d\xef\xbc\x89" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseChariReduction_MetaData[] = {
		{ "Category", "BaseChariReduction" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96\xe5\x8a\x9b - \xe7\x94\xa8\xe4\xba\x8e\xe6\xaf\x8f\xe6\xac\xa1\xe6\x94\xbb\xe5\x87\xbb\xe5\x88\xa4\xe5\xae\x9a\xe7\x9a\x84\xe7\xb1\xbb\xe4\xbc\xbc\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b\xe7\x9a\x84\xe5\x80\xbc */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe5\x9f\xba\xe7\xa1\x80\xe6\x84\x9f\xe5\x8c\x96\xe5\x8a\x9b - \xe7\x94\xa8\xe4\xba\x8e\xe6\xaf\x8f\xe6\xac\xa1\xe6\x94\xbb\xe5\x87\xbb\xe5\x88\xa4\xe5\xae\x9a\xe7\x9a\x84\xe7\xb1\xbb\xe4\xbc\xbc\xe6\x94\xbb\xe5\x87\xbb\xe5\x8a\x9b\xe7\x9a\x84\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FinalChariCritRate_MetaData[] = {
		{ "Category", "FinalChariCritRate" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x9c\x80\xe7\xbb\x88\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87 - \xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe7\x9a\x84\xe6\xa6\x82\xe7\x8e\x87 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe7\xbb\x88\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe7\x8e\x87 - \xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe7\x9a\x84\xe6\xa6\x82\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FinalChariCritDmg_MetaData[] = {
		{ "Category", "FinalChariCritDmg" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x9c\x80\xe7\xbb\x88\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe7\xbb\x88\xe6\x84\x9f\xe5\x8c\x96\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChariVulnerability_MetaData[] = {
		{ "Category", "ChariVulnerability" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x84\x9f\xe5\x8c\x96\xe6\x98\x93\xe4\xbc\xa4 - \xe6\x84\x9f\xe5\x8c\x96\xe6\x98\x93\xe4\xbc\xa4\xe5\x80\x8d\xe7\x8e\x87\xef\xbc\x8c\xe9\xbb\x98\xe8\xae\xa4\xe4\xb8\xba""100% */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x84\x9f\xe5\x8c\x96\xe6\x98\x93\xe4\xbc\xa4 - \xe6\x84\x9f\xe5\x8c\x96\xe6\x98\x93\xe4\xbc\xa4\xe5\x80\x8d\xe7\x8e\x87\xef\xbc\x8c\xe9\xbb\x98\xe8\xae\xa4\xe4\xb8\xba""100%" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FinalReviveCount_MetaData[] = {
		{ "Category", "FinalReviveCount" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x9c\x80\xe7\xbb\x88\xe5\xa4\x8d\xe6\xb4\xbb\xe6\xac\xa1\xe6\x95\xb0 - \xe8\xa7\x92\xe8\x89\xb2\xe6\x80\xbb\xe5\xa4\x8d\xe6\xb4\xbb\xe6\xac\xa1\xe6\x95\xb0 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe7\xbb\x88\xe5\xa4\x8d\xe6\xb4\xbb\xe6\xac\xa1\xe6\x95\xb0 - \xe8\xa7\x92\xe8\x89\xb2\xe6\x80\xbb\xe5\xa4\x8d\xe6\xb4\xbb\xe6\xac\xa1\xe6\x95\xb0" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemTriggerProb_MetaData[] = {
		{ "Category", "ItemTriggerProb" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe8\xa7\xa6\xe5\x8f\x91\xe6\xa6\x82\xe7\x8e\x87 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe8\xa7\xa6\xe5\x8f\x91\xe6\xa6\x82\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FinalTriggerProb_MetaData[] = {
		{ "Category", "FinalTriggerProb" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe9\x81\x93\xe5\x85\xb7\xe6\x9c\x80\xe7\xbb\x88\xe8\xa7\xa6\xe5\x8f\x91\xe6\xa6\x82\xe7\x8e\x87 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe9\x81\x93\xe5\x85\xb7\xe6\x9c\x80\xe7\xbb\x88\xe8\xa7\xa6\xe5\x8f\x91\xe6\xa6\x82\xe7\x8e\x87" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NatuRecoveryPer_MetaData[] = {
		{ "Category", "NatuRecoveryPer" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x9c\x80\xe7\xbb\x88\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe7\x9a\x84\xe7\x99\xbe\xe5\x88\x86\xe6\xaf\x94 - \xe8\x87\xaa\xe7\x84\xb6\xe6\x81\xa2\xe5\xa4\x8d\xe6\x97\xb6\xe6\x8c\x89\xe7\x85\xa7\xe6\x9c\x80\xe7\xbb\x88\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe7\x9a\x84\xe7\x99\xbe\xe5\x88\x86\xe6\xaf\x94\xe8\xbf\x9b\xe8\xa1\x8c\xe8\xae\xa1\xe7\xae\x97 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe7\xbb\x88\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe7\x9a\x84\xe7\x99\xbe\xe5\x88\x86\xe6\xaf\x94 - \xe8\x87\xaa\xe7\x84\xb6\xe6\x81\xa2\xe5\xa4\x8d\xe6\x97\xb6\xe6\x8c\x89\xe7\x85\xa7\xe6\x9c\x80\xe7\xbb\x88\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc\xe7\x9a\x84\xe7\x99\xbe\xe5\x88\x86\xe6\xaf\x94\xe8\xbf\x9b\xe8\xa1\x8c\xe8\xae\xa1\xe7\xae\x97" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DamageTaken_MetaData[] = {
		{ "Category", "DamageTaken" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x89\xbf\xe4\xbc\xa4 - \xe8\xa7\x92\xe8\x89\xb2\xe5\xae\x9e\xe9\x99\x85\xe6\x89\xbf\xe5\x8f\x97\xe4\xbc\xa4\xe5\xae\xb3 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x89\xbf\xe4\xbc\xa4 - \xe8\xa7\x92\xe8\x89\xb2\xe5\xae\x9e\xe9\x99\x85\xe6\x89\xbf\xe5\x8f\x97\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MindDamageTaken_MetaData[] = {
		{ "Category", "MindDamageTaken" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe8\xa7\x92\xe8\x89\xb2\xe5\xae\x9e\xe9\x99\x85\xe6\x89\xbf\xe5\x8f\x97\xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc\xe4\xbc\xa4\xe5\xae\xb3 - \xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc\xe7\x9a\x84\xe5\x87\x8f\xe5\xb0\x91\xe9\x87\x8f */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xa7\x92\xe8\x89\xb2\xe5\xae\x9e\xe9\x99\x85\xe6\x89\xbf\xe5\x8f\x97\xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc\xe4\xbc\xa4\xe5\xae\xb3 - \xe5\xbf\x83\xe6\x99\xba\xe5\x80\xbc\xe7\x9a\x84\xe5\x87\x8f\xe5\xb0\x91\xe9\x87\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemDmg_MetaData[] = {
		{ "Category", "ItemDmg" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe8\xa7\x92\xe8\x89\xb2\xe9\x81\x93\xe5\x85\xb7\xe6\x97\xa0\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xa7\x92\xe8\x89\xb2\xe9\x81\x93\xe5\x85\xb7\xe6\x97\xa0\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemCritDmg_MetaData[] = {
		{ "Category", "ItemCritDmg" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe8\xa7\x92\xe8\x89\xb2\xe9\x81\x93\xe5\x85\xb7\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xa7\x92\xe8\x89\xb2\xe9\x81\x93\xe5\x85\xb7\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemChari_MetaData[] = {
		{ "Category", "ItemChari" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe8\xa7\x92\xe8\x89\xb2\xe6\x97\xa0\xe6\x9a\xb4\xe5\x87\xbb\xe9\x81\x93\xe5\x85\xb7\xe6\x84\x9f\xe5\x8c\x96\xe4\xbc\xa4\xe5\xae\xb3 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xa7\x92\xe8\x89\xb2\xe6\x97\xa0\xe6\x9a\xb4\xe5\x87\xbb\xe9\x81\x93\xe5\x85\xb7\xe6\x84\x9f\xe5\x8c\x96\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemCritChari_MetaData[] = {
		{ "Category", "ItemCritChari" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe8\xa7\x92\xe8\x89\xb2\xe6\x9a\xb4\xe5\x87\xbb\xe9\x81\x93\xe5\x85\xb7\xe6\x84\x9f\xe5\x8c\x96\xe4\xbc\xa4\xe5\xae\xb3 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xa7\x92\xe8\x89\xb2\xe6\x9a\xb4\xe5\x87\xbb\xe9\x81\x93\xe5\x85\xb7\xe6\x84\x9f\xe5\x8c\x96\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FinalHealth_MetaData[] = {
		{ "Category", "FinalHealth" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x9c\x80\xe7\xbb\x88\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc - \xe5\x8c\x85\xe5\x90\xab\xe9\x81\x93\xe5\x85\xb7\xe5\x8a\xa0\xe6\x88\x90\xe7\x9a\x84\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe7\xbb\x88\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc - \xe5\x8c\x85\xe5\x90\xab\xe9\x81\x93\xe5\x85\xb7\xe5\x8a\xa0\xe6\x88\x90\xe7\x9a\x84\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxHealth_MetaData[] = {
		{ "Category", "MaxHealth" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x9c\x80\xe5\xa4\xa7\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe5\xa4\xa7\xe7\x94\x9f\xe5\x91\xbd\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AtkDmg_MetaData[] = {
		{ "Category", "AtkDmg" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x97\xa0\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\xe5\x80\xbc\xef\xbc\x88""Attack_FinalValue\xef\xbc\x89 - \xe8\xae\xa1\xe7\xae\x97\xe6\x9c\x80\xe7\xbb\x88\xe7\x9a\x84\xe6\x94\xbb\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x97\xa0\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3\xe5\x80\xbc\xef\xbc\x88""Attack_FinalValue\xef\xbc\x89 - \xe8\xae\xa1\xe7\xae\x97\xe6\x9c\x80\xe7\xbb\x88\xe7\x9a\x84\xe6\x94\xbb\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CritAtkDmg_MetaData[] = {
		{ "Category", "CritAtkDmg" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x9c\x80\xe7\xbb\x88\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe7\xbb\x88\xe6\x94\xbb\xe5\x87\xbb\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FinalChari_MetaData[] = {
		{ "Category", "FinalChari" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x9c\x80\xe7\xbb\x88\xe6\x84\x9f\xe5\x8c\x96\xe5\x8a\x9b\xef\xbc\x88HateReduction_FinalValue\xef\xbc\x89 - \xe8\xae\xa1\xe7\xae\x97\xe6\x9c\x80\xe7\xbb\x88\xe7\x9a\x84\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x9c\x80\xe7\xbb\x88\xe6\x84\x9f\xe5\x8c\x96\xe5\x8a\x9b\xef\xbc\x88HateReduction_FinalValue\xef\xbc\x89 - \xe8\xae\xa1\xe7\xae\x97\xe6\x9c\x80\xe7\xbb\x88\xe7\x9a\x84\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EnmTakenChari_MetaData[] = {
		{ "Category", "EnmTakenChari" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe6\x95\x8c\xe4\xba\xba\xe8\xa7\x92\xe8\x89\xb2\xe5\xae\x9e\xe9\x99\x85\xe6\x89\xbf\xe5\x8f\x97\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3 - \xe6\x95\x8c\xe4\xba\xba\xe7\x9a\x84\xe4\xbb\x87\xe6\x81\xa8\xe5\x80\xbc\xe7\x9a\x84\xe5\x87\x8f\xe5\xb0\x91\xe9\x87\x8f */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe6\x95\x8c\xe4\xba\xba\xe8\xa7\x92\xe8\x89\xb2\xe5\xae\x9e\xe9\x99\x85\xe6\x89\xbf\xe5\x8f\x97\xe6\x84\x9f\xe5\x8c\x96\xe5\x80\xbc\xe6\x9a\xb4\xe5\x87\xbb\xe4\xbc\xa4\xe5\xae\xb3 - \xe6\x95\x8c\xe4\xba\xba\xe7\x9a\x84\xe4\xbb\x87\xe6\x81\xa8\xe5\x80\xbc\xe7\x9a\x84\xe5\x87\x8f\xe5\xb0\x91\xe9\x87\x8f" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HeroDmg_MetaData[] = {
		{ "Category", "HeroDmg" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe8\xa7\x92\xe8\x89\xb2\xe6\x89\x93\xe5\x87\xba\xe7\x9a\x84\xe4\xbc\xa4\xe5\xae\xb3\xef\xbc\x88\xe9\x9d\x9e\xe6\x9a\xb4\xe5\x87\xbb\xef\xbc\x89 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xa7\x92\xe8\x89\xb2\xe6\x89\x93\xe5\x87\xba\xe7\x9a\x84\xe4\xbc\xa4\xe5\xae\xb3\xef\xbc\x88\xe9\x9d\x9e\xe6\x9a\xb4\xe5\x87\xbb\xef\xbc\x89" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HeroCritDmg_MetaData[] = {
		{ "Category", "HeroCritDmg" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xe8\xa7\x92\xe8\x89\xb2\xe6\x89\x93\xe5\x87\xba\xe7\x9a\x84\xe4\xbc\xa4\xe5\xae\xb3\xef\xbc\x88\xe6\x9a\xb4\xe5\x87\xbb\xef\xbc\x89 */" },
#endif
		{ "ModuleRelativePath", "Public/Characters/Abilities/Attribute/CharacterAttributeSetBase.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xe8\xa7\x92\xe8\x89\xb2\xe6\x89\x93\xe5\x87\xba\xe7\x9a\x84\xe4\xbc\xa4\xe5\xae\xb3\xef\xbc\x88\xe6\x9a\xb4\xe5\x87\xbb\xef\xbc\x89" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Coin;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SourcePoint;
	static const UECodeGen_Private::FStructPropertyParams NewProp_CurExp;
	static const UECodeGen_Private::FStructPropertyParams NewProp_CurLevel;
	static const UECodeGen_Private::FStructPropertyParams NewProp_TargetLevel;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Health;
	static const UECodeGen_Private::FStructPropertyParams NewProp_StartHealth;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemHealthInc;
	static const UECodeGen_Private::FStructPropertyParams NewProp_MaxMind;
	static const UECodeGen_Private::FStructPropertyParams NewProp_CurMind;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemChariWeakMult;
	static const UECodeGen_Private::FStructPropertyParams NewProp_HealthResistance;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Shield;
	static const UECodeGen_Private::FStructPropertyParams NewProp_MaxShield;
	static const UECodeGen_Private::FStructPropertyParams NewProp_PermanentShield;
	static const UECodeGen_Private::FStructPropertyParams NewProp_PermanentShieldMax;
	static const UECodeGen_Private::FStructPropertyParams NewProp_HighHealthThreshold;
	static const UECodeGen_Private::FStructPropertyParams NewProp_LowHealthThreshold;
	static const UECodeGen_Private::FStructPropertyParams NewProp_HighAggroThreshold;
	static const UECodeGen_Private::FStructPropertyParams NewProp_LowAggroThreshold;
	static const UECodeGen_Private::FStructPropertyParams NewProp_HighMindThreshold;
	static const UECodeGen_Private::FStructPropertyParams NewProp_LowMindThreshold;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Armor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ArmorPiercing;
	static const UECodeGen_Private::FStructPropertyParams NewProp_LifeSteal;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BaseArmor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemArmorInc;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemAttackWeakMult;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AtkCritRate;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemAtkBaseRatio;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemAtkFinalRatio;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InitAtkPower;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AtkGrowthMult;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BaseCritRate;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BaseCritDmg;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AtkCritDmgRate;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemAtkPowMult;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemAtkPowInc;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemCritRateInc;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemCritDmgMult;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BaseMoveSpeed;
	static const UECodeGen_Private::FStructPropertyParams NewProp_MoveSpeedMult;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemMoveSpeedInc;
	static const UECodeGen_Private::FStructPropertyParams NewProp_RunSpeedMult;
	static const UECodeGen_Private::FStructPropertyParams NewProp_MaxJumpNum;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BaseJumpImpulse;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemJumpImpulse;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemFwdImpulse;
	static const UECodeGen_Private::FStructPropertyParams NewProp_CanFly;
	static const UECodeGen_Private::FStructPropertyParams NewProp_FlyTime;
	static const UECodeGen_Private::FStructPropertyParams NewProp_CurFlyTime;
	static const UECodeGen_Private::FStructPropertyParams NewProp_FlyRecoveryRate;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AttackRate;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BaseAtkDuration;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SuddenAttackRate;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Skill_CurNum1;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Skill_CurNum2;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Skill_CurNum3;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Skill_CurNum4;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Skill_CurNum5;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Skill_CurNum6;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Skill_MaxNum1;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Skill_MaxNum2;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Skill_MaxNum3;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Skill_MaxNum4;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Skill_MaxNum5;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Skill_MaxNum6;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Skill_CDBase1;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Skill_CDBase2;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Skill_CDBase3;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Skill_CDBase4;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Skill_CDBase5;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Skill_CDBase6;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Skill_CDReduction1;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReduceCDRate;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Mind;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemChariRedBaseVal;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemChariRedFinalVal;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BaseChariCritRate;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InitChariVal;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ChariGrowthMult;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemChariMult;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemChariInc;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemChariCritRateInc;
	static const UECodeGen_Private::FStructPropertyParams NewProp_FinalChariDmgNoCrit;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BaseChariCritDmg;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemChariCritDmgMult;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ChariCritDmg;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ChariRedCritDmg;
	static const UECodeGen_Private::FStructPropertyParams NewProp_MaxAggro;
	static const UECodeGen_Private::FStructPropertyParams NewProp_CurAggro;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AttackType;
	static const UECodeGen_Private::FStructPropertyParams NewProp_DefReviveCount;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemReviveCount;
	static const UECodeGen_Private::FStructPropertyParams NewProp_CurReviveCount;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemTriggerCoeff;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemBaseDmg;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemBaseChari;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SleepTime;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Test_BaseAttackBuff_1;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Exp;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BaseHealth;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BaseAttack;
	static const UECodeGen_Private::FStructPropertyParams NewProp_FinalCritRate;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AttackVulnerability;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AttackDuration;
	static const UECodeGen_Private::FStructPropertyParams NewProp_WalkSpeed;
	static const UECodeGen_Private::FStructPropertyParams NewProp_RunSpeed;
	static const UECodeGen_Private::FStructPropertyParams NewProp_TotalImpulse;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BaseChariReduction;
	static const UECodeGen_Private::FStructPropertyParams NewProp_FinalChariCritRate;
	static const UECodeGen_Private::FStructPropertyParams NewProp_FinalChariCritDmg;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ChariVulnerability;
	static const UECodeGen_Private::FStructPropertyParams NewProp_FinalReviveCount;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemTriggerProb;
	static const UECodeGen_Private::FStructPropertyParams NewProp_FinalTriggerProb;
	static const UECodeGen_Private::FStructPropertyParams NewProp_NatuRecoveryPer;
	static const UECodeGen_Private::FStructPropertyParams NewProp_DamageTaken;
	static const UECodeGen_Private::FStructPropertyParams NewProp_MindDamageTaken;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemDmg;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemCritDmg;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemChari;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ItemCritChari;
	static const UECodeGen_Private::FStructPropertyParams NewProp_FinalHealth;
	static const UECodeGen_Private::FStructPropertyParams NewProp_MaxHealth;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AtkDmg;
	static const UECodeGen_Private::FStructPropertyParams NewProp_CritAtkDmg;
	static const UECodeGen_Private::FStructPropertyParams NewProp_FinalChari;
	static const UECodeGen_Private::FStructPropertyParams NewProp_EnmTakenChari;
	static const UECodeGen_Private::FStructPropertyParams NewProp_HeroDmg;
	static const UECodeGen_Private::FStructPropertyParams NewProp_HeroCritDmg;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Armor, "OnRep_Armor" }, // 3140829412
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ArmorPiercing, "OnRep_ArmorPiercing" }, // 1684231870
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritDmgRate, "OnRep_AtkCritDmgRate" }, // 520341909
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkCritRate, "OnRep_AtkCritRate" }, // 733638996
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkDmg, "OnRep_AtkDmg" }, // 2134580090
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AtkGrowthMult, "OnRep_AtkGrowthMult" }, // 2488290277
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackDuration, "OnRep_AttackDuration" }, // 3347478057
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackRate, "OnRep_AttackRate" }, // 1980164787
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackType, "OnRep_AttackType" }, // 724754239
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_AttackVulnerability, "OnRep_AttackVulnerability" }, // 3390892385
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseArmor, "OnRep_BaseArmor" }, // 1603759929
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAtkDuration, "OnRep_BaseAtkDuration" }, // 2099836763
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseAttack, "OnRep_BaseAttack" }, // 3666493049
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritDmg, "OnRep_BaseChariCritDmg" }, // 2170339448
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariCritRate, "OnRep_BaseChariCritRate" }, // 3265755773
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseChariReduction, "OnRep_BaseChariReduction" }, // 528864974
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritDmg, "OnRep_BaseCritDmg" }, // 1840464253
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseCritRate, "OnRep_BaseCritRate" }, // 2494737081
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseHealth, "OnRep_BaseHealth" }, // 2625327280
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseJumpImpulse, "OnRep_BaseJumpImpulse" }, // 3669468625
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_BaseMoveSpeed, "OnRep_BaseMoveSpeed" }, // 2402620159
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CanFly, "OnRep_CanFly" }, // 3865923936
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariCritDmg, "OnRep_ChariCritDmg" }, // 1964454112
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariGrowthMult, "OnRep_ChariGrowthMult" }, // 2147666907
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariRedCritDmg, "OnRep_ChariRedCritDmg" }, // 4010304840
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ChariVulnerability, "OnRep_ChariVulnerability" }, // 220953520
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Coin, "OnRep_Coin" }, // 3048071562
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CritAtkDmg, "OnRep_CritAtkDmg" }, // 1682661857
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurAggro, "OnRep_CurAggro" }, // 3877482801
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurExp, "OnRep_CurExp" }, // 2043287393
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurFlyTime, "OnRep_CurFlyTime" }, // 3108796620
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurLevel, "OnRep_CurLevel" }, // 910323292
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurMind, "OnRep_CurMind" }, // 3531282284
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_CurReviveCount, "OnRep_CurReviveCount" }, // 2549243263
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DamageTaken, "OnRep_DamageTaken" }, // 783925619
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_DefReviveCount, "OnRep_DefReviveCount" }, // 3827050481
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_EnmTakenChari, "OnRep_EnmTakenChari" }, // 27097152
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Exp, "OnRep_Exp" }, // 1932985808
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChari, "OnRep_FinalChari" }, // 3107030222
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritDmg, "OnRep_FinalChariCritDmg" }, // 3452568794
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariCritRate, "OnRep_FinalChariCritRate" }, // 147669285
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalChariDmgNoCrit, "OnRep_FinalChariDmgNoCrit" }, // 1258953365
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalCritRate, "OnRep_FinalCritRate" }, // 4081739891
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalHealth, "OnRep_FinalHealth" }, // 164899261
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalReviveCount, "OnRep_FinalReviveCount" }, // 421321927
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FinalTriggerProb, "OnRep_FinalTriggerProb" }, // 1854180224
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyRecoveryRate, "OnRep_FlyRecoveryRate" }, // 2713306119
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_FlyTime, "OnRep_FlyTime" }, // 3336997121
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Health, "OnRep_Health" }, // 1208696165
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HealthResistance, "OnRep_HealthResistance" }, // 2468500176
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroCritDmg, "OnRep_HeroCritDmg" }, // 2168224396
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HeroDmg, "OnRep_HeroDmg" }, // 1971008084
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighAggroThreshold, "OnRep_HighAggroThreshold" }, // 517194236
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighHealthThreshold, "OnRep_HighHealthThreshold" }, // 549654132
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_HighMindThreshold, "OnRep_HighMindThreshold" }, // 2077142725
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitAtkPower, "OnRep_InitAtkPower" }, // 4243366701
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_InitChariVal, "OnRep_InitChariVal" }, // 586392746
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemArmorInc, "OnRep_ItemArmorInc" }, // 2590765529
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkBaseRatio, "OnRep_ItemAtkBaseRatio" }, // 1161168034
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkFinalRatio, "OnRep_ItemAtkFinalRatio" }, // 261670265
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowInc, "OnRep_ItemAtkPowInc" }, // 1757499581
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAtkPowMult, "OnRep_ItemAtkPowMult" }, // 2055095745
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemAttackWeakMult, "OnRep_ItemAttackWeakMult" }, // 2897351567
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseChari, "OnRep_ItemBaseChari" }, // 416683243
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemBaseDmg, "OnRep_ItemBaseDmg" }, // 90303883
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChari, "OnRep_ItemChari" }, // 3467295942
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritDmgMult, "OnRep_ItemChariCritDmgMult" }, // 537131112
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariCritRateInc, "OnRep_ItemChariCritRateInc" }, // 938691965
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariInc, "OnRep_ItemChariInc" }, // 1155682881
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariMult, "OnRep_ItemChariMult" }, // 168195614
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedBaseVal, "OnRep_ItemChariRedBaseVal" }, // 3390467646
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariRedFinalVal, "OnRep_ItemChariRedFinalVal" }, // 2036084958
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemChariWeakMult, "OnRep_ItemChariWeakMult" }, // 122052566
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritChari, "OnRep_ItemCritChari" }, // 75529157
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmg, "OnRep_ItemCritDmg" }, // 2093590831
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritDmgMult, "OnRep_ItemCritDmgMult" }, // 3616891116
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemCritRateInc, "OnRep_ItemCritRateInc" }, // 280148258
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemDmg, "OnRep_ItemDmg" }, // 2794156049
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemFwdImpulse, "OnRep_ItemFwdImpulse" }, // 3506024023
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemHealthInc, "OnRep_ItemHealthInc" }, // 1594631862
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemJumpImpulse, "OnRep_ItemJumpImpulse" }, // 3389430969
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemMoveSpeedInc, "OnRep_ItemMoveSpeedInc" }, // 3844475132
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemReviveCount, "OnRep_ItemReviveCount" }, // 1902797170
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerCoeff, "OnRep_ItemTriggerCoeff" }, // 3583270531
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ItemTriggerProb, "OnRep_ItemTriggerProb" }, // 4106543318
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LifeSteal, "OnRep_LifeSteal" }, // 3180433376
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowAggroThreshold, "OnRep_LowAggroThreshold" }, // 59185935
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowHealthThreshold, "OnRep_LowHealthThreshold" }, // 3766799865
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_LowMindThreshold, "OnRep_LowMindThreshold" }, // 565529392
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxAggro, "OnRep_MaxAggro" }, // 2343100642
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxHealth, "OnRep_MaxHealth" }, // 1999045828
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxJumpNum, "OnRep_MaxJumpNum" }, // 491405661
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxMind, "OnRep_MaxMind" }, // 759909280
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MaxShield, "OnRep_MaxShield" }, // 2624277903
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Mind, "OnRep_Mind" }, // 1235898130
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MindDamageTaken, "OnRep_MindDamageTaken" }, // 1558055044
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_MoveSpeedMult, "OnRep_MoveSpeedMult" }, // 1741628554
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_NatuRecoveryPer, "OnRep_NatuRecoveryPer" }, // 3592572179
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShield, "OnRep_PermanentShield" }, // 378759445
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_PermanentShieldMax, "OnRep_PermanentShieldMax" }, // 1878454851
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_ReduceCDRate, "OnRep_ReduceCDRate" }, // 1330657150
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeed, "OnRep_RunSpeed" }, // 3152461036
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_RunSpeedMult, "OnRep_RunSpeedMult" }, // 874784798
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Shield, "OnRep_Shield" }, // 1658816705
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase1, "OnRep_Skill_CDBase1" }, // 1579377875
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase2, "OnRep_Skill_CDBase2" }, // 1520204797
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase3, "OnRep_Skill_CDBase3" }, // 3009843859
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase4, "OnRep_Skill_CDBase4" }, // 1623404952
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase5, "OnRep_Skill_CDBase5" }, // 1766105745
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDBase6, "OnRep_Skill_CDBase6" }, // 689741843
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CDReduction1, "OnRep_Skill_CDReduction1" }, // 1532845958
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum1, "OnRep_Skill_CurNum1" }, // 1464673818
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum2, "OnRep_Skill_CurNum2" }, // 2970546690
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum3, "OnRep_Skill_CurNum3" }, // 79255545
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum4, "OnRep_Skill_CurNum4" }, // 3970022606
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum5, "OnRep_Skill_CurNum5" }, // 3661408231
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_CurNum6, "OnRep_Skill_CurNum6" }, // 2770059183
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum1, "OnRep_Skill_MaxNum1" }, // 2563102970
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum2, "OnRep_Skill_MaxNum2" }, // 3611581310
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum3, "OnRep_Skill_MaxNum3" }, // 3643862323
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum4, "OnRep_Skill_MaxNum4" }, // 2210455910
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum5, "OnRep_Skill_MaxNum5" }, // 1477533380
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Skill_MaxNum6, "OnRep_Skill_MaxNum6" }, // 3107360427
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SleepTime, "OnRep_SleepTime" }, // 3517112000
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SourcePoint, "OnRep_SourcePoint" }, // 2490838135
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_StartHealth, "OnRep_StartHealth" }, // 753589894
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_SuddenAttackRate, "OnRep_SuddenAttackRate" }, // 3954266919
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TargetLevel, "OnRep_TargetLevel" }, // 1945005200
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_Test_BaseAttackBuff_1, "OnRep_Test_BaseAttackBuff_1" }, // 2015367315
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_TotalImpulse, "OnRep_TotalImpulse" }, // 2073188935
		{ &Z_Construct_UFunction_UCharacterAttributeSetBase_OnRep_WalkSpeed, "OnRep_WalkSpeed" }, // 1072439446
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UCharacterAttributeSetBase>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Coin = { "Coin", "OnRep_Coin", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Coin), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Coin_MetaData), NewProp_Coin_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_SourcePoint = { "SourcePoint", "OnRep_SourcePoint", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, SourcePoint), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SourcePoint_MetaData), NewProp_SourcePoint_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_CurExp = { "CurExp", "OnRep_CurExp", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, CurExp), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurExp_MetaData), NewProp_CurExp_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_CurLevel = { "CurLevel", "OnRep_CurLevel", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, CurLevel), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurLevel_MetaData), NewProp_CurLevel_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_TargetLevel = { "TargetLevel", "OnRep_TargetLevel", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, TargetLevel), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetLevel_MetaData), NewProp_TargetLevel_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Health = { "Health", "OnRep_Health", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Health), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Health_MetaData), NewProp_Health_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_StartHealth = { "StartHealth", "OnRep_StartHealth", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, StartHealth), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StartHealth_MetaData), NewProp_StartHealth_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemHealthInc = { "ItemHealthInc", "OnRep_ItemHealthInc", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemHealthInc), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemHealthInc_MetaData), NewProp_ItemHealthInc_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_MaxMind = { "MaxMind", "OnRep_MaxMind", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, MaxMind), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxMind_MetaData), NewProp_MaxMind_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_CurMind = { "CurMind", "OnRep_CurMind", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, CurMind), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurMind_MetaData), NewProp_CurMind_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemChariWeakMult = { "ItemChariWeakMult", "OnRep_ItemChariWeakMult", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemChariWeakMult), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemChariWeakMult_MetaData), NewProp_ItemChariWeakMult_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_HealthResistance = { "HealthResistance", "OnRep_HealthResistance", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, HealthResistance), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HealthResistance_MetaData), NewProp_HealthResistance_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Shield = { "Shield", "OnRep_Shield", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Shield), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Shield_MetaData), NewProp_Shield_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_MaxShield = { "MaxShield", "OnRep_MaxShield", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, MaxShield), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxShield_MetaData), NewProp_MaxShield_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_PermanentShield = { "PermanentShield", "OnRep_PermanentShield", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, PermanentShield), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PermanentShield_MetaData), NewProp_PermanentShield_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_PermanentShieldMax = { "PermanentShieldMax", "OnRep_PermanentShieldMax", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, PermanentShieldMax), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PermanentShieldMax_MetaData), NewProp_PermanentShieldMax_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_HighHealthThreshold = { "HighHealthThreshold", "OnRep_HighHealthThreshold", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, HighHealthThreshold), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HighHealthThreshold_MetaData), NewProp_HighHealthThreshold_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_LowHealthThreshold = { "LowHealthThreshold", "OnRep_LowHealthThreshold", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, LowHealthThreshold), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LowHealthThreshold_MetaData), NewProp_LowHealthThreshold_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_HighAggroThreshold = { "HighAggroThreshold", "OnRep_HighAggroThreshold", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, HighAggroThreshold), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HighAggroThreshold_MetaData), NewProp_HighAggroThreshold_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_LowAggroThreshold = { "LowAggroThreshold", "OnRep_LowAggroThreshold", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, LowAggroThreshold), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LowAggroThreshold_MetaData), NewProp_LowAggroThreshold_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_HighMindThreshold = { "HighMindThreshold", "OnRep_HighMindThreshold", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, HighMindThreshold), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HighMindThreshold_MetaData), NewProp_HighMindThreshold_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_LowMindThreshold = { "LowMindThreshold", "OnRep_LowMindThreshold", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, LowMindThreshold), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LowMindThreshold_MetaData), NewProp_LowMindThreshold_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Armor = { "Armor", "OnRep_Armor", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Armor), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Armor_MetaData), NewProp_Armor_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ArmorPiercing = { "ArmorPiercing", "OnRep_ArmorPiercing", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ArmorPiercing), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ArmorPiercing_MetaData), NewProp_ArmorPiercing_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_LifeSteal = { "LifeSteal", "OnRep_LifeSteal", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, LifeSteal), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LifeSteal_MetaData), NewProp_LifeSteal_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_BaseArmor = { "BaseArmor", "OnRep_BaseArmor", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, BaseArmor), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseArmor_MetaData), NewProp_BaseArmor_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemArmorInc = { "ItemArmorInc", "OnRep_ItemArmorInc", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemArmorInc), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemArmorInc_MetaData), NewProp_ItemArmorInc_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemAttackWeakMult = { "ItemAttackWeakMult", "OnRep_ItemAttackWeakMult", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemAttackWeakMult), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemAttackWeakMult_MetaData), NewProp_ItemAttackWeakMult_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_AtkCritRate = { "AtkCritRate", "OnRep_AtkCritRate", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, AtkCritRate), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AtkCritRate_MetaData), NewProp_AtkCritRate_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemAtkBaseRatio = { "ItemAtkBaseRatio", "OnRep_ItemAtkBaseRatio", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemAtkBaseRatio), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemAtkBaseRatio_MetaData), NewProp_ItemAtkBaseRatio_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemAtkFinalRatio = { "ItemAtkFinalRatio", "OnRep_ItemAtkFinalRatio", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemAtkFinalRatio), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemAtkFinalRatio_MetaData), NewProp_ItemAtkFinalRatio_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_InitAtkPower = { "InitAtkPower", "OnRep_InitAtkPower", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, InitAtkPower), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InitAtkPower_MetaData), NewProp_InitAtkPower_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_AtkGrowthMult = { "AtkGrowthMult", "OnRep_AtkGrowthMult", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, AtkGrowthMult), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AtkGrowthMult_MetaData), NewProp_AtkGrowthMult_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_BaseCritRate = { "BaseCritRate", "OnRep_BaseCritRate", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, BaseCritRate), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseCritRate_MetaData), NewProp_BaseCritRate_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_BaseCritDmg = { "BaseCritDmg", "OnRep_BaseCritDmg", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, BaseCritDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseCritDmg_MetaData), NewProp_BaseCritDmg_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_AtkCritDmgRate = { "AtkCritDmgRate", "OnRep_AtkCritDmgRate", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, AtkCritDmgRate), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AtkCritDmgRate_MetaData), NewProp_AtkCritDmgRate_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemAtkPowMult = { "ItemAtkPowMult", "OnRep_ItemAtkPowMult", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemAtkPowMult), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemAtkPowMult_MetaData), NewProp_ItemAtkPowMult_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemAtkPowInc = { "ItemAtkPowInc", "OnRep_ItemAtkPowInc", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemAtkPowInc), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemAtkPowInc_MetaData), NewProp_ItemAtkPowInc_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemCritRateInc = { "ItemCritRateInc", "OnRep_ItemCritRateInc", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemCritRateInc), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemCritRateInc_MetaData), NewProp_ItemCritRateInc_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemCritDmgMult = { "ItemCritDmgMult", "OnRep_ItemCritDmgMult", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemCritDmgMult), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemCritDmgMult_MetaData), NewProp_ItemCritDmgMult_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_BaseMoveSpeed = { "BaseMoveSpeed", "OnRep_BaseMoveSpeed", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, BaseMoveSpeed), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseMoveSpeed_MetaData), NewProp_BaseMoveSpeed_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_MoveSpeedMult = { "MoveSpeedMult", "OnRep_MoveSpeedMult", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, MoveSpeedMult), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MoveSpeedMult_MetaData), NewProp_MoveSpeedMult_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemMoveSpeedInc = { "ItemMoveSpeedInc", "OnRep_ItemMoveSpeedInc", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemMoveSpeedInc), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemMoveSpeedInc_MetaData), NewProp_ItemMoveSpeedInc_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_RunSpeedMult = { "RunSpeedMult", "OnRep_RunSpeedMult", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, RunSpeedMult), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RunSpeedMult_MetaData), NewProp_RunSpeedMult_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_MaxJumpNum = { "MaxJumpNum", "OnRep_MaxJumpNum", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, MaxJumpNum), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxJumpNum_MetaData), NewProp_MaxJumpNum_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_BaseJumpImpulse = { "BaseJumpImpulse", "OnRep_BaseJumpImpulse", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, BaseJumpImpulse), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseJumpImpulse_MetaData), NewProp_BaseJumpImpulse_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemJumpImpulse = { "ItemJumpImpulse", "OnRep_ItemJumpImpulse", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemJumpImpulse), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemJumpImpulse_MetaData), NewProp_ItemJumpImpulse_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemFwdImpulse = { "ItemFwdImpulse", "OnRep_ItemFwdImpulse", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemFwdImpulse), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemFwdImpulse_MetaData), NewProp_ItemFwdImpulse_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_CanFly = { "CanFly", "OnRep_CanFly", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, CanFly), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CanFly_MetaData), NewProp_CanFly_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_FlyTime = { "FlyTime", "OnRep_FlyTime", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, FlyTime), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FlyTime_MetaData), NewProp_FlyTime_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_CurFlyTime = { "CurFlyTime", "OnRep_CurFlyTime", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, CurFlyTime), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurFlyTime_MetaData), NewProp_CurFlyTime_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_FlyRecoveryRate = { "FlyRecoveryRate", "OnRep_FlyRecoveryRate", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, FlyRecoveryRate), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FlyRecoveryRate_MetaData), NewProp_FlyRecoveryRate_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_AttackRate = { "AttackRate", "OnRep_AttackRate", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, AttackRate), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AttackRate_MetaData), NewProp_AttackRate_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_BaseAtkDuration = { "BaseAtkDuration", "OnRep_BaseAtkDuration", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, BaseAtkDuration), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseAtkDuration_MetaData), NewProp_BaseAtkDuration_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_SuddenAttackRate = { "SuddenAttackRate", "OnRep_SuddenAttackRate", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, SuddenAttackRate), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SuddenAttackRate_MetaData), NewProp_SuddenAttackRate_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CurNum1 = { "Skill_CurNum1", "OnRep_Skill_CurNum1", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Skill_CurNum1), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skill_CurNum1_MetaData), NewProp_Skill_CurNum1_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CurNum2 = { "Skill_CurNum2", "OnRep_Skill_CurNum2", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Skill_CurNum2), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skill_CurNum2_MetaData), NewProp_Skill_CurNum2_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CurNum3 = { "Skill_CurNum3", "OnRep_Skill_CurNum3", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Skill_CurNum3), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skill_CurNum3_MetaData), NewProp_Skill_CurNum3_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CurNum4 = { "Skill_CurNum4", "OnRep_Skill_CurNum4", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Skill_CurNum4), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skill_CurNum4_MetaData), NewProp_Skill_CurNum4_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CurNum5 = { "Skill_CurNum5", "OnRep_Skill_CurNum5", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Skill_CurNum5), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skill_CurNum5_MetaData), NewProp_Skill_CurNum5_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CurNum6 = { "Skill_CurNum6", "OnRep_Skill_CurNum6", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Skill_CurNum6), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skill_CurNum6_MetaData), NewProp_Skill_CurNum6_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_MaxNum1 = { "Skill_MaxNum1", "OnRep_Skill_MaxNum1", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Skill_MaxNum1), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skill_MaxNum1_MetaData), NewProp_Skill_MaxNum1_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_MaxNum2 = { "Skill_MaxNum2", "OnRep_Skill_MaxNum2", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Skill_MaxNum2), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skill_MaxNum2_MetaData), NewProp_Skill_MaxNum2_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_MaxNum3 = { "Skill_MaxNum3", "OnRep_Skill_MaxNum3", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Skill_MaxNum3), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skill_MaxNum3_MetaData), NewProp_Skill_MaxNum3_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_MaxNum4 = { "Skill_MaxNum4", "OnRep_Skill_MaxNum4", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Skill_MaxNum4), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skill_MaxNum4_MetaData), NewProp_Skill_MaxNum4_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_MaxNum5 = { "Skill_MaxNum5", "OnRep_Skill_MaxNum5", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Skill_MaxNum5), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skill_MaxNum5_MetaData), NewProp_Skill_MaxNum5_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_MaxNum6 = { "Skill_MaxNum6", "OnRep_Skill_MaxNum6", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Skill_MaxNum6), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skill_MaxNum6_MetaData), NewProp_Skill_MaxNum6_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CDBase1 = { "Skill_CDBase1", "OnRep_Skill_CDBase1", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Skill_CDBase1), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skill_CDBase1_MetaData), NewProp_Skill_CDBase1_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CDBase2 = { "Skill_CDBase2", "OnRep_Skill_CDBase2", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Skill_CDBase2), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skill_CDBase2_MetaData), NewProp_Skill_CDBase2_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CDBase3 = { "Skill_CDBase3", "OnRep_Skill_CDBase3", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Skill_CDBase3), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skill_CDBase3_MetaData), NewProp_Skill_CDBase3_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CDBase4 = { "Skill_CDBase4", "OnRep_Skill_CDBase4", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Skill_CDBase4), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skill_CDBase4_MetaData), NewProp_Skill_CDBase4_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CDBase5 = { "Skill_CDBase5", "OnRep_Skill_CDBase5", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Skill_CDBase5), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skill_CDBase5_MetaData), NewProp_Skill_CDBase5_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CDBase6 = { "Skill_CDBase6", "OnRep_Skill_CDBase6", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Skill_CDBase6), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skill_CDBase6_MetaData), NewProp_Skill_CDBase6_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CDReduction1 = { "Skill_CDReduction1", "OnRep_Skill_CDReduction1", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Skill_CDReduction1), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Skill_CDReduction1_MetaData), NewProp_Skill_CDReduction1_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ReduceCDRate = { "ReduceCDRate", "OnRep_ReduceCDRate", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ReduceCDRate), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReduceCDRate_MetaData), NewProp_ReduceCDRate_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Mind = { "Mind", "OnRep_Mind", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Mind), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Mind_MetaData), NewProp_Mind_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemChariRedBaseVal = { "ItemChariRedBaseVal", "OnRep_ItemChariRedBaseVal", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemChariRedBaseVal), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemChariRedBaseVal_MetaData), NewProp_ItemChariRedBaseVal_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemChariRedFinalVal = { "ItemChariRedFinalVal", "OnRep_ItemChariRedFinalVal", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemChariRedFinalVal), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemChariRedFinalVal_MetaData), NewProp_ItemChariRedFinalVal_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_BaseChariCritRate = { "BaseChariCritRate", "OnRep_BaseChariCritRate", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, BaseChariCritRate), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseChariCritRate_MetaData), NewProp_BaseChariCritRate_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_InitChariVal = { "InitChariVal", "OnRep_InitChariVal", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, InitChariVal), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InitChariVal_MetaData), NewProp_InitChariVal_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ChariGrowthMult = { "ChariGrowthMult", "OnRep_ChariGrowthMult", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ChariGrowthMult), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChariGrowthMult_MetaData), NewProp_ChariGrowthMult_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemChariMult = { "ItemChariMult", "OnRep_ItemChariMult", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemChariMult), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemChariMult_MetaData), NewProp_ItemChariMult_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemChariInc = { "ItemChariInc", "OnRep_ItemChariInc", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemChariInc), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemChariInc_MetaData), NewProp_ItemChariInc_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemChariCritRateInc = { "ItemChariCritRateInc", "OnRep_ItemChariCritRateInc", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemChariCritRateInc), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemChariCritRateInc_MetaData), NewProp_ItemChariCritRateInc_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_FinalChariDmgNoCrit = { "FinalChariDmgNoCrit", "OnRep_FinalChariDmgNoCrit", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, FinalChariDmgNoCrit), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FinalChariDmgNoCrit_MetaData), NewProp_FinalChariDmgNoCrit_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_BaseChariCritDmg = { "BaseChariCritDmg", "OnRep_BaseChariCritDmg", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, BaseChariCritDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseChariCritDmg_MetaData), NewProp_BaseChariCritDmg_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemChariCritDmgMult = { "ItemChariCritDmgMult", "OnRep_ItemChariCritDmgMult", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemChariCritDmgMult), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemChariCritDmgMult_MetaData), NewProp_ItemChariCritDmgMult_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ChariCritDmg = { "ChariCritDmg", "OnRep_ChariCritDmg", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ChariCritDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChariCritDmg_MetaData), NewProp_ChariCritDmg_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ChariRedCritDmg = { "ChariRedCritDmg", "OnRep_ChariRedCritDmg", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ChariRedCritDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChariRedCritDmg_MetaData), NewProp_ChariRedCritDmg_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_MaxAggro = { "MaxAggro", "OnRep_MaxAggro", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, MaxAggro), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxAggro_MetaData), NewProp_MaxAggro_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_CurAggro = { "CurAggro", "OnRep_CurAggro", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, CurAggro), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurAggro_MetaData), NewProp_CurAggro_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_AttackType = { "AttackType", "OnRep_AttackType", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, AttackType), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AttackType_MetaData), NewProp_AttackType_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_DefReviveCount = { "DefReviveCount", "OnRep_DefReviveCount", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, DefReviveCount), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefReviveCount_MetaData), NewProp_DefReviveCount_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemReviveCount = { "ItemReviveCount", "OnRep_ItemReviveCount", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemReviveCount), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemReviveCount_MetaData), NewProp_ItemReviveCount_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_CurReviveCount = { "CurReviveCount", "OnRep_CurReviveCount", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, CurReviveCount), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurReviveCount_MetaData), NewProp_CurReviveCount_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemTriggerCoeff = { "ItemTriggerCoeff", "OnRep_ItemTriggerCoeff", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemTriggerCoeff), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemTriggerCoeff_MetaData), NewProp_ItemTriggerCoeff_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemBaseDmg = { "ItemBaseDmg", "OnRep_ItemBaseDmg", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemBaseDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemBaseDmg_MetaData), NewProp_ItemBaseDmg_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemBaseChari = { "ItemBaseChari", "OnRep_ItemBaseChari", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemBaseChari), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemBaseChari_MetaData), NewProp_ItemBaseChari_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_SleepTime = { "SleepTime", "OnRep_SleepTime", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, SleepTime), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SleepTime_MetaData), NewProp_SleepTime_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Test_BaseAttackBuff_1 = { "Test_BaseAttackBuff_1", "OnRep_Test_BaseAttackBuff_1", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Test_BaseAttackBuff_1), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Test_BaseAttackBuff_1_MetaData), NewProp_Test_BaseAttackBuff_1_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Exp = { "Exp", "OnRep_Exp", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, Exp), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Exp_MetaData), NewProp_Exp_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_BaseHealth = { "BaseHealth", "OnRep_BaseHealth", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, BaseHealth), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseHealth_MetaData), NewProp_BaseHealth_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_BaseAttack = { "BaseAttack", "OnRep_BaseAttack", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, BaseAttack), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseAttack_MetaData), NewProp_BaseAttack_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_FinalCritRate = { "FinalCritRate", "OnRep_FinalCritRate", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, FinalCritRate), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FinalCritRate_MetaData), NewProp_FinalCritRate_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_AttackVulnerability = { "AttackVulnerability", "OnRep_AttackVulnerability", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, AttackVulnerability), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AttackVulnerability_MetaData), NewProp_AttackVulnerability_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_AttackDuration = { "AttackDuration", "OnRep_AttackDuration", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, AttackDuration), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AttackDuration_MetaData), NewProp_AttackDuration_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_WalkSpeed = { "WalkSpeed", "OnRep_WalkSpeed", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, WalkSpeed), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WalkSpeed_MetaData), NewProp_WalkSpeed_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_RunSpeed = { "RunSpeed", "OnRep_RunSpeed", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, RunSpeed), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RunSpeed_MetaData), NewProp_RunSpeed_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_TotalImpulse = { "TotalImpulse", "OnRep_TotalImpulse", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, TotalImpulse), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TotalImpulse_MetaData), NewProp_TotalImpulse_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_BaseChariReduction = { "BaseChariReduction", "OnRep_BaseChariReduction", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, BaseChariReduction), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseChariReduction_MetaData), NewProp_BaseChariReduction_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_FinalChariCritRate = { "FinalChariCritRate", "OnRep_FinalChariCritRate", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, FinalChariCritRate), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FinalChariCritRate_MetaData), NewProp_FinalChariCritRate_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_FinalChariCritDmg = { "FinalChariCritDmg", "OnRep_FinalChariCritDmg", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, FinalChariCritDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FinalChariCritDmg_MetaData), NewProp_FinalChariCritDmg_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ChariVulnerability = { "ChariVulnerability", "OnRep_ChariVulnerability", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ChariVulnerability), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChariVulnerability_MetaData), NewProp_ChariVulnerability_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_FinalReviveCount = { "FinalReviveCount", "OnRep_FinalReviveCount", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, FinalReviveCount), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FinalReviveCount_MetaData), NewProp_FinalReviveCount_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemTriggerProb = { "ItemTriggerProb", "OnRep_ItemTriggerProb", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemTriggerProb), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemTriggerProb_MetaData), NewProp_ItemTriggerProb_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_FinalTriggerProb = { "FinalTriggerProb", "OnRep_FinalTriggerProb", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, FinalTriggerProb), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FinalTriggerProb_MetaData), NewProp_FinalTriggerProb_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_NatuRecoveryPer = { "NatuRecoveryPer", "OnRep_NatuRecoveryPer", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, NatuRecoveryPer), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NatuRecoveryPer_MetaData), NewProp_NatuRecoveryPer_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_DamageTaken = { "DamageTaken", "OnRep_DamageTaken", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, DamageTaken), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DamageTaken_MetaData), NewProp_DamageTaken_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_MindDamageTaken = { "MindDamageTaken", "OnRep_MindDamageTaken", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, MindDamageTaken), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MindDamageTaken_MetaData), NewProp_MindDamageTaken_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemDmg = { "ItemDmg", "OnRep_ItemDmg", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemDmg_MetaData), NewProp_ItemDmg_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemCritDmg = { "ItemCritDmg", "OnRep_ItemCritDmg", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemCritDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemCritDmg_MetaData), NewProp_ItemCritDmg_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemChari = { "ItemChari", "OnRep_ItemChari", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemChari), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemChari_MetaData), NewProp_ItemChari_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemCritChari = { "ItemCritChari", "OnRep_ItemCritChari", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, ItemCritChari), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemCritChari_MetaData), NewProp_ItemCritChari_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_FinalHealth = { "FinalHealth", "OnRep_FinalHealth", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, FinalHealth), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FinalHealth_MetaData), NewProp_FinalHealth_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_MaxHealth = { "MaxHealth", "OnRep_MaxHealth", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, MaxHealth), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxHealth_MetaData), NewProp_MaxHealth_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_AtkDmg = { "AtkDmg", "OnRep_AtkDmg", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, AtkDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AtkDmg_MetaData), NewProp_AtkDmg_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_CritAtkDmg = { "CritAtkDmg", "OnRep_CritAtkDmg", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, CritAtkDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CritAtkDmg_MetaData), NewProp_CritAtkDmg_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_FinalChari = { "FinalChari", "OnRep_FinalChari", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, FinalChari), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FinalChari_MetaData), NewProp_FinalChari_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_EnmTakenChari = { "EnmTakenChari", "OnRep_EnmTakenChari", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, EnmTakenChari), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EnmTakenChari_MetaData), NewProp_EnmTakenChari_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_HeroDmg = { "HeroDmg", "OnRep_HeroDmg", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, HeroDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HeroDmg_MetaData), NewProp_HeroDmg_MetaData) }; // 675369593
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_HeroCritDmg = { "HeroCritDmg", "OnRep_HeroCritDmg", (EPropertyFlags)0x0010000100000034, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCharacterAttributeSetBase, HeroCritDmg), Z_Construct_UScriptStruct_FGameplayAttributeData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HeroCritDmg_MetaData), NewProp_HeroCritDmg_MetaData) }; // 675369593
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UCharacterAttributeSetBase_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Coin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_SourcePoint,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_CurExp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_CurLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_TargetLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Health,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_StartHealth,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemHealthInc,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_MaxMind,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_CurMind,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemChariWeakMult,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_HealthResistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Shield,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_MaxShield,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_PermanentShield,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_PermanentShieldMax,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_HighHealthThreshold,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_LowHealthThreshold,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_HighAggroThreshold,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_LowAggroThreshold,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_HighMindThreshold,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_LowMindThreshold,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Armor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ArmorPiercing,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_LifeSteal,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_BaseArmor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemArmorInc,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemAttackWeakMult,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_AtkCritRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemAtkBaseRatio,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemAtkFinalRatio,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_InitAtkPower,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_AtkGrowthMult,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_BaseCritRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_BaseCritDmg,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_AtkCritDmgRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemAtkPowMult,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemAtkPowInc,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemCritRateInc,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemCritDmgMult,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_BaseMoveSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_MoveSpeedMult,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemMoveSpeedInc,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_RunSpeedMult,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_MaxJumpNum,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_BaseJumpImpulse,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemJumpImpulse,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemFwdImpulse,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_CanFly,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_FlyTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_CurFlyTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_FlyRecoveryRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_AttackRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_BaseAtkDuration,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_SuddenAttackRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CurNum1,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CurNum2,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CurNum3,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CurNum4,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CurNum5,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CurNum6,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_MaxNum1,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_MaxNum2,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_MaxNum3,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_MaxNum4,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_MaxNum5,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_MaxNum6,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CDBase1,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CDBase2,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CDBase3,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CDBase4,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CDBase5,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CDBase6,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Skill_CDReduction1,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ReduceCDRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Mind,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemChariRedBaseVal,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemChariRedFinalVal,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_BaseChariCritRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_InitChariVal,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ChariGrowthMult,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemChariMult,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemChariInc,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemChariCritRateInc,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_FinalChariDmgNoCrit,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_BaseChariCritDmg,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemChariCritDmgMult,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ChariCritDmg,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ChariRedCritDmg,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_MaxAggro,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_CurAggro,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_AttackType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_DefReviveCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemReviveCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_CurReviveCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemTriggerCoeff,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemBaseDmg,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemBaseChari,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_SleepTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Test_BaseAttackBuff_1,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_Exp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_BaseHealth,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_BaseAttack,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_FinalCritRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_AttackVulnerability,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_AttackDuration,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_WalkSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_RunSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_TotalImpulse,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_BaseChariReduction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_FinalChariCritRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_FinalChariCritDmg,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ChariVulnerability,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_FinalReviveCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemTriggerProb,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_FinalTriggerProb,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_NatuRecoveryPer,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_DamageTaken,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_MindDamageTaken,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemDmg,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemCritDmg,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemChari,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_ItemCritChari,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_FinalHealth,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_MaxHealth,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_AtkDmg,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_CritAtkDmg,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_FinalChari,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_EnmTakenChari,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_HeroDmg,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCharacterAttributeSetBase_Statics::NewProp_HeroCritDmg,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UCharacterAttributeSetBase_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UCharacterAttributeSetBase_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAttributeSet,
	(UObject* (*)())Z_Construct_UPackage__Script_MistyPlanet,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UCharacterAttributeSetBase_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UCharacterAttributeSetBase_Statics::ClassParams = {
	&UCharacterAttributeSetBase::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UCharacterAttributeSetBase_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UCharacterAttributeSetBase_Statics::PropPointers),
	0,
	0x003000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UCharacterAttributeSetBase_Statics::Class_MetaDataParams), Z_Construct_UClass_UCharacterAttributeSetBase_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UCharacterAttributeSetBase()
{
	if (!Z_Registration_Info_UClass_UCharacterAttributeSetBase.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UCharacterAttributeSetBase.OuterSingleton, Z_Construct_UClass_UCharacterAttributeSetBase_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UCharacterAttributeSetBase.OuterSingleton;
}
template<> MISTYPLANET_API UClass* StaticClass<UCharacterAttributeSetBase>()
{
	return UCharacterAttributeSetBase::StaticClass();
}
void UCharacterAttributeSetBase::ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const
{
	static const FName Name_Coin(TEXT("Coin"));
	static const FName Name_SourcePoint(TEXT("SourcePoint"));
	static const FName Name_CurExp(TEXT("CurExp"));
	static const FName Name_CurLevel(TEXT("CurLevel"));
	static const FName Name_TargetLevel(TEXT("TargetLevel"));
	static const FName Name_Health(TEXT("Health"));
	static const FName Name_StartHealth(TEXT("StartHealth"));
	static const FName Name_ItemHealthInc(TEXT("ItemHealthInc"));
	static const FName Name_MaxMind(TEXT("MaxMind"));
	static const FName Name_CurMind(TEXT("CurMind"));
	static const FName Name_ItemChariWeakMult(TEXT("ItemChariWeakMult"));
	static const FName Name_HealthResistance(TEXT("HealthResistance"));
	static const FName Name_Shield(TEXT("Shield"));
	static const FName Name_MaxShield(TEXT("MaxShield"));
	static const FName Name_PermanentShield(TEXT("PermanentShield"));
	static const FName Name_PermanentShieldMax(TEXT("PermanentShieldMax"));
	static const FName Name_HighHealthThreshold(TEXT("HighHealthThreshold"));
	static const FName Name_LowHealthThreshold(TEXT("LowHealthThreshold"));
	static const FName Name_HighAggroThreshold(TEXT("HighAggroThreshold"));
	static const FName Name_LowAggroThreshold(TEXT("LowAggroThreshold"));
	static const FName Name_HighMindThreshold(TEXT("HighMindThreshold"));
	static const FName Name_LowMindThreshold(TEXT("LowMindThreshold"));
	static const FName Name_Armor(TEXT("Armor"));
	static const FName Name_ArmorPiercing(TEXT("ArmorPiercing"));
	static const FName Name_LifeSteal(TEXT("LifeSteal"));
	static const FName Name_BaseArmor(TEXT("BaseArmor"));
	static const FName Name_ItemArmorInc(TEXT("ItemArmorInc"));
	static const FName Name_ItemAttackWeakMult(TEXT("ItemAttackWeakMult"));
	static const FName Name_AtkCritRate(TEXT("AtkCritRate"));
	static const FName Name_ItemAtkBaseRatio(TEXT("ItemAtkBaseRatio"));
	static const FName Name_ItemAtkFinalRatio(TEXT("ItemAtkFinalRatio"));
	static const FName Name_InitAtkPower(TEXT("InitAtkPower"));
	static const FName Name_AtkGrowthMult(TEXT("AtkGrowthMult"));
	static const FName Name_BaseCritRate(TEXT("BaseCritRate"));
	static const FName Name_BaseCritDmg(TEXT("BaseCritDmg"));
	static const FName Name_AtkCritDmgRate(TEXT("AtkCritDmgRate"));
	static const FName Name_ItemAtkPowMult(TEXT("ItemAtkPowMult"));
	static const FName Name_ItemAtkPowInc(TEXT("ItemAtkPowInc"));
	static const FName Name_ItemCritRateInc(TEXT("ItemCritRateInc"));
	static const FName Name_ItemCritDmgMult(TEXT("ItemCritDmgMult"));
	static const FName Name_BaseMoveSpeed(TEXT("BaseMoveSpeed"));
	static const FName Name_MoveSpeedMult(TEXT("MoveSpeedMult"));
	static const FName Name_ItemMoveSpeedInc(TEXT("ItemMoveSpeedInc"));
	static const FName Name_RunSpeedMult(TEXT("RunSpeedMult"));
	static const FName Name_MaxJumpNum(TEXT("MaxJumpNum"));
	static const FName Name_BaseJumpImpulse(TEXT("BaseJumpImpulse"));
	static const FName Name_ItemJumpImpulse(TEXT("ItemJumpImpulse"));
	static const FName Name_ItemFwdImpulse(TEXT("ItemFwdImpulse"));
	static const FName Name_CanFly(TEXT("CanFly"));
	static const FName Name_FlyTime(TEXT("FlyTime"));
	static const FName Name_CurFlyTime(TEXT("CurFlyTime"));
	static const FName Name_FlyRecoveryRate(TEXT("FlyRecoveryRate"));
	static const FName Name_AttackRate(TEXT("AttackRate"));
	static const FName Name_BaseAtkDuration(TEXT("BaseAtkDuration"));
	static const FName Name_SuddenAttackRate(TEXT("SuddenAttackRate"));
	static const FName Name_Skill_CurNum1(TEXT("Skill_CurNum1"));
	static const FName Name_Skill_CurNum2(TEXT("Skill_CurNum2"));
	static const FName Name_Skill_CurNum3(TEXT("Skill_CurNum3"));
	static const FName Name_Skill_CurNum4(TEXT("Skill_CurNum4"));
	static const FName Name_Skill_CurNum5(TEXT("Skill_CurNum5"));
	static const FName Name_Skill_CurNum6(TEXT("Skill_CurNum6"));
	static const FName Name_Skill_MaxNum1(TEXT("Skill_MaxNum1"));
	static const FName Name_Skill_MaxNum2(TEXT("Skill_MaxNum2"));
	static const FName Name_Skill_MaxNum3(TEXT("Skill_MaxNum3"));
	static const FName Name_Skill_MaxNum4(TEXT("Skill_MaxNum4"));
	static const FName Name_Skill_MaxNum5(TEXT("Skill_MaxNum5"));
	static const FName Name_Skill_MaxNum6(TEXT("Skill_MaxNum6"));
	static const FName Name_Skill_CDBase1(TEXT("Skill_CDBase1"));
	static const FName Name_Skill_CDBase2(TEXT("Skill_CDBase2"));
	static const FName Name_Skill_CDBase3(TEXT("Skill_CDBase3"));
	static const FName Name_Skill_CDBase4(TEXT("Skill_CDBase4"));
	static const FName Name_Skill_CDBase5(TEXT("Skill_CDBase5"));
	static const FName Name_Skill_CDBase6(TEXT("Skill_CDBase6"));
	static const FName Name_Skill_CDReduction1(TEXT("Skill_CDReduction1"));
	static const FName Name_ReduceCDRate(TEXT("ReduceCDRate"));
	static const FName Name_Mind(TEXT("Mind"));
	static const FName Name_ItemChariRedBaseVal(TEXT("ItemChariRedBaseVal"));
	static const FName Name_ItemChariRedFinalVal(TEXT("ItemChariRedFinalVal"));
	static const FName Name_BaseChariCritRate(TEXT("BaseChariCritRate"));
	static const FName Name_InitChariVal(TEXT("InitChariVal"));
	static const FName Name_ChariGrowthMult(TEXT("ChariGrowthMult"));
	static const FName Name_ItemChariMult(TEXT("ItemChariMult"));
	static const FName Name_ItemChariInc(TEXT("ItemChariInc"));
	static const FName Name_ItemChariCritRateInc(TEXT("ItemChariCritRateInc"));
	static const FName Name_FinalChariDmgNoCrit(TEXT("FinalChariDmgNoCrit"));
	static const FName Name_BaseChariCritDmg(TEXT("BaseChariCritDmg"));
	static const FName Name_ItemChariCritDmgMult(TEXT("ItemChariCritDmgMult"));
	static const FName Name_ChariCritDmg(TEXT("ChariCritDmg"));
	static const FName Name_ChariRedCritDmg(TEXT("ChariRedCritDmg"));
	static const FName Name_MaxAggro(TEXT("MaxAggro"));
	static const FName Name_CurAggro(TEXT("CurAggro"));
	static const FName Name_AttackType(TEXT("AttackType"));
	static const FName Name_DefReviveCount(TEXT("DefReviveCount"));
	static const FName Name_ItemReviveCount(TEXT("ItemReviveCount"));
	static const FName Name_CurReviveCount(TEXT("CurReviveCount"));
	static const FName Name_ItemTriggerCoeff(TEXT("ItemTriggerCoeff"));
	static const FName Name_ItemBaseDmg(TEXT("ItemBaseDmg"));
	static const FName Name_ItemBaseChari(TEXT("ItemBaseChari"));
	static const FName Name_SleepTime(TEXT("SleepTime"));
	static const FName Name_Test_BaseAttackBuff_1(TEXT("Test_BaseAttackBuff_1"));
	static const FName Name_Exp(TEXT("Exp"));
	static const FName Name_BaseHealth(TEXT("BaseHealth"));
	static const FName Name_BaseAttack(TEXT("BaseAttack"));
	static const FName Name_FinalCritRate(TEXT("FinalCritRate"));
	static const FName Name_AttackVulnerability(TEXT("AttackVulnerability"));
	static const FName Name_AttackDuration(TEXT("AttackDuration"));
	static const FName Name_WalkSpeed(TEXT("WalkSpeed"));
	static const FName Name_RunSpeed(TEXT("RunSpeed"));
	static const FName Name_TotalImpulse(TEXT("TotalImpulse"));
	static const FName Name_BaseChariReduction(TEXT("BaseChariReduction"));
	static const FName Name_FinalChariCritRate(TEXT("FinalChariCritRate"));
	static const FName Name_FinalChariCritDmg(TEXT("FinalChariCritDmg"));
	static const FName Name_ChariVulnerability(TEXT("ChariVulnerability"));
	static const FName Name_FinalReviveCount(TEXT("FinalReviveCount"));
	static const FName Name_ItemTriggerProb(TEXT("ItemTriggerProb"));
	static const FName Name_FinalTriggerProb(TEXT("FinalTriggerProb"));
	static const FName Name_NatuRecoveryPer(TEXT("NatuRecoveryPer"));
	static const FName Name_DamageTaken(TEXT("DamageTaken"));
	static const FName Name_MindDamageTaken(TEXT("MindDamageTaken"));
	static const FName Name_ItemDmg(TEXT("ItemDmg"));
	static const FName Name_ItemCritDmg(TEXT("ItemCritDmg"));
	static const FName Name_ItemChari(TEXT("ItemChari"));
	static const FName Name_ItemCritChari(TEXT("ItemCritChari"));
	static const FName Name_FinalHealth(TEXT("FinalHealth"));
	static const FName Name_MaxHealth(TEXT("MaxHealth"));
	static const FName Name_AtkDmg(TEXT("AtkDmg"));
	static const FName Name_CritAtkDmg(TEXT("CritAtkDmg"));
	static const FName Name_FinalChari(TEXT("FinalChari"));
	static const FName Name_EnmTakenChari(TEXT("EnmTakenChari"));
	static const FName Name_HeroDmg(TEXT("HeroDmg"));
	static const FName Name_HeroCritDmg(TEXT("HeroCritDmg"));
	const bool bIsValid = true
		&& Name_Coin == ClassReps[(int32)ENetFields_Private::Coin].Property->GetFName()
		&& Name_SourcePoint == ClassReps[(int32)ENetFields_Private::SourcePoint].Property->GetFName()
		&& Name_CurExp == ClassReps[(int32)ENetFields_Private::CurExp].Property->GetFName()
		&& Name_CurLevel == ClassReps[(int32)ENetFields_Private::CurLevel].Property->GetFName()
		&& Name_TargetLevel == ClassReps[(int32)ENetFields_Private::TargetLevel].Property->GetFName()
		&& Name_Health == ClassReps[(int32)ENetFields_Private::Health].Property->GetFName()
		&& Name_StartHealth == ClassReps[(int32)ENetFields_Private::StartHealth].Property->GetFName()
		&& Name_ItemHealthInc == ClassReps[(int32)ENetFields_Private::ItemHealthInc].Property->GetFName()
		&& Name_MaxMind == ClassReps[(int32)ENetFields_Private::MaxMind].Property->GetFName()
		&& Name_CurMind == ClassReps[(int32)ENetFields_Private::CurMind].Property->GetFName()
		&& Name_ItemChariWeakMult == ClassReps[(int32)ENetFields_Private::ItemChariWeakMult].Property->GetFName()
		&& Name_HealthResistance == ClassReps[(int32)ENetFields_Private::HealthResistance].Property->GetFName()
		&& Name_Shield == ClassReps[(int32)ENetFields_Private::Shield].Property->GetFName()
		&& Name_MaxShield == ClassReps[(int32)ENetFields_Private::MaxShield].Property->GetFName()
		&& Name_PermanentShield == ClassReps[(int32)ENetFields_Private::PermanentShield].Property->GetFName()
		&& Name_PermanentShieldMax == ClassReps[(int32)ENetFields_Private::PermanentShieldMax].Property->GetFName()
		&& Name_HighHealthThreshold == ClassReps[(int32)ENetFields_Private::HighHealthThreshold].Property->GetFName()
		&& Name_LowHealthThreshold == ClassReps[(int32)ENetFields_Private::LowHealthThreshold].Property->GetFName()
		&& Name_HighAggroThreshold == ClassReps[(int32)ENetFields_Private::HighAggroThreshold].Property->GetFName()
		&& Name_LowAggroThreshold == ClassReps[(int32)ENetFields_Private::LowAggroThreshold].Property->GetFName()
		&& Name_HighMindThreshold == ClassReps[(int32)ENetFields_Private::HighMindThreshold].Property->GetFName()
		&& Name_LowMindThreshold == ClassReps[(int32)ENetFields_Private::LowMindThreshold].Property->GetFName()
		&& Name_Armor == ClassReps[(int32)ENetFields_Private::Armor].Property->GetFName()
		&& Name_ArmorPiercing == ClassReps[(int32)ENetFields_Private::ArmorPiercing].Property->GetFName()
		&& Name_LifeSteal == ClassReps[(int32)ENetFields_Private::LifeSteal].Property->GetFName()
		&& Name_BaseArmor == ClassReps[(int32)ENetFields_Private::BaseArmor].Property->GetFName()
		&& Name_ItemArmorInc == ClassReps[(int32)ENetFields_Private::ItemArmorInc].Property->GetFName()
		&& Name_ItemAttackWeakMult == ClassReps[(int32)ENetFields_Private::ItemAttackWeakMult].Property->GetFName()
		&& Name_AtkCritRate == ClassReps[(int32)ENetFields_Private::AtkCritRate].Property->GetFName()
		&& Name_ItemAtkBaseRatio == ClassReps[(int32)ENetFields_Private::ItemAtkBaseRatio].Property->GetFName()
		&& Name_ItemAtkFinalRatio == ClassReps[(int32)ENetFields_Private::ItemAtkFinalRatio].Property->GetFName()
		&& Name_InitAtkPower == ClassReps[(int32)ENetFields_Private::InitAtkPower].Property->GetFName()
		&& Name_AtkGrowthMult == ClassReps[(int32)ENetFields_Private::AtkGrowthMult].Property->GetFName()
		&& Name_BaseCritRate == ClassReps[(int32)ENetFields_Private::BaseCritRate].Property->GetFName()
		&& Name_BaseCritDmg == ClassReps[(int32)ENetFields_Private::BaseCritDmg].Property->GetFName()
		&& Name_AtkCritDmgRate == ClassReps[(int32)ENetFields_Private::AtkCritDmgRate].Property->GetFName()
		&& Name_ItemAtkPowMult == ClassReps[(int32)ENetFields_Private::ItemAtkPowMult].Property->GetFName()
		&& Name_ItemAtkPowInc == ClassReps[(int32)ENetFields_Private::ItemAtkPowInc].Property->GetFName()
		&& Name_ItemCritRateInc == ClassReps[(int32)ENetFields_Private::ItemCritRateInc].Property->GetFName()
		&& Name_ItemCritDmgMult == ClassReps[(int32)ENetFields_Private::ItemCritDmgMult].Property->GetFName()
		&& Name_BaseMoveSpeed == ClassReps[(int32)ENetFields_Private::BaseMoveSpeed].Property->GetFName()
		&& Name_MoveSpeedMult == ClassReps[(int32)ENetFields_Private::MoveSpeedMult].Property->GetFName()
		&& Name_ItemMoveSpeedInc == ClassReps[(int32)ENetFields_Private::ItemMoveSpeedInc].Property->GetFName()
		&& Name_RunSpeedMult == ClassReps[(int32)ENetFields_Private::RunSpeedMult].Property->GetFName()
		&& Name_MaxJumpNum == ClassReps[(int32)ENetFields_Private::MaxJumpNum].Property->GetFName()
		&& Name_BaseJumpImpulse == ClassReps[(int32)ENetFields_Private::BaseJumpImpulse].Property->GetFName()
		&& Name_ItemJumpImpulse == ClassReps[(int32)ENetFields_Private::ItemJumpImpulse].Property->GetFName()
		&& Name_ItemFwdImpulse == ClassReps[(int32)ENetFields_Private::ItemFwdImpulse].Property->GetFName()
		&& Name_CanFly == ClassReps[(int32)ENetFields_Private::CanFly].Property->GetFName()
		&& Name_FlyTime == ClassReps[(int32)ENetFields_Private::FlyTime].Property->GetFName()
		&& Name_CurFlyTime == ClassReps[(int32)ENetFields_Private::CurFlyTime].Property->GetFName()
		&& Name_FlyRecoveryRate == ClassReps[(int32)ENetFields_Private::FlyRecoveryRate].Property->GetFName()
		&& Name_AttackRate == ClassReps[(int32)ENetFields_Private::AttackRate].Property->GetFName()
		&& Name_BaseAtkDuration == ClassReps[(int32)ENetFields_Private::BaseAtkDuration].Property->GetFName()
		&& Name_SuddenAttackRate == ClassReps[(int32)ENetFields_Private::SuddenAttackRate].Property->GetFName()
		&& Name_Skill_CurNum1 == ClassReps[(int32)ENetFields_Private::Skill_CurNum1].Property->GetFName()
		&& Name_Skill_CurNum2 == ClassReps[(int32)ENetFields_Private::Skill_CurNum2].Property->GetFName()
		&& Name_Skill_CurNum3 == ClassReps[(int32)ENetFields_Private::Skill_CurNum3].Property->GetFName()
		&& Name_Skill_CurNum4 == ClassReps[(int32)ENetFields_Private::Skill_CurNum4].Property->GetFName()
		&& Name_Skill_CurNum5 == ClassReps[(int32)ENetFields_Private::Skill_CurNum5].Property->GetFName()
		&& Name_Skill_CurNum6 == ClassReps[(int32)ENetFields_Private::Skill_CurNum6].Property->GetFName()
		&& Name_Skill_MaxNum1 == ClassReps[(int32)ENetFields_Private::Skill_MaxNum1].Property->GetFName()
		&& Name_Skill_MaxNum2 == ClassReps[(int32)ENetFields_Private::Skill_MaxNum2].Property->GetFName()
		&& Name_Skill_MaxNum3 == ClassReps[(int32)ENetFields_Private::Skill_MaxNum3].Property->GetFName()
		&& Name_Skill_MaxNum4 == ClassReps[(int32)ENetFields_Private::Skill_MaxNum4].Property->GetFName()
		&& Name_Skill_MaxNum5 == ClassReps[(int32)ENetFields_Private::Skill_MaxNum5].Property->GetFName()
		&& Name_Skill_MaxNum6 == ClassReps[(int32)ENetFields_Private::Skill_MaxNum6].Property->GetFName()
		&& Name_Skill_CDBase1 == ClassReps[(int32)ENetFields_Private::Skill_CDBase1].Property->GetFName()
		&& Name_Skill_CDBase2 == ClassReps[(int32)ENetFields_Private::Skill_CDBase2].Property->GetFName()
		&& Name_Skill_CDBase3 == ClassReps[(int32)ENetFields_Private::Skill_CDBase3].Property->GetFName()
		&& Name_Skill_CDBase4 == ClassReps[(int32)ENetFields_Private::Skill_CDBase4].Property->GetFName()
		&& Name_Skill_CDBase5 == ClassReps[(int32)ENetFields_Private::Skill_CDBase5].Property->GetFName()
		&& Name_Skill_CDBase6 == ClassReps[(int32)ENetFields_Private::Skill_CDBase6].Property->GetFName()
		&& Name_Skill_CDReduction1 == ClassReps[(int32)ENetFields_Private::Skill_CDReduction1].Property->GetFName()
		&& Name_ReduceCDRate == ClassReps[(int32)ENetFields_Private::ReduceCDRate].Property->GetFName()
		&& Name_Mind == ClassReps[(int32)ENetFields_Private::Mind].Property->GetFName()
		&& Name_ItemChariRedBaseVal == ClassReps[(int32)ENetFields_Private::ItemChariRedBaseVal].Property->GetFName()
		&& Name_ItemChariRedFinalVal == ClassReps[(int32)ENetFields_Private::ItemChariRedFinalVal].Property->GetFName()
		&& Name_BaseChariCritRate == ClassReps[(int32)ENetFields_Private::BaseChariCritRate].Property->GetFName()
		&& Name_InitChariVal == ClassReps[(int32)ENetFields_Private::InitChariVal].Property->GetFName()
		&& Name_ChariGrowthMult == ClassReps[(int32)ENetFields_Private::ChariGrowthMult].Property->GetFName()
		&& Name_ItemChariMult == ClassReps[(int32)ENetFields_Private::ItemChariMult].Property->GetFName()
		&& Name_ItemChariInc == ClassReps[(int32)ENetFields_Private::ItemChariInc].Property->GetFName()
		&& Name_ItemChariCritRateInc == ClassReps[(int32)ENetFields_Private::ItemChariCritRateInc].Property->GetFName()
		&& Name_FinalChariDmgNoCrit == ClassReps[(int32)ENetFields_Private::FinalChariDmgNoCrit].Property->GetFName()
		&& Name_BaseChariCritDmg == ClassReps[(int32)ENetFields_Private::BaseChariCritDmg].Property->GetFName()
		&& Name_ItemChariCritDmgMult == ClassReps[(int32)ENetFields_Private::ItemChariCritDmgMult].Property->GetFName()
		&& Name_ChariCritDmg == ClassReps[(int32)ENetFields_Private::ChariCritDmg].Property->GetFName()
		&& Name_ChariRedCritDmg == ClassReps[(int32)ENetFields_Private::ChariRedCritDmg].Property->GetFName()
		&& Name_MaxAggro == ClassReps[(int32)ENetFields_Private::MaxAggro].Property->GetFName()
		&& Name_CurAggro == ClassReps[(int32)ENetFields_Private::CurAggro].Property->GetFName()
		&& Name_AttackType == ClassReps[(int32)ENetFields_Private::AttackType].Property->GetFName()
		&& Name_DefReviveCount == ClassReps[(int32)ENetFields_Private::DefReviveCount].Property->GetFName()
		&& Name_ItemReviveCount == ClassReps[(int32)ENetFields_Private::ItemReviveCount].Property->GetFName()
		&& Name_CurReviveCount == ClassReps[(int32)ENetFields_Private::CurReviveCount].Property->GetFName()
		&& Name_ItemTriggerCoeff == ClassReps[(int32)ENetFields_Private::ItemTriggerCoeff].Property->GetFName()
		&& Name_ItemBaseDmg == ClassReps[(int32)ENetFields_Private::ItemBaseDmg].Property->GetFName()
		&& Name_ItemBaseChari == ClassReps[(int32)ENetFields_Private::ItemBaseChari].Property->GetFName()
		&& Name_SleepTime == ClassReps[(int32)ENetFields_Private::SleepTime].Property->GetFName()
		&& Name_Test_BaseAttackBuff_1 == ClassReps[(int32)ENetFields_Private::Test_BaseAttackBuff_1].Property->GetFName()
		&& Name_Exp == ClassReps[(int32)ENetFields_Private::Exp].Property->GetFName()
		&& Name_BaseHealth == ClassReps[(int32)ENetFields_Private::BaseHealth].Property->GetFName()
		&& Name_BaseAttack == ClassReps[(int32)ENetFields_Private::BaseAttack].Property->GetFName()
		&& Name_FinalCritRate == ClassReps[(int32)ENetFields_Private::FinalCritRate].Property->GetFName()
		&& Name_AttackVulnerability == ClassReps[(int32)ENetFields_Private::AttackVulnerability].Property->GetFName()
		&& Name_AttackDuration == ClassReps[(int32)ENetFields_Private::AttackDuration].Property->GetFName()
		&& Name_WalkSpeed == ClassReps[(int32)ENetFields_Private::WalkSpeed].Property->GetFName()
		&& Name_RunSpeed == ClassReps[(int32)ENetFields_Private::RunSpeed].Property->GetFName()
		&& Name_TotalImpulse == ClassReps[(int32)ENetFields_Private::TotalImpulse].Property->GetFName()
		&& Name_BaseChariReduction == ClassReps[(int32)ENetFields_Private::BaseChariReduction].Property->GetFName()
		&& Name_FinalChariCritRate == ClassReps[(int32)ENetFields_Private::FinalChariCritRate].Property->GetFName()
		&& Name_FinalChariCritDmg == ClassReps[(int32)ENetFields_Private::FinalChariCritDmg].Property->GetFName()
		&& Name_ChariVulnerability == ClassReps[(int32)ENetFields_Private::ChariVulnerability].Property->GetFName()
		&& Name_FinalReviveCount == ClassReps[(int32)ENetFields_Private::FinalReviveCount].Property->GetFName()
		&& Name_ItemTriggerProb == ClassReps[(int32)ENetFields_Private::ItemTriggerProb].Property->GetFName()
		&& Name_FinalTriggerProb == ClassReps[(int32)ENetFields_Private::FinalTriggerProb].Property->GetFName()
		&& Name_NatuRecoveryPer == ClassReps[(int32)ENetFields_Private::NatuRecoveryPer].Property->GetFName()
		&& Name_DamageTaken == ClassReps[(int32)ENetFields_Private::DamageTaken].Property->GetFName()
		&& Name_MindDamageTaken == ClassReps[(int32)ENetFields_Private::MindDamageTaken].Property->GetFName()
		&& Name_ItemDmg == ClassReps[(int32)ENetFields_Private::ItemDmg].Property->GetFName()
		&& Name_ItemCritDmg == ClassReps[(int32)ENetFields_Private::ItemCritDmg].Property->GetFName()
		&& Name_ItemChari == ClassReps[(int32)ENetFields_Private::ItemChari].Property->GetFName()
		&& Name_ItemCritChari == ClassReps[(int32)ENetFields_Private::ItemCritChari].Property->GetFName()
		&& Name_FinalHealth == ClassReps[(int32)ENetFields_Private::FinalHealth].Property->GetFName()
		&& Name_MaxHealth == ClassReps[(int32)ENetFields_Private::MaxHealth].Property->GetFName()
		&& Name_AtkDmg == ClassReps[(int32)ENetFields_Private::AtkDmg].Property->GetFName()
		&& Name_CritAtkDmg == ClassReps[(int32)ENetFields_Private::CritAtkDmg].Property->GetFName()
		&& Name_FinalChari == ClassReps[(int32)ENetFields_Private::FinalChari].Property->GetFName()
		&& Name_EnmTakenChari == ClassReps[(int32)ENetFields_Private::EnmTakenChari].Property->GetFName()
		&& Name_HeroDmg == ClassReps[(int32)ENetFields_Private::HeroDmg].Property->GetFName()
		&& Name_HeroCritDmg == ClassReps[(int32)ENetFields_Private::HeroCritDmg].Property->GetFName();
	checkf(bIsValid, TEXT("UHT Generated Rep Indices do not match runtime populated Rep Indices for properties in UCharacterAttributeSetBase"));
}
UCharacterAttributeSetBase::UCharacterAttributeSetBase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UCharacterAttributeSetBase);
UCharacterAttributeSetBase::~UCharacterAttributeSetBase() {}
// End Class UCharacterAttributeSetBase

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_Attribute_CharacterAttributeSetBase_h_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FEffectProperties::StaticStruct, Z_Construct_UScriptStruct_FEffectProperties_Statics::NewStructOps, TEXT("EffectProperties"), &Z_Registration_Info_UScriptStruct_EffectProperties, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FEffectProperties), 128524447U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UCharacterAttributeSetBase, UCharacterAttributeSetBase::StaticClass, TEXT("UCharacterAttributeSetBase"), &Z_Registration_Info_UClass_UCharacterAttributeSetBase, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UCharacterAttributeSetBase), 968822216U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_Attribute_CharacterAttributeSetBase_h_3780860650(TEXT("/Script/MistyPlanet"),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_Attribute_CharacterAttributeSetBase_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_Attribute_CharacterAttributeSetBase_h_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_Attribute_CharacterAttributeSetBase_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_14679_Documents_ZZZ_Fast_UE_Project_MistyPlanet_1__Source_MistyPlanet_Public_Characters_Abilities_Attribute_CharacterAttributeSetBase_h_Statics::ScriptStructInfo),
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
