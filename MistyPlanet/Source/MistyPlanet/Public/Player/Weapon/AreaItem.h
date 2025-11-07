// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "AreaItem.generated.h"

UCLASS()
class MISTYPLANET_API AAreaItem : public AActor
{
	GENERATED_BODY()
	
public:	
	AAreaItem();

protected:
	virtual void BeginPlay() override;

public:	
	virtual void Tick(float DeltaTime) override;

private:
    // 区域的碰撞体
    UPROPERTY(VisibleAnywhere, Category = "Skill")
    class USphereComponent* AreaSphere;

    // 存储区域内的敌人
    TArray<AActor*> EnemiesInArea;

    // 区域的持续时间
    float Duration;

    // 生命周期计时器
    FTimerHandle LifetimeHandle;

    // 定期更新敌人目标
    void UpdateEnemyTargets();

    // 生命周期结束
    void EndSkillArea();

    UFUNCTION()
    void OnEnemyEnter(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);

    UFUNCTION()
    void OnEnemyExit(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);

};
