// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "LauncherDataTable.generated.h"

/**
 * 
 */
USTRUCT(BlueprintType)
struct FLauncherAttributes : public FTableRowBase
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Attributes")
    FString Name = "";

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Attributes")
    int32 Health = 0;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Attributes")
    int32 Attack = 0;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Attributes")
    int32 Defense = 0;
};

UCLASS()
class MISTYPLANET_API ULauncherDataTable : public UDataTable
{
	GENERATED_BODY()
	
};
