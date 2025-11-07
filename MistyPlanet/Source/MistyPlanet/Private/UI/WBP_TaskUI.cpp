#include "UI/WBP_TaskUI.h"
#include "UI/WBP_TaskEntry.h"
#include "Components/VerticalBox.h"
#include "Components/Image.h"
#include "Components/TextBlock.h"

void UWBP_TaskUI::AddTask(FText TaskDescription)
{
    if (!TaskList)
    {
        UE_LOG(LogTemp, Error, TEXT("TaskList 为空，任务无法添加！"));
        return;
    }

    UE_LOG(LogTemp, Warning, TEXT("AddTask 被调用，任务内容: %s"), *TaskDescription.ToString());

    UWBP_TaskEntry* NewTask = CreateWidget<UWBP_TaskEntry>(this, UWBP_TaskEntry::StaticClass());
    if (NewTask)
    {
        UE_LOG(LogTemp, Warning, TEXT("TaskEntry 创建成功"));
        NewTask->SetTaskText(TaskDescription);
        TaskList->AddChild(NewTask);
        UpdateTaskBackgroundSize();
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("TaskEntry 创建失败！"));
    }
}

void UWBP_TaskUI::RemoveTask(FText TaskDescription)
{
    if (!TaskList) return;

    for (UWidget* Child : TaskList->GetAllChildren())
    {
        UWBP_TaskEntry* TaskEntry = Cast<UWBP_TaskEntry>(Child);
        if (TaskEntry && TaskEntry->TaskText->GetText().EqualTo(TaskDescription))
        {
            TaskList->RemoveChild(TaskEntry);
            UpdateTaskBackgroundSize(); // 更新任务栏大小
            return;
        }
    }
}

void UWBP_TaskUI::UpdateTaskBackgroundSize()
{
    if (!TaskBackground || !TaskList) return;

    int32 TaskCount = TaskList->GetChildrenCount();
    float NewHeight = 50.0f + TaskCount * 30.0f; // 每个任务增加 30 像素
    TaskBackground->SetRenderScale(FVector2D(1.0f, FMath::Clamp(NewHeight / 100.0f, 0.5f, 3.0f)));
}
