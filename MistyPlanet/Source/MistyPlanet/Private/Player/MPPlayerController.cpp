// Fill out your copyright notice in the Description page of Project Settings.

#include "Player/MPPlayerController.h"
#include "Kits/C_PlayerState.h"
#include "AbilitySystemComponent.h"
#include "Input/MPInputComponent.h"
#include "Characters/C_Character.h"
#include "GameFramework/Character.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "GameFramework/GameUserSettings.h"
#include "EnhancedInputSubsystems.h"



AMPPlayerController::AMPPlayerController()
{
    bReplicates = true;
    GameSensitiveScale = 1.0f;
}

void AMPPlayerController::BeginPlay()
{
    Super::BeginPlay();

    /*            check(MPContext);

            UEnhancedInputLocalPlayerSubsystem* Subsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer());
            check(Subsystem);
            Subsystem->AddMappingContext(MPContext, 0);*/
    if (MPContext)
    {
        //UE_LOG(LogTemp, Log, TEXT("MPCheckMappingContext::MPContext is valid after delay."));

        // 获取当前控制的 Pawn 并输出它的名称
        APawn* ControlledPawn = GetPawn();
        if (ControlledPawn)
        {
            FString PawnName = ControlledPawn->GetName();
            //UE_LOG(LogTemp, Log, TEXT("MPCheckMappingContext::Controlled Pawn: %s"), *PawnName);
        }
        else
        {
            //UE_LOG(LogTemp, Warning, TEXT("MPCheckMappingContext::No Pawn is currently controlled."));
        }

        UEnhancedInputLocalPlayerSubsystem* Subsystem = ULocalPlayer::GetSubsystem<UEnhancedInputLocalPlayerSubsystem>(GetLocalPlayer());
        if (Subsystem)
        {
            check(MPContext);
            check(Subsystem);
            Subsystem->AddMappingContext(MPContext, 0);
        }
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("MPCheckMappingContext::MPContext is still null after delay."));
    }

}






void AMPPlayerController::SetupInputComponent()
{
    Super::SetupInputComponent();
    UMPInputComponent* MPInputComponent = CastChecked<UMPInputComponent>(InputComponent);

    MPInputComponent->BindAction(MoveAction, ETriggerEvent::Triggered, this, &AMPPlayerController::Move);
    MPInputComponent->BindAction(TurnAction, ETriggerEvent::Triggered, this, &AMPPlayerController::Turn);

    //UE_LOG(LogTemp, Warning, TEXT("AMPPlayerController::Settingup BindAbilityActions(InputConfig, this, &ThisClass::AbilityInputTagPressed, &ThisClass::AbilityInputTagReleased, &ThisClass::AbilityInputTagHeld)"));
    MPInputComponent->BindAbilityActions(InputConfig, this, &ThisClass::AbilityInputTagPressed, &ThisClass::AbilityInputTagReleased, &ThisClass::AbilityInputTagHeld);
}

//在 ADemoPlayerController 拥有一个新的 APawn 时被调用
void AMPPlayerController::OnPossess(APawn* InPawn)
{
    Super::OnPossess(InPawn);

    AC_PlayerState* PS = GetPlayerState<AC_PlayerState>();
    if (PS)
    {
        UE_LOG(LogTemp, Warning, TEXT("PlayerController Possessed Pawn: %s"), *InPawn->GetName());
        PS->GetAbilitySystemComponent()->InitAbilityActorInfo(PS, InPawn);
        UE_LOG(LogTemp, Warning, TEXT("AbilitySystemComponent initialized for Pawn: %s"), *InPawn->GetName());
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("PlayerState is invalid when possessing Pawn: %s"), *InPawn->GetName());
    }
}


void AMPPlayerController::Move(const  FInputActionValue& InputActionValue)
{
    
    const FVector2D InputAxisVector = InputActionValue.Get<FVector2D>();
    const FRotator Rotation = GetControlRotation();
    const FRotator YawRotation(0.f, Rotation.Yaw, 0.f);

    const FVector ForwardDirection = FRotationMatrix(YawRotation).GetUnitAxis(EAxis::X);
    const FVector RightDirection = FRotationMatrix(YawRotation).GetUnitAxis(EAxis::Y);

    if (APawn* ControllerPawn = GetPawn<APawn>())
    {
        ControllerPawn->AddMovementInput(ForwardDirection, InputAxisVector.Y);
        ControllerPawn->AddMovementInput(RightDirection, InputAxisVector.X);

        /*if (ACharacter* ControlledCharacter = Cast<ACharacter>(ControllerPawn))
        {
            UCharacterMovementComponent* MovementComp = ControlledCharacter->GetCharacterMovement();
            if (MovementComp)
            {
                if(ForwardDirection.SizeSquared() > 0.0f || RightDirection.SizeSquared() > 0.0f)
                {
                    MovementComp->bUseControllerDesiredRotation = true;
                }else
                {
                    MovementComp->bUseControllerDesiredRotation = false;
                }
            }
        }*/

    }

}


void AMPPlayerController::Turn(const FInputActionValue& InputActionValue)
{
    const FVector2D InputAxisVector = InputActionValue.Get<FVector2D>();
    

    // 获取当前游戏设置的敏感度
    float AdjustedSensitivity = GameSensitiveScale;
    // 60.0f是基准帧率（按60FPS校准）
    
    // 控制水平方向的Yaw旋转 (InputAxisVector.X 控制Yaw)
    AddYawInput(InputAxisVector.X * AdjustedSensitivity);
    
    // 控制垂直方向的Pitch旋转 (InputAxisVector.Y 控制Pitch)
    AddPitchInput(-InputAxisVector.Y * AdjustedSensitivity);

    
}

void AMPPlayerController::AbilityInputTagPressed(FGameplayTag InputTag)
{
    UE_LOG(LogTemp, Warning, TEXT("AMPPlayerController::AbilityInputTagPressed: %s"), *InputTag.ToString());
    //UE_LOG(LogTemp, Warning, TEXT("AMPPlayerController::AbilityInutTarget is pressed"));
    if (GetASC() == nullptr) return;
    GetASC()->AbilityInputTagPressed(InputTag);

}

void AMPPlayerController::AbilityInputTagReleased(FGameplayTag InputTag)
{
    UE_LOG(LogTemp, Warning, TEXT("AMPPlayerController::AbilityInputTagReleased: %s"), *InputTag.ToString());
    if (GetASC() == nullptr) return;
    //UE_LOG(LogTemp, Warning, TEXT("AMPPlayerController::CanGetASC"));
    GetASC()->AbilityInputTagReleased(InputTag);
    //UE_LOG(LogTemp, Warning, TEXT("AMPPlayerController:: GetASC()->AbilityInputTagPressed(InputTag);"));

}

void AMPPlayerController::AbilityInputTagHeld(FGameplayTag InputTag)
{
    //UE_LOG(LogTemp, Warning, TEXT("AMPPlayerController::AbilityInputTagReleased: %s"), *InputTag.ToString());
    if (GetASC() == nullptr) return;
    //UE_LOG(LogTemp, Warning, TEXT("AMPPlayerController::CanGetASC"));
    GetASC()->AbilityInputTagHeld(InputTag);
    //UE_LOG(LogTemp, Warning, TEXT("AMPPlayerController:: GetASC()->AbilityInputTagReleased(InputTag);"));

}

UCharacterAbilitySystemComponent* AMPPlayerController::GetASC()
{
    if (CharacterAbilitySystemComponent == nullptr)
    {
        APawn* ControlledPawn = GetPawn(); // Get the pawn controlled by this PlayerController
        if (ControlledPawn)
        {
            // Try to get the AbilitySystemComponent from the pawn
            AC_Character* MyCharacter = Cast<AC_Character>(ControlledPawn); // Cast 到 AC_Character

            if (MyCharacter)
            {
                // 获取 AbilitySystemComponent
                CharacterAbilitySystemComponent = Cast<UCharacterAbilitySystemComponent>(MyCharacter->GetAbilitySystemComponent());
            }

        }
    }

    return CharacterAbilitySystemComponent;
}
