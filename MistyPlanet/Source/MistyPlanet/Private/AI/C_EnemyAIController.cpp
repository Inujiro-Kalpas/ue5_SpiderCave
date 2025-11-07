// Fill out your copyright notice in the Description page of Project Settings.


#include "AI/C_EnemyAIController.h"

#include "BehaviorTree/BlackboardComponent.h"
#include "Kismet/GameplayStatics.h"


void AC_EnemyAIController::BeginPlay()
{
	Super::BeginPlay();
	if (BehaviorTree && bSetTargetPawnAsPlayer)
	{
		DelayTargetAsPlayer();
	}
}

void AC_EnemyAIController::DelayTargetAsPlayer()
{
	const FLatentActionInfo LatentActionInfo(0,FMath::Rand(),TEXT("SetTargetAsPlayer"),this);
	UKismetSystemLibrary::Delay(this,0.1f,LatentActionInfo);
}

void AC_EnemyAIController::ChangeTargetPawn(APawn* NewTargetPawn)
{
	GetBlackboardComponent()->SetValueAsObject("TargetPawn",NewTargetPawn);
}

void AC_EnemyAIController::SetTargetAsPlayer()
{
	RunBehaviorTree(BehaviorTree);
	TargetPawn = UGameplayStatics::GetPlayerPawn(this,0);
	GetBlackboardComponent()->SetValueAsObject("PlayerPawn",TargetPawn);//设置Player
	GetBlackboardComponent()->SetValueAsObject("TargetPawn",TargetPawn);
	if (GetPawn())
	{
		GetBlackboardComponent()->SetValueAsVector("StartLocation",GetPawn()->GetActorLocation());
	}
	else
	{
		GetBlackboardComponent()->SetValueAsVector("StartLocation",TargetPawn->GetActorLocation());
	}
	GetBlackboardComponent()->SetValueAsBool("IsTame",false);
}

APawn* AC_EnemyAIController::GetTargetPawn()
{
	APawn* Result = Cast<APawn>(GetBlackboardComponent()->GetValueAsObject("TargetPawn"));
	return Result;
}

