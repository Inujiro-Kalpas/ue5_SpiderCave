#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "WBP_TaskUI.generated.h"

class UVerticalBox;
class UImage;
class UWBP_TaskEntry;

UCLASS()
class MISTYPLANET_API UWBP_TaskUI : public UUserWidget
{
    GENERATED_BODY()

public:
    /** 绑定 UI 组件 */
    UPROPERTY(meta = (BindWidget)) UVerticalBox* TaskList;
    UPROPERTY(meta = (BindWidget)) UImage* TaskBackground;

    /** 添加任务 */
    UFUNCTION(BlueprintCallable, Category = "Task")
    void AddTask(FText TaskDescription);

    /** 移除任务 */
    UFUNCTION(BlueprintCallable, Category = "Task")
    void RemoveTask(FText TaskDescription);

private:
    /** 更新任务栏大小 */
    void UpdateTaskBackgroundSize();
};
