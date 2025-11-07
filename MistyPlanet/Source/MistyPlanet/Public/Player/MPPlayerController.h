// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "GameplayTagContainer.h"
#include "MPPlayerController.generated.h"



class UInputMappingContext;
class UInputAction;
struct FInputActionValue;
class UMPInputConfig;
class UCharacterAbilitySystemComponent;
/**
 * 
 */
UCLASS()
class MISTYPLANET_API AMPPlayerController : public APlayerController
{
	GENERATED_BODY()


public:
	AMPPlayerController();


protected:
	virtual void BeginPlay() override;
    virtual void OnPossess(APawn* InPawn) override;
	virtual void SetupInputComponent() override;

private:
	UPROPERTY(EditAnywhere, Category = "Input")
	TObjectPtr<UInputMappingContext> MPContext;
	
	UPROPERTY(EditAnywhere, Category = "Input")
	TObjectPtr<UInputAction> MoveAction;

	UPROPERTY(EditAnywhere, Category = "Input")
	TObjectPtr<UInputAction> TurnAction;

	UPROPERTY(EditAnywhere, Category = "Input")
	float GameSensitiveScale;

	void Move(const  FInputActionValue& InputActionValue);
	void Turn(const  FInputActionValue& InputActionValue);

	void AbilityInputTagPressed(FGameplayTag InputTag);
	void AbilityInputTagReleased(FGameplayTag InputTag);
	void AbilityInputTagHeld(FGameplayTag InputTag);


	UPROPERTY(EditDefaultsOnly, Category = "Input")
	TObjectPtr<UMPInputConfig> InputConfig;

	UPROPERTY()
	TObjectPtr<UCharacterAbilitySystemComponent> CharacterAbilitySystemComponent;

	UCharacterAbilitySystemComponent* GetASC();
};
