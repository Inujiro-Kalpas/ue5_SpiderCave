// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "BehaviorTree/BTTaskNode.h"
#include "C_BTTaskRangedAttack_Delete.generated.h"

/**
 * 
 */
UCLASS()
class MISTYPLANET_API UC_BTTaskRangedAttack_Delete : public UBTTaskNode
{
	GENERATED_BODY()

virtual EBTNodeResult::Type ExecuteTask(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory) override;

protected:
	UPROPERTY(EditAnyWhere, Category = "C_AI_Delete")
		TSubclassOf<AActor> ProjectileClass;
};
