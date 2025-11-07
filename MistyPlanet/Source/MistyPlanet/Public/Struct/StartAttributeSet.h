#pragma once

#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "GameplayEffectTypes.h"
#include "StartAttributeSet.generated.h"

// Speed Buff

// All Gear Buff
USTRUCT(BlueprintType)
struct FStartAttributeSet :public FTableRowBase
{
	GENERATED_BODY()
public:
	FStartAttributeSet() : BaseValue(0.0f) {} // 初始化BaseValue
	/** 属性的类型  */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Attributes")
	FGameplayAttribute AttributeType;

	/** 属性的值  */
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Attributes")
	float BaseValue; 
};
