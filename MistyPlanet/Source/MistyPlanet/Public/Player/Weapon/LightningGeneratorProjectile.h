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
#include "LightningGeneratorProjectile.generated.h"

UCLASS()
class MISTYPLANET_API ALightningGeneratorProjectile : public AActor
{
	GENERATED_BODY()

public:	
	ALightningGeneratorProjectile();

	virtual void Tick(float DeltaTime) override;

	// 激活技能，并指定玩家为中心
    void ActivateSkill(AActor* PlayerCharacter);

    // 加载Data Table（假设表格放置在Content/目录下）
    UDataTable* DataTable;

	void ReadAllDataTableRows(int32 ItemID);

protected:
	virtual void BeginPlay() override;

private:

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

    // 属性

    //对区域内的其他玩家造成的伤害量
    UPROPERTY(EditAnywhere, Category="Skill")
    float DamageAmount;

    //伤害的间隔时间
    UPROPERTY(EditAnywhere, Category="Skill")
    float DamageInterval;

    //技能区域的半径
    UPROPERTY(EditAnywhere, Category="Skill")
    float AuraRadius;

    //圆形区域的视觉效果
    UPROPERTY(EditAnywhere, Category="Skill")
    UParticleSystemComponent* AuraEffect;

    //技能的中心玩家，技能将随该玩家移动
    AActor* PlayerCharacter;  // 中心玩家角色

    // 定时器，用于控制伤害间隔
    FTimerHandle DamageTimerHandle;

    // 对区域内其他玩家造成伤害
    void ApplyDamageToPlayers();
	
public:

};
