// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "C_PatorPath.generated.h"

class USplineComponent;
class UArrowComponent;

//角色巡逻路径线
UCLASS()
class MISTYPLANET_API AC_PatorPath : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AC_PatorPath();

	UPROPERTY(EditAnywhere,BlueprintReadOnly,Category="PatorPath")
	TArray<FVector> PointLoc;

	FORCEINLINE TArray<FVector>& GetPointLoc() {return PointLoc;}
	
protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

private:
	class UBillboardComponent* BillboardComponent;
	class UArrowComponent* ArrowComponent;
	

	UPROPERTY(EditAnywhere)
	class USplineComponent* SplineComponent;

};
