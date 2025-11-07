// Fill out your copyright notice in the Description page of Project Settings.


#include "AI/C_PatorPath.h"

#include "Components/ArrowComponent.h"
#include "Components/BillboardComponent.h"
#include "Components/SplineComponent.h"

// Sets default values
AC_PatorPath::AC_PatorPath()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

	BillboardComponent = CreateDefaultSubobject<UBillboardComponent>("Billboard");
	RootComponent = BillboardComponent;

	ArrowComponent = CreateDefaultSubobject<UArrowComponent>("Arrow");
	ArrowComponent->SetupAttachment(RootComponent);

	SplineComponent = CreateDefaultSubobject<USplineComponent>("Spline");
	SplineComponent->SetupAttachment(RootComponent);
}

// Called when the game starts or when spawned
void AC_PatorPath::BeginPlay()
{//得到样条线的所有点的坐标
	Super::BeginPlay();
	for (int i=0;i<SplineComponent->GetNumberOfSplinePoints();i++)
	{
		PointLoc.AddUnique(SplineComponent->GetWorldLocationAtSplinePoint(i));
	}
}


