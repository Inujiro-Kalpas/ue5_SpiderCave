// Fill out your copyright notice in the Description page of Project Settings.


#include "AI/C_BTS_PlayerlocationIfSeen.h"

#include "AIController.h"
#include "AI/C_EnemyAIController.h"
#include "BehaviorTree/BlackboardComponent.h"

UC_BTS_PlayerlocationIfSeen::UC_BTS_PlayerlocationIfSeen()
{
	NodeName = "Update Target Location If Seen";
}

void UC_BTS_PlayerlocationIfSeen::TickNode(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory, float DeltaSeconds)
{
	Super::TickNode(OwnerComp, NodeMemory, DeltaSeconds);
	
	AC_EnemyAIController* EnemyAIController=Cast<AC_EnemyAIController>(OwnerComp.GetAIOwner());

	if (!EnemyAIController) return;
	if (EnemyAIController->GetTargetPawn()==nullptr)
	{
		OwnerComp.GetBlackboardComponent()->ClearValue(GetSelectedBlackboardKey());
		UE_LOG(LogTemp,Warning,TEXT("target pawn is not exist"));
		return;		
	} 
	
	if (EnemyAIController->LineOfSightTo(EnemyAIController->GetTargetPawn()),true)
	{
		OwnerComp.GetBlackboardComponent()->SetValueAsVector(GetSelectedBlackboardKey(),EnemyAIController->GetTargetPawn()->GetActorLocation());
		
	}
	else
	{
		OwnerComp.GetBlackboardComponent()->ClearValue(GetSelectedBlackboardKey());
		UE_LOG(LogTemp,Warning,TEXT("can not see target pawn"));
	}
}
