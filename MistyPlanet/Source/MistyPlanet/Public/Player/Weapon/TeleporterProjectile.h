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
#include "TeleporterProjectile.generated.h"

UCLASS()
class MISTYPLANET_API ATeleporterProjectile : public AActor
{
	GENERATED_BODY()
	
public:	
	ATeleporterProjectile();

	virtual void Tick(float DeltaTime) override;

	// 使用技能的主方法
    //void UseSkill(FVector const& Location, FRotator const& Rotation, const FActorSpawnParameters& SpawnParameters = FActorSpawnParameters());
    void UseSkill(const FVector &TargetLocation);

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

    // 球体网格
    UPROPERTY(EditAnywhere, Category="Components")
    UStaticMeshComponent* OrbMesh;

    // 放置的物品（传送点）的引用
    AActor* PlacedItem;

    // 技能冷却时间
    float CooldownTime;

    // 冷却计时器
    FTimerHandle CooldownTimerHandle;

    // 技能是否在冷却中
    bool bIsOnCooldown;

    // 放置传送点的方法
    //void PlaceItem(FVector const& Location, FRotator const& Rotation, const FActorSpawnParameters& SpawnParameters = FActorSpawnParameters());
    void PlaceItem(const FVector &TargetLocation);

    // 传送到物品并销毁的方法
    void TeleportAndDestroyItem();

    // 冷却结束后重置技能
    void ResetCooldown();

    UPROPERTY(EditAnywhere)
	TSubclassOf<class ATeleportPoint> TeleportPointClass;

public:	
	

};
