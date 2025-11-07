// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "EnhancedInputComponent.h"
#include "MPInputConfig.h"
#include "MPInputComponent.generated.h"

/**
 * 
 */
UCLASS()
class MISTYPLANET_API UMPInputComponent : public UEnhancedInputComponent
{
	GENERATED_BODY()


public:
	template<class UserClass, typename PressedFuncType, typename ReleasedFuncType, typename HeldFuncType>
	void BindAbilityActions(const UMPInputConfig* InputConfig, UserClass* Object, PressedFuncType PressedFunc, ReleasedFuncType ReleasedFunc, HeldFuncType HeldFunc);

	
};


template<class UserClass, typename PressedFuncType, typename ReleasedFuncType, typename HeldFuncType>
void UMPInputComponent::BindAbilityActions(const UMPInputConfig* InputConfig, UserClass* Object, PressedFuncType PressedFunc, ReleasedFuncType ReleasedFunc, HeldFuncType HeldFunc)
{
    //UE_LOG(LogTemp, Warning, TEXT("UMPInputComponent::start Fun"));
    if (!ensure(InputConfig != nullptr)) 
    {
        UE_LOG(LogTemp, Error, TEXT("UMPInputComponent::BindAbilityActions:InputConfig is null, skipping binding actions."));
        return;
    }


    //UE_LOG(LogTemp, Warning, TEXT("UMPInputComponent::Over Check"));
    for (const FMPInputAction& Action : InputConfig->AbilityInputActions)
    {
        //UE_LOG(LogTemp, Warning, TEXT("UMPInputComponent::bianli AbilityInputActions"));
        if (Action.InputAction && Action.InputTag.IsValid())
        {
            //UE_LOG(LogTemp, Warning, TEXT("UMPInputComponent::bianli AbilityInputActions"));
            if (PressedFunc)
            {
                //UE_LOG(LogTemp, Warning, TEXT("UMPInputComponent::InputTag.IsValid"));
                BindAction(Action.InputAction, ETriggerEvent::Started, Object, PressedFunc, Action.InputTag);
            }

            if (ReleasedFunc)
            {
                //UE_LOG(LogTemp, Warning, TEXT("UMPInputComponent::ReleasedFunc is bind"));
                BindAction(Action.InputAction, ETriggerEvent::Completed, Object, ReleasedFunc, Action.InputTag);
            }

            if (HeldFunc)
            {
                //UE_LOG(LogTemp, Warning, TEXT("UMPInputComponent::ReleasedFunc is bind"));
                BindAction(Action.InputAction, ETriggerEvent::Triggered, Object, HeldFunc, Action.InputTag);
            }
        }
    }
}
