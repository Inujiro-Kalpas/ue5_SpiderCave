#include "TeachLevel/RoomTwoMechanism.h"
#include "Components/BoxComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Engine/World.h"
#include "TimerManager.h"
#include "Components/SceneComponent.h"
#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"
#include "InputMappingContext.h"
#include "InputAction.h"
#include "EngineUtils.h"
#include "Characters/C_CharacterBase.h"
#include "Characters/C_EnemyBase.h"
#include "Components/SkeletalMeshComponent.h"
#include "Characters/C_Character.h"
#include "Kismet/GameplayStatics.h"



ARoomTwoMechanism::ARoomTwoMechanism()
{
	PrimaryActorTick.bCanEverTick = true;

	// 创建触发器区域
    TriggerZone = CreateDefaultSubobject<UBoxComponent>(TEXT("TriggerZone"));
    RootComponent = TriggerZone;

    // 设置触发器大小
    TriggerZone->SetBoxExtent(FVector(200.0f, 200.0f, 100.0f));
    TriggerZone->OnComponentBeginOverlap.AddDynamic(this, &ARoomTwoMechanism::OnTriggerEnter);
    //TriggerZone->OnComponentEndOverlap.AddDynamic(this, &ARoomTwoMechanism::OnOverlapEnd);  // 添加结束重叠事件


    // 创建闸门组件
    GateLeft = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("GateLeft"));
    GateLeft->SetupAttachment(RootComponent);

    GateRight = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("GateRight"));
    GateRight->SetupAttachment(RootComponent);

    // 创建平台组件
    Platform = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Platform"));
    Platform->SetupAttachment(RootComponent);

    // 初始化状态
    bIsGateOpen = false;
    bIsPlatformRaised = false;
    bIsOpen = false;
    bIsResetEnemy = false;
    //bIsPlane20 = false;
    //bIsPlane22 = false;
    bIsActivatedVenomGland = false;
    bIsAdrenalineInjector = false;
    bIsLongrangeStrikeCallDevice = false;
    bTaskTwoCompleted = false;
    bIsBeingDestroyed = false;
    bHasBug = false;

    // 初始化任务状态
    TaskCompletion.Init(false, 1); // 2个任务未完成
    TaskTwoCompletion.Init(false, 1); // 3个任务未完成

    

}

void ARoomTwoMechanism::BeginPlay()
{
	Super::BeginPlay();
    // 获取玩家控制器
    //APlayerController* PlayerController = Cast<APlayerController>(GetWorld()->GetFirstPlayerController());
    //if (PlayerController)
    //{
        // 获取增强输入子系统
        //UEnhancedInputLocalPlayerSubsystem* Subsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(PlayerController->GetLocalPlayer());
        //if (Subsystem)
        //{
            // 添加输入映射上下文
            //Subsystem->AddMappingContext(InputMappingContext, 1); // 优先级设置为 1
        //}

        // 获取增强输入组件
        //UEnhancedInputComponent* EnhancedInputComponent = Cast<UEnhancedInputComponent>(PlayerController->InputComponent);
        //if (EnhancedInputComponent)
        //{
            // 绑定输入操作到对应的处理函数
            //EnhancedInputComponent->BindAction(IA_LeftMouseClick, ETriggerEvent::Triggered, this, &ARoomTwoMechanism::OnLeftMouseClick);
            //EnhancedInputComponent->BindAction(IA_Key4Pressed, ETriggerEvent::Triggered, this, &ARoomTwoMechanism::OnKey4Pressed);
        //}
    //}

    GetWorld()->GetTimerManager().SetTimer(OnTargetDestroyedCheckHandle, this, &ARoomTwoMechanism::OnTargetDestroyedCheck, 3.0f, true);
    //GetWorld()->GetTimerManager().SetTimer(TaskTwoCheckHandle, this, &ARoomTwoMechanism::TaskTwoCheck, 1.0f, true);
	
}

void ARoomTwoMechanism::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

    // 如果 Actor 正在被销毁，跳过后续逻辑
    if (bIsBeingDestroyed)
    {
        return;
    }

}

void ARoomTwoMechanism::OnTargetDestroyedCheck()
{
    if (SpawnedTarget)
    {
        if(SpawnedTarget->GetHealth() == 0)
        {
            OnTargetDestroyed();
            RespawnTarget();
        }
    }
    
}

void ARoomTwoMechanism::TaskTwoCheck()
{
    if(!bTaskTwoCompleted && AreAllTasksCompleted())
    {
        CheckTaskTwo();
    }
}

void ARoomTwoMechanism::DestroyActor()
{
    bIsBeingDestroyed = true;
    
    // 禁用该 Actor 的 Tick
    SetActorTickEnabled(false);

    // 清除 Actor 上的所有计时器
    GetWorld()->GetTimerManager().ClearAllTimersForObject(this);

    Destroyed();
}

void ARoomTwoMechanism::Destroyed()
{
	Super::Destroyed();

	bIsBeingDestroyed = true;
    
    // 禁用该 Actor 的 Tick
    SetActorTickEnabled(false);

    // 清除 Actor 上的所有计时器
    GetWorld()->GetTimerManager().ClearAllTimersForObject(this);
}

void ARoomTwoMechanism::OnTriggerEnter(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
                                    UPrimitiveComponent* OtherComp, int32 OtherBodyIndex,
                                    bool bFromSweep, const FHitResult& SweepResult)
{
    //if(!bIsPlane20)
    //{
        //FindAndMovePlane20();
    //}
    ACharacter* PlayerCharacter = UGameplayStatics::GetPlayerCharacter(this, 0);
    AC_Character* MyPlayer = Cast<AC_Character>(PlayerCharacter);
    AC_Character* TriggerPlayer = Cast<AC_Character>(OtherActor);
    if (!bIsOpen && MyPlayer == TriggerPlayer)
    {
        bIsOpen = true;
        //OpenGate();
        //RaisePlatform();
        GetWorldTimerManager().SetTimer(SpawnTimerHandle, this, &ARoomTwoMechanism::SpawnTarget, 5.0f, false);
    }

    
    
}

void ARoomTwoMechanism::OpenGate()
{
    if (bIsGateOpen) return;
    bIsGateOpen = true;
    // 示例：移动闸门的位置
    //MoveGateLeftSmoothly(true);
    //MoveGateRightSmoothly(true);
    //GateLeft->SetRelativeLocation(FVector(-450.0f, 0.0f, -640.0f));
    //GateRight->SetRelativeLocation(FVector(450.0f, 0.0f, -640.0f));
}

void ARoomTwoMechanism::CloseGate()
{
    if (!bIsGateOpen) return;
    bIsGateOpen = false;
    //MoveGateLeftSmoothly(false);
    //MoveGateRightSmoothly(false);
    //GateLeft->SetRelativeLocation(FVector(-200.0f, 0.0f, -640.0f));
    //GateRight->SetRelativeLocation(FVector(200.0f, 0.0f, -640.0f));
}

void ARoomTwoMechanism::RaisePlatform()
{
    if (bIsPlatformRaised) return; // 如果平台已经升起，直接返回
    bIsPlatformRaised = true;
    //MovePlatformSmoothly(true);  // 平台升起
}

void ARoomTwoMechanism::LowerPlatform()
{
    if (!bIsPlatformRaised) return; // 如果平台已经降下，直接返回
    bIsPlatformRaised = false;
    //MovePlatformSmoothly(false); // 平台降下
}

void ARoomTwoMechanism::SpawnTarget()
{
    bIsResetEnemy = false;
    FVector SpawnLocation = Platform->GetComponentLocation() + FVector(0.0f, 0.0f, 200.0f);
    FActorSpawnParameters SpawnParams;
    if(TargetEnemy && !bHasBug)
    {
        //UE_LOG(LogTemp, Display, TEXT("SpawnTarget"));
        SpawnedTarget = GetWorld()->SpawnActor<AC_EnemyBase>(TargetEnemy, SpawnLocation, FRotator::ZeroRotator, SpawnParams);
        bHasBug = true;
    }
    
    
}

void ARoomTwoMechanism::RespawnTarget()
{
    //UE_LOG(LogTemp, Display, TEXT("RespawnTarget"));
    //OpenGate();
    //RaisePlatform();
    bHasBug = false;
    FTimerHandle RespawnTimerHandle;
    GetWorldTimerManager().SetTimer(RespawnTimerHandle, this, &ARoomTwoMechanism::SpawnTarget, 3.0f, false);
}

void ARoomTwoMechanism::OnTargetDestroyed()
{
    //LowerPlatform();
    //CloseGate();

    // 延迟 2 秒后重置
    //GetWorldTimerManager().SetTimer(ResetTimerHandle, this, &ARoomTwoMechanism::OpenGate, 2.0f, false);

    // 标记第四个任务为完成
    TaskCompletion[0] = true;
    TargetDsty.Broadcast();

    //LowerPlatform();
    //CloseGate();
    bIsOpen = false;
}



bool ARoomTwoMechanism::AreAllTasksCompleted() const
{
    if(TaskCompletion.Contains(false) == false)
    {
        //UE_LOG(LogTemp, Display, TEXT("Tasks all true"));
    }
    return TaskCompletion.Contains(false) == false; // 如果数组中没有 false，任务完成
}

bool ARoomTwoMechanism::AreAllTasksTwoCompleted() const
{
    if(TaskTwoCompletion.Contains(false) == false)
    {
        //UE_LOG(LogTemp, Display, TEXT("TasksTwo all true"));
    }
    return TaskTwoCompletion.Contains(false) == false; // 如果数组中没有 false，任务完成
}

//void ARoomTwoMechanism::OnLeftMouseClick(const FInputActionValue& Value)
//{
    
    //if (!TaskCompletion[0]) // 如果任务1未完成
    //{
        //TaskCompletion[0] = true; // 标记任务1完成
        //UE_LOG(LogTemp, Log, TEXT("Task 1 completed: Left mouse click detected."));
    //}
    
    //CheckTaskCompletion();
//}



//void ARoomTwoMechanism::OnKey4Pressed(const FInputActionValue& Value)
//{
    //if (!TaskTwoCompletion[0] && bIsActivatedVenomGland) // 如果任务1未完成
    //{
        //TaskTwoCompletion[0] = true; // 标记任务1完成
        //UE_LOG(LogTemp, Log, TEXT("Task ActivatedVenomGland completed"));
    //}

    /*
    ACharacter* Player = UGameplayStatics::GetPlayerCharacter(this, 0);
    AC_CharacterBase* MyPlayer = Cast<AC_CharacterBase>(Player);

    if(MyPlayer->EveryGearCount[2] > 0)
    {
        //bIsActivatedVenomGland = false;
        bIsAdrenalineInjector = true;
        bIsLongrangeStrikeCallDevice = false;
        //UE_LOG(LogTemp, Display, TEXT("Equipped AdrenalineInjector"));
    }
    if(MyPlayer->EveryGearCount[20] > 0)
    {
        //bIsActivatedVenomGland = false;
        bIsAdrenalineInjector = false;
        bIsLongrangeStrikeCallDevice = true;
        //UE_LOG(LogTemp, Display, TEXT("Equipped LongrangeStrikeCallDevice"));
    }
    if (!TaskTwoCompletion[0] && bIsAdrenalineInjector) // 如果任务2未完成
    {
        TaskTwoCompletion[0] = true; // 标记任务2完成
        //UE_LOG(LogTemp, Log, TEXT("Task AdrenalineInjector completed"));
    }
    if (!TaskTwoCompletion[1] && bIsLongrangeStrikeCallDevice) // 如果任务3未完成
    {
        TaskTwoCompletion[1] = true; // 标记任务3完成
        //UE_LOG(LogTemp, Log, TEXT("Task LongrangeStrikeCallDevice completed"));
    }
    */

    //CheckTaskCompletion();
//}



void ARoomTwoMechanism::FindAndMovePlane22()
{/*

*/}

void ARoomTwoMechanism::CheckTaskTwo()
{
    if(bTaskTwoCompleted)
    {
        return;
    }

    

    CheckEnemyStatus();

    //if(AreAllTasksTwoCompleted() && !bIsPlane22)
    if(AreAllTasksTwoCompleted())
    {
        bTaskTwoCompleted = true;
        //FindAndMovePlane22();
    }
}



void ARoomTwoMechanism::CheckTaskOne()
{
    if (AreAllTasksCompleted())
    {
        
    }
}

// 检查地图中是否还有怪物
void ARoomTwoMechanism::CheckEnemyStatus()
{
    
    for (TActorIterator<AActor> ActorItr(GetWorld()); ActorItr; ++ActorItr)
    {
        AActor* Actor = *ActorItr;
        FString ActorName = Actor->GetName();
        // 检查 ActorLabel 是否是 "Enemy"
        if (ActorName == "BP_GroundBugs_C_1" || ActorName == "BP_GroundBugs_C_3"
            || ActorName == "BP_GroundBugs_C_4")
        {
            //UE_LOG(LogTemp, Log, TEXT("Enemy found in the level."));
            return;  // 找到后直接返回
        }
    }

    //UE_LOG(LogTemp, Log, TEXT("Enemy is missing or destroyed."));
    TaskTwoCompletion[0] = true; // 标记任务1完成
}
