// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "C_InteractionComp.generated.h"


UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class MISTYPLANET_API UC_InteractionComp : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	UC_InteractionComp();

	//检测场景中的 可由玩家 直接按键交互的 物体实现 包括显示按键UI事件
	void OnButtonInteract(APawn* InstigatorPawn);
	//检测场景中的 可由玩家 攻击破坏交互的 物体实现
	void OnBreakInteract(APawn* InstigatorPawn);
	//检测场景中的 可由玩家 模型触碰交互的 物体实现
	void OnTouchInteract(APawn* InstigatorPawn);

	//次要交互按键：检测场景中的 可由玩家 直接按键交互的 物体实现 包括显示按键UI事件
	void OnSecButtonInteract(APawn* InstigatorPawn);

	//UFUNCTION()
	//	void OnHit(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit);
	UFUNCTION()
		void OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
};
