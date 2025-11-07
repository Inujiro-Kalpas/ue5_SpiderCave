// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "BehaviorTree/Services/BTService_BlackboardBase.h"
#include "C_BTS_TargetLocation.generated.h"

/**
 * 更新选择的向量Key值
 */
UCLASS()
class MISTYPLANET_API UC_BTS_TargetLocation : public UBTService_BlackboardBase
{
	GENERATED_BODY()
	UC_BTS_TargetLocation();
	
protected:
	virtual void TickNode(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory, float DeltaSeconds) override;
};
