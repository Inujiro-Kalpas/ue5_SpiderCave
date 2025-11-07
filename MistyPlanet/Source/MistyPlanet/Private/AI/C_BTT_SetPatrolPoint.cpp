// Fill out your copyright notice in the Description page of Project Settings.


#include "AI/C_BTT_SetPatrolPoint.h"

#include "AIController.h"
#include "AI/C_AICharacter_Delete.h"
#include "AI/C_PatorPath.h"
#include "BehaviorTree/BlackboardComponent.h"

UC_BTT_SetPatrolPoint::UC_BTT_SetPatrolPoint()
{
	bCreateNodeInstance = true;
	NodeName = "C_BTT_FollowPatrolPath";
}

EBTNodeResult::Type UC_BTT_SetPatrolPoint::ExecuteTask(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory)
{
	AC_AICharacter_Delete* Enemy = Cast<AC_AICharacter_Delete>(OwnerComp.GetAIOwner()->GetPawn());
	if (!Enemy)
	{
		UE_LOG(LogTemp,Warning,TEXT("!Enemy"));
		return EBTNodeResult::Failed;
	}
	if (!Enemy->PatrolPath)
	{
		UE_LOG(LogTemp,Warning,TEXT("!Enemy->PatrolPath"));
		return EBTNodeResult::Succeeded;
	}
	AC_PatorPath* Path = Cast<AC_PatorPath>(Enemy->PatrolPath);
	if (!Path && Path->GetPointLoc().Num() == 0)
	{
		UE_LOG(LogTemp,Warning,TEXT("!Path && Path->GetPointLoc().Num() == 0"));
		return EBTNodeResult::Succeeded;
	}
	int PathPointIndex = OwnerComp.GetBlackboardComponent()->GetValueAsInt("PathPointIndex");
	if (PathPointIndex < Path->GetPointLoc().Num())
	{
		OwnerComp.GetBlackboardComponent()->SetValueAsVector("PathPoint",Path->GetPointLoc()[PathPointIndex]);
	}
	if (PathPointIndex >= Path->GetPointLoc().Num())
	{
		PathPointIndex = 0;
	}
	else 
	{
		PathPointIndex++;		
	}
	OwnerComp.GetBlackboardComponent()->SetValueAsInt("PathPointIndex",PathPointIndex);
	UE_LOG(LogTemp,Warning,TEXT("OnSuccess!!!!!!!!"));
	return EBTNodeResult::Succeeded;
}


