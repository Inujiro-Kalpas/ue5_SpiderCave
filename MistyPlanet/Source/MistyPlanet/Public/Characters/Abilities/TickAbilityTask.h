// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Abilities/Tasks/AbilityTask.h"
#include "TickAbilityTask.generated.h"


// 声明委托，用于在蓝图中绑定事件
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnHeldTickSignature, float, DeltaTime);
DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnPressedSignature);
DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnReleaseSignature);

UCLASS()
class MISTYPLANET_API UTickAbilityTask : public UAbilityTask
{
    GENERATED_BODY()

public:
    // 创建任务实例的静态方法
    UFUNCTION(BlueprintCallable, Category = "Ability|Tasks", meta = (DisplayName = "Wait Input Pressed and Held", HidePin = "OwningAbility", DefaultToSelf = "OwningAbility"))
    static UTickAbilityTask* WaitInputPressAndHold(UGameplayAbility* OwningAbility);

    // 按下、持续按住和松开事件的委托
    UPROPERTY(BlueprintAssignable)
    FOnPressedSignature OnPressed;

    UPROPERTY(BlueprintAssignable)
    FOnHeldTickSignature OnHeldTick;

    UPROPERTY(BlueprintAssignable)
    FOnReleaseSignature OnRelease;

    // 启动任务
    virtual void Activate() override;

    // 每帧调用
    virtual void TickTask(float DeltaTime) override;

    // 开始任务
    void StartTask();

    // 停止任务
    void StopTask();

protected:
    virtual void OnDestroy(bool AbilityEnded) override;

private:
    bool bIsHolding;
};