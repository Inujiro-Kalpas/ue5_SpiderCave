#include "Player/CharacterGI.h"
#include "AbilitySystemComponent.h"
#include "AttributeSet.h"
#include "GameplayEffect.h"
#include "Characters/C_CharacterBase.h"
#include "Characters/C_Character.h"
#include "GameplayAbilitySpec.h"
#include "Kismet/KismetSystemLibrary.h"
#include "Characters/Abilities/Attribute/CharacterAttributeSetBase.h"
#include "Engine/DataTable.h"
#include "HAL/PlatformTime.h"

/*
饰品属性系统使用说明：

1. 在游戏开始前（主界面）调用：
   - GenerateTrinketAttributes() - 生成饰品属性
   - GetTrinketDescription() - 获取属性描述用于UI显示

2. 在游戏开始后（玩家生成后）调用：
   - ApplyTrinketAttributesToPlayer(PlayerASC) - 将属性应用到玩家

3. 属性生成规则：
   - 主要属性（100%获得）：从"基础感化值"、"基础攻击值"、"被击中治疗值"、"治疗值"中随机选择一个
   - 主要属性加成值：10-50之间的随机值
   - 次要属性（20%概率）：从"奔跑速度比率"、"暴击率"、"感化暴击率"、"攻击间隔减少比率"中随机选择一个
   - 次要属性加成值：0.05-0.2之间的随机值

4. 蓝图调用示例：
   - 在主界面：Get Game Instance -> Cast to CharacterGI -> Generate Trinket Attributes
   - 在UI显示：Get Game Instance -> Cast to CharacterGI -> Get Trinket Description
   - 在游戏开始：Get Game Instance -> Cast to CharacterGI -> Apply Trinket Attributes To Player

5. 测试功能：
   - TestTrinketSystem(PlayerASC) - 完整的测试流程
*/

float UCharacterGI::GetStageFactor()
{
    return 1.15 * StageCompleted;
}

int32 UCharacterGI::GetEnemyLevel()
{
    TimeInMinutes = UKismetSystemLibrary::GetGameTimeInSeconds(this) / 60.f;
    Coeff = (PlayerCnt + TimeInMinutes * TimeFactor) * GetStageFactor();
    EnemyLevel = 1+ Coeff/0.33;
    return EnemyLevel - 4;
}

UCharacterGI::UCharacterGI(const FObjectInitializer& ObjectInitializer)
    : Super(ObjectInitializer)
{
}

void UCharacterGI::SaveGearData(const TArray<int32>& InEveryGearCount, int32 InAllGearCount, int32 InGearTypeCount)
{
    EveryGearCount = InEveryGearCount;
    AllGearCount = InAllGearCount;
    GearTypeCount = InGearTypeCount;
}

void UCharacterGI::SaveAbilitySystemState(UAbilitySystemComponent* ASC)
{
    //if (!ASC) return;

    // 清空旧数据
    SavedAttributeValues.Empty();
    SavedActiveEffects.Empty();
    SavedAbilities.Empty();
    
    SavedGameplayTags.Reset();
    
    // 3. 保存GameplayTags
    if (ASC)
    {
        // 方法1：直接复制标签容器（推荐）
        SavedGameplayTags = ASC->GetOwnedGameplayTags();
        
        // 调试输出保存的标签数量
        UE_LOG(LogTemp, Warning, TEXT("UCharacterGI::SaveAbilitySystemState:Tag: Saved %d GameplayTags:"), SavedGameplayTags.Num());
        for (const FGameplayTag& Tag : SavedGameplayTags)
        {
            UE_LOG(LogTemp, Warning, TEXT("UCharacterGI::SaveAbilitySystemState:Tag:- %s"), *Tag.ToString());
        }
    }
    else
    {
        UE_LOG(LogTemp, Warning, TEXT("UCharacterGI::SaveAbilitySystemState:Tag: ASC is null, cannot save GameplayTags."));
    }
    
    AC_Character* Hunter = Cast<AC_Character>(ASC->GetAvatarActor());
    // 1. 保存属性基础值
    for (const UAttributeSet* Set : ASC->GetSpawnedAttributes())
    {
        for (TFieldIterator<FProperty> It(Set->GetClass()); It; ++It)
        {
            if (FGameplayAttribute::IsGameplayAttributeDataProperty(*It))
            {
                FGameplayAttribute Attribute(*It);
                if (Attribute.IsValid())
                {
                    // 保存基础值
                    SavedAttributeValues.Add(Attribute, Hunter->GetAttribute(Attribute));
                    UE_LOG(LogTemp, Warning, TEXT("UCharacterGI::SaveAbilitySystemState: Attribute %s saved with value %f."), *It->GetName(), Hunter->GetAttribute(Attribute));
                }else
                {
                    UE_LOG(LogTemp, Warning, TEXT("UCharacterGI::SaveAbilitySystemState: Attribute %s is not valid."), *It->GetName());
                }
            }
            else
            {
                UE_LOG(LogTemp, Warning, TEXT("UCharacterGI::SaveAbilitySystemState: Property %s is not a valid GameplayAttributeData property."), *It->GetName());
            }
        }
    }



    // 2. 保存活跃效果
    const FActiveGameplayEffectsContainer& ActiveEffects = ASC->GetActiveGameplayEffects();
    for (auto It = ActiveEffects.CreateConstIterator(); It; ++It)
    {
        const FActiveGameplayEffect& ActiveEffect = *It;
        if (ActiveEffect.Spec.Def)
        {
            FSerializedActiveGameplayEffect SavedEffect;
            SavedEffect.GameplayEffectClass = ActiveEffect.Spec.Def->GetClass();
            SavedEffect.Level = ActiveEffect.Spec.GetLevel();
            SavedEffect.Context = ActiveEffect.Spec.GetEffectContext();
            SavedActiveEffects.Add(SavedEffect);
        }
    }
    
/*
    // 3. 保存技能信息
    const TArray<FGameplayAbilitySpec>& ActivatableAbilities = ASC->GetActivatableAbilities();
    for (const FGameplayAbilitySpec& Spec : ActivatableAbilities)
    {
        if (Spec.Ability)
        {
            FSerializedAbilityInfo Info;
            Info.AbilityClass = Spec.Ability->GetClass();
            Info.InputID = Spec.InputID;
            Info.Level = Spec.Level;
            SavedAbilities.Add(Info);
        }
    }*/
}




void UCharacterGI::RestoreAbilitySystemState(UAbilitySystemComponent* ASC)
{
    if (!ASC ||!ASC->IsOwnerActorAuthoritative()) return;

    UE_LOG(LogTemp, Error, TEXT(" UCharacterGI::RestoreAbilitySystemState: Restoring"));

    AC_Character* TmpHunter = Cast<AC_Character>(ASC->GetAvatarActor());
    AC_CharacterBase* Hunter = Cast<AC_CharacterBase>(TmpHunter);
    Hunter->CharacterPS->isIniti = false;
    
    /*// 0. 清除现有状态
    //ASC->CancelAbilities();
    
    // 移除所有效果
    TArray<FActiveGameplayEffectHandle> ActiveHandles;
    for (auto It = ASC->GetActiveGameplayEffects().CreateConstIterator(); It; ++It)
    {
        //ActiveHandles.Add(It->Handle);
    }
    for (const auto& Handle : ActiveHandles)
    {
        //ASC->RemoveActiveGameplayEffect(Handle);
    }

    // 移除所有技能
    for (const FGameplayAbilitySpec& Spec : ASC->GetActivatableAbilities())
    {
        //ASC->ClearAbility(Spec.Handle);
    }
    for (const auto& AttributePair : SavedAttributeValues)
    {
        Hunter->SetAttribute(AttributePair.Key, 0.0f);
    }*/

    // 1. 恢复属性基础值
    for (const auto& AttributePair : SavedAttributeValues)
    {
        //Hunter->SetAttribute(AttributePair.Key, - Hunter->GetAttribute(AttributePair.Key));
        float OldVal = Hunter->GetAttribute(AttributePair.Key);
        UE_LOG(LogTemp, Warning, TEXT("UCharacterGI::RestoreAbilitySystemState: Attribute %s restored Before: oldVal = %f, AttributePair.Value = %f,  AttributePair.Value - OldVal = %f."), 
            *AttributePair.Key.GetName(), OldVal, AttributePair.Value, AttributePair.Value - OldVal);
	    Hunter->SetAttribute(AttributePair.Key, AttributePair.Value - OldVal);
        UE_LOG(LogTemp, Warning, TEXT("UCharacterGI::RestoreAbilitySystemState: Attribute %s restored from %f to value %f,the PairValue is %f."), 
            *AttributePair.Key.GetName(), OldVal, Hunter->GetAttribute(AttributePair.Key), AttributePair.Value);
    }


    Hunter->EveryGearCount = EveryGearCount;
    Hunter->AllGearCount = AllGearCount;
    Hunter->GearTypeCount = GearTypeCount;
    // 2. 重新应用效果
    for (const FSerializedActiveGameplayEffect& SavedEffect : SavedActiveEffects)
    {
        if (SavedEffect.GameplayEffectClass)
        {
            FGameplayEffectContextHandle Context = SavedEffect.Context.IsValid() ? 
                SavedEffect.Context : 
                ASC->MakeEffectContext();

            FGameplayEffectSpec Spec(
                SavedEffect.GameplayEffectClass.GetDefaultObject(),
                Context,
                SavedEffect.Level
            );

            ASC->ApplyGameplayEffectSpecToSelf(Spec);
        }
    }

    
    //Hunter->RefreshAttribute();
    Hunter->UpdateAttributeSnT();
    // 3. 恢复GameplayTags
    // 清空现有的所有GameplayTags
    ASC->RemoveLooseGameplayTags(ASC->GetOwnedGameplayTags()); // 删除现有的所有标签
    UE_LOG(LogTemp, Warning, TEXT("UCharacterGI::SaveAbilitySystemState:Tag: Tags cleared."));
    // 恢复GameplayTags
    if (SavedGameplayTags.Num() > 0)
    {
        ASC->AddLooseGameplayTags(SavedGameplayTags); // 恢复标签
        UE_LOG(LogTemp, Warning, TEXT("UCharacterGI::SaveAbilitySystemState:Tag: Restored %d GameplayTags."), SavedGameplayTags.Num());
        for (const FGameplayTag& Tag : SavedGameplayTags)
        {
            UE_LOG(LogTemp, Warning, TEXT("- %s"), *Tag.ToString());
        }
    }
    else
    {
        UE_LOG(LogTemp, Warning, TEXT("UCharacterGI::SaveAbilitySystemState:Tag: No tags to restore."));
    }

    Hunter->CharacterPS->isIniti = true;
    UE_LOG(LogTemp, Error, TEXT(" UCharacterGI::SaveAbilitySystemState:Tag: End Restore"));
/*
    // 3. 重新授予技能
    for (const FSerializedAbilityInfo& Info : SavedAbilities)
    {
        if (Info.AbilityClass)
        {
            FGameplayAbilitySpec Spec(
                Info.AbilityClass,
                Info.Level,
                Info.InputID
            );
            
            ASC->GiveAbility(Spec);
        }
    }*/

    // 4. 强制更新属性
    //ASC->ForceReplication();
}

FTrinketData UCharacterGI::GenerateTrinketAttributes()
{
    // 清空现有数据
    TrinketAttributes = FTrinketData();
    
    // 1. 生成主要属性（100%获得）
    TArray<FString> PrimaryAttributes = {
        TEXT("基础感化值"),
        TEXT("基础攻击值"), 
        TEXT("被击中治疗值"),
        TEXT("治疗值")
    };
    
    // 随机选择一个主要属性
    int32 PrimaryIndex = FMath::RandRange(0, PrimaryAttributes.Num() - 1);
    TrinketAttributes.PrimaryAttribute.AttributeType = PrimaryAttributes[PrimaryIndex];
    
    // 主要属性加成值：10-50之间的随机值
    TrinketAttributes.PrimaryAttribute.AddValue = FMath::RandRange(10.0f, 50.0f);
    
    // 2. 生成次要属性（20%概率）
    float SecondaryChance = FMath::RandRange(0.0f, 1.0f);
    if (SecondaryChance <= 0.2f) // 20%概率
    {
        TrinketAttributes.bHasSecondaryAttribute = true;
        
        TArray<FString> SecondaryAttributes = {
            TEXT("奔跑速度比率"),
            TEXT("暴击率"),
            TEXT("感化暴击率"),
            TEXT("攻击间隔减少比率")
        };
        
        // 随机选择一个次要属性
        int32 SecondaryIndex = FMath::RandRange(0, SecondaryAttributes.Num() - 1);
        TrinketAttributes.SecondaryAttribute.AttributeType = SecondaryAttributes[SecondaryIndex];
        
        // 次要属性加成值：0.05-0.2之间的随机值
        TrinketAttributes.SecondaryAttribute.AddValue = FMath::RandRange(0.05f, 0.2f);
    }
    
    // 返回生成的饰品数据
    return TrinketAttributes;
}

void UCharacterGI::ApplyTrinketAttributesToPlayer(UAbilitySystemComponent* PlayerASC)
{
    if (!PlayerASC)
    {
        return;
    }
    
    // 检查属性集是否存在
    const UCharacterAttributeSetBase* AttributeSet = PlayerASC->GetSet<UCharacterAttributeSetBase>();
    if (!AttributeSet)
    {
        return;
    }
    
    // 应用主要属性
    ApplyTrinketAttribute(PlayerASC, TrinketAttributes.PrimaryAttribute);
    
    // 应用次要属性（如果有）
    if (TrinketAttributes.bHasSecondaryAttribute)
    {
        ApplyTrinketAttribute(PlayerASC, TrinketAttributes.SecondaryAttribute);
    }
    
    // 强制更新属性
    PlayerASC->ForceReplication();
}

void UCharacterGI::ApplyTrinketAttribute(UAbilitySystemComponent* PlayerASC, const FTrinketAttribute& Attribute)
{
    if (!PlayerASC)
        return;
        
    // 使用GameplayEffect来修改属性
    FGameplayEffectContextHandle EffectContext = PlayerASC->MakeEffectContext();
    EffectContext.AddSourceObject(this);
    
    // 创建一个简单的Instant GameplayEffect
    UGameplayEffect* GE = NewObject<UGameplayEffect>();
    GE->DurationPolicy = EGameplayEffectDurationType::Instant;
    
    // 根据属性类型添加Modifier
    FGameplayModifierInfo ModifierInfo;
    
    if (Attribute.AttributeType == TEXT("基础感化值"))
    {
        ModifierInfo.Attribute = UCharacterAttributeSetBase::GetInitChariValAttribute();
        ModifierInfo.ModifierOp = EGameplayModOp::Additive;
        ModifierInfo.ModifierMagnitude = FScalableFloat(Attribute.AddValue);
    }
    else if (Attribute.AttributeType == TEXT("基础攻击值"))
    {
        ModifierInfo.Attribute = UCharacterAttributeSetBase::GetInitAtkPowerAttribute();
        ModifierInfo.ModifierOp = EGameplayModOp::Additive;
        ModifierInfo.ModifierMagnitude = FScalableFloat(Attribute.AddValue);
    }
    else if (Attribute.AttributeType == TEXT("被击中治疗值"))
    {
        ModifierInfo.Attribute = UCharacterAttributeSetBase::GetLifeStealAttribute();
        ModifierInfo.ModifierOp = EGameplayModOp::Additive;
        ModifierInfo.ModifierMagnitude = FScalableFloat(Attribute.AddValue);
    }
    else if (Attribute.AttributeType == TEXT("治疗值"))
    {
        ModifierInfo.Attribute = UCharacterAttributeSetBase::GetNatuRecoveryPerAttribute();
        ModifierInfo.ModifierOp = EGameplayModOp::Additive;
        ModifierInfo.ModifierMagnitude = FScalableFloat(Attribute.AddValue);
    }
    else if (Attribute.AttributeType == TEXT("奔跑速度比率"))
    {
        ModifierInfo.Attribute = UCharacterAttributeSetBase::GetRunSpeedMultAttribute();
        ModifierInfo.ModifierOp = EGameplayModOp::Additive;
        ModifierInfo.ModifierMagnitude = FScalableFloat(Attribute.AddValue);
    }
    else if (Attribute.AttributeType == TEXT("暴击率"))
    {
        ModifierInfo.Attribute = UCharacterAttributeSetBase::GetBaseCritRateAttribute();
        ModifierInfo.ModifierOp = EGameplayModOp::Additive;
        ModifierInfo.ModifierMagnitude = FScalableFloat(Attribute.AddValue);
    }
    else if (Attribute.AttributeType == TEXT("感化暴击率"))
    {
        ModifierInfo.Attribute = UCharacterAttributeSetBase::GetBaseChariCritRateAttribute();
        ModifierInfo.ModifierOp = EGameplayModOp::Additive;
        ModifierInfo.ModifierMagnitude = FScalableFloat(Attribute.AddValue);
    }
    else if (Attribute.AttributeType == TEXT("攻击间隔减少比率"))
    {
        ModifierInfo.Attribute = UCharacterAttributeSetBase::GetReduceCDRateAttribute();
        ModifierInfo.ModifierOp = EGameplayModOp::Additive;
        ModifierInfo.ModifierMagnitude = FScalableFloat(Attribute.AddValue);
    }
    
    // 添加Modifier到GameplayEffect
    GE->InheritableGameplayEffectTags.AddTag(FGameplayTag::RequestGameplayTag(TEXT("Trinket.Attribute")));
    GE->Modifiers.Add(ModifierInfo);
    
    // 创建GameplayEffectSpec并应用
    FGameplayEffectSpec Spec(GE, EffectContext, 1.0f);
    PlayerASC->ApplyGameplayEffectSpecToSelf(Spec);
    
    // 如果是修改基础攻击值，需要触发BaseAttack重新计算
    if (Attribute.AttributeType == TEXT("基础攻击值"))
    {
        // 强制更新属性，触发BaseAttack重新计算
        PlayerASC->ForceReplication();
        
        // 或者手动触发BaseAttack更新
        if (AC_Character* Character = Cast<AC_Character>(PlayerASC->GetAvatarActor()))
        {
            Character->UpdateAttributeSnT();
        }
    }
}

FString UCharacterGI::GetTrinketDescription() const
{
    FString Description = TEXT("饰品属性：\n");
    
    // 添加主要属性描述
    Description += FString::Printf(TEXT("主要属性：%s +%.1f\n"), 
        *TrinketAttributes.PrimaryAttribute.AttributeType, 
        TrinketAttributes.PrimaryAttribute.AddValue);
    
    // 添加次要属性描述（如果有）
    if (TrinketAttributes.bHasSecondaryAttribute)
    {
        Description += FString::Printf(TEXT("次要属性：%s +%.2f"), 
            *TrinketAttributes.SecondaryAttribute.AttributeType, 
            TrinketAttributes.SecondaryAttribute.AddValue);
    }
    
    return Description;
}

UCharacterGI* UCharacterGI::GetCharacterGI(const UObject* WorldContext)
{
    if (const UWorld* World = GEngine->GetWorldFromContextObject(WorldContext, EGetWorldErrorMode::LogAndReturnNull))
    {
        return Cast<UCharacterGI>(World->GetGameInstance());
    }
    return nullptr;
}

bool UCharacterGI::HasTrinketAttributes() const
{
    return !TrinketAttributes.PrimaryAttribute.AttributeType.IsEmpty();
}