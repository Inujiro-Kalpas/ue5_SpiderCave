// Fill out your copyright notice in the Description page of Project Settings.


#include "UI/WBP_CombatUI.h"
#include "Components/TextBlock.h"
#include "Components/HorizontalBox.h"
#include "Components/VerticalBox.h"
#include "Components/Image.h"
#include "Components/ProgressBar.h"
#include "Components/SlateWrapperTypes.h"
#include "GameFramework/Character.h"
#include "Kismet/GameplayStatics.h"
#include "EngineUtils.h"
#include "Characters/C_Character.h"


void UWBP_CombatUI::UpdateMonsterCrystal(float MonsterCrystal)
{
    if (MonsterCrystalText)
    {
        MonsterCrystalText->SetText(FText::AsNumber(MonsterCrystal));
    }
}

/*
void UWBP_CombatUI::UpdatePlayerStats(float Mind, float Health, float TempShield, float PermanentShield, float EXP)
{
    
    if (PlayerMindText) PlayerMindText->SetText(FText::AsNumber(Mind));

    if (PlayerHealthText) PlayerHealthText->SetText(FText::AsNumber(Health));

    if (PlayerTempShieldText) PlayerTempShieldText->SetText(FText::AsNumber(TempShield));

    if (PlayerPermanentShieldText) PlayerPermanentShieldText->SetText(FText::AsNumber(PermanentShield));

    if (PlayerEXPText) PlayerEXPText->SetText(FText::AsNumber(EXP));
}
*/

/*
void UWBP_CombatUI::ShowNotification(const FString& Message)
{
    if (NotificationText)
    {
        NotificationText->SetText(FText::FromString(Message));
        NotificationText->SetVisibility(ESlateVisibility::Visible);

        // 延迟 1.5 秒隐藏通知
        FTimerHandle TimerHandle;
        GetWorld()->GetTimerManager().SetTimer(TimerHandle, [this]()
        {
            if (NotificationText)
            {
                NotificationText->SetVisibility(ESlateVisibility::Collapsed);
            }
        }, 1.5f, false);
    }
}
*/


void UWBP_CombatUI::UpdateLevelTimer(float TimeRemaining)
{
    if (Time5 && Time4 && Time3 && Time2 && Time1)
    {
        int Minutes = FMath::FloorToInt(TimeRemaining / 60);
        int Seconds = FMath::FloorToInt(FMath::Fmod(TimeRemaining, 60));
        Time5->SetText(FText::AsNumber(Seconds%10));
        Time4->SetText(FText::AsNumber(Seconds/10));
        Time3->SetText(FText::AsNumber(Minutes%10));
        Time2->SetText(FText::AsNumber((Minutes%100)/10));
        Time1->SetText(FText::AsNumber(Minutes/100));

        //FString TimeString = FString::Printf(TEXT("%02d:%02d"), Minutes, Seconds);
        //LevelTimerText->SetText(FText::FromString(TimeString));
    }
}


//void UWBP_CombatUI::UpdateSkillUI(float Skill1_CD, float Skill2_CD, float Skill3_CD)
//{
    /*
    if (SkillBar && SkillIndex >= 0 && SkillIndex < SkillBar->GetChildrenCount())
    {
        UUserWidget* SkillWidget = Cast<UUserWidget>(SkillBar->GetChildAt(SkillIndex));
        if (SkillWidget)
        {
            UTextBlock* UsesText = Cast<UTextBlock>(SkillWidget->GetWidgetFromName(TEXT("UsesText")));
            UTextBlock* CooldownText = Cast<UTextBlock>(SkillWidget->GetWidgetFromName(TEXT("CooldownText")));
            UTextBlock* KeyText = Cast<UTextBlock>(SkillWidget->GetWidgetFromName(TEXT("KeyText")));

            if (UsesText) UsesText->SetText(FText::AsNumber(UsesLeft));
            if (CooldownText) CooldownText->SetText(FText::AsNumber(FMath::RoundToInt(Cooldown)));
            if (KeyText) KeyText->SetText(KeyBinding);
        }
    }
    */

    //qCooldownTime->SetText(FText::AsNumber(Skill1_CD));
    //eCooldownTime->SetText(FText::AsNumber(Skill2_CD));
    //shiftCooldownTime->SetText(FText::AsNumber(Skill3_CD));
//}

/*
void UWBP_CombatUI::ToggleEquipmentBar(bool bShow)
{
    if (EquipmentBar)
    {
        EquipmentBar->SetVisibility(bShow ? ESlateVisibility::Visible : ESlateVisibility::Collapsed);
    }
}

void UWBP_CombatUI::UpdateQuestLog(const FString& QuestText)
{
    if (QuestLogText)
    {
        QuestLogText->SetText(FText::FromString(QuestText));
    }
}
*/

/*
void UWBP_CombatUI::UpdateLocationInfo(FString LocationName, FRotator PlayerRotation)
{
    if (LocationText && CoordinatesText)
    {
        LocationText->SetText(FText::FromString(LocationName));

        int32 Yaw = FMath::RoundToInt(PlayerRotation.Yaw);
        FString Direction = (Yaw >= -45 && Yaw < 45) ? "North"
            : (Yaw >= 45 && Yaw < 135) ? "East"
            : (Yaw >= -135 && Yaw < -45) ? "West"
            : "South";

        CoordinatesText->SetText(FText::FromString(Direction + " (" + FString::FromInt(Yaw) + ")"));
    }
}

void UWBP_CombatUI::UpdateMonsterInfo(FString Name, float HealthPercent, FString Status, bool bVisible)
{
    if (MonsterNameText && MonsterHealthBar && MonsterStatusText)
    {
        MonsterNameText->SetText(FText::FromString(Name));
        MonsterHealthBar->SetPercent(HealthPercent);
        MonsterStatusText->SetText(FText::FromString(Status));

        ESlateVisibility NewVisibility = bVisible ? ESlateVisibility::Visible : ESlateVisibility::Collapsed;
        MonsterNameText->SetVisibility(NewVisibility);
        MonsterHealthBar->SetVisibility(NewVisibility);
        MonsterStatusText->SetVisibility(NewVisibility);
    }
}
*/

/*
void UWBP_CombatUI::UpdateInventory(TArray<UTexture2D*> ItemIcons)
{
    if (InventoryBar)
    {
        InventoryBar->ClearChildren();

        for (UTexture2D* Icon : ItemIcons)
        {
            UImage* ItemImage = NewObject<UImage>(this);
            ItemImage->SetBrushFromTexture(Icon);
            InventoryBar->AddChild(ItemImage);
        }
    }
}
*/