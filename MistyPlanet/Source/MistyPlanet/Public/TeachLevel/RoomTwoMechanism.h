
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "InputActionValue.h"
#include "RoomTwoMechanism.generated.h"
DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnTargetDestroy);

class UBoxComponent;
class UStaticMeshComponent;
//class ATargetDummy;


UCLASS()
class MISTYPLANET_API ARoomTwoMechanism : public AActor
{
	GENERATED_BODY()
	
public:	
	ARoomTwoMechanism();

protected:
	virtual void BeginPlay() override;

public:	
	virtual void Tick(float DeltaTime) override;

    void DestroyActor();

    virtual void Destroyed() override;

    UPROPERTY(BlueprintReadWrite)
    UBoxComponent* TriggerZone;

    // 是否所有任务都已完成
    UFUNCTION(BlueprintCallable)
    bool AreAllTasksCompleted() const;

    UFUNCTION(BlueprintCallable)
    bool AreAllTasksTwoCompleted() const;

    UFUNCTION(BlueprintCallable)
    void FindAndMovePlane22();

private:
    // Components
    UPROPERTY(VisibleAnywhere)
    UStaticMeshComponent* GateLeft;

    UPROPERTY(VisibleAnywhere)
    UStaticMeshComponent* GateRight;

    UPROPERTY(VisibleAnywhere)
    UStaticMeshComponent* Platform;

	UPROPERTY(EditAnywhere)
    TSubclassOf<class AC_EnemyBase> TargetEnemy;

    AC_EnemyBase* SpawnedTarget;

    // 状态控制
    bool bIsGateOpen;
    bool bIsPlatformRaised;
    bool bIsResetEnemy;
    bool bIsPlane20;
    bool bIsOpen;
    //bool bIsPlane22;
    bool bIsActivatedVenomGland;
    bool bIsAdrenalineInjector;
    bool bIsLongrangeStrikeCallDevice;
    bool bTaskTwoCompleted;
    bool bIsBeingDestroyed;
    bool bHasBug;

    // 定时器句柄
    
    //FTimerHandle MovementTimerHandle;
    FTimerHandle SpawnTimerHandle;
    //FTimerHandle GateLeftTimerHandle;
    //FTimerHandle GateRightTimerHandle;
    
    //FTimerHandle CheckTaskTwoTimerHandle;
    
    //FTimerHandle Plane20TimerHandle;
    //FTimerHandle Plane22TimerHandle;

    // 方法
    void OpenGate();
    void CloseGate();
    void RaisePlatform();
    void LowerPlatform();
    void SpawnTarget();

    UFUNCTION()
    void RespawnTarget();
    
    //void MovePlatformSmoothly(bool bRaise);
    //void MoveGateLeftSmoothly(bool bRaise);
    //void MoveGateRightSmoothly(bool bRaise);
    void OnTargetDestroyed();
    //void FindAndMovePlane7();
    void CheckTaskTwo();
    //void FindAndMovePlane20();
    
    void CheckTaskOne();
    // 检测地图中怪物是否消失
    void CheckEnemyStatus();

    UFUNCTION()
    void OnTriggerEnter(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, 
                        UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, 
                        bool bFromSweep, const FHitResult& SweepResult);

    //UFUNCTION()
    //void OnOverlapEnd(class UPrimitiveComponent* OverlappedComp, class AActor* OtherActor,
    //                  class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);

    // 任务状态
    //TArray<bool> TaskCompletion; // 每个任务的完成状态，0 = 普通攻击，1 = 技能1，2 = 技能2，3 = 消灭靶子


    // 任务完成状态
    UPROPERTY(VisibleAnywhere, Category = "Tasks")
    TArray<bool> TaskCompletion;

    // 任务二完成状态
    UPROPERTY(VisibleAnywhere, Category = "Tasks")
    TArray<bool> TaskTwoCompletion;

	UPROPERTY(BlueprintAssignable, Category = "Task")
	FOnTargetDestroy TargetDsty;
	
    // 输入映射上下文
    //UPROPERTY(EditAnywhere, Category = "Input")
    //class UInputMappingContext* InputMappingContext;

    // 输入操作
    //UPROPERTY(EditAnywhere, Category = "Input")
    //class UInputAction* IA_LeftMouseClick;

    //UPROPERTY(EditAnywhere, Category = "Input")
    //class UInputAction* IA_Key1Pressed;

    //UPROPERTY(EditAnywhere, Category = "Input")
    //class UInputAction* IA_KeyRPressed;

    //UPROPERTY(EditAnywhere, Category = "Input")
    //class UInputAction* IA_Key4Pressed;

    // 输入处理函数
    //void OnLeftMouseClick(const FInputActionValue& Value);
    //void OnKey1Pressed(const FInputActionValue& Value);
    //void OnKeyRPressed(const FInputActionValue& Value);
    //void OnKey4Pressed(const FInputActionValue& Value);

    // 检查任务完成
    //void CheckTaskCompletion();

    // 存储范围内的所有怪物
    TArray<AC_EnemyBase*> Monsters;

    // 检查范围内的怪物
    //void FindMonstersInRange();

    FVector PlatformLocation;
    FVector GateLeftLocation;
    FVector GateRightLocation;


    void OnTargetDestroyedCheck();
    void TaskTwoCheck();

    FTimerHandle OnTargetDestroyedCheckHandle;
    FTimerHandle TaskTwoCheckHandle;
};
