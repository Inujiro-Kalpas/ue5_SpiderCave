// Fill out your copyright notice in the Description page of Project Settings.


#include "AI/C_Venom.h"

#include "AI/C_AICharacter_Delete.h"
#include "GameFramework/ProjectileMovementComponent.h"

// Sets default values
AC_Venom::AC_Venom()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

	VenomMesh = CreateDefaultSubobject<UStaticMeshComponent>("VenomMesh");
	VenomMesh->SetupAttachment(RootComponent);

	ProjectileMovementComponent = CreateDefaultSubobject<UProjectileMovementComponent>("ProjectileComp");
}

// Called when the game starts or when spawned
void AC_Venom::BeginPlay()
{
	Super::BeginPlay();
	AC_AICharacter_Delete* EnemyBase = Cast<AC_AICharacter_Delete>(GetInstigator());

	if (!EnemyBase) return;
	
	FVector Speed = EnemyBase->ProjectileInitSpeed;
	if (Speed.Length()>=1.f)
	{
		ProjectileMovementComponent->Velocity = Speed;
	}
}



