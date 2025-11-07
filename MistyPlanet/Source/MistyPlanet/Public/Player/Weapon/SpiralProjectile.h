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
#include "Kismet/GameplayStatics.h"
#include "Player/Weapon/BuffProjectile.h"
#include "SpiralProjectile.generated.h"

UCLASS()
class MISTYPLANET_API ASpiralProjectile : public AActor
{
	GENERATED_BODY()
	
public:	
	ASpiralProjectile();

    // 加载Data Table（假设表格放置在Content/目录下）
    UDataTable* DataTable;

    void ReadAllDataTableRows(int32 MyItemID);

	void Destroyed();

	void GenerateItem();

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	class UProjectileMovementComponent* ProjectileMovementComponent;

	class AC_CharacterBase* Character;

	class UCombatComponent* MyCombat;

protected:
	virtual void BeginPlay() override;

	UFUNCTION()
	virtual void OnHit(UPrimitiveComponent* HitComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);

	UFUNCTION()
	virtual void OnSphereOverlap(
		UPrimitiveComponent* OverlappedComponent,
		AActor* OtherActor,
		UPrimitiveComponent* OtherComp,
		int32 OtherBodyIndex,
		bool bFromSweep,
		const FHitResult& SweepResult
	);

public:	
	virtual void Tick(float DeltaTime) override;

	// 初始化速度和轨迹参数
    void InitializeMissile(FVector Direction, float Speed, float SpiralRadius, float SpiralFrequency);

private:

	UPROPERTY(VisibleAnywhere)
	UStaticMeshComponent* SpiralMesh;

	UPROPERTY(VisibleAnywhere)
	class USphereComponent* AreaSphere;

	UPROPERTY(EditAnywhere)
	TSubclassOf<class ABuffProjectile> DestroyedClass;

	class ABuffProjectile* BuffProjectile;

    FVector LaunchDirection;

    FVector InitialDirection;          // 导弹初始方向
    
    float MoveSpeed;                   // 移动速度
    float Radius;                      // 螺旋半径
    float Frequency;                   // 螺旋频率

    float TimeElapsed;                 // 用于跟踪时间

	bool isSpiral;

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

	// 定时器
    FTimerHandle DamageTimerHandle;

	TArray<AActor*> CharacterTargets;

	TArray<AActor*> EmenyTargets;


};
