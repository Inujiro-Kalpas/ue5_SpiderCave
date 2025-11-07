// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "WBP_TaskEntry.generated.h"

/**
 * 
 */
class UTextBlock;

UCLASS()
class MISTYPLANET_API UWBP_TaskEntry : public UUserWidget
{
	GENERATED_BODY()
	
public:
    /** 绑定任务文本 */
    UPROPERTY(meta = (BindWidget)) UTextBlock* TaskText;

    /** 设置任务文本 */
    UFUNCTION(BlueprintCallable, Category = "Task")
    void SetTaskText(const FText& NewText);
};
