#pragma once

#include "CoreMinimal.h"
#include "Characters/Abilities/CharacterGameplayAbility.h"
#include "CGA_JetPack.generated.h"


UCLASS()
class MISTYPLANET_API UCGA_JetPack : public UCharacterGameplayAbility
{
	GENERATED_BODY()

public:
	UCGA_JetPack();

	// 设置飞行状态的属性（重力和空中控制）
	UFUNCTION(BlueprintCallable, Category = "JetPack")
	void SetFlyingState(bool bEnable);



	// 燃料消耗速率（每秒），可在蓝图中编辑
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "JetPack")
	float FuelConsumptionRate = 1.0f;
	
	// 飞行时的重力缩放比例，可在蓝图中编辑
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "JetPack")
	float FlyingGravityScale = -0.3f;

	// 飞行时的空中控制，可在蓝图中编辑
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "JetPack")
	float FlyingAirControl = 1.0f;

	// 喷气背包是否激活
	UPROPERTY(BlueprintReadWrite, Category = "JetPack")
	bool bIsJetPackActive = false;


protected:
	// 存储原始的重力和空中控制值
	float OriginalGravityScale;
	float OriginalAirControl;
};