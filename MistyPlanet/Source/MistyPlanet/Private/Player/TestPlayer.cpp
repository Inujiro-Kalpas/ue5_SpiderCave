// Fill out your copyright notice in the Description page of Project Settings.

#include "Player/TestPlayer.h"
#include "GameFramework/SpringArmComponent.h"
#include "Camera/CameraComponent.h"
#include "Components/CapsuleComponent.h"
#include "AI/C_AIController_Delete.h"
#include "Kits/C_PlayerState.h"
#include "Player/MPPlayerController.h"
#include "Kismet/KismetMathLibrary.h"
#include "Characters/Abilities/CharacterAbilitySystemComponent.h"
// 构造函数
ATestPlayer::ATestPlayer(const class FObjectInitializer& ObjectInitializer)
 : Super(ObjectInitializer)
{
    /*CameraBoom = CreateDefaultSubobject<USpringArmComponent>(TEXT("CameraBoom"));
    CameraBoom->SetupAttachment(RootComponent);
    CameraBoom->TargetArmLength = 300.0f;
    CameraBoom->bUsePawnControlRotation = true;
    FollowCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("FollowCamera"));
    FollowCamera->SetupAttachment(CameraBoom, USpringArmComponent::SocketName);
    FollowCamera->bUsePawnControlRotation = false;*/

    GetCapsuleComponent()->SetCollisionResponseToChannel(ECollisionChannel::ECC_Camera, ECollisionResponse::ECR_Ignore);
    GetMesh()->VisibilityBasedAnimTickOption = EVisibilityBasedAnimTickOption::AlwaysTickPoseAndRefreshBones;
    GetMesh()->bCastDynamicShadow = true;
    GetMesh()->bAffectDistanceFieldLighting = false;
    AutoPossessAI = EAutoPossessAI::PlacedInWorldOrSpawned;
    AIControllerClass = AMPPlayerController::StaticClass();
    DeadTag = FGameplayTag::RequestGameplayTag(FName("State.Dead"));
    bReplicates = true;
    bAlwaysRelevant = true; // 确保客户端始终接收PlayerState的更
    PrimaryActorTick.bCanEverTick = true;
}
// 设置玩家输入组件
/*void ATestPlayer::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
    Super::SetupPlayerInputComponent(PlayerInputComponent);
    UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::SetupPlayerInputComponent: 'MoveForward' axis binding added"));
}

void ATestPlayer::BeginPlay()
{
    Super::BeginPlay();
    
    
    APlayerController* PC = Cast<APlayerController>(GetController());
    if (PC)
    {
        UE_LOG(LogTemp, Warning, TEXT("TestPlayer::BeginPlay - Controller is valid"));
    }
    else
    {
        UE_LOG(LogTemp, Warning, TEXT("TestPlayer::BeginPlay - Controller is invalid"));
    }
    
    UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::BeginPlay called"));
    StartingCameraBoomArmLength = CameraBoom->TargetArmLength;
    StartingCameraBoomArmLocation = CameraBoom->GetRelativeLocation();
    //BindASCInput();
}*/

// 配置玩家控制角色时被调用
void ATestPlayer::PossessedBy(AController* NewController)
{
    
    Super::PossessedBy(NewController);




    UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::PossessedBy called"));
    AC_PlayerState* PS = GetPlayerState<AC_PlayerState>();
    if (PS)
    {
        UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::PossessedBy: PlayerState is valid"));
        NouseInitializeStartingValues(PS);
        //AddStartupEffects();
        AddCharacterAbilities();
    }
    else
    {
        UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::PossessedBy: PlayerState is invalid"));
    }
}

void ATestPlayer::OnRep_PlayerState()
{
    Super::OnRep_PlayerState();



    
    UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::OnRep_PlayerState called"));
    
    AC_PlayerState* PS = GetPlayerState<AC_PlayerState>();
    if(PS)
    {
        UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::OnRep_PlayerState: PlayerState is valid"));
        NouseInitializeStartingValues(PS);
        //BindASCInput();
    }
    else
    {
        UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::OnRep_PlayerState: PlayerState is invalid"));
    }
}
void ATestPlayer::NouseInitializeStartingValues(AC_PlayerState* PS)
{



    UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::InitializeStartingValues called"));
    AbilitySystemComponent = Cast<UCharacterAbilitySystemComponent>(PS->GetAbilitySystemComponent());
    if (AbilitySystemComponent)
    {
        PS->GetAbilitySystemComponent()->InitAbilityActorInfo(PS, this);
        UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::AbilitySystemComponent initialized successfully"));
    }
    else
    {
        UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::AbilitySystemComponent is invalid"));
    }
    AttributeSetBase = PS->GetAttributeSetBase();
    AbilitySystemComponent->SetTagMapCount(DeadTag, 0);
    InitializeAttributes();
    SetHealth(GetMaxHealth());
    UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::InitializeStartingValues: Health = %f"), GetHealth());
    SetShield(GetMaxShield());
    UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::InitializeStartingValues: Shield = %f"), GetShield());
    SetMind(GetMaxMind());
    UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::InitializeStartingValues: Chari = %f"), GetMind());
}
//camera