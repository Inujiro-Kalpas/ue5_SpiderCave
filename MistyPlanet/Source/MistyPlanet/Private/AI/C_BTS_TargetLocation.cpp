// Fill out your copyright notice in the Description page of Project Settings.


#include "AI/C_BTS_TargetLocation.h"

#include "AI/C_EnemyAIController.h"
#include "BehaviorTree/BlackboardComponent.h"

UC_BTS_TargetLocation::UC_BTS_TargetLocation()
{
	NodeName = "Update Target Location"; 
}

void UC_BTS_TargetLocation::TickNode(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory, float DeltaSeconds)
{
	Super::TickNode(OwnerComp, NodeMemory, DeltaSeconds);
	
	AAIController* AIController=OwnerComp.GetAIOwner();
	
	if (!AIController) return;
	if (!AIController->GetBlackboardComponent()) return;
	APawn* TargetPawn = Cast<APawn>(AIController->GetBlackboardComponent()->GetValueAsObject("TargetPawn"));
	if (!TargetPawn) return;

	if (AIController->LineOfSightTo(TargetPawn))
	{
		OwnerComp.GetBlackboardComponent()->SetValueAsVector(GetSelectedBlackboardKey(),TargetPawn->GetActorLocation());
	}
	
}
