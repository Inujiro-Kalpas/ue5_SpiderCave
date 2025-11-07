// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "EnvironmentQuery/EnvQueryTypes.h"
#include <EnvironmentQuery/EnvQueryManager.h>
#include "C_GameModeBase.generated.h"

/**
 *
 */
UCLASS()
class MISTYPLANET_API AC_GameModeBase : public AGameModeBase
{
	GENERATED_BODY()

public:
	AC_GameModeBase();

	virtual void StartPlay() override;
	virtual void RestartPlayer(AController* NewPlayer) override;

protected:
	/*
	//AI相关
	//生成敌人的定时器、时间间隔、难度曲线、敌人的类、对敌人生成位置的环境查询
	FTimerHandle TimerHandle_SpawnEnemy;
	UPROPERTY(EditDefaultsOnly, Category = "AI")
		float SpawnTimerInterval;
	UPROPERTY(EditDefaultsOnly, Category = "AI")
		UCurveFloat* DifficultyCurve;
	UPROPERTY(EditDefaultsOnly, Category = "AI")
		TSubclassOf<AActor> MinionClass;
	UPROPERTY(EditDefaultsOnly, Category = "AI")
		UEnvQuery* SpawnEnemyQuery;

	//生成敌人的定时器结束后执行
	UFUNCTION()
		void SpawnBotTimerElasped();
	//对敌人生成位置的环境查询结束后执行
	UFUNCTION()
		void OnQueryCompleted(UEnvQueryInstanceBlueprintWrapper* QueryInstance, EEnvQueryStatus::Type QueryStatus);*/
	//暂时用不到，定义玩家和敌人的友军伤害
	UPROPERTY(EditDefaultsOnly, Category = "C_Rules")
		bool PlayerFFD = false;
	UPROPERTY(EditDefaultsOnly, Category = "C_Rules")
		bool EnemyFFD = false;
};