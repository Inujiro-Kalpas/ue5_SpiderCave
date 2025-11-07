// Fill out your copyright notice in the Description page of Project Settings.


#include "AI/C_EnemySpawnTimer.h"

#include "AI/C_AICharacter_Delete.h"
#include "Characters/C_CharacterBase.h"
#include "Engine/World.h"
#include "Kismet/GameplayStatics.h"
#include "Kismet/KismetMathLibrary.h"
#include "NiagaraSystem.h"

// Sets default values
AC_EnemySpawnTimer::AC_EnemySpawnTimer()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;
}
 

void AC_EnemySpawnTimer::SpawnEnemyByIndex(int num = 1, int index = 0,FVector3d SpawnLoc = FVector::ZeroVector)
{
	FActorSpawnParameters SpawnParams;
	SpawnParams.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AdjustIfPossibleButAlwaysSpawn;
	FRotator rot = FRotator(0.f,UKismetMathLibrary::RandomFloatInRange(0.f,360.f),0.f);
	if (SpawnLoc == FVector::ZeroVector)
		SpawnLoc = GetActorLocation();
	for (int i = 0; i < num; i++)
	{
		TObjectPtr<AC_AICharacter_Delete> Enemy = GetWorld()->SpawnActor<AC_AICharacter_Delete>(EnemyArray[index], SpawnLoc, FRotator::ZeroRotator, SpawnParams);
	}
}

FVector AC_EnemySpawnTimer::GetSpawnLocation(const TArray<AActor*>& SpawnBox)
{
	if (SpawnBox.Num() == 0 || !Player)
		return FVector::ZeroVector;

	FVector PlayerLoc = Player->GetActorLocation();
	FVector ForwardVector = FVector::ZeroVector;
	float Distance = 999999.f;
	int index = 0;

	for (int i = 0; i < SpawnBox.Num(); i++)
	{
		ForwardVector = SpawnBox[i]->GetActorLocation()- PlayerLoc;
		if (ForwardVector.Dot(Player->GetActorForwardVector()) > 0)
		{
			if (ForwardVector.Length()<Distance && ForwardVector.Length() > MinSpawnDistance)
			{
				Distance = ForwardVector.Length();
				index = i;
				if (bShouldDebug)
				{
					GEngine->AddOnScreenDebugMessage(0, 5.f, FColor::Red, FString::Printf(TEXT("Index: %d"), index));
				}
				
			}
		}
		
	}
	if (Distance < 999999.f)
	{
		return SpawnBox[index]->GetActorLocation();	
	}
	return FVector::ZeroVector;
}


// Called when the game starts or when spawned
void AC_EnemySpawnTimer::BeginPlay()
{
	Super::BeginPlay();
	Player = UGameplayStatics::GetPlayerCharacter(GetWorld(), 0);
}



