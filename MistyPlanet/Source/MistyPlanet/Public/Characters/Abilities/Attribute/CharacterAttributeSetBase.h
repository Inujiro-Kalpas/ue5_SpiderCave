// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "AttributeSet.h"
#include "AbilitySystemComponent.h"
#include "Characters/Abilities/CharacterGameplayAbility.h"
#include "CharacterAttributeSetBase.generated.h"
// Uses macros from AttributeSet.h
#define ATTRIBUTE_ACCESSORS(ClassName, PropertyName) \
    GAMEPLAYATTRIBUTE_PROPERTY_GETTER(ClassName, PropertyName) \
    GAMEPLAYATTRIBUTE_VALUE_GETTER(PropertyName) \
    GAMEPLAYATTRIBUTE_VALUE_SETTER(PropertyName) \
    GAMEPLAYATTRIBUTE_VALUE_INITTER(PropertyName)

USTRUCT()
struct FEffectProperties
{
	GENERATED_BODY()

	FEffectProperties(){}

	FGameplayEffectContextHandle EffectContextHandle;

	UPROPERTY()
	UAbilitySystemComponent* SourceASC = nullptr;

	UPROPERTY()
	AActor* SourceAvatarActor = nullptr;

	UPROPERTY()
	AController* SourceController = nullptr;

	UPROPERTY()
	ACharacter* SourceCharacter = nullptr;

	UPROPERTY()
	UAbilitySystemComponent* TargetASC = nullptr;

	UPROPERTY()
	AActor* TargetAvatarActor = nullptr;

	UPROPERTY()
	AController* TargetController = nullptr;

	UPROPERTY()
	ACharacter* TargetCharacter = nullptr;
};

/**
 * 
 */
UCLASS()
class MISTYPLANET_API UCharacterAttributeSetBase : public UAttributeSet
{
	GENERATED_BODY()
public:

//变量定义
#pragma region
    /** 一级属性 */
    // 1.资源类属性 (Resources)


    /** 现有的金币 */
    UPROPERTY(BlueprintReadOnly, Category = "Coin", ReplicatedUsing = OnRep_Coin)
    FGameplayAttributeData Coin;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, Coin)

    /** 现有的资源点 */
    UPROPERTY(BlueprintReadOnly, Category = "SourcePoint", ReplicatedUsing = OnRep_SourcePoint)
    FGameplayAttributeData SourcePoint;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, SourcePoint)

    /** 现经验值 */
    UPROPERTY(BlueprintReadOnly, Category = "CurExp", ReplicatedUsing = OnRep_CurExp)
    FGameplayAttributeData CurExp;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, CurExp)

    /** 当前等级 */
    UPROPERTY(BlueprintReadOnly, Category = "CurLevel", ReplicatedUsing = OnRep_CurLevel)
    FGameplayAttributeData CurLevel;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, CurLevel)

    /** 目标等级 */
    UPROPERTY(BlueprintReadOnly, Category = "TargetLevel", ReplicatedUsing = OnRep_TargetLevel)
    FGameplayAttributeData TargetLevel;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, TargetLevel)



    // 2.生命类属性 (Health)
    /** 生命值 */
    UPROPERTY(BlueprintReadOnly, Category = "Health", ReplicatedUsing = OnRep_Health)
    FGameplayAttributeData Health;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, Health)
    
    /** 初始生命值 */
	UPROPERTY(BlueprintReadOnly, Category = "StartHealth", ReplicatedUsing = OnRep_StartHealth)
	FGameplayAttributeData StartHealth;
	ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, StartHealth)

    /** 道具生命值增加量 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemHealthInc", ReplicatedUsing = OnRep_ItemHealthInc)
    FGameplayAttributeData ItemHealthInc;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemHealthInc)

    /** 心智 */
    UPROPERTY(BlueprintReadOnly, Category = "MaxMind", ReplicatedUsing = OnRep_MaxMind)
    FGameplayAttributeData MaxMind;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, MaxMind)

    /** 现心智值 */
    UPROPERTY(BlueprintReadOnly, Category = "CurMind", ReplicatedUsing = OnRep_CurMind)
    FGameplayAttributeData CurMind;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, CurMind)

    /** 道具感化易伤量 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemChariWeakMult", ReplicatedUsing = OnRep_ItemChariWeakMult)
    FGameplayAttributeData ItemChariWeakMult;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemChariWeakMult)

    /** 生命值抗性 */
    UPROPERTY(BlueprintReadOnly, Category = "HealthResistance", ReplicatedUsing = OnRep_HealthResistance)
    FGameplayAttributeData HealthResistance;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, HealthResistance)

    /** 临时护盾 */
    UPROPERTY(BlueprintReadOnly, Category = "Shield", ReplicatedUsing = OnRep_Shield)
    FGameplayAttributeData Shield;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, Shield)

    /** 最大临时护盾 */
    UPROPERTY(BlueprintReadOnly, Category = "Shield", ReplicatedUsing = OnRep_MaxShield)
    FGameplayAttributeData MaxShield;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, MaxShield)

    /** 永久护盾 */
    UPROPERTY(BlueprintReadOnly, Category = "PermanentShield", ReplicatedUsing = OnRep_PermanentShield)
    FGameplayAttributeData PermanentShield;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, PermanentShield)

    /** 最大永久护盾 */
    UPROPERTY(BlueprintReadOnly, Category = "PermanentShieldMax", ReplicatedUsing = OnRep_PermanentShieldMax)
    FGameplayAttributeData PermanentShieldMax;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, PermanentShieldMax)

    

    // 3.状态判定类属性 (Thresholds)
    /** 高生命值判定标准 */
    UPROPERTY(BlueprintReadOnly, Category = "HighHealthThreshold", ReplicatedUsing = OnRep_HighHealthThreshold)
    FGameplayAttributeData HighHealthThreshold;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, HighHealthThreshold)

    /** 低生命值判定标准 */
    UPROPERTY(BlueprintReadOnly, Category = "LowHealthThreshold", ReplicatedUsing = OnRep_LowHealthThreshold)
    FGameplayAttributeData LowHealthThreshold;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, LowHealthThreshold)

    /** 高仇恨值判定标准 */
    UPROPERTY(BlueprintReadOnly, Category = "HighAggroThreshold", ReplicatedUsing = OnRep_HighAggroThreshold)
    FGameplayAttributeData HighAggroThreshold;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, HighAggroThreshold)

    /** 低仇恨值判定标准 */
    UPROPERTY(BlueprintReadOnly, Category = "LowAggroThreshold", ReplicatedUsing = OnRep_LowAggroThreshold)
    FGameplayAttributeData LowAggroThreshold;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, LowAggroThreshold)

    /** 高心智值判定标准 */
    UPROPERTY(BlueprintReadOnly, Category = "HighMindThreshold", ReplicatedUsing = OnRep_HighMindThreshold)
    FGameplayAttributeData HighMindThreshold;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, HighMindThreshold)

    /** 低心智值判定标准 */
    UPROPERTY(BlueprintReadOnly, Category = "LowMindThreshold", ReplicatedUsing = OnRep_LowMindThreshold)
    FGameplayAttributeData LowMindThreshold;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, LowMindThreshold)

    // 4.攻击与防御类属性 (Attack and Defense)


    /** 护甲值 */
    UPROPERTY(BlueprintReadOnly, Category = "Armor", ReplicatedUsing = OnRep_Armor)
    FGameplayAttributeData Armor;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, Armor)

    /** 护甲穿透 */
    UPROPERTY(BlueprintReadOnly, Category = "ArmorPiercing", ReplicatedUsing = OnRep_ArmorPiercing)
    FGameplayAttributeData ArmorPiercing;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ArmorPiercing)

    /** 吸血 */
    UPROPERTY(BlueprintReadOnly, Category = "LifeSteal", ReplicatedUsing = OnRep_LifeSteal)
    FGameplayAttributeData LifeSteal;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, LifeSteal)

    /** 角色基础护甲 - 角色的基础护甲值 */
    UPROPERTY(BlueprintReadOnly, Category = "BaseArmor", ReplicatedUsing = OnRep_BaseArmor)
    FGameplayAttributeData BaseArmor;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, BaseArmor)

    /** 道具护甲提升量 - 道具提升的护甲值 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemArmorInc", ReplicatedUsing = OnRep_ItemArmorInc)
    FGameplayAttributeData ItemArmorInc;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemArmorInc)

    /** 道具攻击易伤量 - 道具增加的攻击易伤倍率 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemAttackWeakMult", ReplicatedUsing = OnRep_ItemAttackWeakMult)
    FGameplayAttributeData ItemAttackWeakMult;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemAttackWeakMult)
	

    /** 攻击暴击率 - 攻击暴击的概率 */
    UPROPERTY(BlueprintReadOnly, Category = "AtkCritRate", ReplicatedUsing = OnRep_AtkCritRate)
    FGameplayAttributeData AtkCritRate;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, AtkCritRate)

    /** 道具基础伤害 - 触发类攻击道具的基础攻击伤害 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemAtkBaseRatio", ReplicatedUsing = OnRep_ItemAtkBaseRatio)
    FGameplayAttributeData ItemAtkBaseRatio;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemAtkBaseRatio)

    /** 道具最终伤害 - 触发类攻击道具的最终攻击伤害 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemAtkFinalRatio", ReplicatedUsing = OnRep_ItemAtkFinalRatio)
    FGameplayAttributeData ItemAtkFinalRatio;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemAtkFinalRatio)

    /** 角色初始攻击力 - 角色攻击力的初始值 */
    UPROPERTY(BlueprintReadOnly, Category = "InitAtkPower", ReplicatedUsing = OnRep_InitAtkPower)
    FGameplayAttributeData InitAtkPower;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, InitAtkPower)

    /** 角色攻击增长倍率 - 每次升级角色攻击力增长的倍率 */
    UPROPERTY(BlueprintReadOnly, Category = "AtkGrowthMult", ReplicatedUsing = OnRep_AtkGrowthMult)
    FGameplayAttributeData AtkGrowthMult;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, AtkGrowthMult)

    /** 基础攻击暴击率 - 角色基础的攻击暴击率 */
    UPROPERTY(BlueprintReadOnly, Category = "BaseCritRate", ReplicatedUsing = OnRep_BaseCritRate)
    FGameplayAttributeData BaseCritRate;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, BaseCritRate)

    /** 基础攻击暴击伤害 - 暴击时的基础伤害加成 */
    UPROPERTY(BlueprintReadOnly, Category = "BaseCritDmg", ReplicatedUsing = OnRep_BaseCritDmg)
    FGameplayAttributeData BaseCritDmg;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, BaseCritDmg)

    /** 攻击暴击伤害增率 - 暴击时的攻击伤害提升倍率 */
    UPROPERTY(BlueprintReadOnly, Category = "AtkCritDmgRate", ReplicatedUsing = OnRep_AtkCritDmgRate)
    FGameplayAttributeData AtkCritDmgRate;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, AtkCritDmgRate)

    /** 道具基础攻击力提升倍率 - 道具提升的攻击力倍率 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemAtkPowMult", ReplicatedUsing = OnRep_ItemAtkPowMult)
    FGameplayAttributeData ItemAtkPowMult;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemAtkPowMult)

    /** 道具攻击力增加量 - 道具增加的攻击力 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemAtkPowInc", ReplicatedUsing = OnRep_ItemAtkPowInc)
    FGameplayAttributeData ItemAtkPowInc;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemAtkPowInc)

    /** 道具攻击暴击率提升量 - 道具增加的攻击暴击率 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemCritRateInc", ReplicatedUsing = OnRep_ItemCritRateInc)
    FGameplayAttributeData ItemCritRateInc;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemCritRateInc)

    /** 道具攻击暴击伤害提升量 - 道具增加的攻击暴击伤害倍率 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemCritDmgMult", ReplicatedUsing = OnRep_ItemCritDmgMult)
    FGameplayAttributeData ItemCritDmgMult;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemCritDmgMult)

    



    // 5.移动与行动类属性 (Movement)

    /** 基础移动速度 - 角色的基础步行速度 */
    UPROPERTY(BlueprintReadOnly, Category = "BaseMoveSpeed", ReplicatedUsing = OnRep_BaseMoveSpeed)
    FGameplayAttributeData BaseMoveSpeed;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, BaseMoveSpeed)

    /** 移动速度增加倍率 - 通过道具提升的移动速度倍数 */
    UPROPERTY(BlueprintReadOnly, Category = "MoveSpeedMult", ReplicatedUsing = OnRep_MoveSpeedMult)
    FGameplayAttributeData MoveSpeedMult;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, MoveSpeedMult)

    /** 移动速度量 - 通过道具增加的移动速度值 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemMoveSpeedInc", ReplicatedUsing = OnRep_ItemMoveSpeedInc)
    FGameplayAttributeData ItemMoveSpeedInc;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemMoveSpeedInc)

    /** 奔跑速度倍率 - 奔跑时相对于步行的速度倍率 */
    UPROPERTY(BlueprintReadOnly, Category = "RunSpeedMult", ReplicatedUsing = OnRep_RunSpeedMult)
    FGameplayAttributeData RunSpeedMult;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, RunSpeedMult)

    /** 最大跳跃次数 */
    UPROPERTY(BlueprintReadOnly, Category = "MaxJumpNum", ReplicatedUsing = OnRep_MaxJumpNum)
    FGameplayAttributeData MaxJumpNum;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, MaxJumpNum)

    /** 基础向上冲量 - 跳跃时角色受到的初始垂直冲量 */
    UPROPERTY(BlueprintReadOnly, Category = "BaseJumpImpulse", ReplicatedUsing = OnRep_BaseJumpImpulse)
    FGameplayAttributeData BaseJumpImpulse;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, BaseJumpImpulse)

    /** 道具向上冲量 - 由道具增加的垂直冲量 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemJumpImpulse", ReplicatedUsing = OnRep_ItemJumpImpulse)
    FGameplayAttributeData ItemJumpImpulse;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemJumpImpulse)

    /** 道具向前冲量 - 由道具增加的水平冲量 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemFwdImpulse", ReplicatedUsing = OnRep_ItemFwdImpulse)
    FGameplayAttributeData ItemFwdImpulse;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemFwdImpulse)


    /** 能否飞行 <=0为不可飞行 >0为可以飞行 */
    UPROPERTY(BlueprintReadOnly, Category = "CanFly", ReplicatedUsing = OnRep_CanFly)
    FGameplayAttributeData CanFly;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, CanFly)

    /** 飞行时间 */
    UPROPERTY(BlueprintReadOnly, Category = "FlyTime", ReplicatedUsing = OnRep_FlyTime)
    FGameplayAttributeData FlyTime;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, FlyTime)

	/** 现在的飞行时间 */
	UPROPERTY(BlueprintReadOnly, Category = "CueFlyTime", ReplicatedUsing = OnRep_CurFlyTime)
	FGameplayAttributeData CurFlyTime;
	ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, CurFlyTime)

    /** 飞行时间恢复速率 */
    UPROPERTY(BlueprintReadOnly, Category = "FlyRecoveryRate", ReplicatedUsing = OnRep_FlyRecoveryRate)
    FGameplayAttributeData FlyRecoveryRate;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, FlyRecoveryRate)
    


    // 6.技能相关属性 (Skills)
    /** 攻击频率 */
    UPROPERTY(BlueprintReadOnly, Category = "AttackRate", ReplicatedUsing = OnRep_AttackRate)
    FGameplayAttributeData AttackRate;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, AttackRate)
    
    //攻击速度
    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_BaseAtkDuration)
    FGameplayAttributeData BaseAtkDuration;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,BaseAtkDuration)

    //突发攻击率
    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_SuddenAttackRate)
    FGameplayAttributeData SuddenAttackRate;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,SuddenAttackRate)

    
    //技能当前使用次数(1-6)
    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_Skill_CurNum1)
    FGameplayAttributeData Skill_CurNum1;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,Skill_CurNum1)

    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_Skill_CurNum2)
    FGameplayAttributeData Skill_CurNum2;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,Skill_CurNum2)

    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_Skill_CurNum3)
    FGameplayAttributeData Skill_CurNum3;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,Skill_CurNum3)

    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_Skill_CurNum4)
    FGameplayAttributeData Skill_CurNum4;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,Skill_CurNum4)

    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_Skill_CurNum5)
    FGameplayAttributeData Skill_CurNum5;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,Skill_CurNum5)

    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_Skill_CurNum6)
    FGameplayAttributeData Skill_CurNum6;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,Skill_CurNum6)

    //技能最大使用次数(1-6)
    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_Skill_MaxNum1)
    FGameplayAttributeData Skill_MaxNum1;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,Skill_MaxNum1)

    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_Skill_MaxNum2)
    FGameplayAttributeData Skill_MaxNum2;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,Skill_MaxNum2)

    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_Skill_MaxNum3)
    FGameplayAttributeData Skill_MaxNum3;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,Skill_MaxNum3)

    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_Skill_MaxNum4)
    FGameplayAttributeData Skill_MaxNum4;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,Skill_MaxNum4)

    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_Skill_MaxNum5)
    FGameplayAttributeData Skill_MaxNum5;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,Skill_MaxNum5)

    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_Skill_MaxNum6)
    FGameplayAttributeData Skill_MaxNum6;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,Skill_MaxNum6)

    //技能冷却时间基础值(1-6)
    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_Skill_CDBase1)
    FGameplayAttributeData Skill_CDBase1;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,Skill_CDBase1)

    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_Skill_CDBase2)
    FGameplayAttributeData Skill_CDBase2;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,Skill_CDBase2)

    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_Skill_CDBase3)
    FGameplayAttributeData Skill_CDBase3;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,Skill_CDBase3)

    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_Skill_CDBase4)
    FGameplayAttributeData Skill_CDBase4;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,Skill_CDBase4)

    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_Skill_CDBase5)
    FGameplayAttributeData Skill_CDBase5;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,Skill_CDBase5)

    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_Skill_CDBase6)
    FGameplayAttributeData Skill_CDBase6;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,Skill_CDBase6)

    //技能冷却时间减少值
    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_Skill_CDReduction1)
    FGameplayAttributeData Skill_CDReduction1;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,Skill_CDReduction1)

    //冷却时间减少率
    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_ReduceCDRate)
    FGameplayAttributeData ReduceCDRate;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,ReduceCDRate)

    //7.心智与感化类属性
   

    /** 心智值属性 */
    
    UPROPERTY(BlueprintReadOnly,Category="Mind",ReplicatedUsing=OnRep_Mind)
    FGameplayAttributeData Mind;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,Mind)

    /** 道具基础感化 - 触发类感化道具的基础感化值 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemChariRedBaseVal", ReplicatedUsing = OnRep_ItemChariRedBaseVal)
    FGameplayAttributeData ItemChariRedBaseVal;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemChariRedBaseVal)

    /** 道具最终感化 - 触发类感化道具的最终感化值 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemChariRedFinalVal", ReplicatedUsing = OnRep_ItemChariRedFinalVal)
    FGameplayAttributeData ItemChariRedFinalVal;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemChariRedFinalVal)

    /** 基础感化暴击率 - 角色基础的感化暴击率 */
    UPROPERTY(BlueprintReadOnly, Category = "BaseChariCritRate", ReplicatedUsing = OnRep_BaseChariCritRate)
    FGameplayAttributeData BaseChariCritRate;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, BaseChariCritRate)

    /** 角色初始感化值 - 角色感化力的初始值 */
    UPROPERTY(BlueprintReadOnly, Category = "InitChariVal", ReplicatedUsing = OnRep_InitChariVal)
    FGameplayAttributeData InitChariVal;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, InitChariVal)

    /** 角色感化值增长倍率 - 每次升级角色感化力增长的倍率 */
    UPROPERTY(BlueprintReadOnly, Category = "ChariGrowthMult", ReplicatedUsing = OnRep_ChariGrowthMult)
    FGameplayAttributeData ChariGrowthMult;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ChariGrowthMult)

    /** 道具基础感化值提升倍率 - 道具提升的感化值倍率 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemChariMult", ReplicatedUsing = OnRep_ItemChariMult)
    FGameplayAttributeData ItemChariMult;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemChariMult)

    /** 道具感化值增加量 - 道具增加的感化值 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemChariInc", ReplicatedUsing = OnRep_ItemChariInc)
    FGameplayAttributeData ItemChariInc;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemChariInc)

    /** 道具感化暴击率提升量 - 道具增加的感化暴击率 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemChariCritRateInc", ReplicatedUsing = OnRep_ItemChariCritRateInc)
    FGameplayAttributeData ItemChariCritRateInc;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemChariCritRateInc)

    /** 最终感化伤害（无暴击） - 未触发暴击时的感化伤害 */
    UPROPERTY(BlueprintReadOnly, Category = "FinalChariDmgNoCrit", ReplicatedUsing = OnRep_FinalChariDmgNoCrit)
    FGameplayAttributeData FinalChariDmgNoCrit;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, FinalChariDmgNoCrit)

    /** 基础感化暴击伤害 - 感化暴击时的基础伤害加成 */
    UPROPERTY(BlueprintReadOnly, Category = "BaseChariCritDmg", ReplicatedUsing = OnRep_BaseChariCritDmg)
    FGameplayAttributeData BaseChariCritDmg;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, BaseChariCritDmg)

    /** 道具感化暴击伤害提升量 - 道具增加的感化暴击伤害倍率 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemChariCritDmgMult", ReplicatedUsing = OnRep_ItemChariCritDmgMult)
    FGameplayAttributeData ItemChariCritDmgMult;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemChariCritDmgMult)

    /** 感化值暴击伤害 - 角色感化暴击时的伤害倍率 */
    UPROPERTY(BlueprintReadOnly, Category = "ChariCritDmg", ReplicatedUsing = OnRep_ChariCritDmg)
    FGameplayAttributeData ChariCritDmg;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ChariCritDmg)

    /** 感化暴击伤害 - 感化暴击时的伤害提升倍率 */
    UPROPERTY(BlueprintReadOnly, Category = "ChariRedCritDmg", ReplicatedUsing = OnRep_ChariRedCritDmg)
    FGameplayAttributeData ChariRedCritDmg;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ChariRedCritDmg)

    /** 最大仇恨值 - 角色当前的最大仇恨值 */
    UPROPERTY(BlueprintReadOnly, Category = "MaxAggro", ReplicatedUsing = OnRep_MaxAggro)
    FGameplayAttributeData MaxAggro;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, MaxAggro)


    /** 现仇恨值 */
    UPROPERTY(BlueprintReadOnly,Category="CurAggro",ReplicatedUsing=OnRep_CurAggro)
    FGameplayAttributeData CurAggro;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,CurAggro)
    

    //8.特殊类属性
    //攻击类型
    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_AttackType)
    FGameplayAttributeData AttackType;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,AttackType)

    /** 默认复活次数 - 角色初始时的复活次数 */
    UPROPERTY(BlueprintReadOnly, Category = "DefReviveCount", ReplicatedUsing = OnRep_DefReviveCount)
    FGameplayAttributeData DefReviveCount;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, DefReviveCount)

    /** 道具复活次数 - 由道具增加的复活次数 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemReviveCount", ReplicatedUsing = OnRep_ItemReviveCount)
    FGameplayAttributeData ItemReviveCount;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemReviveCount)

	/** 现有复活次数  */
	UPROPERTY(BlueprintReadOnly, Category = "CurReviveCount", ReplicatedUsing = OnRep_CurReviveCount)
	FGameplayAttributeData CurReviveCount;
	ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, CurReviveCount)

    /** 道具触发系数 - 道具被触发的基础概率系数 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemTriggerCoeff", ReplicatedUsing = OnRep_ItemTriggerCoeff)
    FGameplayAttributeData ItemTriggerCoeff;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemTriggerCoeff)

    /** 道具基础伤害 - 道具触发时造成的基础攻击伤害 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemBaseDmg", ReplicatedUsing = OnRep_ItemBaseDmg)
    FGameplayAttributeData ItemBaseDmg;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemBaseDmg)

    /** 道具基础感化 - 道具触发时造成的基础感化值 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemBaseChari", ReplicatedUsing = OnRep_ItemBaseChari)
    FGameplayAttributeData ItemBaseChari;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemBaseChari)

    //睡眠时间
    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_SleepTime)
    FGameplayAttributeData SleepTime;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,SleepTime)
    
    //测试用的基础攻击力增益1
    UPROPERTY(BlueprintReadOnly,Category="CustomAttributes",ReplicatedUsing=OnRep_Test_BaseAttackBuff_1)
    FGameplayAttributeData Test_BaseAttackBuff_1;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase,Test_BaseAttackBuff_1)

    //9.自然恢复相关变量

    //10.元属性


    /** 二级属性 */
    //1.资源类属性(Resources)
    /** 到下个等级所需的经验值 */
    UPROPERTY(BlueprintReadOnly, Category = "Exp", ReplicatedUsing = OnRep_Exp)
    FGameplayAttributeData Exp;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, Exp)
    //2.生命类属性(Health)
    /** 基础生命值 - 随等级增加的生命值 */
    UPROPERTY(BlueprintReadOnly, Category = "BaseHealth", ReplicatedUsing = OnRep_BaseHealth)
    FGameplayAttributeData BaseHealth; // 基础生命值 = 初始生命值 + (当前等级 - 1) * 30
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, BaseHealth)

    /** 基础攻击力 - 用于技能或普攻命中时的伤害计算 */
    UPROPERTY(BlueprintReadOnly, Category = "BaseAttack", ReplicatedUsing = OnRep_BaseAttack)
    FGameplayAttributeData BaseAttack; // 基础攻击力 = (角色初始攻击力 + (当前等级 - 1) * 角色攻击增长倍率) * 道具基础攻击力提升倍率
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, BaseAttack)

    /** 最终攻击暴击率 */
    UPROPERTY(BlueprintReadOnly, Category = "FinalCritRate", ReplicatedUsing = OnRep_FinalCritRate)
    FGameplayAttributeData FinalCritRate; // 最终攻击暴击率 = 基础攻击暴击率 + 道具攻击暴击率提升量
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, FinalCritRate)

    /** 攻击易伤 - 攻击易伤倍率，默认为100% */
    UPROPERTY(BlueprintReadOnly, Category = "AttackVulnerability", ReplicatedUsing = OnRep_AttackVulnerability)
    FGameplayAttributeData AttackVulnerability; // 攻击易伤 = 100% + ∑(道具数量 * 道具攻击易伤量)
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, AttackVulnerability)

    /** 攻击间隔时间 - 决定攻击间隔的时间 */
    UPROPERTY(BlueprintReadOnly, Category = "AttackDuration", ReplicatedUsing = OnRep_AttackDuration)
    FGameplayAttributeData AttackDuration; // 攻击间隔时间 = 基础攻击间隔时间 * 道具缩减倍率
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, AttackDuration)
    //3.状态判定类属性(Thresholds)
    //4.攻击与防御类属性(AttackandDefense)
    //5.移动与行动类属性(Movement)
    /** 移动速度 - 走路速度 */
    UPROPERTY(BlueprintReadOnly, Category = "WalkSpeed", ReplicatedUsing = OnRep_WalkSpeed)
    FGameplayAttributeData WalkSpeed; // 移动速度 = 基础移动速度 * 移动速度增加倍率 + 移动速度量
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, WalkSpeed)

    /** 奔跑速度 */
    UPROPERTY(BlueprintReadOnly, Category = "RunSpeed", ReplicatedUsing = OnRep_RunSpeed)
    FGameplayAttributeData RunSpeed; // 奔跑速度 = 基础移动速度 * (奔跑速度倍率 + 道具移动速度增加倍率) + 道具移动速度增加量
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, RunSpeed)

    /** 总冲量 - 角色跳跃时受到的总冲量（包括向上和向前） */
    UPROPERTY(BlueprintReadOnly, Category = "TotalImpulse", ReplicatedUsing = OnRep_TotalImpulse)
    FGameplayAttributeData TotalImpulse; // 总冲量 = 基础向上冲量 + 道具向上冲量 + 道具向前冲量
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, TotalImpulse)
    //6.技能相关属性(Skills)
    //7.心智与感化类属性
    /** 基础感化力 - 用于每次攻击判定的类似攻击力的值 */
    UPROPERTY(BlueprintReadOnly, Category = "BaseChariReduction", ReplicatedUsing = OnRep_BaseChariReduction)
    FGameplayAttributeData BaseChariReduction; // 基础感化力 = (角色初始感化值 + (当前等级 - 1) * 角色感化值增长倍率) * 道具基础感化值提升倍率
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, BaseChariReduction)

    /** 最终感化暴击率 - 感化暴击的概率 */
    UPROPERTY(BlueprintReadOnly, Category = "FinalChariCritRate", ReplicatedUsing = OnRep_FinalChariCritRate)
    FGameplayAttributeData FinalChariCritRate; // 最终感化暴击率 = 基础感化暴击率 + 道具感化暴击率提升量
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, FinalChariCritRate)

    /** 最终感化暴击伤害 */
    UPROPERTY(BlueprintReadOnly, Category = "FinalChariCritDmg", ReplicatedUsing = OnRep_FinalChariCritDmg)
    FGameplayAttributeData FinalChariCritDmg; // 最终感化暴击伤害 = 基础感化暴击伤害 + 道具感化暴击伤害提升量
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, FinalChariCritDmg)

    /** 感化易伤 - 感化易伤倍率，默认为100% */
    UPROPERTY(BlueprintReadOnly, Category = "ChariVulnerability", ReplicatedUsing = OnRep_ChariVulnerability)
    FGameplayAttributeData ChariVulnerability; // 感化易伤 = 100% + ∑(道具数量 * 道具感化易伤量)
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ChariVulnerability)
    
    //8.特殊类属性
    /** 最终复活次数 - 角色总复活次数 */
    UPROPERTY(BlueprintReadOnly, Category = "FinalReviveCount", ReplicatedUsing = OnRep_FinalReviveCount)
    FGameplayAttributeData FinalReviveCount; // 最终复活次数 = 默认复活次数 + 道具复活次数
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, FinalReviveCount)

    /** 道具触发概率 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemTriggerProb", ReplicatedUsing = OnRep_ItemTriggerProb)
    FGameplayAttributeData ItemTriggerProb; // 触发概率 = 道具触发系数 * 单个道具的触发概率 * 道具数量
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemTriggerProb)

    /** 道具最终触发概率 */
    UPROPERTY(BlueprintReadOnly, Category = "FinalTriggerProb", ReplicatedUsing = OnRep_FinalTriggerProb)
    FGameplayAttributeData FinalTriggerProb; // 触发概率（非线性叠加型） = 道具触发系数 * 计算后的该道具触发概率（根据指定规则）
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, FinalTriggerProb)

    //9.自然恢复相关变量
    /** 最终生命值的百分比 - 自然恢复时按照最终生命值的百分比进行计算 */
    UPROPERTY(BlueprintReadOnly, Category = "NatuRecoveryPer", ReplicatedUsing = OnRep_NatuRecoveryPer)
    FGameplayAttributeData NatuRecoveryPer; // 回复速度 = 最终生命值的1%/秒
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, NatuRecoveryPer)
    
    //10.元属性
    /** 承伤 - 角色实际承受伤害 */
    UPROPERTY(BlueprintReadOnly, Category = "DamageTaken", ReplicatedUsing = OnRep_DamageTaken)
    FGameplayAttributeData DamageTaken; // 角色实际承受伤害 = Max(怪物输出伤害 * 100 / (100 + 角色基础护甲 + 道具护甲提升量) - 道具减伤, 0)
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, DamageTaken)

    /** 角色实际承受心智值伤害 - 心智值的减少量 */
    UPROPERTY(BlueprintReadOnly, Category = "MindDamageTaken", ReplicatedUsing = OnRep_MindDamageTaken)
    FGameplayAttributeData MindDamageTaken;
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, MindDamageTaken)

    /** 角色道具无暴击伤害 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemDmg", ReplicatedUsing = OnRep_ItemDmg)
    FGameplayAttributeData ItemDmg; // 无暴击 = 道具基础伤害 * 攻击力易伤
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemDmg)

    /** 角色道具暴击伤害 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemCritDmg", ReplicatedUsing = OnRep_ItemCritDmg)
    FGameplayAttributeData ItemCritDmg; // 暴击时 = 道具基础伤害 * 攻击力易伤 * 攻击力暴击伤害
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemCritDmg)

    /** 角色无暴击道具感化伤害 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemChari", ReplicatedUsing = OnRep_ItemChari)
    FGameplayAttributeData ItemChari; // 无暴击时 = 道具基础感化 * 感化易伤
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemChari)

    /** 角色暴击道具感化伤害 */
    UPROPERTY(BlueprintReadOnly, Category = "ItemCritChari", ReplicatedUsing = OnRep_ItemCritChari)
    FGameplayAttributeData ItemCritChari; // 暴击时 = 道具基础感化 * 感化易伤 * 感化暴击伤害
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, ItemCritChari)


    
    /** 三级属性 */
    //1.资源类属性(Resources)
    
    //2.生命类属性(Health)
    /** 最终生命值 - 包含道具加成的生命值 */
    UPROPERTY(BlueprintReadOnly, Category = "FinalHealth", ReplicatedUsing = OnRep_FinalHealth)
    FGameplayAttributeData FinalHealth; // 最终生命值 = 基础生命值 + 道具生命值增加量
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, FinalHealth)

    /** 最大生命值 */
    UPROPERTY(BlueprintReadOnly, Category = "MaxHealth", ReplicatedUsing = OnRep_MaxHealth)
    FGameplayAttributeData MaxHealth; // MaxHealth = 最终生命值 = 基础生命值 + 道具生命值增加量
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, MaxHealth)
    
    //3.状态判定类属性(Thresholds)
    
    //4.攻击与防御类属性(AttackandDefense)
    /** 无暴击伤害值（Attack_FinalValue） - 计算最终的攻击伤害 */
    UPROPERTY(BlueprintReadOnly, Category = "AtkDmg", ReplicatedUsing = OnRep_AtkDmg)
    FGameplayAttributeData AtkDmg; // 无暴击 = (基础攻击力 + 道具攻击力增加量) * 攻击力易伤
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, AtkDmg)

    /** 最终攻击暴击伤害 */
    UPROPERTY(BlueprintReadOnly, Category = "CritAtkDmg", ReplicatedUsing = OnRep_CritAtkDmg)
    FGameplayAttributeData CritAtkDmg; // 最终攻击暴击伤害 = 基础攻击暴击伤害 + 道具攻击暴击伤害提升量
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, CritAtkDmg)

    //5.移动与行动类属性(Movement)
    
    //6.技能相关属性(Skills)
    
    //7.心智与感化类属性
    
    /** 最终感化力（HateReduction_FinalValue） - 计算最终的感化值 */
    UPROPERTY(BlueprintReadOnly, Category = "FinalChari", ReplicatedUsing = OnRep_FinalChari)
    FGameplayAttributeData FinalChari; // 最终感化力 = (基础感化值 + 道具感化值增加量) * 感化易伤
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, FinalChari)
    //8.特殊类属性
    
    //9.自然恢复相关变量
    
    //10.元属性
    /** 敌人角色实际承受感化值暴击伤害 - 敌人的仇恨值的减少量 */
    UPROPERTY(BlueprintReadOnly, Category = "EnmTakenChari", ReplicatedUsing = OnRep_EnmTakenChari)
    FGameplayAttributeData EnmTakenChari; // 感化值暴击值 = (基础感化值 + 道具感化值增加量) * 感化易伤 * 感化值暴击伤害
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, EnmTakenChari)

    /** 角色打出的伤害（非暴击） */
    UPROPERTY(BlueprintReadOnly, Category = "HeroDmg", ReplicatedUsing = OnRep_HeroDmg)
    FGameplayAttributeData HeroDmg; // 无暴击 = (基础攻击力 + 道具攻击力增加量) * 攻击力易伤
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, HeroDmg)

    /** 角色打出的伤害（暴击） */
    UPROPERTY(BlueprintReadOnly, Category = "HeroCritDmg", ReplicatedUsing = OnRep_HeroCritDmg)
    FGameplayAttributeData HeroCritDmg; // 暴击时 = (基础攻击力 + 道具攻击力增加量) * 攻击力易伤 * 攻击力暴击伤害
    ATTRIBUTE_ACCESSORS(UCharacterAttributeSetBase, HeroCritDmg)

#pragma endregion



//OnRep_XX函数
#pragma region OnRep_XX
  // 一级属性
	#pragma region Primary AttributeSet

	UFUNCTION()
	virtual void OnRep_Coin(const FGameplayAttributeData& OldCoin);  // 金币

	UFUNCTION()
	virtual void OnRep_SourcePoint(const FGameplayAttributeData& OldSourcePoint);  // 资源点

	UFUNCTION()
	virtual void OnRep_CurExp(const FGameplayAttributeData& OldCurExp);  // 当前经验值

	UFUNCTION()
	virtual void OnRep_CurLevel(const FGameplayAttributeData& OldCurLevel);  // 当前等级

	UFUNCTION()
	virtual void OnRep_TargetLevel(const FGameplayAttributeData& OldTargetLevel);  // 目标等级
	

	UFUNCTION()
	virtual void OnRep_Health(const FGameplayAttributeData& OldHealth);  // 生命值

	UFUNCTION()
	virtual void OnRep_StartHealth(const FGameplayAttributeData& OldStartHealth);  // 初始生命值

	UFUNCTION()
	virtual void OnRep_ItemHealthInc(const FGameplayAttributeData& OldItemHealthInc);  // 道具生命值增加量

	UFUNCTION()
	virtual void OnRep_MaxMind(const FGameplayAttributeData& OldMaxMind);  // 最大心智值

	UFUNCTION()
	virtual void OnRep_CurMind(const FGameplayAttributeData& OldCurMind);  // 当前心智值

	UFUNCTION()
	virtual void OnRep_ItemChariWeakMult(const FGameplayAttributeData& OldItemChariWeakMult);  // 道具感化易伤量

	UFUNCTION()
	virtual void OnRep_HealthResistance(const FGameplayAttributeData& OldHealthResistance);  // 生命值抗性

	UFUNCTION()
	virtual void OnRep_Shield(const FGameplayAttributeData& OldShield);  // 临时护盾

	UFUNCTION()
	virtual void OnRep_MaxShield(const FGameplayAttributeData& OldMaxShield);  // 最大临时护盾

	UFUNCTION()
	virtual void OnRep_PermanentShield(const FGameplayAttributeData& OldPermanentShield);  // 永久护盾

	UFUNCTION()
	virtual void OnRep_PermanentShieldMax(const FGameplayAttributeData& OldPermanentShieldMax);  // 最大永久护盾

	UFUNCTION()
	virtual void OnRep_HighHealthThreshold(const FGameplayAttributeData& OldHighHealthThreshold);  // 高生命值判定标准

	UFUNCTION()
	virtual void OnRep_LowHealthThreshold(const FGameplayAttributeData& OldLowHealthThreshold);  // 低生命值判定标准

	UFUNCTION()
	virtual void OnRep_HighAggroThreshold(const FGameplayAttributeData& OldHighAggroThreshold);  // 高仇恨值判定标准

	UFUNCTION()
	virtual void OnRep_LowAggroThreshold(const FGameplayAttributeData& OldLowAggroThreshold);  // 低仇恨值判定标准

	UFUNCTION()
	virtual void OnRep_HighMindThreshold(const FGameplayAttributeData& OldHighMindThreshold);  // 高心智值判定标准

	UFUNCTION()
	virtual void OnRep_LowMindThreshold(const FGameplayAttributeData& OldLowMindThreshold);  // 低心智值判定标准


	UFUNCTION()
	virtual void OnRep_Armor(const FGameplayAttributeData& OldArmor);  // 护甲值

	UFUNCTION()
	virtual void OnRep_ArmorPiercing(const FGameplayAttributeData& OldArmorPiercing);  // 护甲穿透

	UFUNCTION()
	virtual void OnRep_LifeSteal(const FGameplayAttributeData& OldLifeSteal);  // 吸血

	UFUNCTION()
	virtual void OnRep_BaseArmor(const FGameplayAttributeData& OldBaseArmor);  // 基础护甲

	UFUNCTION()
	virtual void OnRep_ItemArmorInc(const FGameplayAttributeData& OldItemArmorInc);  // 道具护甲提升量

	UFUNCTION()
	virtual void OnRep_ItemAttackWeakMult(const FGameplayAttributeData& OldItemAttackWeakMult);  // 攻击易伤倍率
	

	UFUNCTION()
	virtual void OnRep_AtkCritRate(const FGameplayAttributeData& OldAtkCritRate);  // 攻击暴击率

	UFUNCTION()
	virtual void OnRep_ItemAtkBaseRatio(const FGameplayAttributeData& OldItemAtkBaseRatio);  // 道具基础伤害

	UFUNCTION()
	virtual void OnRep_ItemAtkFinalRatio(const FGameplayAttributeData& OldItemAtkFinalRatio);  // 道具最终伤害

	UFUNCTION()
	virtual void OnRep_InitAtkPower(const FGameplayAttributeData& OldInitAtkPower);  // 角色初始攻击力

	UFUNCTION()
	virtual void OnRep_AtkGrowthMult(const FGameplayAttributeData& OldAtkGrowthMult);  // 角色攻击增长倍率

	UFUNCTION()
	virtual void OnRep_BaseCritRate(const FGameplayAttributeData& OldBaseCritRate);  // 基础攻击暴击率

	UFUNCTION()
	virtual void OnRep_BaseCritDmg(const FGameplayAttributeData& OldBaseCritDmg);  // 基础暴击伤害

	UFUNCTION()
	virtual void OnRep_AtkCritDmgRate(const FGameplayAttributeData& OldAtkCritDmgRate);  // 攻击暴击伤害倍率

	UFUNCTION()
	virtual void OnRep_ItemAtkPowMult(const FGameplayAttributeData& OldItemAtkPowMult);  // 道具攻击力提升倍率

	UFUNCTION()
	virtual void OnRep_ItemAtkPowInc(const FGameplayAttributeData& OldItemAtkPowInc);  // 道具攻击力增加量

	UFUNCTION()
	virtual void OnRep_ItemCritRateInc(const FGameplayAttributeData& OldItemCritRateInc);  // 道具攻击暴击率提升量

	UFUNCTION()
	virtual void OnRep_ItemCritDmgMult(const FGameplayAttributeData& OldItemCritDmgMult);  // 道具攻击暴击伤害提升量

	UFUNCTION()
	virtual void OnRep_BaseMoveSpeed(const FGameplayAttributeData& OldBaseMoveSpeed);  // 基础移动速度

	UFUNCTION()
	virtual void OnRep_MoveSpeedMult(const FGameplayAttributeData& OldMoveSpeedMult);  // 移动速度增加倍率

	UFUNCTION()
	virtual void OnRep_ItemMoveSpeedInc(const FGameplayAttributeData& OldItemMoveSpeedInc);  // 移动速度增加量

	UFUNCTION()
	virtual void OnRep_RunSpeedMult(const FGameplayAttributeData& OldRunSpeedMult);  // 奔跑速度倍率

	UFUNCTION()
	virtual void OnRep_MaxJumpNum(const FGameplayAttributeData& OldMaxJumpNum);  // 最大跳跃次数

	UFUNCTION()
	virtual void OnRep_BaseJumpImpulse(const FGameplayAttributeData& OldBaseJumpImpulse);  // 基础向上冲量

	UFUNCTION()
	virtual void OnRep_ItemJumpImpulse(const FGameplayAttributeData& OldItemJumpImpulse);  // 道具向上冲量

	UFUNCTION()
	virtual void OnRep_ItemFwdImpulse(const FGameplayAttributeData& OldItemFwdImpulse);  // 道具向前冲量

	UFUNCTION()
	virtual void OnRep_CanFly(const FGameplayAttributeData& OldCanFly);  // 能否飞行

	UFUNCTION()
	virtual void OnRep_FlyTime(const FGameplayAttributeData& OldFlyTime);  // 飞行时间
	
	UFUNCTION()
	virtual void OnRep_CurFlyTime(const FGameplayAttributeData& OldCurFlyTime);  // 飞行时间

	UFUNCTION()
	virtual void OnRep_FlyRecoveryRate(const FGameplayAttributeData& OldFlyRecoveryRate);  // 飞行时间恢复速率


	UFUNCTION()
	virtual void OnRep_AttackRate(const FGameplayAttributeData& OldAttackRate);  // 攻击频率

	UFUNCTION()
	virtual void OnRep_BaseAtkDuration(const FGameplayAttributeData& OldBaseAtkDuration);  // 攻击速度

	UFUNCTION()
	virtual void OnRep_SuddenAttackRate(const FGameplayAttributeData& OldSuddenAttackRate);  // 突发攻击率

	UFUNCTION()
	virtual void OnRep_Skill_CurNum1(const FGameplayAttributeData& OldSkill_CurNum1);  // 技能1当前使用次数

	UFUNCTION()
	virtual void OnRep_Skill_CurNum2(const FGameplayAttributeData& OldSkill_CurNum2);  // 技能2当前使用次数

	UFUNCTION()
	virtual void OnRep_Skill_CurNum3(const FGameplayAttributeData& OldSkill_CurNum3);  // 技能3当前使用次数

	UFUNCTION()
	virtual void OnRep_Skill_CurNum4(const FGameplayAttributeData& OldSkill_CurNum4);  // 技能4当前使用次数

	UFUNCTION()
	virtual void OnRep_Skill_CurNum5(const FGameplayAttributeData& OldSkill_CurNum5);  // 技能5当前使用次数

	UFUNCTION()
	virtual void OnRep_Skill_CurNum6(const FGameplayAttributeData& OldSkill_CurNum6);  // 技能6当前使用次数

	UFUNCTION()
	virtual void OnRep_Skill_MaxNum1(const FGameplayAttributeData& OldSkill_MaxNum1);  // 技能1最大使用次数

	UFUNCTION()
	virtual void OnRep_Skill_MaxNum2(const FGameplayAttributeData& OldSkill_MaxNum2);  // 技能2最大使用次数

	UFUNCTION()
	virtual void OnRep_Skill_MaxNum3(const FGameplayAttributeData& OldSkill_MaxNum3);  // 技能3最大使用次数

	UFUNCTION()
	virtual void OnRep_Skill_MaxNum4(const FGameplayAttributeData& OldSkill_MaxNum4);  // 技能4最大使用次数

	UFUNCTION()
	virtual void OnRep_Skill_MaxNum5(const FGameplayAttributeData& OldSkill_MaxNum5);  // 技能5最大使用次数

	UFUNCTION()
	virtual void OnRep_Skill_MaxNum6(const FGameplayAttributeData& OldSkill_MaxNum6);  // 技能6最大使用次数

	UFUNCTION()
	virtual void OnRep_Skill_CDBase1(const FGameplayAttributeData& OldSkill_CDBase1);  // 技能1冷却时间基础值

	UFUNCTION()
	virtual void OnRep_Skill_CDBase2(const FGameplayAttributeData& OldSkill_CDBase2);  // 技能2冷却时间基础值

	UFUNCTION()
	virtual void OnRep_Skill_CDBase3(const FGameplayAttributeData& OldSkill_CDBase3);  // 技能3冷却时间基础值

	UFUNCTION()
	virtual void OnRep_Skill_CDBase4(const FGameplayAttributeData& OldSkill_CDBase4);  // 技能4冷却时间基础值

	UFUNCTION()
	virtual void OnRep_Skill_CDBase5(const FGameplayAttributeData& OldSkill_CDBase5);  // 技能5冷却时间基础值

	UFUNCTION()
	virtual void OnRep_Skill_CDBase6(const FGameplayAttributeData& OldSkill_CDBase6);  // 技能6冷却时间基础值

	UFUNCTION()
	virtual void OnRep_Skill_CDReduction1(const FGameplayAttributeData& OldSkill_CDReduction1);  // 技能1冷却时间减少值

	UFUNCTION()
	virtual void OnRep_ReduceCDRate(const FGameplayAttributeData& OldReduceCDRate);  // 冷却时间减少率


	UFUNCTION()
	virtual void OnRep_Mind(const FGameplayAttributeData& OldMind);  // 心智值

	UFUNCTION()
	virtual void OnRep_ItemChariRedBaseVal(const FGameplayAttributeData& OldItemChariRedBaseVal);  // 道具基础感化

	UFUNCTION()
	virtual void OnRep_ItemChariRedFinalVal(const FGameplayAttributeData& OldItemChariRedFinalVal);  // 道具最终感化

	UFUNCTION()
	virtual void OnRep_BaseChariCritRate(const FGameplayAttributeData& OldBaseChariCritRate);  // 基础感化暴击率

	UFUNCTION()
	virtual void OnRep_InitChariVal(const FGameplayAttributeData& OldInitChariVal);  // 角色初始感化值

	UFUNCTION()
	virtual void OnRep_ChariGrowthMult(const FGameplayAttributeData& OldChariGrowthMult);  // 感化值增长倍率

	UFUNCTION()
	virtual void OnRep_ItemChariMult(const FGameplayAttributeData& OldItemChariMult);  // 道具感化值提升倍率

	UFUNCTION()
	virtual void OnRep_ItemChariInc(const FGameplayAttributeData& OldItemChariInc);  // 道具感化值增加量

	UFUNCTION()
	virtual void OnRep_ItemChariCritRateInc(const FGameplayAttributeData& OldItemChariCritRateInc);  // 感化暴击率提升量

	UFUNCTION()
	virtual void OnRep_FinalChariDmgNoCrit(const FGameplayAttributeData& OldFinalChariDmgNoCrit);  // 最终感化伤害（无暴击）

	UFUNCTION()
	virtual void OnRep_BaseChariCritDmg(const FGameplayAttributeData& OldBaseChariCritDmg);  // 基础感化暴击伤害

	UFUNCTION()
	virtual void OnRep_ItemChariCritDmgMult(const FGameplayAttributeData& OldItemChariCritDmgMult);  // 道具感化暴击伤害提升量

	UFUNCTION()
	virtual void OnRep_ChariCritDmg(const FGameplayAttributeData& OldChariCritDmg);  // 感化暴击伤害

	UFUNCTION()
	virtual void OnRep_ChariRedCritDmg(const FGameplayAttributeData& OldChariRedCritDmg);  // 感化暴击伤害倍率

	UFUNCTION()
	virtual void OnRep_MaxAggro(const FGameplayAttributeData& OldMaxAggro);  // 最大仇恨值

	UFUNCTION()
	virtual void OnRep_CurAggro(const FGameplayAttributeData& OldCurAggro);  // 现仇恨值


	UFUNCTION()
	virtual void OnRep_AttackType(const FGameplayAttributeData& OldAttackType);  // 攻击类型

	UFUNCTION()
	virtual void OnRep_DefReviveCount(const FGameplayAttributeData& OldDefReviveCount);  // 默认复活次数

	UFUNCTION()
	virtual void OnRep_ItemReviveCount(const FGameplayAttributeData& OldItemReviveCount);  // 道具复活次数
	
	UFUNCTION()
	virtual void OnRep_CurReviveCount(const FGameplayAttributeData& OldCurReviveCount);  // 道具复活次数
	
	UFUNCTION()
	virtual void OnRep_ItemTriggerCoeff(const FGameplayAttributeData& OldItemTriggerCoeff);  // 道具触发系数

	UFUNCTION()
	virtual void OnRep_ItemBaseDmg(const FGameplayAttributeData& OldItemBaseDmg);  // 道具基础伤害

	UFUNCTION()
	virtual void OnRep_ItemBaseChari(const FGameplayAttributeData& OldItemBaseChari);  // 道具基础感化

	UFUNCTION()
	virtual void OnRep_SleepTime(const FGameplayAttributeData& OldSleepTime);  // 睡眠时间

	UFUNCTION()
	virtual void OnRep_Test_BaseAttackBuff_1(const FGameplayAttributeData& OldTest_BaseAttackBuff_1);  // 测试用基础攻击力增益1

	#pragma endregion

	#pragma region Seconed Attributes 

	UFUNCTION()
	virtual void OnRep_Exp(const FGameplayAttributeData& OldExp);  // 到下一级所需经验值

	UFUNCTION()
	virtual void OnRep_BaseHealth(const FGameplayAttributeData& OldBaseHealth);  // 基础生命值

	UFUNCTION()
	virtual void OnRep_BaseAttack(const FGameplayAttributeData& OldBaseAttack);  // 基础攻击力

	UFUNCTION()
	virtual void OnRep_FinalCritRate(const FGameplayAttributeData& OldFinalCritRate);  // 最终攻击暴击率

	UFUNCTION()
	virtual void OnRep_AttackVulnerability(const FGameplayAttributeData& OldAttackVulnerability);  // 攻击易伤

	UFUNCTION()
	virtual void OnRep_AttackDuration(const FGameplayAttributeData& OldAttackDuration);  // 攻击间隔时间

	UFUNCTION()
	virtual void OnRep_WalkSpeed(const FGameplayAttributeData& OldWalkSpeed);  // 移动速度

	UFUNCTION()
	virtual void OnRep_RunSpeed(const FGameplayAttributeData& OldRunSpeed);  // 奔跑速度

	UFUNCTION()
	virtual void OnRep_TotalImpulse(const FGameplayAttributeData& OldTotalImpulse);  // 总冲量

	UFUNCTION()
	virtual void OnRep_BaseChariReduction(const FGameplayAttributeData& OldBaseChariReduction);  // 基础感化力

	UFUNCTION()
	virtual void OnRep_FinalChariCritRate(const FGameplayAttributeData& OldFinalChariCritRate);  // 最终感化暴击率

	UFUNCTION()
	virtual void OnRep_FinalChariCritDmg(const FGameplayAttributeData& OldFinalChariCritDmg);  // 最终感化暴击伤害

	UFUNCTION()
	virtual void OnRep_ChariVulnerability(const FGameplayAttributeData& OldChariVulnerability);  // 感化易伤

	UFUNCTION()
	virtual void OnRep_FinalReviveCount(const FGameplayAttributeData& OldFinalReviveCount);  // 最终复活次数

	UFUNCTION()
	virtual void OnRep_ItemTriggerProb(const FGameplayAttributeData& OldItemTriggerProb);  // 道具触发概率

	UFUNCTION()
	virtual void OnRep_FinalTriggerProb(const FGameplayAttributeData& OldFinalTriggerProb);  // 道具最终触发概率

	UFUNCTION()
	virtual void OnRep_NatuRecoveryPer(const FGameplayAttributeData& OldNatuRecoveryPer);  // 自然恢复速率

	UFUNCTION()
	virtual void OnRep_DamageTaken(const FGameplayAttributeData& OldDamageTaken);  // 角色承受伤害

	UFUNCTION()
	virtual void OnRep_MindDamageTaken(const FGameplayAttributeData& OldMindDamageTaken);  // 角色心智值损失

	UFUNCTION()
	virtual void OnRep_ItemDmg(const FGameplayAttributeData& OldItemDmg);  // 道具无暴击伤害

	UFUNCTION()
	virtual void OnRep_ItemCritDmg(const FGameplayAttributeData& OldItemCritDmg);  // 道具暴击伤害

	UFUNCTION()
	virtual void OnRep_ItemChari(const FGameplayAttributeData& OldItemChari);  // 道具无暴击感化伤害

	UFUNCTION()
	virtual void OnRep_ItemCritChari(const FGameplayAttributeData& OldItemCritChari);  // 道具暴击感化伤害

	#pragma endregion

	#pragma region Tertiary Attributes 

	UFUNCTION()
	virtual void OnRep_FinalHealth(const FGameplayAttributeData& OldFinalHealth);  // 最终生命值

	UFUNCTION()
	virtual void OnRep_MaxHealth(const FGameplayAttributeData& OldMaxHealth);  // 最大生命值

	UFUNCTION()
	virtual void OnRep_AtkDmg(const FGameplayAttributeData& OldAtkDmg);  // 无暴击攻击伤害

	UFUNCTION()
	virtual void OnRep_CritAtkDmg(const FGameplayAttributeData& OldCritAtkDmg);  // 暴击攻击伤害

	UFUNCTION()
	virtual void OnRep_FinalChari(const FGameplayAttributeData& OldFinalChari);  // 最终感化力

	UFUNCTION()
	virtual void OnRep_EnmTakenChari(const FGameplayAttributeData& OldEnmTakenChari);  // 敌人实际承受的感化值暴击伤害

	UFUNCTION()
	virtual void OnRep_HeroDmg(const FGameplayAttributeData& OldHeroDmg);  // 角色打出的无暴击伤害

	UFUNCTION()
	virtual void OnRep_HeroCritDmg(const FGameplayAttributeData& OldHeroCritDmg);  // 角色打出的暴击伤害
	#pragma endregion

#pragma endregion


virtual void PreAttributeChange(const FGameplayAttribute& Attribute, float& NewValue) override;
//virtual void PostAttributeChange(const FGameplayAttribute& Attribute, float& NewValue) override;
virtual void PostGameplayEffectExecute(const FGameplayEffectModCallbackData& Data);

private:
	void SetEffectProperties(const FGameplayEffectModCallbackData& Data, FEffectProperties& Props) const;
	void HandleDamageTaken(const FEffectProperties& Props);
	void HandleMindTaken(const FEffectProperties& Props);
    void HandleCDReductionTaken(const FEffectProperties& Props);
};
