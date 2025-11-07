// Fill out your copyright notice in the Description page of Project Settings.


#include "UI/WBP_TaskEntry.h"
#include "Components/TextBlock.h"

void UWBP_TaskEntry::SetTaskText(const FText& NewText)
{
    if (!TaskText)
    {
        UE_LOG(LogTemp, Error, TEXT("TaskText 为空，无法设置文本！"));
        return;
    }

    UE_LOG(LogTemp, Warning, TEXT("SetTaskText 被调用，文本内容: %s"), *NewText.ToString());
    TaskText->SetText(NewText);
}
