// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "C_EnemySpawnTimer.generated.h"

class UNiagaraSystem;
class AC_CharacterBase;
class AC_AICharacter_Delete;

UCLASS()
class MISTYPLANET_API AC_EnemySpawnTimer : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AC_EnemySpawnTimer();

	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float MinSpawnDistance = 500.f;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	bool bShouldDebug = false;

		
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	TArray<TSubclassOf<AC_AICharacter_Delete>> EnemyArray;//生成的敌人列表
	
	UFUNCTION(BlueprintCallable)
	void SpawnEnemyByIndex(int num, int index, FVector SpawnLoc); // 在SpawnLoc生成num个EnemyArray[index]的敌人

	UFUNCTION(BlueprintCallable)
	FVector GetSpawnLocation(const TArray<AActor*>& SpawnBox);  //怪物生成的位置

	
protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	TObjectPtr<ACharacter> Player;
	

};
