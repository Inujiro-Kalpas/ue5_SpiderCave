// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Kits/C_AttributeComp.h"
#include "Engine/DataTable.h"
#include "Struct/AllItemBuffDetail.h"
#include "C_BuffBaseComp.generated.h"


UCLASS(Blueprintable, ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class MISTYPLANET_API UC_BuffBaseComp : public UActorComponent
{
	GENERATED_BODY()

public:	
	UC_BuffBaseComp();

	//Buff的优先级
	//同时有1级增伤Buff与2级灼烧Buff时，优先结算1级增伤Buff以增加灼烧伤害
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
		int Priority;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
		int Debuff;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
		int Count;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
		UC_AttributeComp* OwningAttribute;
	
protected:
	virtual void BeginPlay() override;

public:	
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Data")
    UDataTable* AllGearBuffDataTable;

	//获得Buff后立即进行的改变，具体效果由子类继承实现
	UFUNCTION(BlueprintCallable, Category = "C_Buff")
		virtual void RunImmediately(int32 ItemNumber, float AddValue, FString GearName);

	//获得Buff后立即进行的改变，具体效果由子类继承实现
	UFUNCTION(BlueprintCallable, Category = "C_Buff")
		void ChangeNum(int32 DeltaNum, int32 GearID);

	//数组的编号与ID一致
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "GearCount")
    TArray<int32> EveryGearCount;
	
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "GearCount")
    int32 AllGearCount;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "GearCount")
    int32 GearTypeCount;

	//UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Apply")
    //class UCharacterMovementComponent* PlayerMovement;

};
