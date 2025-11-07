// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "BehaviorTree/BTService.h"
#include "C_BTSCheckAttackRange_Delete.generated.h"

/**
 * 
 */
UCLASS()
class MISTYPLANET_API UC_BTSCheckAttackRange_Delete : public UBTService
{
	GENERATED_BODY()
	
protected:
	virtual void TickNode(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory, float DeltaSeconds) override;

	UPROPERTY(EditAnywhere, Category = "C_AI_Delete")
		FBlackboardKeySelector AttackRangeKey;

};
