// Fill out your copyright notice in the Description page of Project Settings.


#include "AI/C_BTT_ClearBlackBoardValue.h"

#include "BehaviorTree/BlackboardComponent.h"

UC_BTT_ClearBlackBoardValue::UC_BTT_ClearBlackBoardValue()
{
	NodeName=TEXT("BTT_ClearBlackBoardValue");
}

EBTNodeResult::Type UC_BTT_ClearBlackBoardValue::ExecuteTask(UBehaviorTreeComponent& OwnerComp, uint8* NodeMemory)
{
	Super::ExecuteTask(OwnerComp, NodeMemory);
	OwnerComp.GetBlackboardComponent()->ClearValue(GetSelectedBlackboardKey());	
	
	return EBTNodeResult::Succeeded;
	
}
 