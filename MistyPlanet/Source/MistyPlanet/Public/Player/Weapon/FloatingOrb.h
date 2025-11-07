// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Engine/DataTable.h"
#include "GameplayTagContainer.h"
#include <MistyPlanet/MistyPlanet.h>
#include "GameFramework/Character.h"
#include "AbilitySystemInterface.h"
#include "Kits/C_PlayerState.h"
#include "FloatingOrb.generated.h"

UCLASS()
class MISTYPLANET_API AFloatingOrb : public AActor
{
	GENERATED_BODY()
	
public:	
	AFloatingOrb();

	virtual void Tick(float DeltaTime) override;

	// 初始化球体，设置主人玩家
    void InitializeOrb(AActor* InPlayer, float InDamage);

	// 自动攻击最近敌人
    void TryAttackNearestEnemy();

    // 加载Data Table（假设表格放置在Content/目录下）
    UDataTable* DataTable;

    void ReadAllDataTableRows(int32 ItemID);

	//void SetParmas(int32 ItemID);

protected:
	virtual void BeginPlay() override;

private:
    // 球体网格和运动组件
    UPROPERTY(EditAnywhere, Category="Components")
    UStaticMeshComponent* OrbMesh;

    UPROPERTY(EditAnywhere, Category="Movement")
    class UProjectileMovementComponent* ProjectileMovement;

    // 子弹的属性
    /** 道具名称 */
	FString GearName;

	/** 道具ID(顺序代码 最大值与总道具数相当) */
	int32 ID;

	/** 代表变量的代码 代表着道具类型 */
	int32 ItemNumber;

	/** 会消耗什么吗（比如怪物晶） */
	bool isConsume;

	/** 消耗什么 */
	FGameplayAttribute SourceType;

	/** 消耗多少 */
	float CostValue;

    /** 是否为范围 */
	bool isRange;

	/** 范围样式 */
	FGameplayTag RangeType;

	/** 范围大小  */
	float RangeSize;

	/** 范围伤害递减程度  */
	float DecreaseDegree;

	/** 会基于人物的哪个属性进行攻击  */
	FGameplayAttribute HunterAttribute;

	/** 攻击值是基于人物属性的百分之多少来改变敌人的属性的  */
	float AtkPercentage;

	/** 会对敌人的哪个属性进行影响  */
	FGameplayAttribute EnemyAttribute;
	
	/** 是否附加效果（Debuff)  */
	bool isAddBuff;

	/** 是什么效果（Debuff)  */
	FGameplayTag BuffType;

	/** Buff是对自己用的吗（是为自己用 否为对敌人用（指数值改变的对象））  */
	bool isBuffToSelf;

	/** 是否会追踪  */
	bool isTrack;

	/** 追踪类是直接射出去就追踪吗（还是追踪之前会往瞄准的方向飞一段距离）  */
	bool isTrackImmediate;

	/** 子弹会跟随玩家吗  */
	bool isFollow;

	/** 弹道类型  */
	FGameplayTag BallisticType;

	/** 初速度（射程）  */
	float InitialSpeed;

	/** 下坠程度  */
	float FallDegree;
	
	/** 是否会自动销毁  */
	bool isAutoDestroy;

	/** 持续多少秒销毁  */
	float DestroySec;

	/** 会自动生成下一个物体吗  */
	bool isGenerate;

	/** 多久后自动生成下一个物体  */
	float GenTime;

	/** 生成物体的道具ID  */
	int32 GenID;


    AActor* PlayerCharacter;
    AActor* CurrentTarget;
    FVector InitialOffset;
    float Damage;
    bool bIsAttacking;
    FTimerHandle AttackCooldownTimerHandle;

    // 攻击敌人
    void AttackEnemy(AActor* Enemy);

    // 返回原位
    void ReturnToPlayer();

    // 设置攻击冷却
    void ResetAttackCooldown();

    // 碰撞处理函数
    UFUNCTION()
    void OnOrbHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);


public:	
	

};
