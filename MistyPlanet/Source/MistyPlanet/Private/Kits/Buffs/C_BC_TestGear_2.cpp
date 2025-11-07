// Fill out your copyright notice in the Description page of Project Settings.


#include "Kits/Buffs/C_BC_TestGear_2.h"


UC_BC_TestGear_2::UC_BC_TestGear_2()
{
    
}

void UC_BC_TestGear_2::BeginPlay()
{
    Super::BeginPlay();
    if (ensure(OwningAttribute))
    {
        OwningAttribute->OnHit.AddDynamic(this, &UC_BC_TestGear_2::OnHit_C_BC_TestGear_2);
    }
}


void UC_BC_TestGear_2::RunImmediately(int32 ItemNumber, float AddValue, FString GearName)
{
}

void UC_BC_TestGear_2::OnHit_C_BC_TestGear_2(AActor* InstigatorActor, UC_AttributeComp* OwningComp)
{
    if (!OwningAttribute)return;
    UE_LOG(LogTemp, Display, TEXT("C_BC_TestGear_2 HP %f"), OwningAttribute->HealthCur);
    UE_LOG(LogTemp, Display, TEXT("C_BC_TestGear_2 OnHit"));
    OwningAttribute->HealthCur = fmin(OwningAttribute->HealthCur + 2 * Count, OwningAttribute->HealthMax);
    //OwningAttribute->HealthCur += 2 * Count;

    UE_LOG(LogTemp, Display, TEXT("C_BC_TestGear_2 HP %f"), OwningAttribute->HealthCur);
}
