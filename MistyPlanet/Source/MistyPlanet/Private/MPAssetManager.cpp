// Fill out your copyright notice in the Description page of Project Settings.


#include "MPAssetManager.h"
#include "AbilitySystemGlobals.h"
void UMPAssetManager::StartInitialLoading() {
    Super::StartInitialLoading();
    UE_LOG(LogTemp, Warning, TEXT("StartInitialLoading called"));
    UAbilitySystemGlobals::Get().InitGlobalData();
    UE_LOG(LogTemp, Warning, TEXT("AssetManager:UAbilitySystemGlobals::Get().InitGlobalData() is called"));
}