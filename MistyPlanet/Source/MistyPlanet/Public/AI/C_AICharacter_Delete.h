// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Characters/C_EnemyBase.h"
#include "C_AICharacter_Delete.generated.h"

class AC_PatorPath;
class AC_EnemyAIController;


UCLASS()
class MISTYPLANET_API AC_AICharacter_Delete : public AC_EnemyBase
{//仍然在使用，准备作为敌人基类
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	AC_AICharacter_Delete(const class FObjectInitializer& ObjectInitializer);


	//UPROPERTY(EditAnywhere,BlueprintReadWrite)
	//TObjectPtr<UAbilitySystemComponent> AbilitySystemComponent;

	
	UPROPERTY(EditDefaultsOnly,BlueprintReadOnly,Category="Attributes")
	TObjectPtr<UDataTable> EnemyLevelMultiTable;//怪物等级倍率表
	
	UPROPERTY(EditAnywhere,BlueprintReadWrite,Category="Attributes")
	TObjectPtr<UDataTable> AttributeDataTableBase;//原始表格，不受怪物等级乘数的影响

	UPROPERTY(EditAnywhere,BlueprintReadWrite,Category="Attributes")
	float CreditCost = 0.f;
		

	UPROPERTY(BlueprintReadWrite,Category="AIController")
	TArray<APawn*> TargetPawnArray;//目标敌人列表

	UPROPERTY(EditAnywhere,BlueprintReadWrite,Category="AIController")
	TObjectPtr<AC_PatorPath> PatrolPath;//敌人巡逻线
	
	UPROPERTY(EditAnywhere,BlueprintReadWrite,Category="AIController")
	float CheckRate = 0.2f;//检查敌人列表有效性的时间
	
	UPROPERTY(EditAnywhere,BlueprintReadWrite,Category="AIController")
	FVector ProjectileInitSpeed = FVector::Zero();//发射物初速度
	
	UPROPERTY(EditDefaultsOnly,BlueprintReadOnly,Category="GAS_Animation")
	TArray<UAnimMontage*>  FarMontage;//远程攻击动画远程攻击动画
	UPROPERTY(EditDefaultsOnly,BlueprintReadOnly,Category="GAS_Animation")
	TArray<UAnimMontage*>  MidMontage;//中距离攻击动画
	UPROPERTY(EditDefaultsOnly,BlueprintReadOnly,Category="GAS_Animation")
	TArray<UAnimMontage*>  CloseMontage;//近距离攻击动画
	UPROPERTY(EditDefaultsOnly,BlueprintReadOnly,Category="GAS_Animation")
	TArray<UAnimMontage*>  NearMontage;//贴身攻击动画
	UPROPERTY(BlueprintReadWrite,Category="GAS_Animation")
	float TimeOfMontage =0.f;//播放攻击Montage用时，在BTT中Delay
	
	
	UPROPERTY(EditDefaultsOnly,BlueprintReadOnly,Category="GAS_Animation")
	TObjectPtr<UAnimMontage> TameMontage;//敌人被感化动画
	
	UPROPERTY(EditDefaultsOnly,BlueprintReadOnly,Category="GAS_Animation")
	TArray<UAnimMontage*>  HitMontage;//受击动画
	
	void CheckArray();//检查待攻击的敌人数组是否有效

	UFUNCTION(BlueprintPure)
	APawn* GetTargetPawn();//获取正在攻击的目标
	
	UFUNCTION(BlueprintCallable)
	bool GetIsTame();//获取感化状态
	UFUNCTION(BlueprintCallable)
	void SetIsTame(bool IsTame);//设置感化状态

	UFUNCTION(BlueprintCallable)
	void TameLogic();//被感化后操作

    //停用行为树
    UFUNCTION(BlueprintCallable)
	void F_StopBehaviorTree();
	//重新运行行为树
	UFUNCTION(BlueprintCallable)
	void F_RestartBehaviorTree();
	//读表，需要传入所读行的name，得到其BaseValue
	UFUNCTION(BlueprintPure)
	float F_GetAttributeTableValue(FName RowName);
	//写表，将attribute表中的数值乘以multiLevel表
	UFUNCTION(BlueprintCallable)
	float SetAttributeMultiLevelTable(FName AttributeRowName,FName MultiLevelName); 
	
protected:
	virtual void PostInitializeComponents() override;
	virtual void BeginPlay() override;
	
	UPROPERTY(BlueprintReadOnly)
	TObjectPtr<AC_EnemyAIController> EnemyAIController;//AIController

	UFUNCTION(BlueprintPure)
	bool F_Percent(float Percent);//Percent的概率return true
	
	//UPROPERTY(VisibleAnywhere, Category = "C_Components")
	//class UPawnSensingComponent* PawnSensingComp;

	//UFUNCTION(BlueprintCallable)
	//void OnHit_C_AICharacter_Delete(AActor* InstigatorActor);


	/*UFUNCTION()
	void OnPawnSeen(APawn* Pawn);

	void SetTargetActor(AActor* NewTarget);
	*/
};