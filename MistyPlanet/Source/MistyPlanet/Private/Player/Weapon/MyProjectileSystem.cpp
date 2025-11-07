// Fill out your copyright notice in the Description page of Project Settings.


#include "Player/Weapon/MyProjectileSystem.h"


AMyProjectileSystem::AMyProjectileSystem()
{
	PrimaryActorTick.bCanEverTick = true;

}

void AMyProjectileSystem::BeginPlay()
{
	Super::BeginPlay();
	
}

void AMyProjectileSystem::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}
