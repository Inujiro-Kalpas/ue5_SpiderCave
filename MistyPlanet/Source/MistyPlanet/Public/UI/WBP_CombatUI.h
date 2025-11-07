// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "WBP_CombatUI.generated.h"

/**
 * 
 */
UCLASS()
class MISTYPLANET_API UWBP_CombatUI : public UUserWidget
{
	GENERATED_BODY()

public:

	/** 绑定 UI 变量（在蓝图里绑定） */
    UPROPERTY(meta = (BindWidget)) class UTextBlock* MonsterCrystalText;
    //UPROPERTY(meta = (BindWidget)) class UTextBlock* NotificationText;

    /** 更新 UI 函数，在角色或控制器调用 */
    UFUNCTION(BlueprintCallable, Category = "UI")
    void UpdateMonsterCrystal(float MonsterCrystal);
    
    //UFUNCTION(BlueprintCallable, Category = "UI")
    //void UpdatePlayerStats(float Mind, float Health, float TempShield, float PermanentShield, float EXP);
    
    //UFUNCTION(BlueprintCallable, Category = "UI")
    //void ShowNotification(const FString& Message);

	/** 绑定 UI 组件 */
    //UPROPERTY(meta = (BindWidget)) class UTextBlock* LevelTimerText;   // 关卡时间
    //UPROPERTY(meta = (BindWidget)) class UVerticalBox* EquipmentBar;   // 装备栏
    //UPROPERTY(meta = (BindWidget)) class UTextBlock* QuestLogText;     // 任务栏

    /** 计时器逻辑 */
    UFUNCTION(BlueprintCallable, Category = "UI")
    void UpdateLevelTimer(float TimeRemaining);

    /** 更新技能 UI */
    //UFUNCTION(BlueprintCallable, Category = "UI")
    //void UpdateSkillUI(float Skill1_CD, float Skill2_CD, float Skill3_CD);

    /** 显示/隐藏装备栏 */
    //UFUNCTION(BlueprintCallable, Category = "UI")
    //void ToggleEquipmentBar(bool bShow);

    /** 更新任务栏 */
    //UFUNCTION(BlueprintCallable, Category = "UI")
    //void UpdateQuestLog(const FString& QuestText);

	/** UI 组件 */
    UPROPERTY(meta = (BindWidget)) class UImage* Crosshair; // 准星
    //UPROPERTY(meta = (BindWidget)) class UHorizontalBox* InventoryBar; // 道具栏

    /** 更新地点和坐标 */
    //UFUNCTION(BlueprintCallable, Category = "UI")
    //void UpdateLocationInfo(FString LocationName, FRotator PlayerRotation);

    /** 更新怪物信息 */
    //UFUNCTION(BlueprintCallable, Category = "UI")
    //void UpdateMonsterInfo(FString Name, float HealthPercent, FString Status, bool bVisible);

    /** 更新道具栏 */
    //UFUNCTION(BlueprintCallable, Category = "UI")
    //void UpdateInventory(TArray<UTexture2D*> ItemIcons);

    /** 绑定 UI 时间（在蓝图里绑定） */
    UPROPERTY(BlueprintReadWrite, meta = (BindWidget)) class UTextBlock* Time1;
    UPROPERTY(BlueprintReadWrite, meta = (BindWidget)) class UTextBlock* Time2;
    UPROPERTY(BlueprintReadWrite, meta = (BindWidget)) class UTextBlock* Time3;
    UPROPERTY(BlueprintReadWrite, meta = (BindWidget)) class UTextBlock* Time4;
    UPROPERTY(BlueprintReadWrite, meta = (BindWidget)) class UTextBlock* Time5;


private:
	//ACharacter* PlayerCharacter;
};
