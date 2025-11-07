// Fill out your copyright notice in the Description page of Project Settings.


#include "Player/Weapon/AreaProjectile.h"
#include "GameFramework/Actor.h"
#include "Kismet/GameplayStatics.h"
#include "Engine/World.h"
#include "Player/Weapon/AreaItem.h"

AAreaProjectile::AAreaProjectile()
{
	PrimaryActorTick.bCanEverTick = true;

}

void AAreaProjectile::BeginPlay()
{
	Super::BeginPlay();
	
}

void AAreaProjectile::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void AAreaProjectile::UseSkill(AActor* InPlayer)
{
    ThrowItem(InPlayer);
}

void AAreaProjectile::ThrowItem(AActor* InPlayer)
{
    if (ThrowableItemClass)
    {
        FVector SpawnLocation = InPlayer->GetActorLocation() + FVector(0, 500, 500); // 投掷物生成位置
        FRotator SpawnRotation = InPlayer->GetActorRotation();

        // 生成投掷物
        AActor* ThrowableItem = GetWorld()->SpawnActor<AActor>(ThrowableItemClass, SpawnLocation, SpawnRotation);
        if (ThrowableItem)
        {
            // 模拟投掷物行为，例如绑定落地事件
            FVector ThrowDirection = InPlayer->GetActorForwardVector() * 1000.0f;
            ThrowableItem->SetActorLocation(SpawnLocation + ThrowDirection);

            // 模拟落地后调用
            FTimerHandle TimerHandle;
            GetWorld()->GetTimerManager().SetTimer(TimerHandle, [this, ThrowableItem]()
            {
                OnItemLanded(ThrowableItem->GetActorLocation());
                ThrowableItem->Destroy();
            }, 1.0f, false);
        }
    }
}

void AAreaProjectile::OnItemLanded(FVector Location)
{
    if (SkillAreaClass)
    {
        // 在物品落地点生成技能区域
        FActorSpawnParameters SpawnParams;
        GetWorld()->SpawnActor<AActor>(SkillAreaClass, Location, FRotator::ZeroRotator, SpawnParams);
        UE_LOG(LogTemp, Log, TEXT("Skill area created at location: %s"), *Location.ToString());
    }
}
