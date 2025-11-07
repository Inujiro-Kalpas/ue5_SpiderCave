#pragma once

#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "GameplayTagContainer.h"
#include <MistyPlanet/MistyPlanet.h>
#include "GameFramework/Character.h"
#include "AbilitySystemInterface.h"
#include "Engine/StaticMesh.h"
#include "NiagaraComponent.h"   
#include "Kits/C_PlayerState.h"
#include "ProJectileParams.generated.h"

// 定义道具类型枚举
UENUM(BlueprintType)
enum class EProjectileType : uint8
{
	None			UMETA(DisplayName = "默认无效值"),					
	InstanceProjet        UMETA(DisplayName = "即时弹道"),
	DelayProjet      UMETA(DisplayName = "延迟弹道（出现子弹实体）"),
	PlacebleProjet       UMETA(DisplayName = "放置类")
};

// All Gear Buff
USTRUCT(BlueprintType)
struct FProJectileParams :public FTableRowBase
{
	GENERATED_BODY()
public:
	// 添加构造函数初始化所有变量
	FProJectileParams()
		: ID(0),
		  ItemNumber(0),
		  ProjectileType(EProjectileType::None), // 枚举必须显式初始化
		  isConsume(false),
		  CostValue(0.0f),
		  AtkPercentage(0.0f),
		  isAddBuff(false),
		  isBuffToSelf(false),
		  BuffTime(0.0f),
		  isTrack(false),
		  isTrackImmediate(false),
		  TrackingSpeed(0.0f),
		  InitialSpeed(0.0f),
		  MaxSpeed(0.0f),
		  FallDegree(0.0f),
		  isFollow(false),
		  isFollowSelf(false),
		  isRotFollowsVlot(false),
		  isShouldBounce(false),
		  Bounceiness(0.0f),
		  isAutoDestroy(false),
		  DestroySec(0.0f),
		  isGenerate(false),
		  GenTime(0.0f),
		  GenID(0),
		  isRange(false),
		  RangeSize(0.0f),
		  DecreaseDegree(0.0f)
	{
		// FString 类型会自动初始化为空，但可显式赋值为空字符串
		GearName = TEXT("");
		// 其他FString变量同理
	}
	// ======================================
	// 通用参数
	// 所有子弹类都会需要的参数
	// ======================================
	
    /** 道具名称 */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Normal：Information")
	FString GearName;

	/** 道具ID(顺序代码 最大值与总道具数相当) */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Normal：Information")
	int32 ID;

	/** 代表变量的代码 代表着道具类型 */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Normal：Information")
	int ItemNumber;

	/** 道具类型 */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Normal：Information")
	EProjectileType ProjectileType;

	
	/** 击中特效 */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Normal：Asset")
	TSoftObjectPtr<UNiagaraSystem> BulletHitEffect;
	

	/** 会消耗什么吗（比如怪物晶） */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Normal:Cost")
	bool isConsume;

	/** 消耗什么 */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Normal:Cost")
	FGameplayAttribute SourceType;

	/** 消耗多少 */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Normal:Cost")
	float CostValue;

	
	/** 会基于人物的哪个属性进行攻击  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Normal:Attribute")
	FGameplayAttribute HunterAttribute;

	/** 攻击值是基于人物属性的百分之多少来改变敌人的属性的  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Normal:Attribute")
	float AtkPercentage;

	/** 会对敌人的哪个属性进行影响  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Normal:Attribute")
	FGameplayAttribute EnemyAttribute;
	
	/** 是否附加效果（Debuff)  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Normal:BuffOrDebuff")
	bool isAddBuff;

	/** 是什么效果（Debuff)  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Normal:BuffOrDebuff")
	FGameplayTag BuffType;

	/** Buff是对自己用的吗（是为自己用 否为对敌人用（指数值改变的对象））  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Normal:BuffOrDebuff")
	bool isBuffToSelf;

	/** Buff的持续时间  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Normal:BuffOrDebuff")
	float BuffTime;
	
	// ======================================
	// 即时弹道类参数
	// 即时弹道类生成时会需要的参数
	// ======================================

	/** 击中特效 */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "InstanceAndDelay:Asset")
	TSoftObjectPtr<UNiagaraSystem> MuzzleFlash;
	
	
	// ======================================
	// 延迟弹道类参数
	// 延迟弹道类生成时会需要的参数
	// ======================================

	/** 子弹mesh */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "DelayProjet:Asset")
	TSoftObjectPtr<UStaticMesh>  BulletMesh;

	/** 子弹特效 */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "DelayProjet:Asset")
	TSoftObjectPtr<UNiagaraSystem> BulletEffect;
	
	/** 是否会追踪 与黏连分开  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "DelayProjet:Track")
	bool isTrack;
	
	/** 追踪类是直接射出去就追踪吗（还是追踪之前会往瞄准的方向飞一段距离）  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "DelayProjet:Track")
	bool isTrackImmediate;

	/** 追踪速度  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "DelayProjet:Track")
	float TrackingSpeed;
	
	/** 初速度（射程）  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "DelayProjet:Trajectory")
	float InitialSpeed;

	/** 最大速度  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "DelayProjet:Trajectory")
	float MaxSpeed;
	
	/** 下坠程度  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "DelayProjet:Trajectory")
	float FallDegree;
	/** 子弹会黏连在什么上面吗  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "DelayProjet:Follow")
	bool isFollow;

	/** 子弹是黏连在角色身上的吗（不是的话就是在敌人或者命中目标身上）  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "DelayProjet:Follow")
	bool isFollowSelf;

	/** 弹道类型  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "DelayProjet:Trajectory")
	FGameplayTag BallisticType;
	
	/** 是否会根据速度方向旋转自身方向  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "DelayProjet:Trajectory")
	bool isRotFollowsVlot;
	
	/** 是否会反弹  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "DelayProjet:Bounce")
	bool isShouldBounce;

	/** 反弹的弹性，取值范围是 0 到 1。值越大，反弹的力度越强。  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "DelayProjet:Bounce")
	float Bounceiness;

	/** 是否会自动销毁  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "DelayAndPlaceable:Destroy")
	bool isAutoDestroy;

	/** 持续多少秒销毁  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "DelayAndPlaceable:Destroy")
	float DestroySec;

	/** 会自动生成下一个物体吗  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "DelayAndPlaceable:Generate")
	bool isGenerate = false;

	/** 多久后自动生成下一个物体  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "DelayAndPlaceable:Generate")
	float GenTime;

	/** 生成物体的道具ID  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "DelayAndPlaceable:Generate")
	int32 GenID;

	// ======================================
	// 放置类参数
	// 放置类子弹生成时会需要的参数
	// ======================================
	
	
	/** 是否为范围 */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "PLaceableProjet:Range")
	bool isRange;

	/** 范围样式 */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "PLaceableProjet:Range")
	FGameplayTag RangeType;

	/** 范围大小  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "PLaceableProjet:Range")
	float RangeSize;

	/** 范围伤害递减程度  */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "PLaceableProjet:Range")
	float DecreaseDegree;

	/** 子弹BP */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "PLaceableProjet:Blueprint")
	TSubclassOf<AActor> ProjectileBP;

	/** 瞄准预览BP */
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "PLaceableProjet:Blueprint")
	TSubclassOf<AActor> PreviewBP;

};
