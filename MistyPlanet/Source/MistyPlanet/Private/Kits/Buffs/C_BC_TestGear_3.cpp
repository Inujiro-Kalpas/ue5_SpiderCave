// Fill out your copyright notice in the Description page of Project Settings.


#include "Kits/Buffs/C_BC_TestGear_3.h"


UC_BC_TestGear_3::UC_BC_TestGear_3()
{

}

void UC_BC_TestGear_3::BeginPlay()
{
    Super::BeginPlay();
    AActor* OwningActor = this->GetOwner();
    if (OwningAttribute)
    {
        UE_LOG(LogTemp, Display, TEXT("C_BC_TestGear_3 OwningAttribute %f"), OwningAttribute->HealthCur);
        OwningAttribute->CauseHit.AddDynamic(this, &UC_BC_TestGear_3::CauseHit_C_BC_TestGear_3);
    }
}


void UC_BC_TestGear_3::RunImmediately(int32 ItemNumber, float AddValue, FString GearName)
{
}

void UC_BC_TestGear_3::CauseHit_C_BC_TestGear_3(AActor* TargetActor, UC_AttributeComp* OwningComp)
{
    UE_LOG(LogTemp, Display, TEXT("C_BC_TestGear_3 InCauseHit"), OwningAttribute->HealthCur);
    if (!OwningAttribute)return;
    UE_LOG(LogTemp, Display, TEXT("C_BC_TestGear_3 HP %f"), OwningAttribute->HealthCur);
    UE_LOG(LogTemp, Display, TEXT("C_BC_TestGear_3 CauseHit"));
    OwningAttribute->HealthCur = fmin(OwningAttribute->HealthCur + 1 * Count, OwningAttribute->HealthMax);
    //OwningAttribute->HealthCur += 2 * Count;
    UE_LOG(LogTemp, Display, TEXT("C_BC_TestGear_3 HP %f"), OwningAttribute->HealthCur);
}


