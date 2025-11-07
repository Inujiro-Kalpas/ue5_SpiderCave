// Fill out your copyright notice in the Description page of Project Settings.


#include "Kits/Buffs/C_BC_TestGear_1.h"

UC_BC_TestGear_1::UC_BC_TestGear_1()
{

}

void UC_BC_TestGear_1::RunImmediately(int32 ItemNumber, float AddValue, FString GearName)
{
    AActor* OwningActor = this->GetOwner();
    if (ensure(OwningActor))
    {
        UC_AttributeComp* OwningAttributeComp= OwningActor->GetComponentByClass<UC_AttributeComp>();

        OwningAttributeComp->SetTest_BaseAttackBuff_1(0.2 * Count);
    }
}
