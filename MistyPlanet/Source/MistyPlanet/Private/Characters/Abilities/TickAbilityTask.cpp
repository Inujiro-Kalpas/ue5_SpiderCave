// Fill out your copyright notice in the Description page of Project Settings.


#include "Characters/Abilities/TickAbilityTask.h"


UTickAbilityTask* UTickAbilityTask::WaitInputPressAndHold(UGameplayAbility* OwningAbility)
{
    UTickAbilityTask* Task = NewAbilityTask<UTickAbilityTask>(OwningAbility);
    return Task;
}

void UTickAbilityTask::Activate()
{
    bIsHolding = false;
    // ∆Ù”√ Tick
    bTickingTask = true;
}

void UTickAbilityTask::StartTask()
{
    bIsHolding = true;

    if (ShouldBroadcastAbilityTaskDelegates())
    {
        OnPressed.Broadcast();
    }
}

void UTickAbilityTask::StopTask()
{
    bIsHolding = false;

    if (ShouldBroadcastAbilityTaskDelegates())
    {
        OnRelease.Broadcast();
    }

    EndTask();
}

void UTickAbilityTask::TickTask(float DeltaTime)
{
    Super::TickTask(DeltaTime);

    if (bIsHolding && ShouldBroadcastAbilityTaskDelegates())
    {
        OnHeldTick.Broadcast(DeltaTime);
    }
}

void UTickAbilityTask::OnDestroy(bool AbilityEnded)
{
    Super::OnDestroy(AbilityEnded);
}