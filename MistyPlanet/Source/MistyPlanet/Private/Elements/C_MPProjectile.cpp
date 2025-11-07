// Fill out your copyright notice in the Description page of Project Settings.


#include "Elements/C_MPProjectile.h"

// Sets default values
AC_MPProjectile::AC_MPProjectile()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AC_MPProjectile::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AC_MPProjectile::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

