#pragma once

#include "CoreMinimal.h"
#include "Engine/GameInstance.h"
#include "AbilitySystemInterface.h"
#include "GameplayEffectTypes.h"
#include "GameplayAbilitySpec.h"
#include "CharacterGI.generated.h"

class UAbilitySystemComponent;
class UGameplayEffect;
class UAttributeSet;


USTRUCT()
struct FSerializedActiveGameplayEffect
{
	GENERATED_BODY()

	UPROPERTY()
	TSubclassOf<UGameplayEffect> GameplayEffectClass;

	UPROPERTY()
	float Level = 1.0f;

	UPROPERTY()
	FGameplayEffectContextHandle Context;
};

USTRUCT()
struct FSerializedAbilityInfo
{
	GENERATED_BODY()

	UPROPERTY()
	TSubclassOf<UGameplayAbility> AbilityClass;

	UPROPERTY()
	int32 InputID = 0;

	UPROPERTY()
	int32 Level = 1;
};

// 饰品属性结构体
USTRUCT(BlueprintType)
struct FTrinketAttribute
{
	GENERATED_BODY()

	// 属性类型枚举
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FString AttributeType;

	// 属性加成值
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float AddValue;

	FTrinketAttribute()
	{
		AttributeType = TEXT("");
		AddValue = 0.0f;
	}

	FTrinketAttribute(const FString& InType, float InValue)
	{
		AttributeType = InType;
		AddValue = InValue;
	}
};

// 饰品属性数据
USTRUCT(BlueprintType)
struct FTrinketData
{
	GENERATED_BODY()

	// 主要属性（100%获得）
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FTrinketAttribute PrimaryAttribute;

	// 次要属性（20%概率获得）
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FTrinketAttribute SecondaryAttribute;

	// 是否获得次要属性
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	bool bHasSecondaryAttribute;

	FTrinketData()
	{
		PrimaryAttribute = FTrinketAttribute();
		SecondaryAttribute = FTrinketAttribute();
		bHasSecondaryAttribute = false;
	}
};

UCLASS()
class MISTYPLANET_API UCharacterGI : public UGameInstance
{
	GENERATED_BODY()

public:
	//玩家数量
	int32 PlayerCnt = 1;
	
	//难度值，在开始游戏的时候选择，默认 1
	int32 DifficultyValue = 1;
	
	//单局时间越长，游戏越难
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float TimeFactor =  0.046 * DifficultyValue * PlayerCnt * 0.2;//0.0092
	
	//切换的地图数量越多，游戏越难
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int StageCompleted = 1;
	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	float StageFactor = 1.15 * StageCompleted;

	//游戏时间(单位分钟)
	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	float TimeInMinutes = 0.f;
	
	//总难度系数
	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	float Coeff = (PlayerCnt + TimeInMinutes * TimeFactor) * StageFactor;

	//敌人等级
	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	int32 EnemyLevel = 1+ Coeff/0.33;

	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	float Credit = 0.f;//用于全局生成怪物的积分

	UFUNCTION(BlueprintCallable)
	float GetStageFactor();
	
	UFUNCTION(BlueprintCallable)
	int32 GetEnemyLevel();
	
	// 饰品属性相关
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Trinket")
	FTrinketData TrinketAttributes;

	// 生成饰品属性（在游戏开始前调用）
	UFUNCTION(BlueprintCallable, Category = "Trinket")
	FTrinketData GenerateTrinketAttributes();

	// 应用饰品属性到玩家（在游戏开始后调用）
	UFUNCTION(BlueprintCallable, Category = "Trinket")
	void ApplyTrinketAttributesToPlayer(UAbilitySystemComponent* PlayerASC);

	// 获取饰品属性描述（用于UI显示）
	UFUNCTION(BlueprintCallable, Category = "Trinket")
	FString GetTrinketDescription() const;
	
	// 便利函数：获取游戏实例（用于蓝图）
	UFUNCTION(BlueprintCallable, Category = "Trinket")
	static UCharacterGI* GetCharacterGI(const UObject* WorldContext);
	
	// 便利函数：检查是否有饰品属性
	UFUNCTION(BlueprintCallable, Category = "Trinket")
	bool HasTrinketAttributes() const;
	
	// 应用单个饰品属性到玩家（私有函数）
	void ApplyTrinketAttribute(UAbilitySystemComponent* PlayerASC, const FTrinketAttribute& Attribute);













	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Save")
	int32 isIni = 0;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Level")
	int32 levelCount = 0;

	UCharacterGI(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get());
    
	// 保存完整的GAS状态
	UFUNCTION(BlueprintCallable)
	void SaveAbilitySystemState(UAbilitySystemComponent* ASC);

	// 恢复完整的GAS状态
	UFUNCTION(BlueprintCallable)
	void RestoreAbilitySystemState(UAbilitySystemComponent* ASC);

	UFUNCTION(BlueprintCallable)
	void SaveGearData(const TArray<int32>& InEveryGearCount, int32 InAllGearCount, int32 InGearTypeCount);


	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	TArray<int32> EveryGearCount;
    
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int32 AllGearCount = 0;
    
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int32 GearTypeCount = 100;
private:
	// 保存的属性数据（基础值）
	UPROPERTY()
	TMap<FGameplayAttribute, float> SavedAttributeValues;

	// 保存的活跃效果
	UPROPERTY()
	TArray<FSerializedActiveGameplayEffect> SavedActiveEffects;

	// 保存的技能信息
	UPROPERTY()
	TArray<FSerializedAbilityInfo> SavedAbilities;

	UPROPERTY()
	FGameplayTagContainer SavedGameplayTags;
	
};