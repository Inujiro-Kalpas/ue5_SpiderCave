// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "AIController.h"
#include "C_EnemyAIController.generated.h"

/**
 * 
 */
UCLASS(BlueprintType,Blueprintable)
class MISTYPLANET_API AC_EnemyAIController : public AAIController
{
	GENERATED_BODY()
public:
	
	UPROPERTY(EditAnywhere,Category="C_EnemyAIController")
	TObjectPtr<UBehaviorTree> BehaviorTree;	
	UPROPERTY(EditAnywhere,Category="C_EnemyAIController")
	bool bSetTargetPawnAsPlayer = true;

	
	virtual void BeginPlay() override;
	//delay 0.1秒再设置targetpawn as player
	void DelayTargetAsPlayer();

	UFUNCTION(BlueprintCallable)
	void ChangeTargetPawn(APawn* NewTargetPawn);
	UFUNCTION(BlueprintCallable)
	void SetTargetAsPlayer();
	APawn* GetTargetPawn();

private:
	UPROPERTY()
	TObjectPtr<APawn> TargetPawn;
	
};
