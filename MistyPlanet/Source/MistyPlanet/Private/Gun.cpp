// Fill out your copyright notice in the Description page of Project Settings.


#include "Gun.h"

#include "Components/SkeletalMeshComponent.h"
#include "Kismet/GameplayStatics.h"
#include "DrawDebugHelpers.h"
#include "NiagaraFunctionLibrary.h"
#include "NiagaraComponent.h"

// Sets default values
AGun::AGun()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	Root = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
	SetRootComponent(Root);

	Mesh = CreateDefaultSubobject<USkeletalMeshComponent>(TEXT("Mesh"));
	Mesh->SetupAttachment(Root);
}

// Called when the game starts or when spawned
void AGun::BeginPlay()
{
	Super::BeginPlay();


	
}

// Called every frame
void AGun::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void AGun::PullTrigger()
{
	UE_LOG(LogTemp, Warning, TEXT("U been shot!"));
	//UGameplayStatics::SpawnEmitterAttached(MuzzleFlash, 
	//Mesh, 
	//TEXT("MuzzleFlashSocket"));
	 UNiagaraComponent* MuzzleFlashComp = UNiagaraFunctionLibrary::SpawnSystemAttached(
		MuzzleFlash, 
		Mesh, 
		TEXT("MuzzleFlashSocket"), 
		FVector::ZeroVector, 
		FRotator::ZeroRotator, 
		EAttachLocation::SnapToTarget, 
		true);

	APawn* OwnerPawn = Cast<APawn>(GetOwner());

	if(OwnerPawn == nullptr) return;
	AController* OwnerController = OwnerPawn->GetController();
	if(OwnerController == nullptr) return;

	FVector CaLocation;
	FRotator CaRotation;
	OwnerController->GetPlayerViewPoint(CaLocation,CaRotation);

	FVector End = CaLocation + CaRotation.Vector() * MaxRange;

	UE_LOG(LogTemp, Warning, TEXT("Hit wall"));
	FHitResult Hit;
	bool bSuccess = GetWorld()->LineTraceSingleByChannel(Hit, CaLocation, End, ECollisionChannel::ECC_GameTraceChannel1);
	if  (bSuccess)
	{
		FVector ShotDirection = -CaRotation.Vector();
		//DrawDebugPoint(GetWorld(), Hit.Location, 20, FColor::Red, true);
		//UGameplayStatics::SpawnEmitterAtLocation(GetWorld(), HitFlash, Hit.Location, ShotDirection.Rotation());
		UNiagaraFunctionLibrary::SpawnSystemAtLocation(GetWorld(), 
		HitFlash, 
		Hit.Location, 
		ShotDirection.Rotation());

		AActor* HitActor = Hit.GetActor();
		

	}
	//DrawDebugCamera(GetWorld(), CaLocation, CaRotation, 90, 2, FColor::Red, true);
}
