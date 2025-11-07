// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "C_AttributeComp.generated.h"

//挂载Attribute组件的角色，在被击时可复用的委托事件“OnHit”
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnHit, AActor*, ShootActor, UC_AttributeComp*, OwningComp);
//挂载Attribute组件的角色，在击中别人时可复用的委托事件“OnHit”
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FCauseHit, AActor*, TargetActor, UC_AttributeComp*, OwningComp);

//这个类目前兼任战斗管理器的功能
UCLASS(Blueprintable, ClassGroup = (Custom), meta = (BlueprintSpawnableComponent))
class MISTYPLANET_API UC_AttributeComp : public UActorComponent
{
	GENERATED_BODY()

protected:
	virtual void BeginPlay() override;

public:
	UC_AttributeComp();

public:
	//基础属性：
	//  当前生命值、最大生命值、基础移动速度、基础攻击速度、暴击率、
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
		float HealthCur;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
		float HealthMax;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
	float HealWhenOnHit;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
	float LifeSteal;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
	float ReviveTime;
    //保护类
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
	float DamageReduce;

	//运动速度类
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
	float InitialMoveSpeed;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
	float NowMoveSpeedAdd;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
	float NowMoveSpeedRate;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
	float InitialRunSpeed;

public:
	//攻击类
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
		float AttackSpeed;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
		float SuddenAttackRate;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
	float AttackBaseValue;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
	float AttackAddValue;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
	float AttackMultiplier;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
	float FinalAttackValue;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
	float CritRate;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
	float CritMultiplier;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
	float AtkIntervalReduceValue;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
	float AtkIntervalReduceRate;

	
	// 技能相关属性
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
	float ReduceCDRate;






	//等级、经验、攻击属性、最大跳跃次数、
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
		float ShieldPermanent;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
		int Level;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
		float Exp;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
		int AttackType;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
		int MaxJumpNum;

	//隐形（是否可被环境检索）、无敌、buff、技能当前充能次数、技能最大充能次数、技能初始冷却、技能冷却缩减、
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
		bool Invisible;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
		bool Invincibel;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
		TArray<int32> Skill_CurNum{0, 0, 0, 0};
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
		TArray<int32> Skill_MaxNum{1, 1, 1, 1};
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
		TArray<float> Skill_CDBase{3, 3, 3, 3};
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
		TArray<float> Skill_CDReduction{1, 1, 1, 1};

	//  护甲、穿甲、相链接的目标、睡眠（冻结、眩晕）时间、
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
		float Armor;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
		float ArmorPiercing;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
		TArray<TSubclassOf<class AActor>> LinkActors;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
		float SleepTime;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
		int ReviveTimes;

	//基础攻击力增益（等级1）
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "C_Attributes")
		float Test_BaseAttackBuff_1;



public:
	//广播OnHit
	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "C_Control")
		bool ApplyOnHit(AActor* ShootActor);
	virtual bool ApplyOnHit_Implementation(AActor* ShootActor);

	//仅定义，作为事件发生的标记，在挂载Attribute组件的角色上（或角色蓝图上）实现具体功能
	UPROPERTY(BlueprintAssignable)
		FOnHit OnHit;

	//广播CauseHit
	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "C_Control")
		bool ApplyCauseHit(AActor* TargetActor);
	virtual bool ApplyCauseHit_Implementation(AActor* TargetActor);

	//仅定义，作为事件发生的标记，在挂载Attribute组件的角色上（或角色蓝图上）实现具体功能
	UPROPERTY(BlueprintAssignable)
		FCauseHit CauseHit;




	//简单的工具函数
	UFUNCTION(BlueprintCallable, Category = "C_GetAttribute")
		static UC_AttributeComp* GetAttributeComp(AActor* FromActor);

	//简单的工具函数
	UFUNCTION(BlueprintCallable, Category = "C_GetAttribute")
		float GetCurHealth();
	UFUNCTION(BlueprintCallable, Category = "C_GetAttribute")
		bool SetCurHealth(float value);
	UFUNCTION(BlueprintCallable, Category = "C_GetAttribute")
		float GetAttackBaseValue();
	UFUNCTION(BlueprintCallable, Category = "C_GetAttribute")
		float GetTest_BaseAttackBuff_1();

	UFUNCTION(BlueprintCallable, Category = "C_GetAttribute")
		bool SetTest_BaseAttackBuff_1(float value);


	//添加对应道具数值改变接口
	UFUNCTION(BlueprintCallable, Category = "C_GetAttribute")
	bool SetAttackBaseValue(float value);

	UFUNCTION(BlueprintCallable, Category = "SetAttribute")
	bool SetSpeed(float BaseSpeedAddValue, float BaseSpeedRate, float RunSpeedRate, float RunSpeedValue, float SpeedWhenRestRate);


	UFUNCTION(BlueprintCallable, Category = "SetAttribute")
	bool SetJumpControl(float value);

	UFUNCTION(BlueprintCallable, Category = "SetAttribute")
	bool AddJumpNum(float value);


	UFUNCTION(BlueprintCallable, Category = "SetAttribute")
	bool AddHealth(float value);

	UFUNCTION(BlueprintCallable, Category = "SetAttribute")
	bool AddLifeSteal(float value);

	UFUNCTION(BlueprintCallable, Category = "SetAttribute")
	bool AddHealWhenOnHit(float value);

	UFUNCTION(BlueprintCallable, Category = "SetAttribute")
	bool AddReviveTime(float value);


	UFUNCTION(BlueprintCallable, Category = "SetAttribute")
	bool AddDamageReduce(float value);


	UFUNCTION(BlueprintCallable, Category = "SetAttribute")
	bool AddAttackBaseValue(float value);

	UFUNCTION(BlueprintCallable, Category = "SetAttribute")
	bool AddAttackAddValue(float value);

	UFUNCTION(BlueprintCallable, Category = "SetAttribute")
	bool AddAttackMultiplier(float value);

	UFUNCTION(BlueprintCallable, Category = "SetAttribute")
	bool AddFinalAttackValue(float value);

	UFUNCTION(BlueprintCallable, Category = "SetAttribute")
	bool AddCritRate(float value);

	UFUNCTION(BlueprintCallable, Category = "SetAttribute")
	bool AddCritMultiplier(float value);

	UFUNCTION(BlueprintCallable, Category = "SetAttribute")
	bool AddAtkIntervalReduceValue(float value);

	UFUNCTION(BlueprintCallable, Category = "SetAttribute")
	bool AddAtkIntervalReduceRate(float value);

	UFUNCTION(BlueprintCallable, Category = "SetAttribute")
	bool AddReduceCDRate(float value);


	/*UFUNCTION(BlueprintCallable, Category = "SetAttribute")
	bool SetProtect(float value);

	UFUNCTION(BlueprintCallable, Category = "SetAttribute")
	bool SetAttack(float value);

	UFUNCTION(BlueprintCallable, Category = "SetAttribute")
	bool SetChari(float value);

	UFUNCTION(BlueprintCallable, Category = "SetAttribute")
	bool SetSkill(float value);
	
	UFUNCTION(BlueprintCallable, Category = "SetAttribute")
	bool SetGearUseTime(float value);*/

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Apply")
    class UCharacterMovementComponent* PlayerMovement;


};







