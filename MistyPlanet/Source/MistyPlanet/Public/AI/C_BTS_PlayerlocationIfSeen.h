// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "BehaviorTree/Services/BTService_BlackboardBase.h"
#include "C_BTS_PlayerlocationIfSeen.generated.h"

/**
 * 
 */
UCLASS()
class MISTYPLANET_API UC_BTS_PlayerlocationIfSeen : public UBTService_BlackboardBase
{
	GENERATED_BODY()
public:
	UC_BTS_PlayerlocationIfSeen();

protected:
	virtual void TickNode(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory, float DeltaSeconds) override;
};
