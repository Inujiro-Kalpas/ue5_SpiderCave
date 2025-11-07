

#include "Kits/C_InteractionComp.h"
#include "Interfaces/C_ButtonInteractInterface.h"
#include "Interfaces/C_TouchInteractInterface.h"
#include "DrawDebugHelpers.h"
#include <Characters/C_CharacterBase.h>
#include <Kismet/GameplayStatics.h>
#include "Components/CapsuleComponent.h"



UC_InteractionComp::UC_InteractionComp()
{
	//UE_LOG(LogTemp, Display, TEXT("Start Generated"));

	AActor* Owner = GetOwner();
	if (Owner)
	{
		//UE_LOG(LogTemp, Display, TEXT("On PlayerCharacter"));
		UCapsuleComponent* CollisionComponent = Owner->FindComponentByClass<UCapsuleComponent>();

		if (CollisionComponent)
		{
		//	UE_LOG(LogTemp, Display, TEXT("On CollisionComponent"));
		//	CollisionComponent->OnComponentHit.AddDynamic(this, &UC_InteractionComp::OnHit);
			CollisionComponent->OnComponentBeginOverlap.AddDynamic(this, &UC_InteractionComp::OnOverlapBegin);
		}
	}
}

void UC_InteractionComp::OnButtonInteract(APawn* InstigatorPawn)
{

	FCollisionObjectQueryParams ObjectQueryParams;
	ObjectQueryParams.AddObjectTypesToQuery(ECC_WorldDynamic);
	ObjectQueryParams.AddObjectTypesToQuery(ECC_Pawn);

	AActor* MyOwner = GetOwner();

	FVector EyeLocation;
	FRotator EyeRotation;
	MyOwner->GetActorEyesViewPoint(EyeLocation, EyeRotation);
	

	//FHitResult tmpHit;
	//bool bBlockingHit = GetWorld()->LineTraceSingleByObjectType(tmpHit, EyeLocation, EyeLocation + EyeRotation.Vector() * 1000, ObjectQueryParams);
	//if(bBlockingHit)UE_LOG(LogTemp, Display, TEXT("Line Hit"));

	FVector Start = EyeLocation + EyeRotation.Vector() * -10;
	FVector End = EyeLocation + EyeRotation.Vector() * 200;
	TArray<FHitResult> Hits;
	FCollisionShape Shape;
	Shape.SetSphere(100.0);

	// 绘制起始位置的调试球体
	//DrawDebugSphere(GetWorld(), Start, Shape.GetSphereRadius(), 12, FColor::Red, false, 2.0f);

	// 绘制结束位置的调试球体
	//DrawDebugSphere(GetWorld(), End, Shape.GetSphereRadius(), 12, FColor::Red, false, 2.0f);
	bool bBlockingHit = GetWorld()->SweepMultiByObjectType(Hits,
		Start, End, FQuat::Identity, ObjectQueryParams, Shape);

	//UE_LOG(LogTemp, Display, TEXT("Start Foreach"));
	for (const FHitResult& Hit : Hits)//如果检测命中的物体实现了ButtonInteract，则执行它的实现，然后提前结束
	{
		//UE_LOG(LogTemp, Display, TEXT("On Foreach"));
		AActor* HitActor = Hit.GetActor();
		if (HitActor)
		{
			if (HitActor->Implements<UC_ButtonInteractInterface>())
			{
				APawn* MyPawn = Cast<APawn>(MyOwner);
				//UE_LOG(LogTemp, Display, TEXT("Start Execute_Button"));
				IC_ButtonInteractInterface::Execute_ButtonInteract(HitActor, MyPawn);
				break;
			}
		}
	}
}

void UC_InteractionComp::OnSecButtonInteract(APawn* InstigatorPawn)
{

	FCollisionObjectQueryParams ObjectQueryParams;
	ObjectQueryParams.AddObjectTypesToQuery(ECC_WorldDynamic);
	ObjectQueryParams.AddObjectTypesToQuery(ECC_Pawn);

	AActor* MyOwner = GetOwner();

	FVector EyeLocation;
	FRotator EyeRotation;
	MyOwner->GetActorEyesViewPoint(EyeLocation, EyeRotation);
	

	//FHitResult tmpHit;
	//bool bBlockingHit = GetWorld()->LineTraceSingleByObjectType(tmpHit, EyeLocation, EyeLocation + EyeRotation.Vector() * 1000, ObjectQueryParams);
	//if(bBlockingHit)UE_LOG(LogTemp, Display, TEXT("Line Hit"));

	FVector Start = EyeLocation + EyeRotation.Vector() * -10;
	FVector End = EyeLocation + EyeRotation.Vector() * 200;
	TArray<FHitResult> Hits;
	FCollisionShape Shape;
	Shape.SetSphere(100.0);

	// 绘制起始位置的调试球体
	//DrawDebugSphere(GetWorld(), Start, Shape.GetSphereRadius(), 12, FColor::Red, false, 2.0f);

	// 绘制结束位置的调试球体
	//DrawDebugSphere(GetWorld(), End, Shape.GetSphereRadius(), 12, FColor::Red, false, 2.0f);
	
	bool bBlockingHit = GetWorld()->SweepMultiByObjectType(Hits,
		Start, End, FQuat::Identity, ObjectQueryParams, Shape);

	//UE_LOG(LogTemp, Display, TEXT("Start Foreach"));
	for (const FHitResult& Hit : Hits)//如果检测命中的物体实现了ButtonInteract，则执行它的实现，然后提前结束
	{
		//UE_LOG(LogTemp, Display, TEXT("On Foreach"));
		AActor* HitActor = Hit.GetActor();
		if (HitActor)
		{
			if (HitActor->Implements<UC_ButtonInteractInterface>())
			{
				APawn* MyPawn = Cast<APawn>(MyOwner);
				//UE_LOG(LogTemp, Display, TEXT("Start Execute_Button"));
				IC_ButtonInteractInterface::Execute_SecInteractButton(HitActor, MyPawn);
				break;
			}
		}
	}
}

void UC_InteractionComp::OnBreakInteract(APawn* InstigatorPawn)
{
	
}

void UC_InteractionComp::OnTouchInteract(APawn* InstigatorPawn)
{
}

/*
void UC_InteractionComp::OnHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit)
{
	UE_LOG(LogTemp, Display, TEXT("Start OnHit"));
	AActor* Owner = GetOwner();
	if (OtherActor->Implements<UC_TouchInteractInterface>())
	{
		UE_LOG(LogTemp, Display, TEXT("Start Execute_TouchInteract"));
		APawn* MyPawn = Cast<APawn>(Owner);
		IC_TouchInteractInterface::Execute_TouchInteract(OtherActor, MyPawn);

	}
}*/

void UC_InteractionComp::OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	//UE_LOG(LogTemp, Display, TEXT("Start OnOverlap"));
	AActor* Owner = GetOwner();
	if (OtherActor->Implements<UC_TouchInteractInterface>())
	{
		//UE_LOG(LogTemp, Display, TEXT("Start Execute_TouchInteract"));
		APawn* MyPawn = Cast<APawn>(Owner);
		IC_TouchInteractInterface::Execute_TouchInteract(OtherActor, MyPawn);

	}
}

