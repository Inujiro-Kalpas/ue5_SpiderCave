// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "AIController.h"
#include "C_AIController_Delete.generated.h"

/**
 * 未在使用，先留着！！！
 */
UCLASS()
class MISTYPLANET_API AC_AIController_Delete : public AAIController
{
	GENERATED_BODY()

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	UPROPERTY(EditDefaultsOnly, Category = "C_AI")
		UBehaviorTree* BehaviorTree;
	
public:
    AC_AIController_Delete();

};
