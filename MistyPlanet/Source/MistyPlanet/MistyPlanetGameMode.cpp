// Copyright Epic Games, Inc. All Rights Reserved.

#include "MistyPlanetGameMode.h"
#include "MistyPlanetCharacter.h"
#include "UObject/ConstructorHelpers.h"

AMistyPlanetGameMode::AMistyPlanetGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
