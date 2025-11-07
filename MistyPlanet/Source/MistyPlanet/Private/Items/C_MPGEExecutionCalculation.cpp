// Fill out your copyright notice in the Description page of Project Settings.


#include "Items/C_MPGEExecutionCalculation.h"
/*#include "AbilitySystemComponent.h"
#include "GameplayEffect.h"
#include "Abilities/GameplayEffectCustomExecutionOutput.h"
#include "Characters/Abilities/Attribute/CharacterAttributeSetBase.h"// 替换为实际的 AttributeSet 头文件

UC_MPGEExecutionCalculation::UC_MPGEExecutionCalculation()
    : Super() // 调用父类的默认构造函数
{
    // 其他构造函数内容
}
void UC_MPGEExecutionCalculation::Execute_Implementation(const FGameplayEffectCustomExecutionParameters& ExecutionParams, FGameplayEffectCustomExecutionOutput& OutExecutionOutput) const
{
    const FGameplayEffectSpec& Spec = ExecutionParams.GetOwningSpec();
    UAbilitySystemComponent* SourceASC = Spec.GetContext().GetOriginalInstigatorAbilitySystemComponent();
    UAbilitySystemComponent* TargetASC = ExecutionParams.GetTargetAbilitySystemComponent();

    if (SourceASC && TargetASC)
    {
        UCharacterAttributeSetBase* AttributeSet = Cast<UCharacterAttributeSetBase>(TargetASC->GetAttributeSet(UCharacterAttributeSetBase::StaticClass()));
        if (AttributeSet)
        {
            // 获取每个属性的SetByCaller值
            float BaseSpeedAddValue = Spec.GetSetByCallerMagnitude(FGameplayTag::RequestGameplayTag(FName("ItemBuff.Attribute.Speed.BaseSpeedAddValue")), false);
            if (BaseSpeedAddValue != 0.0f)
            {
                OutExecutionOutput.AddOutputModifier(FGameplayModifierEvaluatedData(AttributeSet->GetBaseSpeedAddAttribute(), EGameplayModOp::Additive, BaseSpeedAddValue));
            }

            // 继续添加所有其他属性检查...
            float RunSpeedValue = Spec.GetSetByCallerMagnitude(FGameplayTag::RequestGameplayTag(FName("ItemBuff.Attribute.Speed.RunSpeedValue")), false);
            if (RunSpeedValue != 0.0f)
            {
                OutExecutionOutput.AddOutputModifier(FGameplayModifierEvaluatedData(AttributeSet->GetRunSpeedValueAttribute(), EGameplayModOp::Additive, RunSpeedValue));
            }

            float BeHitHealValue = Spec.GetSetByCallerMagnitude(FGameplayTag::RequestGameplayTag(FName("ItemBuff.Attribute.HealAndLife.BeHitHealValue")), false);
            if (BeHitHealValue != 0.0f)
            {
                OutExecutionOutput.AddOutputModifier(FGameplayModifierEvaluatedData(AttributeSet->GetBeHitHealValueAttribute(), EGameplayModOp::Additive, BeHitHealValue));
            }

            float AtkCriticalDamageRate = Spec.GetSetByCallerMagnitude(FGameplayTag::RequestGameplayTag(FName("ItemBuff.Attribute.Attack.AtkCriticalDamageRate")), false);
            if (AtkCriticalDamageRate != 0.0f)
            {
                OutExecutionOutput.AddOutputModifier(FGameplayModifierEvaluatedData(AttributeSet->GetAtkCriticalDamageRateAttribute(), EGameplayModOp::Additive, AtkCriticalDamageRate));
            }

            float ChariCriticalRate = Spec.GetSetByCallerMagnitude(FGameplayTag::RequestGameplayTag(FName("ItemBuff.Attribute.Chari.ChariCriticalRate")), false);
            if (ChariCriticalRate != 0.0f)
            {
                OutExecutionOutput.AddOutputModifier(FGameplayModifierEvaluatedData(AttributeSet->GetChariCriticalRateAttribute(), EGameplayModOp::Additive, ChariCriticalRate));
            }

            float SpeedWhenRestRate = Spec.GetSetByCallerMagnitude(FGameplayTag::RequestGameplayTag(FName("ItemBuff.Attribute.Speed.SpeedWhenRestRate")), false);
            if (SpeedWhenRestRate != 0.0f)
            {
                OutExecutionOutput.AddOutputModifier(FGameplayModifierEvaluatedData(AttributeSet->GetSpeedWhenRestRateAttribute(), EGameplayModOp::Additive, SpeedWhenRestRate));
            }

            float LifeStealValue = Spec.GetSetByCallerMagnitude(FGameplayTag::RequestGameplayTag(FName("ItemBuff.Attribute.HealAndLife.LifeStealValue")), false);
            if (LifeStealValue != 0.0f)
            {
                OutExecutionOutput.AddOutputModifier(FGameplayModifierEvaluatedData(AttributeSet->GetLifeStealValueAttribute(), EGameplayModOp::Additive, LifeStealValue));
            }

            float AtkCriticalRate = Spec.GetSetByCallerMagnitude(FGameplayTag::RequestGameplayTag(FName("ItemBuff.Attribute.Attack.AtkCriticalRate")), false);
            if (AtkCriticalRate != 0.0f)
            {
                OutExecutionOutput.AddOutputModifier(FGameplayModifierEvaluatedData(AttributeSet->GetAtkCriticalRateAttribute(), EGameplayModOp::Additive, AtkCriticalRate));
            }

            float ChariVulnerabilityRate = Spec.GetSetByCallerMagnitude(FGameplayTag::RequestGameplayTag(FName("ItemBuff.Attribute.Chari.ChariVulnerabilityRate")), false);
            if (ChariVulnerabilityRate != 0.0f)
            {
                OutExecutionOutput.AddOutputModifier(FGameplayModifierEvaluatedData(AttributeSet->GetChariVulnerabilityRateAttribute(), EGameplayModOp::Additive, ChariVulnerabilityRate));
            }

            float ReviveTime = Spec.GetSetByCallerMagnitude(FGameplayTag::RequestGameplayTag(FName("ItemBuff.Attribute.HealAndLife.ReviveTime")), false);
            if (ReviveTime != 0.0f)
            {
                OutExecutionOutput.AddOutputModifier(FGameplayModifierEvaluatedData(AttributeSet->GetReviveTimeAttribute(), EGameplayModOp::Additive, ReviveTime));
            }

            float AtkIntervalReduceValue = Spec.GetSetByCallerMagnitude(FGameplayTag::RequestGameplayTag(FName("ItemBuff.Attribute.Attack.AtkIntervalReduceValue")), false);
            if (AtkIntervalReduceValue != 0.0f)
            {
                OutExecutionOutput.AddOutputModifier(FGameplayModifierEvaluatedData(AttributeSet->GetAtkIntervalReduceValueAttribute(), EGameplayModOp::Additive, AtkIntervalReduceValue));
            }

            float AtkIntervalReduceRate = Spec.GetSetByCallerMagnitude(FGameplayTag::RequestGameplayTag(FName("ItemBuff.Attribute.Attack.AtkIntervalReduceRate")), false);
            if (AtkIntervalReduceRate != 0.0f)
            {
                OutExecutionOutput.AddOutputModifier(FGameplayModifierEvaluatedData(AttributeSet->GetAtkIntervalReduceRateAttribute(), EGameplayModOp::Additive, AtkIntervalReduceRate));
            }
        }
    }
}*/


