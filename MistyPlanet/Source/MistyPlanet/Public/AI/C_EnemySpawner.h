// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "C_EnemySpawner.generated.h"

class UCharacterGI;
class AC_AICharacter_Delete;



USTRUCT(BlueprintType)
struct FS_EnemySpawn :public FTableRowBase
{// 怪物精英层级 和 怪物生成器的配表
	GENERATED_USTRUCT_BODY()
public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float Value =  0.f;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FString Usage;
};


UCLASS()
class MISTYPLANET_API AC_EnemySpawner : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AC_EnemySpawner();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:

	UPROPERTY(EditAnywhere,BlueprintReadWrite,Category="Enemy Spawner")
	UDataTable* EnemySpawnTable;//怪物生成表，表中参数作用详见https://iyav3x8tq9.feishu.cn/wiki/FkA6wN3DDiLMR9kh4d4c43e4nNb

	UPROPERTY(EditAnywhere,BlueprintReadWrite,Category="Enemy Spawner")
	UDataTable* EnemyLevelMultiTable;//怪物等级倍率表,	https://iyav3x8tq9.feishu.cn/wiki/FkA6wN3DDiLMR9kh4d4c43e4nNb
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Enemy Spawner")
	float MinSpawnIntervalInWave = 0.1f;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Enemy Spawner")
	float MaxSpawnIntervalInWave = 1.0f;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Enemy Spawner")
	float MinIntervalBetweenWaves = 9.0f;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Enemy Spawner")
	float MaxIntervalBetweenWaves = 6.0f;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Enemy Spawner")
	float MaxSpawnsPerWave = 6.0f;
	
	UPROPERTY(BlueprintReadWrite, Category="Enemy Spawner")
	float AffectedByGlobalCap = 1.f;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Enemy Spawner")
	float EnemyNumCap = 40.f;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Enemy Spawner")
	float CreditGainRate = 0.5f;
	
	UPROPERTY(BlueprintReadWrite, Category="Enemy Spawner")
	FString SpawnerTarget;//以谁为中心计算距离，默认是玩家，目前无作用
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Enemy Spawner")
	float MinSpawnDistance = 200.0f;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Enemy Spawner")
	float MaxSpawnDistance = 600.0f;

	UPROPERTY(EditAnywhere,BlueprintReadWrite, Category="Enemy Spawner")
	float TreeBugCost = 5.f;
	
	UPROPERTY(EditAnywhere,BlueprintReadWrite, Category="Enemy Spawner")
	float GroundBugCost = 4.f;
	
	UPROPERTY(EditAnywhere,BlueprintReadWrite, Category="Enemy Spawner")
	float FlyingBugCost = 3.f;
	

	UPROPERTY(EditAnywhere,BlueprintReadWrite,Category="Enemy Spawner")
	TArray<TSubclassOf<AC_AICharacter_Delete>> EnemyList;//怪物列表,默认是全体怪物

	
	
	
	UCharacterGI* CharacterGI;
	FTimerHandle CreditUpdateHandle;
	void CreditUpdate();

	

	


	
	
	/*UPROPERTY(EditAnywhere,BlueprintReadWrite,Category="Enemy Spawner")
	int PlayerTotalMoney = 100.f;
	
	UPROPERTY(EditAnywhere,BlueprintReadWrite,Category="Enemy Spawner")
    TArray<int>CostofEnemy;//生成敌人的花销
	UPROPERTY(EditAnywhere,BlueprintReadWrite,Category="Enemy Spawner")
	float SpawnTime = 5.f;//生成敌人的时间间隔


	/*
	UFUNCTION(BlueprintCallable,Category="Enemy Spawner")
	void StartSpawnEnemy();
	UFUNCTION(BlueprintCallable,Category="Enemy Spawner")
	void StopSpawnEnemy();
	
	
	void SpawnEnemy();*/

	float GetTableFloat(FString RowName);

	void UpdateSpawnData();

	UFUNCTION(BlueprintPure,Category="Enemy Spawner")
	float GetCredit();

	UFUNCTION(BlueprintCallable,Category="Enemy Spawner")
	float CreditSubtract(float Value);

	UFUNCTION(BlueprintPure,Category="Enemy Spawner")
	float MultiLevelTableRow(FString RowName,float Value);
	
};
