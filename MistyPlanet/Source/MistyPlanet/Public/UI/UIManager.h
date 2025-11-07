// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UIManager.generated.h"

/**
 * 
 */
class UWBP_CombatUI; // 前向声明 UI 类

UCLASS()
class MISTYPLANET_API UUIManager : public UObject
{
	GENERATED_BODY()

public:
    /** 初始化 UI */
    void InitializeUI(APlayerController* OwningController, TSubclassOf<UWBP_CombatUI> UIClass);

    /** 更新地点信息和坐标 */
    //void UpdateLocationInfo(FString LocationName, FRotator PlayerRotation);

    /** 更新最近的怪物信息 */
    //void UpdateMonsterInfo(FString Name, float HealthPercent, FString Status, bool bVisible);

    /** 更新道具栏 */
    void UpdateInventory(TArray<UTexture2D*> ItemIcons);

    /** 更新关卡计时器 */
    void UpdateLevelTimer(float TimeRemaining);

    /** 玩家属性 */
    //void UpdatePlayerStats(float Mind, float Health, float TempShield, float PermanentShield, float EXP);

    /** 怪物晶体 */
    void UpdateMonsterCrystal(float MonsterCrystal);

    //void UpdateSkillUI(float Skill1_CD, float Skill2_CD, float Skill3_CD);

    /** 获取 UI 实例 */
    UWBP_CombatUI* GetCombatUI() const { return CombatUIInstance; }

private:
    /** UI 实例 */
    UPROPERTY()
    UWBP_CombatUI* CombatUIInstance;
};
