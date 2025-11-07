#pragma once

#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "GameplayEffectTypes.h" 
#include "AllItemBuffDetail.generated.h"

// Speed Buff

// All Gear Buff
// Enum for Item Level (Outside the struct)
UENUM(BlueprintType)
enum class EItemLevel : uint8
{
	Common UMETA(DisplayName = "普通"),
	Rare UMETA(DisplayName = "稀有"),
	Precious UMETA(DisplayName = "珍贵"),
	Legendary UMETA(DisplayName = "传奇")
};

USTRUCT(BlueprintType)
struct FAllItemBuffDetail :public FTableRowBase
{
	GENERATED_BODY()
public:
	// 添加构造函数初始化所有变量
	FAllItemBuffDetail()
		: ID(0),
		  ItemNumber(0),
		  AddValue(0.0f),
		  ItemColor(FLinearColor::Black), // 初始化为黑色
	      ItemLevel(EItemLevel::Common), // 默认设置为普通级别
		  ItemPrice(1) // 初始化价格为0
	{}
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FGameplayAttribute GotoChangeAttribute;
	
	/** Please add a variable description */
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	int32 ID;

    /** Please add a variable description */
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FString GearName;

	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FString GearNameCN;

	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FString GearDis;

	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FString GearNameDisCN;

	/** Please add a variable description */
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	int32 ItemNumber;

	/** Enum for Item Level */
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	EItemLevel ItemLevel;

	/** 道具价格 */
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	int32 ItemPrice;
	
	/** Please add a variable description */
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	float AddValue;

	/** Icon图标 */
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	TSoftObjectPtr<UTexture> ItemIcon; // Using TSoftObjectPtr for safe texture referencing

	/** 道具颜色 */
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FLinearColor ItemColor;


};
