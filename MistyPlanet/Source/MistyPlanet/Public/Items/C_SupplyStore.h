// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "C_SupplyStore.generated.h"

UCLASS()
class MISTYPLANET_API AC_SupplyStore : public AActor
{
	GENERATED_BODY()
	
	//弃用


public:	
	// Sets default values for this actor's properties
	AC_SupplyStore();

	//宝箱通过枚举得到装备的名字，这个函数通过名字在场景中生成装备
	UFUNCTION(BlueprintCallable, Category = "C_ChestBase")
	AActor* SpawnActorByClassName(UObject* WorldContextObject, FString ClassName, FVector Location, FRotator Rotation);
};
