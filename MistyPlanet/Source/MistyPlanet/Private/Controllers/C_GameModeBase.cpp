// Fill out your copyright notice in the Description page of Project Settings.


#include "Controllers/C_GameModeBase.h"
#include "Kits/C_PlayerState.h"

AC_GameModeBase::AC_GameModeBase()
{
	//PlayerStateClass = AC_PlayerState::StaticClass();
	
}

void AC_GameModeBase::StartPlay()
{
	Super::StartPlay();
}

void AC_GameModeBase::RestartPlayer(AController* NewPlayer)
{
	//Super::RestartPlayer(NewPlayer);
}
