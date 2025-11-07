// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "BehaviorTree/BTTaskNode.h"
#include "C_BTT_SetPatrolPoint.generated.h"

/**
 * 
 */
UCLASS()
class MISTYPLANET_API UC_BTT_SetPatrolPoint : public UBTTaskNode
{
	GENERATED_BODY()

public:
	UC_BTT_SetPatrolPoint();

	virtual EBTNodeResult::Type ExecuteTask(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory) override;
	
	
};
