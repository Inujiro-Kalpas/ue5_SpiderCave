// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MyProjectileSystem.generated.h"

/*
USTRUCT()
struct FItemInfo
{
    GENERATED_BODY()

    int32 ItemID;
    int32 UsageCount;

    FItemInfo() : ItemID(0), UsageCount(0) {}
    FItemInfo(int32 InItemID) : ItemID(InItemID), UsageCount(1) {}

	// 重载 == 操作符以支持 RemoveSingle
    bool operator==(const FItemInfo& Other) const
    {
        return ItemID == Other.ItemID;
    }
};
*/

UCLASS()
class MISTYPLANET_API AMyProjectileSystem : public AActor
{
	GENERATED_BODY()
	
public:	
	AMyProjectileSystem();

	virtual void Tick(float DeltaTime) override;

protected:
	virtual void BeginPlay() override;


private:


public:	
	

};

