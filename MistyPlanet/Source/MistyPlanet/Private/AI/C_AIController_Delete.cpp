// Fill out your copyright notice in the Description page of Project Settings.


#include "AI/C_AIController_Delete.h"
//未在使用，先留着！！！
void AC_AIController_Delete::BeginPlay()
{
	Super::BeginPlay();


	if (ensureMsgf(BehaviorTree, TEXT("Behavior Tree is nullptr")))
	{
		RunBehaviorTree(BehaviorTree);
	}
}

AC_AIController_Delete::AC_AIController_Delete()
{
    bWantsPlayerState = true;//是否希望AI有自己的PlayerState
}
