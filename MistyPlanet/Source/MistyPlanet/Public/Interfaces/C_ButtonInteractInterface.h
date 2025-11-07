// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "C_ButtonInteractInterface.generated.h"

// This class does not need to be modified.
UINTERFACE(MinimalAPI)
class UC_ButtonInteractInterface : public UInterface
{
	GENERATED_BODY()
};

/**
 * 
 */
class MISTYPLANET_API IC_ButtonInteractInterface
{
	GENERATED_BODY()

	// Add interface functions to this class. This is the class that will be inherited to implement this interface.
public:
	//定义一个接口，由场景中的可由玩家 直接按键交互的 物体实现
	UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
	void ButtonInteract(APawn* InstigatorPawn);

	//SeconedInteractButton次要交互键启动接口
	UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
	void SecInteractButton(APawn* InstigatorPawn);
};
