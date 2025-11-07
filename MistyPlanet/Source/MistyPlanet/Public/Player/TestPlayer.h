
// Fill out your copyright notice in the Description page of Project Settings.
#pragma once
#include "CoreMinimal.h"
#include "Characters/C_CharacterBase.h"
#include "Kits/C_PlayerState.h"
#include "TestPlayer.generated.h"
/**
 * 
 */
UCLASS()
class MISTYPLANET_API ATestPlayer : public AC_CharacterBase
{
    GENERATED_BODY()
    

public:
    ATestPlayer(const class FObjectInitializer& ObjectInitializer);
    virtual void PossessedBy(AController* NewController) override;//配置玩家控制角色时被调用



protected:
    FGameplayTag DeadTag;

    virtual void OnRep_PlayerState() override;
    void NouseInitializeStartingValues(AC_PlayerState* PS);
    //void BindASCInput();
};