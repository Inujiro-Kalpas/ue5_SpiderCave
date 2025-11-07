// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "MistyPlanetGameMode.generated.h"

UCLASS(minimalapi)
class AMistyPlanetGameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	AMistyPlanetGameMode();

	// 控制台命令 - 道具生成
	UFUNCTION(Exec, BlueprintImplementableEvent)
	void item(int32 GearID, int32 ItemNum = 1);

	// 控制台命令 - 敌人生成
	UFUNCTION(Exec, BlueprintImplementableEvent)
	void ene(int32 EnemyID, int32 EnemyNum = 1);

	// 控制台命令 - 关卡切换
	UFUNCTION(Exec, BlueprintImplementableEvent)
	void nextlevel();
};



