// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "AreaProjectile.generated.h"

UCLASS()
class MISTYPLANET_API AAreaProjectile : public AActor
{
	GENERATED_BODY()
	
public:	
	AAreaProjectile();

protected:
	virtual void BeginPlay() override;

public:	
	virtual void Tick(float DeltaTime) override;

	// 使用技能
    void UseSkill(AActor* Player);

private:
    // 投掷物品的类（比如一个炸弹或标记物）
    UPROPERTY(EditDefaultsOnly, Category = "Skill")
    TSubclassOf<AAreaProjectile> ThrowableItemClass;

    // 区域类（技能区域的管理器）
    UPROPERTY(EditDefaultsOnly, Category = "Skill")
    TSubclassOf<AActor> SkillAreaClass;

    // 扔出物品的逻辑
    void ThrowItem(AActor* Player);

    // 当物品落地后创建技能区域
    UFUNCTION()
    void OnItemLanded(FVector Location);

};
