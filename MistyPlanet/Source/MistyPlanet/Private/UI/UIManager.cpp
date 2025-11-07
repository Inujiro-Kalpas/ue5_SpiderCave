// Fill out your copyright notice in the Description page of Project Settings.


#include "UI/UIManager.h"
#include "UI/WBP_CombatUI.h"
#include "Blueprint/UserWidget.h"
#include "GameFramework/Character.h"
#include "Characters/C_Character.h"
#include "Kismet/GameplayStatics.h"
#include "GameFramework/PlayerController.h"
#include "Player/MPPlayerController.h"
#include "GameFramework/Controller.h"
#include "Characters/C_CharacterBase.h"

void UUIManager::InitializeUI(APlayerController* OwningController, TSubclassOf<UWBP_CombatUI> UIClass)
{
    if (OwningController && UIClass)
    {
        CombatUIInstance = CreateWidget<UWBP_CombatUI>(OwningController, UIClass);
        if (CombatUIInstance)
        {
            CombatUIInstance->AddToViewport();
        }
    }
}

/*
void UUIManager::UpdateLocationInfo(FString LocationName, FRotator PlayerRotation)
{
    if (!CombatUIInstance) return;

    int32 Yaw = FMath::RoundToInt(PlayerRotation.Yaw);
    FString Direction = (Yaw >= -45 && Yaw < 45) ? "North"
        : (Yaw >= 45 && Yaw < 135) ? "East"
        : (Yaw >= -135 && Yaw < -45) ? "West"
        : "South";

    CombatUIInstance->UpdateLocationInfo(LocationName, PlayerRotation);
}

void UUIManager::UpdateMonsterInfo(FString Name, float HealthPercent, FString Status, bool bVisible)
{
    if (CombatUIInstance)
    {
        CombatUIInstance->UpdateMonsterInfo(Name, HealthPercent, Status, bVisible);
    }
}
*/

void UUIManager::UpdateInventory(TArray<UTexture2D*> ItemIcons)
{
    if (CombatUIInstance)
    {
        //CombatUIInstance->UpdateInventory(ItemIcons);
    }
}

void UUIManager::UpdateLevelTimer(float TimeRemaining)
{
    if (CombatUIInstance)
    {
        CombatUIInstance->UpdateLevelTimer(TimeRemaining);
    }
}

/*
void UUIManager::UpdatePlayerStats(float Mind, float Health, float TempShield, float PermanentShield, float EXP)
{

    if (CombatUIInstance)
    {
        CombatUIInstance->UpdatePlayerStats(Mind, Health, TempShield, PermanentShield, EXP);
    }
}
*/

void UUIManager::UpdateMonsterCrystal(float MonsterCrystal)
{
    if (CombatUIInstance)
    {
        CombatUIInstance->UpdateMonsterCrystal(MonsterCrystal);
    }
}

/*
void UUIManager::UpdateSkillUI(float Skill1_CD, float Skill2_CD, float Skill3_CD)
{
    if (CombatUIInstance)
    {
        CombatUIInstance->UpdateSkillUI(Skill1_CD, Skill2_CD, Skill3_CD);
    }
}
*/
