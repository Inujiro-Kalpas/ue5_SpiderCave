// Fill out your copyright notice in the Description page of Project Settings.

#pragma once
#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "Characters/Abilities/TickAbilityTask.h"
#include "CharacterGameplayAbility.generated.h"

class AC_CharacterBase;
/**
 * 
 */
UCLASS()
class MISTYPLANET_API UCharacterGameplayAbility : public UGameplayAbility
{
	GENERATED_BODY()
public:
	virtual void ActivateAbility(const FGameplayAbilitySpecHandle Handle, const FGameplayAbilityActorInfo* ActorInfo, const FGameplayAbilityActivationInfo ActivationInfo, const FGameplayEventData* TriggerEventData) override;
	virtual void EndAbility(const FGameplayAbilitySpecHandle Handle, const FGameplayAbilityActorInfo* ActorInfo, const FGameplayAbilityActivationInfo ActivationInfo, bool bReplicateEndAbility, bool bWasCancelled) override;
    UPROPERTY(EditDefaultsOnly, Category = "Input")
    FGameplayTag StartupInputTag;
    UPROPERTY(BlueprintReadOnly, Category = "Input")
	bool isInputPressed;
	//UPROPERTY(BlueprintReadWrite)
	//AC_CharacterBase* CharctrBsOwner;
	
    // 提供给 ASC 调用的接口函数
    void AbilityInputTick(float DeltaTime, float PressedTime, AActor* MyOwner);

    UCharacterGameplayAbility();
	// 角色的引用
	UPROPERTY(BlueprintReadWrite)
	AC_CharacterBase* CharctrBsOwner;


	float InputTime;
	
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Ability")
    bool ActivateAbilityOnGranted = false;
    virtual void OnAvatarSet(const FGameplayAbilityActorInfo* ActorInfo, const FGameplayAbilitySpec& Spec) override;

    // 在蓝图中实现的函数，用于处理 ASC 调用
    UFUNCTION(BlueprintImplementableEvent, Category = "Ability")
    void OnAbilityInput(float DeltaTime, float PressedTime, AActor* MyOwner);
	
	UFUNCTION(BlueprintCallable, Category = "Ability")
	bool GetisInputPress();
	UFUNCTION(BlueprintCallable, Category = "Ability")
	void SetisInputPressed(bool SetValuePressed);

	UFUNCTION(BlueprintCallable, Category = "FullSalvo Ability")
	void SetTagCount(FGameplayTag Tag, int32 Count);


};
