// Fill out your copyright notice in the Description page of Project Settings.


#include "Player/Weapon/AreaItem.h"
#include "Components/SphereComponent.h"
#include "GameFramework/Character.h"
#include "TimerManager.h"

AAreaItem::AAreaItem()
{
	PrimaryActorTick.bCanEverTick = true;

	// 创建碰撞体
    AreaSphere = CreateDefaultSubobject<USphereComponent>(TEXT("AreaSphere"));
    AreaSphere->SetSphereRadius(500.0f); // 设置半径
    AreaSphere->SetCollisionProfileName(TEXT("OverlapAllDynamic"));
    RootComponent = AreaSphere;

    // 注册碰撞事件
    AreaSphere->OnComponentBeginOverlap.AddDynamic(this, &AAreaItem::OnEnemyEnter);
    AreaSphere->OnComponentEndOverlap.AddDynamic(this, &AAreaItem::OnEnemyExit);

    Duration = 10.0f; // 区域持续时间

}

void AAreaItem::BeginPlay()
{
	Super::BeginPlay();

	// 启动生命周期计时器
    GetWorld()->GetTimerManager().SetTimer(LifetimeHandle, this, &AAreaItem::EndSkillArea, Duration, false);

	
}

void AAreaItem::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	//UpdateEnemyTargets();

}

void AAreaItem::OnEnemyEnter(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
    if (OtherActor->IsA(ACharacter::StaticClass())) // 假设敌人是角色类
    {
        EnemiesInArea.Add(OtherActor);
        UE_LOG(LogTemp, Log, TEXT("Enemy entered skill area: %s"), *OtherActor->GetName());
    }
}

void AAreaItem::OnEnemyExit(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
{
    EnemiesInArea.Remove(OtherActor);
    UE_LOG(LogTemp, Log, TEXT("Enemy exited skill area: %s"), *OtherActor->GetName());
}

void AAreaItem::UpdateEnemyTargets()
{
    for (AActor* Enemy : EnemiesInArea)
    {
        if (!Enemy) continue;

        ACharacter* EnemyCharacter = Cast<ACharacter>(Enemy);
        if (EnemyCharacter)
        {
            // 选择区域内的其他敌人作为目标
            for (AActor* OtherEnemy : EnemiesInArea)
            {
                if (Enemy != OtherEnemy)
                {
                    // 这里可以调用敌人AI的接口，例如 SetTarget()
                    UE_LOG(LogTemp, Log, TEXT("%s targets %s"), *Enemy->GetName(), *OtherEnemy->GetName());
                    break;
                }
            }
        }
    }
}

void AAreaItem::EndSkillArea()
{
    Destroy();
    UE_LOG(LogTemp, Log, TEXT("Skill area destroyed."));
}

