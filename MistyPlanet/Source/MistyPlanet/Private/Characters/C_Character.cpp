// Fill out your copyright notice in the Description page of Project Settings.


#include "Characters/C_Character.h"
#include "Components/InputComponent.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "GameFramework/Controller.h"
#include <Kismet/GameplayStatics.h>
#include "Kits/C_InteractionComp.h"
#include "Components/CapsuleComponent.h" 
#include "GameplayAbilitySpec.h"
#include "ParticleHelper.h"
#include "Characters/Abilities/CharacterAbilitySystemComponent.h"
#include "Characters/Abilities/Attribute/CharacterAttributeSetBase.h"
#include "Characters/Abilities/CharacterGameplayAbility.h"
#include "BehaviorTree/BehaviorTreeComponent.h"  // 确保包含行为树组件
#include "GameFramework/PlayerController.h"
#include "AIController.h"

#include "Kits/C_PlayerState.h"
#include "Player/MPPlayerController.h"
#include "Kismet/KismetMathLibrary.h"
#include "Kits/C_BuffBaseComp.h"
// Sets default values
// Sets default values
AC_Character::AC_Character(const class FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer.SetDefaultSubobjectClass<UCharacterMovementComponent>(ACharacter::CharacterMovementComponentName))//这里可以替换成自己写的MovementComponent//这里可以替换成自己写的MovementComponent
{
    // Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
    PrimaryActorTick.bCanEverTick = true;
    bUseControllerRotationYaw = false;
    GetCharacterMovement()->bOrientRotationToMovement = true; // Character moves in the direction of input...   
    GetCharacterMovement()->RotationRate = FRotator(0.0f, 500.0f, 0.0f); // ...at this rotation rate
    InteractionComp = CreateDefaultSubobject<UC_InteractionComp>(TEXT("InteractionComp"));
    //AttributeComp = CreateDefaultSubobject<UC_AttributeComp>(TEXT("AttributeComp"));
    //设置角色碰撞Channel
    GetCapsuleComponent()->SetCollisionResponseToChannel(ECollisionChannel::ECC_Visibility, ECollisionResponse::ECR_Overlap);
    //网络用P
    bReplicates = true;
    bAlwaysRelevant = true; // 确保客户端始终接收PlayerState的更新
    DeadTag = FGameplayTag::RequestGameplayTag(FName("State.Dead"));
    EffectRemoveOnDeathTag = FGameplayTag::RequestGameplayTag(FName("State.RemoveOnDeath"));
    
    
    GetMesh()->VisibilityBasedAnimTickOption = EVisibilityBasedAnimTickOption::AlwaysTickPoseAndRefreshBones;
    GetMesh()->bCastDynamicShadow = true;
    GetMesh()->bAffectDistanceFieldLighting = false;
    AutoPossessAI = EAutoPossessAI::PlacedInWorldOrSpawned;
    AIControllerClass = AMPPlayerController::StaticClass();
    
}


void AC_Character::PostInitializeComponents()
{
    Super::PostInitializeComponents();
    //AttributeComp->OnHit.AddDynamic(this, &AC_Character::OnHit_C_CharacterBase);
}

void AC_Character::BeginPlay()
{
    // Call the base class  
    Super::BeginPlay();
    isDead = false;
}

void AC_Character::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

}


//player部分
void AC_Character::PossessedBy(AController* NewController)
{
    
    Super::PossessedBy(NewController);
    
    
}

void AC_Character::OnRep_PlayerState()
{
    Super::OnRep_PlayerState();
    
}
void AC_Character::InitializeStartingValues()
{
    UE_LOG(LogTemp, Warning, TEXT("AC_Character::InitializeStartingValues(AC_PlayerState* PS) called"));
}


//一些好用的整合功能
#pragma region


void AC_Character::RefreshAttribute()
{
    SetHealth(GetMaxHealth());
    UE_LOG(LogTemp, Warning, TEXT("C_Character::InitializeStartingValues: Health = %f"), GetHealth());
}

void AC_Character::InitializeAttributeMap()
{
    auto CreateAttributePair = [this](FGameplayAttribute Attribute) {
        return TPair<TFunction<float()>, TFunction<void(float)>>(
            [this, Attribute]() { 
                if (AbilitySystemComponent && Attribute.IsValid()) {
                    return AbilitySystemComponent->GetNumericAttributeBase(Attribute);
                }
                return 0.0f;
            },
            [this, Attribute](float Value) {
                // 确保只在服务端修改属性
                if (AbilitySystemComponent && Attribute.IsValid() && 
                    AbilitySystemComponent->GetOwnerRole() == ROLE_Authority) 
                {
                    const float CurrentValue = AbilitySystemComponent->GetNumericAttributeBase(Attribute);
                    AbilitySystemComponent->SetNumericAttributeBase(Attribute, CurrentValue + Value);
                
                    UE_LOG(LogTemp, Warning, TEXT("修改 %s: %f + %f = %f"), 
                        *Attribute.GetName(), CurrentValue, Value, CurrentValue + Value);
                }
            }
        );
    };
    
    UCharacterAttributeSetBase* AttributeSet = AttributeSetBase.Get();
    if (!AttributeSet)
    {
        UE_LOG(LogTemp, Warning, TEXT("AttributeSet is not found!"));
        return;
    }
    //初始化AttributeMap
    #pragma region
   // 将第一个部分的属性添加到 AttributeMap
    AttributeMap.Add(AttributeSet->GetCoinAttribute(), CreateAttributePair(AttributeSet->GetCoinAttribute()));
    AttributeMap.Add(AttributeSet->GetSourcePointAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetSourcePoint(); },
            [AttributeSet](float Value) { AttributeSet->SetSourcePoint(AttributeSet->GetSourcePoint() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetCurExpAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetCurExp(); },
            [AttributeSet](float Value) { AttributeSet->SetCurExp(AttributeSet->GetCurExp() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetCurLevelAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetCurLevel(); },
            [AttributeSet](float Value) { AttributeSet->SetCurLevel(AttributeSet->GetCurLevel() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetTargetLevelAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetTargetLevel(); },
            [AttributeSet](float Value) { AttributeSet->SetTargetLevel(AttributeSet->GetTargetLevel() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetHealthAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [this]() { return this->GetHealth(); },
            [this](float Value) { this->SetHealth(this->GetHealth() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetStartHealthAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetStartHealth(); },
            [AttributeSet](float Value) { AttributeSet->SetStartHealth(AttributeSet->GetStartHealth() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetItemHealthIncAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemHealthInc(); },
            [AttributeSet](float Value) { AttributeSet->SetItemHealthInc(AttributeSet->GetItemHealthInc() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetMaxMindAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetMaxMind(); },
            [AttributeSet](float Value) { AttributeSet->SetMaxMind(AttributeSet->GetMaxMind() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetCurMindAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetCurMind(); },
            [AttributeSet](float Value) { AttributeSet->SetCurMind(AttributeSet->GetCurMind() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetItemChariWeakMultAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemChariWeakMult(); },
            [AttributeSet](float Value) { AttributeSet->SetItemChariWeakMult(AttributeSet->GetItemChariWeakMult() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetHealthResistanceAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetHealthResistance(); },
            [AttributeSet](float Value) { AttributeSet->SetHealthResistance(AttributeSet->GetHealthResistance() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetShieldAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetShield(); },
            [AttributeSet](float Value) { AttributeSet->SetShield(AttributeSet->GetShield() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetMaxShieldAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetMaxShield(); },
            [AttributeSet](float Value) { AttributeSet->SetMaxShield(AttributeSet->GetMaxShield() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetPermanentShieldAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetPermanentShield(); },
            [AttributeSet](float Value) { AttributeSet->SetPermanentShield(AttributeSet->GetPermanentShield() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetPermanentShieldMaxAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetPermanentShieldMax(); },
            [AttributeSet](float Value) { AttributeSet->SetPermanentShieldMax(AttributeSet->GetPermanentShieldMax() + Value); }
        ));
    
    // Thresholds 部分属性
    AttributeMap.Add(AttributeSet->GetHighHealthThresholdAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetHighHealthThreshold(); },
            [AttributeSet](float Value) { AttributeSet->SetHighHealthThreshold(AttributeSet->GetHighHealthThreshold() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetLowHealthThresholdAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetLowHealthThreshold(); },
            [AttributeSet](float Value) { AttributeSet->SetLowHealthThreshold(AttributeSet->GetLowHealthThreshold() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetHighAggroThresholdAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetHighAggroThreshold(); },
            [AttributeSet](float Value) { AttributeSet->SetHighAggroThreshold(AttributeSet->GetHighAggroThreshold() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetLowAggroThresholdAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetLowAggroThreshold(); },
            [AttributeSet](float Value) { AttributeSet->SetLowAggroThreshold(AttributeSet->GetLowAggroThreshold() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetHighMindThresholdAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetHighMindThreshold(); },
            [AttributeSet](float Value) { AttributeSet->SetHighMindThreshold(AttributeSet->GetHighMindThreshold() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetLowMindThresholdAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetLowMindThreshold(); },
            [AttributeSet](float Value) { AttributeSet->SetLowMindThreshold(AttributeSet->GetLowMindThreshold() + Value); }
        ));

    // Attack and Defense 部分属性
    AttributeMap.Add(AttributeSet->GetArmorAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetArmor(); },
            [AttributeSet](float Value) { AttributeSet->SetArmor(AttributeSet->GetArmor() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetArmorPiercingAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetArmorPiercing(); },
            [AttributeSet](float Value) { AttributeSet->SetArmorPiercing(AttributeSet->GetArmorPiercing() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetLifeStealAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetLifeSteal(); },
            [AttributeSet](float Value) { AttributeSet->SetLifeSteal(AttributeSet->GetLifeSteal() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetBaseArmorAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetBaseArmor(); },
            [AttributeSet](float Value) { AttributeSet->SetBaseArmor(AttributeSet->GetBaseArmor() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetItemArmorIncAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemArmorInc(); },
            [AttributeSet](float Value) { AttributeSet->SetItemArmorInc(AttributeSet->GetItemArmorInc() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetItemAttackWeakMultAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemAttackWeakMult(); },
            [AttributeSet](float Value) { AttributeSet->SetItemAttackWeakMult(AttributeSet->GetItemAttackWeakMult() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetAtkCritRateAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetAtkCritRate(); },
            [AttributeSet](float Value) { AttributeSet->SetAtkCritRate(AttributeSet->GetAtkCritRate() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetItemAtkBaseRatioAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemAtkBaseRatio(); },
            [AttributeSet](float Value) { AttributeSet->SetItemAtkBaseRatio(AttributeSet->GetItemAtkBaseRatio() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetItemAtkFinalRatioAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemAtkFinalRatio(); },
            [AttributeSet](float Value) { AttributeSet->SetItemAtkFinalRatio(AttributeSet->GetItemAtkFinalRatio() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetInitAtkPowerAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetInitAtkPower(); },
            [AttributeSet](float Value) { AttributeSet->SetInitAtkPower(AttributeSet->GetInitAtkPower() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetAtkGrowthMultAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetAtkGrowthMult(); },
            [AttributeSet](float Value) { AttributeSet->SetAtkGrowthMult(AttributeSet->GetAtkGrowthMult() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetBaseCritRateAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetBaseCritRate(); },
            [AttributeSet](float Value) { AttributeSet->SetBaseCritRate(AttributeSet->GetBaseCritRate() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetBaseCritDmgAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetBaseCritDmg(); },
            [AttributeSet](float Value) { AttributeSet->SetBaseCritDmg(AttributeSet->GetBaseCritDmg() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetAtkCritDmgRateAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetAtkCritDmgRate(); },
            [AttributeSet](float Value) { AttributeSet->SetAtkCritDmgRate(AttributeSet->GetAtkCritDmgRate() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetItemAtkPowMultAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemAtkPowMult(); },
            [AttributeSet](float Value) { AttributeSet->SetItemAtkPowMult(AttributeSet->GetItemAtkPowMult() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetItemAtkPowIncAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemAtkPowInc(); },
            [AttributeSet](float Value) { AttributeSet->SetItemAtkPowInc(AttributeSet->GetItemAtkPowInc() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetItemCritRateIncAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemCritRateInc(); },
            [AttributeSet](float Value) { AttributeSet->SetItemCritRateInc(AttributeSet->GetItemCritRateInc() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetItemCritDmgMultAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemCritDmgMult(); },
            [AttributeSet](float Value) { AttributeSet->SetItemCritDmgMult(AttributeSet->GetItemCritDmgMult() + Value); }
        ));
    // Movement 部分属性
    AttributeMap.Add(AttributeSet->GetBaseMoveSpeedAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetBaseMoveSpeed(); },
            [AttributeSet](float Value) { AttributeSet->SetBaseMoveSpeed(AttributeSet->GetBaseMoveSpeed() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetMoveSpeedMultAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetMoveSpeedMult(); },
            [AttributeSet](float Value) { AttributeSet->SetMoveSpeedMult(AttributeSet->GetMoveSpeedMult() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetItemMoveSpeedIncAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemMoveSpeedInc(); },
            [AttributeSet](float Value) { AttributeSet->SetItemMoveSpeedInc(AttributeSet->GetItemMoveSpeedInc() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetRunSpeedMultAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetRunSpeedMult(); },
            [AttributeSet](float Value) { AttributeSet->SetRunSpeedMult(AttributeSet->GetRunSpeedMult() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetMaxJumpNumAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetMaxJumpNum(); },
            [AttributeSet](float Value) { AttributeSet->SetMaxJumpNum(AttributeSet->GetMaxJumpNum() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetBaseJumpImpulseAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetBaseJumpImpulse(); },
            [AttributeSet](float Value) { AttributeSet->SetBaseJumpImpulse(AttributeSet->GetBaseJumpImpulse() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetItemJumpImpulseAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemJumpImpulse(); },
            [AttributeSet](float Value) { AttributeSet->SetItemJumpImpulse(AttributeSet->GetItemJumpImpulse() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetItemFwdImpulseAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemFwdImpulse(); },
            [AttributeSet](float Value) { AttributeSet->SetItemFwdImpulse(AttributeSet->GetItemFwdImpulse() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetCanFlyAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return static_cast<float>(AttributeSet->GetCanFly()); },
            [AttributeSet](float Value) { AttributeSet->SetCanFly(Value > 0.5f); }
        ));
    AttributeMap.Add(AttributeSet->GetFlyTimeAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetFlyTime(); },
            [AttributeSet](float Value) { AttributeSet->SetFlyTime(AttributeSet->GetFlyTime() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetCurFlyTimeAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetCurFlyTime(); },
            [AttributeSet](float Value) { AttributeSet->SetCurFlyTime(AttributeSet->GetCurFlyTime() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetFlyRecoveryRateAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetFlyRecoveryRate(); },
            [AttributeSet](float Value) { AttributeSet->SetFlyRecoveryRate(AttributeSet->GetFlyRecoveryRate() + Value); }
        ));
        AttributeMap.Add(AttributeSet->GetAttackRateAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetAttackRate(); },
            [AttributeSet](float Value) { AttributeSet->SetAttackRate(AttributeSet->GetAttackRate() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetBaseAtkDurationAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetBaseAtkDuration(); },
            [AttributeSet](float Value) { AttributeSet->SetBaseAtkDuration(AttributeSet->GetBaseAtkDuration() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetSuddenAttackRateAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetSuddenAttackRate(); },
            [AttributeSet](float Value) { AttributeSet->SetSuddenAttackRate(AttributeSet->GetSuddenAttackRate() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetSkill_CurNum1Attribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetSkill_CurNum1(); },
            [AttributeSet](float Value) { AttributeSet->SetSkill_CurNum1(AttributeSet->GetSkill_CurNum1() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetSkill_CurNum2Attribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetSkill_CurNum2(); },
            [AttributeSet](float Value) { AttributeSet->SetSkill_CurNum2(AttributeSet->GetSkill_CurNum2() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetSkill_CurNum3Attribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetSkill_CurNum3(); },
            [AttributeSet](float Value) { AttributeSet->SetSkill_CurNum3(AttributeSet->GetSkill_CurNum3() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetSkill_CurNum4Attribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetSkill_CurNum4(); },
            [AttributeSet](float Value) { AttributeSet->SetSkill_CurNum4(AttributeSet->GetSkill_CurNum4() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetSkill_CurNum5Attribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetSkill_CurNum5(); },
            [AttributeSet](float Value) { AttributeSet->SetSkill_CurNum5(AttributeSet->GetSkill_CurNum5() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetSkill_CurNum6Attribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetSkill_CurNum6(); },
            [AttributeSet](float Value) { AttributeSet->SetSkill_CurNum6(AttributeSet->GetSkill_CurNum6() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetSkill_MaxNum1Attribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetSkill_MaxNum1(); },
            [AttributeSet](float Value) { AttributeSet->SetSkill_MaxNum1(AttributeSet->GetSkill_MaxNum1() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetSkill_MaxNum2Attribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetSkill_MaxNum2(); },
            [AttributeSet](float Value) { AttributeSet->SetSkill_MaxNum2(AttributeSet->GetSkill_MaxNum2() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetSkill_MaxNum3Attribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetSkill_MaxNum3(); },
            [AttributeSet](float Value) { AttributeSet->SetSkill_MaxNum3(AttributeSet->GetSkill_MaxNum3() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetSkill_MaxNum4Attribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetSkill_MaxNum4(); },
            [AttributeSet](float Value) { AttributeSet->SetSkill_MaxNum4(AttributeSet->GetSkill_MaxNum4() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetSkill_MaxNum5Attribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetSkill_MaxNum5(); },
            [AttributeSet](float Value) { AttributeSet->SetSkill_MaxNum5(AttributeSet->GetSkill_MaxNum5() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetSkill_MaxNum6Attribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetSkill_MaxNum6(); },
            [AttributeSet](float Value) { AttributeSet->SetSkill_MaxNum6(AttributeSet->GetSkill_MaxNum6() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetSkill_CDBase1Attribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetSkill_CDBase1(); },
            [AttributeSet](float Value) { AttributeSet->SetSkill_CDBase1(AttributeSet->GetSkill_CDBase1() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetSkill_CDBase2Attribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetSkill_CDBase2(); },
            [AttributeSet](float Value) { AttributeSet->SetSkill_CDBase2(AttributeSet->GetSkill_CDBase2() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetSkill_CDBase3Attribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetSkill_CDBase3(); },
            [AttributeSet](float Value) { AttributeSet->SetSkill_CDBase3(AttributeSet->GetSkill_CDBase3() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetSkill_CDBase4Attribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetSkill_CDBase4(); },
            [AttributeSet](float Value) { AttributeSet->SetSkill_CDBase4(AttributeSet->GetSkill_CDBase4() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetSkill_CDBase5Attribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetSkill_CDBase5(); },
            [AttributeSet](float Value) { AttributeSet->SetSkill_CDBase5(AttributeSet->GetSkill_CDBase5() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetSkill_CDBase6Attribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetSkill_CDBase6(); },
            [AttributeSet](float Value) { AttributeSet->SetSkill_CDBase6(AttributeSet->GetSkill_CDBase6() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetSkill_CDReduction1Attribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetSkill_CDReduction1(); },
            [AttributeSet](float Value) { AttributeSet->SetSkill_CDReduction1(AttributeSet->GetSkill_CDReduction1() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetReduceCDRateAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetReduceCDRate(); },
            [AttributeSet](float Value) { AttributeSet->SetReduceCDRate(AttributeSet->GetReduceCDRate() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetMindAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetMind(); },
            [AttributeSet](float Value) { AttributeSet->SetMind(AttributeSet->GetMind() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetItemChariRedBaseValAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemChariRedBaseVal(); },
            [AttributeSet](float Value) { AttributeSet->SetItemChariRedBaseVal(AttributeSet->GetItemChariRedBaseVal() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetItemChariRedFinalValAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemChariRedFinalVal(); },
            [AttributeSet](float Value) { AttributeSet->SetItemChariRedFinalVal(AttributeSet->GetItemChariRedFinalVal() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetBaseChariCritRateAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetBaseChariCritRate(); },
            [AttributeSet](float Value) { AttributeSet->SetBaseChariCritRate(AttributeSet->GetBaseChariCritRate() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetInitChariValAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetInitChariVal(); },
            [AttributeSet](float Value) { AttributeSet->SetInitChariVal(AttributeSet->GetInitChariVal() +Value); }
        ));

    AttributeMap.Add(AttributeSet->GetChariGrowthMultAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetChariGrowthMult(); },
            [AttributeSet](float Value) { AttributeSet->SetChariGrowthMult(AttributeSet->GetChariGrowthMult() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetItemChariMultAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemChariMult(); },
            [AttributeSet](float Value) { AttributeSet->SetItemChariMult(AttributeSet->GetItemChariMult() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetItemChariIncAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemChariInc(); },
            [AttributeSet](float Value) { AttributeSet->SetItemChariInc(AttributeSet->GetItemChariInc() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetItemChariCritRateIncAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemChariCritRateInc(); },
            [AttributeSet](float Value) { AttributeSet->SetItemChariCritRateInc(AttributeSet->GetItemChariCritRateInc() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetFinalChariDmgNoCritAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetFinalChariDmgNoCrit(); },
            [AttributeSet](float Value) { AttributeSet->SetFinalChariDmgNoCrit(AttributeSet->GetFinalChariDmgNoCrit() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetBaseChariCritDmgAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetBaseChariCritDmg(); },
            [AttributeSet](float Value) { AttributeSet->SetBaseChariCritDmg(AttributeSet->GetBaseChariCritDmg() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetItemChariCritDmgMultAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemChariCritDmgMult(); },
            [AttributeSet](float Value) { AttributeSet->SetItemChariCritDmgMult(AttributeSet->GetItemChariCritDmgMult() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetChariCritDmgAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetChariCritDmg(); },
            [AttributeSet](float Value) { AttributeSet->SetChariCritDmg(AttributeSet->GetChariCritDmg() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetChariRedCritDmgAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetChariRedCritDmg(); },
            [AttributeSet](float Value) { AttributeSet->SetChariRedCritDmg(AttributeSet->GetChariRedCritDmg() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetMaxAggroAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetMaxAggro(); },
            [AttributeSet](float Value) { AttributeSet->SetMaxAggro(AttributeSet->GetMaxAggro() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetCurAggroAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetCurAggro(); },
            [AttributeSet](float Value) { AttributeSet->SetCurAggro(AttributeSet->GetCurAggro() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetAttackTypeAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetAttackType(); },
            [AttributeSet](float Value) { AttributeSet->SetAttackType(AttributeSet->GetAttackType() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetDefReviveCountAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetDefReviveCount(); },
            [AttributeSet](float Value) { AttributeSet->SetDefReviveCount(AttributeSet->GetDefReviveCount() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetItemReviveCountAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemReviveCount(); },
            [AttributeSet](float Value) { AttributeSet->SetItemReviveCount(AttributeSet->GetItemReviveCount() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetCurReviveCountAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetCurReviveCount(); },
            [AttributeSet](float Value) { AttributeSet->SetCurReviveCount(AttributeSet->GetCurReviveCount() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetItemTriggerCoeffAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemTriggerCoeff(); },
            [AttributeSet](float Value) { AttributeSet->SetItemTriggerCoeff(AttributeSet->GetItemTriggerCoeff() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetItemBaseDmgAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemBaseDmg(); },
            [AttributeSet](float Value) { AttributeSet->SetItemBaseDmg(AttributeSet->GetItemBaseDmg() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetItemBaseChariAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemBaseChari(); },
            [AttributeSet](float Value) { AttributeSet->SetItemBaseChari(AttributeSet->GetItemBaseChari() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetSleepTimeAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetSleepTime(); },
            [AttributeSet](float Value) { AttributeSet->SetSleepTime(AttributeSet->GetSleepTime() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetTest_BaseAttackBuff_1Attribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetTest_BaseAttackBuff_1(); },
            [AttributeSet](float Value) { AttributeSet->SetTest_BaseAttackBuff_1(AttributeSet->GetTest_BaseAttackBuff_1() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetExpAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetExp(); },
            [AttributeSet](float Value) { AttributeSet->SetExp(AttributeSet->GetExp() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetBaseHealthAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetBaseHealth(); },
            [AttributeSet](float Value) { AttributeSet->SetBaseHealth(AttributeSet->GetBaseHealth() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetBaseAttackAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetBaseAttack(); },
            [AttributeSet](float Value) { AttributeSet->SetBaseAttack(AttributeSet->GetBaseAttack() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetFinalCritRateAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetFinalCritRate(); },
            [AttributeSet](float Value) { AttributeSet->SetFinalCritRate(AttributeSet->GetFinalCritRate() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetAttackVulnerabilityAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetAttackVulnerability(); },
            [AttributeSet](float Value) { AttributeSet->SetAttackVulnerability(AttributeSet->GetAttackVulnerability() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetAttackDurationAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetAttackDuration(); },
            [AttributeSet](float Value) { AttributeSet->SetAttackDuration(AttributeSet->GetAttackDuration() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetWalkSpeedAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetWalkSpeed(); },
            [AttributeSet](float Value) { AttributeSet->SetWalkSpeed(AttributeSet->GetWalkSpeed() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetRunSpeedAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetRunSpeed(); },
            [AttributeSet](float Value) { AttributeSet->SetRunSpeed(AttributeSet->GetRunSpeed() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetTotalImpulseAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetTotalImpulse(); },
            [AttributeSet](float Value) { AttributeSet->SetTotalImpulse(AttributeSet->GetTotalImpulse() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetBaseChariReductionAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetBaseChariReduction(); },
            [AttributeSet](float Value) { AttributeSet->SetBaseChariReduction(AttributeSet->GetBaseChariReduction() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetFinalChariCritRateAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetFinalChariCritRate(); },
            [AttributeSet](float Value) { AttributeSet->SetFinalChariCritRate(AttributeSet->GetFinalChariCritRate() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetFinalChariCritDmgAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetFinalChariCritDmg(); },
            [AttributeSet](float Value) { AttributeSet->SetFinalChariCritDmg(AttributeSet->GetFinalChariCritDmg() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetChariVulnerabilityAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetChariVulnerability(); },
            [AttributeSet](float Value) { AttributeSet->SetChariVulnerability(AttributeSet->GetChariVulnerability() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetFinalReviveCountAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetFinalReviveCount(); },
            [AttributeSet](float Value) { AttributeSet->SetFinalReviveCount(AttributeSet->GetFinalReviveCount() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetItemTriggerProbAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemTriggerProb(); },
            [AttributeSet](float Value) { AttributeSet->SetItemTriggerProb(AttributeSet->GetItemTriggerProb() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetFinalTriggerProbAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetFinalTriggerProb(); },
            [AttributeSet](float Value) { AttributeSet->SetFinalTriggerProb(AttributeSet->GetFinalTriggerProb() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetNatuRecoveryPerAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetNatuRecoveryPer(); },
            [AttributeSet](float Value) { AttributeSet->SetNatuRecoveryPer(AttributeSet->GetNatuRecoveryPer() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetDamageTakenAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetDamageTaken(); },
            [AttributeSet](float Value) { AttributeSet->SetDamageTaken(AttributeSet->GetDamageTaken() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetMindDamageTakenAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetMindDamageTaken(); },
            [AttributeSet](float Value) { AttributeSet->SetMindDamageTaken(AttributeSet->GetMindDamageTaken() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetItemDmgAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemDmg(); },
            [AttributeSet](float Value) { AttributeSet->SetItemDmg(AttributeSet->GetItemDmg() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetItemCritDmgAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemCritDmg(); },
            [AttributeSet](float Value) { AttributeSet->SetItemCritDmg(AttributeSet->GetItemCritDmg() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetItemChariAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemChari(); },
            [AttributeSet](float Value) { AttributeSet->SetItemChari(AttributeSet->GetItemChari() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetItemCritChariAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetItemCritChari(); },
            [AttributeSet](float Value) { AttributeSet->SetItemCritChari(AttributeSet->GetItemCritChari() + Value); }
        ));
    AttributeMap.Add(AttributeSet->GetFinalHealthAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetFinalHealth(); },
            [AttributeSet](float Value) { AttributeSet->SetFinalHealth(AttributeSet->GetFinalHealth() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetMaxHealthAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetMaxHealth(); },
            [AttributeSet](float Value) { AttributeSet->SetMaxHealth(AttributeSet->GetMaxHealth() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetAtkDmgAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetAtkDmg(); },
            [AttributeSet](float Value) { AttributeSet->SetAtkDmg(AttributeSet->GetAtkDmg() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetCritAtkDmgAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetCritAtkDmg(); },
            [AttributeSet](float Value) { AttributeSet->SetCritAtkDmg(AttributeSet->GetCritAtkDmg() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetFinalChariAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetFinalChari(); },
            [AttributeSet](float Value) { AttributeSet->SetFinalChari(AttributeSet->GetFinalChari() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetEnmTakenChariAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetEnmTakenChari(); },
            [AttributeSet](float Value) { AttributeSet->SetEnmTakenChari(AttributeSet->GetEnmTakenChari() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetHeroDmgAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetHeroDmg(); },
            [AttributeSet](float Value) { AttributeSet->SetHeroDmg(AttributeSet->GetHeroDmg() + Value); }
        ));

    AttributeMap.Add(AttributeSet->GetHeroCritDmgAttribute(),
        TPair<TFunction<float()>, TFunction<void(float)>>(
            [AttributeSet]() { return AttributeSet->GetHeroCritDmg(); },
            [AttributeSet](float Value) { AttributeSet->SetHeroCritDmg(AttributeSet->GetHeroCritDmg() + Value); }
        ));



    #pragma endregion
    // 输出映射表初始化的完成日志
    UE_LOG(LogTemp, Log, TEXT("AttributeMap initialized with %d entries."), AttributeMap.Num());

    
}

void AC_Character::SetAttribute(FGameplayAttribute AttributeType, float Value)
{
    if (!AttributeType.IsValid())
    {
        UE_LOG(LogTemp, Warning, TEXT("Invalid AttributeType!"));
        return;
    }

    if (auto* Pair = AttributeMap.Find(AttributeType))
    {
        //UE_LOG(LogTemp, Warning, TEXT("AC_Character::SetAttribute: Attribute is %s"), *AttributeType.GetName());
        Pair->Value(Value); // 调用 Set 方法
        UE_LOG(LogTemp, Warning, TEXT("C_Character::SetAttribute:Attribute Changed:%s = %f!"), *AttributeType.GetName(), GetAttribute(AttributeType));
    }
    else
    {
        UE_LOG(LogTemp, Warning, TEXT("C_Character::SetAttribute: Attribute not found!"));
    }
}


float AC_Character::GetAttribute(FGameplayAttribute AttributeType)
{
    if (auto* Pair = AttributeMap.Find(AttributeType))
    {
        return Pair->Key(); // 调用 Get 方法
    }

    UE_LOG(LogTemp, Error, TEXT("AC_Character::GetAttribute: Attribute not found! Returning 0."));
    return 0.0f; // 确保返回值类型一致
}




void AC_Character::SetAttributeWithDT()
{
    // 检查 AttributeDataTable 是否有效
    if (AttributeDataTable)
    {
        // 检查 DataTable 的 Row 结构体类型
        if (AttributeDataTable->GetRowStruct() == FStartAttributeSet::StaticStruct())
        {
            static const FString ContextString(TEXT("C_Character::SetAttributeWithDT:Attribute DataTable Context"));
            TArray<FStartAttributeSet*> Rows;
            AttributeDataTable->GetAllRows<FStartAttributeSet>(ContextString, Rows);
            UE_LOG(LogTemp, Error, TEXT("C_Character::SetAttributeWithDT: Starting to set attributes from DataTable!"));
            // 遍历每一行
            for (FStartAttributeSet* Row : Rows)
            {
                if (Row)
                {
                    //SetAttribute(Row->AttributeType, -GetAttribute(Row->AttributeType));
                    float OldVal = GetAttribute(Row->AttributeType);
                    SetAttribute(Row->AttributeType, Row->BaseValue - OldVal);
                    UE_LOG(LogTemp, Warning, TEXT("C_Character::SetAttributeWithDT: Set %s to %f!"), *Row->AttributeType.GetName(), GetAttribute(Row->AttributeType));
                    
                }
            }
            UE_LOG(LogTemp, Error, TEXT("C_Character::SetAttributeWithDT: End set attributes from DataTable!"));
        }
        else
        {
            UE_LOG(LogTemp, Warning, TEXT("AC_Character::SetAttributeWithDT:AttributeDataTable does not contain FStartAttributeSet rows!"));
        }
    }
    else
    {
        UE_LOG(LogTemp, Warning, TEXT("AC_Character::SetAttributeWithDT:AttributeDataTable is not valid!"));
    }
}

void AC_Character::UpdateAttributeSnT()
{
    UE_LOG(LogTemp, Warning, TEXT("AC_Character::Start Updating SnTAttribute"));
    //Second
    AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetTargetLevelAttribute(), GetCurLevel() + 1);
    AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetBaseHealthAttribute(), GetStartHealth() + (GetCurLevel() -1) * 30);
    AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetSleepTimeAttribute(), (GetCurLevel() - 1) * GetAtkGrowthMult());
    AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetBaseAttackAttribute(), (GetInitAtkPower() + GetSleepTime()) * (GetItemAtkPowMult() + 1));
    AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetFinalCritRateAttribute(), GetBaseCritRate() + GetItemCritRateInc());
    AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetAttackVulnerabilityAttribute(), 1.0f + GetItemAttackWeakMult());
    AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetArmorAttribute(), GetBaseArmor() + GetItemArmorInc());
    AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetWalkSpeedAttribute(), GetBaseMoveSpeed() * (GetMoveSpeedMult() + 1) + GetItemMoveSpeedInc());
    float BaseChariReduction = (GetInitChariVal() + (GetCurLevel() - 1) * GetChariGrowthMult()) * GetItemChariMult();
    AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetBaseChariReductionAttribute(), BaseChariReduction);
    AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetFinalChariCritRateAttribute(), GetBaseChariCritRate() + GetItemChariCritRateInc());
    float FinalChariCritDmg = GetBaseChariCritDmg() * GetItemChariCritDmgMult();
    AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetFinalChariCritDmgAttribute(), FinalChariCritDmg);
    float FinalChariVulnerability = 1.0f + GetItemChariWeakMult();
    AbilitySystemComponent->SetNumericAttributeBase(
        AttributeSetBase->GetChariVulnerabilityAttribute(),
        FinalChariVulnerability
    );
    float FinalReviveCount = GetDefReviveCount() + GetItemReviveCount();
    AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetFinalReviveCountAttribute(), FinalReviveCount);
    AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetItemAtkFinalRatioAttribute(), GetItemAtkBaseRatio() * GetItemAtkPowMult());
    
    //Third
    float FinalHealth = GetBaseHealth() + GetItemHealthInc();
    AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetFinalHealthAttribute(), FinalHealth);
    AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetMaxHealthAttribute(), FinalHealth);
    float AtkDmg = (GetBaseAttack() + AttributeSetBase->GetItemAtkPowInc()) * GetAttackVulnerability();
    AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetAtkDmgAttribute(), AtkDmg);
    float FinalChari = (GetBaseChariReduction() + GetItemChariInc()) * GetChariVulnerability();
    AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetFinalChariAttribute(), FinalChari);
    
    AbilitySystemComponent->SetNumericAttributeBase(AttributeSetBase->GetExpAttribute(), FMath::Pow(2, GetTargetLevel() + 8));
    UE_LOG(LogTemp, Warning, TEXT("AC_Character::End Updating SnTAttribute"));
}

float AC_Character::AttackDmg(float ChanceToCrit)
{
    if(ChanceToCrit <= 0)  return GetAtkDmg();
    
    float RandomFloat = FMath::FRand();
    if(RandomFloat <= ChanceToCrit)
    {
        return GetCritAtkDmg();
    }
    return GetAtkDmg();
}

float AC_Character::AttackMindDmg(float ChanceToCrit)
{
    if(ChanceToCrit <= 0)  return GetFinalChari();
    
    float RandomFloat = FMath::FRand();
    if(RandomFloat <= ChanceToCrit)
    {
        return GetFinalChariCritDmg();
    }
    return GetFinalChari();
}


void AC_Character::SetGPTagCount(FGameplayTag TagType, int Count)
{
    AbilitySystemComponent->SetLooseGameplayTagCount(TagType, Count);
}

int AC_Character::GetGPTagCount(FGameplayTag TagType)
{
    if (AbilitySystemComponent)
    {
        // 获取特定 Tag 的计数
        return AbilitySystemComponent->GetGameplayTagCount(TagType);
    }
    return 0;  // 如果 AbilitySystemComponent 为 nullptr，返回 0
}

void AC_Character::GotStunFor(float StunTime)
{
    SetInputCtrl(false);
    // 设置 Stun 状态和 Buff 标签
    SetGPTagCount(FGameplayTag::RequestGameplayTag(FName("State.Stun")), 1);
    SetGPTagCount(FGameplayTag::RequestGameplayTag(FName("Buff.Stun")), 1);

    // 使用静态定时器句柄
    static FTimerHandle TimerHandle;

    // 使用全局定时器句柄
    GetWorld()->GetTimerManager().SetTimer(
        TimerHandle, // 使用全局定时器句柄
        this, // 当前对象
        &AC_Character::RemoveStunTags, // 定时器触发时调用的函数
        StunTime, // 延迟的时间
        false // 是否重复调用
    );
}

void AC_Character::RemoveStunTags()
{
    SetInputCtrl(true);
    SetGPTagCount(FGameplayTag::RequestGameplayTag(FName("State.Stun")), 0);
    SetGPTagCount(FGameplayTag::RequestGameplayTag(FName("Buff.Stun")), 0);
}

void AC_Character::SetInputCtrl(bool bEnableInput)
{
    AController* CharacterController = GetController();  // 获取当前控制器

    if (CharacterController)
    {
        if (bEnableInput)
        {
            if (APlayerController* PlayerController = Cast<APlayerController>(CharacterController))
            {
                EnableInput(PlayerController);  // 启用玩家输入
            }
            else if (AAIController* AIController = Cast<AAIController>(CharacterController))
            {
                // 恢复AI控制的输入
                AIController->SetIgnoreMoveInput(false);  // 恢复移动输入
                AIController->SetIgnoreLookInput(false);  // 恢复视角输入
                
                // 恢复AI行为树逻辑
                if (AIController->BrainComponent)  // 确保AIController有BrainComponent
                {
                    UBehaviorTreeComponent* BehaviorTreeComponent = Cast<UBehaviorTreeComponent>(AIController->BrainComponent);
                    if (BehaviorTreeComponent)
                    {
                        BehaviorTreeComponent->RestartLogic();  // 恢复行为树的执行
                    }
                }
            }

            // 恢复角色的移动
            if (UCharacterMovementComponent* MovementComponent = GetCharacterMovement())
            {
                MovementComponent->SetMovementMode(MOVE_Walking);  // 恢复为可行走状态
            }
        }
        else
        {
            if (APlayerController* PlayerController = Cast<APlayerController>(CharacterController))
            {
                DisableInput(PlayerController);  // 禁用玩家输入
            }
            else if (AAIController* AIController = Cast<AAIController>(CharacterController))
            {
                // 停止AI的行为树
                if (AIController->BrainComponent)  // 确保AIController有BrainComponent
                {
                    UBehaviorTreeComponent* BehaviorTreeComponent = Cast<UBehaviorTreeComponent>(AIController->BrainComponent);
                    if (BehaviorTreeComponent)
                    {
                        BehaviorTreeComponent->StopLogic(TEXT("AI Disabled"));  // 停止行为树
                    }
                }
            }

            // 禁用角色的移动
            if (UCharacterMovementComponent* MovementComponent = GetCharacterMovement())
            {
                MovementComponent->DisableMovement();  // 禁用角色移动
            }

            // 停止角色当前所有的运动
            //StopMovementImmediately();
        }
    }
}


#pragma endregion


//AbilitySystem的Get和Remove
#pragma region
UAbilitySystemComponent* AC_Character::GetAbilitySystemComponent() const
{
    UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::GetAbilitySystemComponent called"));
    return AbilitySystemComponent.Get();
}
bool AC_Character::IsAlive() const
{
    return GetHealth() > 0.0f;
}

void AC_Character::ApplyGEToTarget(UAbilitySystemComponent* TargetASC, TSubclassOf<UGameplayEffect> ApplyGE)
{
    UE_LOG(LogTemp, Warning, TEXT("AC_Character::ApplyGEToTarget: called"));

    if (!TargetASC || !AbilitySystemComponent || !ApplyGE) 
    {
        UE_LOG(LogTemp, Warning, TEXT("AC_Character::ApplyGEToTarget:ApplyGEToTarget failed due to invalid input!"));
        return;
    }
    // 创建 Gameplay Effect Spec
    FGameplayEffectSpecHandle GESpecHandle = TargetASC->MakeOutgoingSpec(ApplyGE, GetCurLevel(), AbilitySystemComponent->MakeEffectContext());
    if (GESpecHandle.IsValid()) // 检查 Spec 是否有效
    {
        // 将效果应用于目标
        AbilitySystemComponent->ApplyGameplayEffectSpecToTarget(*GESpecHandle.Data.Get(), TargetASC);
    }
    else
    {
        UE_LOG(LogTemp, Warning, TEXT("AC_Character::ApplyGEToTarget:Failed to create a valid GameplayEffectSpec in ApplyGEToTarget."));
    }
}

void AC_Character::ApplyGEWithMagnitude(float GEMagnitude, FGameplayTag GETag,
    UAbilitySystemComponent* TargetASC, TSubclassOf<UGameplayEffect> ApplyGE)
{
    UE_LOG(LogTemp, Warning, TEXT("AC_Character::ApplyGEWithMagnitude: called"));

    if (!TargetASC || !AbilitySystemComponent || !ApplyGE) 
    {
        UE_LOG(LogTemp, Warning, TEXT("AC_Character::ApplyGEToTarget:ApplyGEWithMagnitude failed due to invalid input!"));
        return;
    }

    // 创建 Gameplay Effect Spec
    FGameplayEffectSpecHandle GESpecHandle = TargetASC->MakeOutgoingSpec(ApplyGE, GetCurLevel(), AbilitySystemComponent->MakeEffectContext());
    
    if (GESpecHandle.IsValid()) // 检查 Spec 是否有效
    {
        // Assign Tag Set by Caller Magnitude
        FGameplayEffectSpec* Spec = GESpecHandle.Data.Get();
        if (Spec)
        {
            // 设置标签和幅度
            Spec->SetByCallerTagMagnitudes.Add(GETag, GEMagnitude); 
            UE_LOG(LogTemp, Warning, TEXT("AC_Character::ApplyGEWithMagnitude:Tag: %s, Magnitude: %f"), *GETag.ToString(), GEMagnitude);
        }

        // 将效果应用于目标
        AbilitySystemComponent->ApplyGameplayEffectSpecToTarget(*Spec, TargetASC);
    }
    else
    {
        UE_LOG(LogTemp, Warning, TEXT("AC_Character::ApplyGEWithMagnitude:Failed to create a valid GameplayEffectSpec in ApplyGEToTarget."));
    }
}



void AC_Character::RemoveCharacterAbilities()
{
    UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::RemoveCharacterAbilities called"));
    if(GetLocalRole() != ROLE_Authority || !AbilitySystemComponent || !AbilitySystemComponent->CharacterAbilitiesGiven)
    {
        UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::RemoveCharacterAbilities: Invalid conditions, aborting"));
        return;
    }
    TArray<FGameplayAbilitySpecHandle> AbilitiesToRemove;
    for(const FGameplayAbilitySpec& Spec : AbilitySystemComponent->GetActivatableAbilities()){
        if((Spec.SourceObject == this) && CharacterAbilities.Contains(Spec.Ability->GetClass()))
        {
            AbilitiesToRemove.Add(Spec.Handle);
        }
    }
    for(int32 i = 0; i < AbilitiesToRemove.Num(); i++)
    {
        AbilitySystemComponent->ClearAbility(AbilitiesToRemove[i]);
    }
    AbilitySystemComponent->CharacterAbilitiesGiven = false;
    UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::RemoveCharacterAbilities: Abilities removed successfully"));
}

#pragma endregion

//Get与Set
#pragma region
// Resources
float AC_Character::GetCoin() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetCoin();
    }
    return 0.0f;
}

void AC_Character::SetCoin(float CoinValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetCoin(CoinValue);
    }
}

float AC_Character::GetSourcePoint() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSourcePoint();
    }
    return 0.0f;
}

void AC_Character::SetSourcePoint(float SourcePointValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetSourcePoint(SourcePointValue);
    }
}

float AC_Character::GetCurExp() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetCurExp();
    }
    return 0.0f;
}

void AC_Character::SetCurExp(float CurExpValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetCurExp(CurExpValue);
    }
}

float AC_Character::GetCurLevel() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetCurLevel();
    }
    return 0.0f;
}

void AC_Character::SetCurLevel(float CurLevelValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetCurLevel(CurLevelValue);
    }
}

float AC_Character::GetTargetLevel() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetTargetLevel();
    }
    return 0.0f;
}

void AC_Character::SetTargetLevel(float TargetLevelValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetTargetLevel(TargetLevelValue);
    }
}

// Health
float AC_Character::GetHealth() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetHealth();
    }
    return 0.0f;
}

void AC_Character::SetHealth(float HealthValue)
{
    //UE_LOG(LogTemp,Error,TEXT("AC_Character::SetHealth: SetHealth called"));
    if (AttributeSetBase)
    {
        AttributeSetBase->SetHealth(HealthValue);
        UE_LOG(LogTemp,Error,TEXT("AC_Character::SetHealth: Health Set To %f"), HealthValue);
        //UE_LOG(LogTemp,Error,TEXT("AC_Character::SetHealth: isDead = %d"), isDead);
        if(GetHealth() <= 0 && !isDead)
        {
            //UE_LOG(LogTemp,Error,TEXT("AC_Character::SetHealth: SetHealth called"));
            Die();
        }
    }
}

float AC_Character::GetStartHealth() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetStartHealth();
    }
    return 0.0f;
}

void AC_Character::SetStartHealth(float StartHealthValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetStartHealth(StartHealthValue);
    }
}

float AC_Character::GetItemHealthInc() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemHealthInc();
    }
    return 0.0f;
}

void AC_Character::SetItemHealthInc(float ItemHealthIncValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemHealthInc(ItemHealthIncValue);
    }
}

float AC_Character::GetMaxMind() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetMaxMind();
    }
    return 0.0f;
}

void AC_Character::SetMaxMind(float MaxMindValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetMaxMind(MaxMindValue);
    }
}

float AC_Character::GetCurMind() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetCurMind();
    }
    return 0.0f;
}

void AC_Character::SetCurMind(float CurMindValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetCurMind(CurMindValue);
    }
}

float AC_Character::GetItemChariWeakMult() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemChariWeakMult();
    }
    return 0.0f;
}

void AC_Character::SetItemChariWeakMult(float ItemChariWeakMultValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemChariWeakMult(ItemChariWeakMultValue);
    }
}

float AC_Character::GetHealthResistance() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetHealthResistance();
    }
    return 0.0f;
}

void AC_Character::SetHealthResistance(float HealthResistanceValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetHealthResistance(HealthResistanceValue);
    }
}

float AC_Character::GetShield() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetShield();
    }
    return 0.0f;
}

void AC_Character::SetShield(float ShieldValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetShield(ShieldValue);
    }
}

float AC_Character::GetMaxShield() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetMaxShield();
    }
    return 0.0f;
}

void AC_Character::SetMaxShield(float MaxShieldValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetMaxShield(MaxShieldValue);
    }
}

float AC_Character::GetPermanentShield() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetPermanentShield();
    }
    return 0.0f;
}

void AC_Character::SetPermanentShield(float PermanentShieldValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetPermanentShield(PermanentShieldValue);
    }
}

float AC_Character::GetPermanentShieldMax() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetPermanentShieldMax();
    }
    return 0.0f;
}

void AC_Character::SetPermanentShieldMax(float PermanentShieldMaxValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetPermanentShieldMax(PermanentShieldMaxValue);
    }
}

// Thresholds
float AC_Character::GetHighHealthThreshold() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetHighHealthThreshold();
    }
    return 0.0f;
}

void AC_Character::SetHighHealthThreshold(float HighHealthThresholdValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetHighHealthThreshold(HighHealthThresholdValue);
    }
}

float AC_Character::GetLowHealthThreshold() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetLowHealthThreshold();
    }
    return 0.0f;
}

void AC_Character::SetLowHealthThreshold(float LowHealthThresholdValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetLowHealthThreshold(LowHealthThresholdValue);
    }
}

float AC_Character::GetHighAggroThreshold() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetHighAggroThreshold();
    }
    return 0.0f;
}

void AC_Character::SetHighAggroThreshold(float HighAggroThresholdValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetHighAggroThreshold(HighAggroThresholdValue);
    }
}

float AC_Character::GetLowAggroThreshold() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetLowAggroThreshold();
    }
    return 0.0f;
}

void AC_Character::SetLowAggroThreshold(float LowAggroThresholdValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetLowAggroThreshold(LowAggroThresholdValue);
    }
}

float AC_Character::GetHighMindThreshold() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetHighMindThreshold();
    }
    return 0.0f;
}

void AC_Character::SetHighMindThreshold(float HighMindThresholdValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetHighMindThreshold(HighMindThresholdValue);
    }
}

float AC_Character::GetLowMindThreshold() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetLowMindThreshold();
    }
    return 0.0f;
}

void AC_Character::SetLowMindThreshold(float LowMindThresholdValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetLowMindThreshold(LowMindThresholdValue);
    }
}

// Attack and Defense
float AC_Character::GetArmor() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetArmor();
    }
    return 0.0f;
}

void AC_Character::SetArmor(float ArmorValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetArmor(ArmorValue);
    }
}

float AC_Character::GetArmorPiercing() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetArmorPiercing();
    }
    return 0.0f;
}

void AC_Character::SetArmorPiercing(float ArmorPiercingValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetArmorPiercing(ArmorPiercingValue);
    }
}

float AC_Character::GetLifeSteal() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetLifeSteal();
    }
    return 0.0f;
}

void AC_Character::SetLifeSteal(float LifeStealValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetLifeSteal(LifeStealValue);
    }
}

float AC_Character::GetBaseArmor() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetBaseArmor();
    }
    return 0.0f;
}

void AC_Character::SetBaseArmor(float BaseArmorValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetBaseArmor(BaseArmorValue);
    }
}

float AC_Character::GetItemArmorInc() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemArmorInc();
    }
    return 0.0f;
}

void AC_Character::SetItemArmorInc(float ItemArmorIncValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemArmorInc(ItemArmorIncValue);
    }
}

float AC_Character::GetItemAttackWeakMult() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemAttackWeakMult();
    }
    return 0.0f;
}

void AC_Character::SetItemAttackWeakMult(float ItemAttackWeakMultValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemAttackWeakMult(ItemAttackWeakMultValue);
    }
}

float AC_Character::GetAtkCritRate() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetAtkCritRate();
    }
    return 0.0f;
}

void AC_Character::SetAtkCritRate(float AtkCritRateValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetAtkCritRate(AtkCritRateValue);
    }
}

float AC_Character::GetItemAtkBaseRatio() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemAtkBaseRatio();
    }
    return 0.0f;
}

void AC_Character::SetItemAtkBaseRatio(float ItemAtkBaseRatioValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemAtkBaseRatio(ItemAtkBaseRatioValue);
    }
}

float AC_Character::GetItemAtkFinalRatio() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemAtkFinalRatio();
    }
    return 0.0f;
}

void AC_Character::SetItemAtkFinalRatio(float ItemAtkFinalRatioValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemAtkFinalRatio(ItemAtkFinalRatioValue);
    }
}

float AC_Character::GetInitAtkPower() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetInitAtkPower();
    }
    return 0.0f;
}

void AC_Character::SetInitAtkPower(float InitAtkPowerValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetInitAtkPower(InitAtkPowerValue);
    }
}

float AC_Character::GetAtkGrowthMult() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetAtkGrowthMult();
    }
    return 0.0f;
}

void AC_Character::SetAtkGrowthMult(float AtkGrowthMultValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetAtkGrowthMult(AtkGrowthMultValue);
    }
}

float AC_Character::GetBaseCritRate() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetBaseCritRate();
    }
    return 0.0f;
}

void AC_Character::SetBaseCritRate(float BaseCritRateValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetBaseCritRate(BaseCritRateValue);
    }
}

float AC_Character::GetBaseCritDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetBaseCritDmg();
    }
    return 0.0f;
}

void AC_Character::SetBaseCritDmg(float BaseCritDmgValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetBaseCritDmg(BaseCritDmgValue);
    }
}

float AC_Character::GetAtkCritDmgRate() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetAtkCritDmgRate();
    }
    return 0.0f;
}

void AC_Character::SetAtkCritDmgRate(float AtkCritDmgRateValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetAtkCritDmgRate(AtkCritDmgRateValue);
    }
}

float AC_Character::GetItemAtkPowMult() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemAtkPowMult();
    }
    return 0.0f;
}

void AC_Character::SetItemAtkPowMult(float ItemAtkPowMultValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemAtkPowMult(ItemAtkPowMultValue);
    }
}

float AC_Character::GetItemAtkPowInc() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemAtkPowInc();
    }
    return 0.0f;
}

void AC_Character::SetItemAtkPowInc(float ItemAtkPowIncValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemAtkPowInc(ItemAtkPowIncValue);
    }
}

float AC_Character::GetItemCritRateInc() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemCritRateInc();
    }
    return 0.0f;
}

void AC_Character::SetItemCritRateInc(float ItemCritRateIncValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemCritRateInc(ItemCritRateIncValue);
    }
}

float AC_Character::GetItemCritDmgMult() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemCritDmgMult();
    }
    return 0.0f;
}

void AC_Character::SetItemCritDmgMult(float ItemCritDmgMultValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemCritDmgMult(ItemCritDmgMultValue);
    }
}

// Movement
float AC_Character::GetBaseMoveSpeed() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetBaseMoveSpeed();
    }
    return 0.0f;
}

void AC_Character::SetBaseMoveSpeed(float BaseMoveSpeedValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetBaseMoveSpeed(BaseMoveSpeedValue);
    }
}

float AC_Character::GetMoveSpeedMult() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetMoveSpeedMult();
    }
    return 0.0f;
}

void AC_Character::SetMoveSpeedMult(float MoveSpeedMultValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetMoveSpeedMult(MoveSpeedMultValue);
    }
}

float AC_Character::GetItemMoveSpeedInc() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemMoveSpeedInc();
    }
    return 0.0f;
}
void AC_Character::SetItemMoveSpeedInc(float ItemMoveSpeedIncValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemMoveSpeedInc(ItemMoveSpeedIncValue);
    }
}

float AC_Character::GetRunSpeedMult() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetRunSpeedMult();
    }
    return 0.0f;
}

void AC_Character::SetRunSpeedMult(float RunSpeedMultValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetRunSpeedMult(RunSpeedMultValue);
    }
}

float AC_Character::GetMaxJumpNum() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetMaxJumpNum();
    }
    return 0.0f;
}

void AC_Character::SetMaxJumpNum(float MaxJumpNumValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetMaxJumpNum(MaxJumpNumValue);
    }
}

float AC_Character::GetBaseJumpImpulse() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetBaseJumpImpulse();
    }
    return 0.0f;
}

void AC_Character::SetBaseJumpImpulse(float BaseJumpImpulseValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetBaseJumpImpulse(BaseJumpImpulseValue);
    }
}

float AC_Character::GetItemJumpImpulse() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemJumpImpulse();
    }
    return 0.0f;
}

void AC_Character::SetItemJumpImpulse(float ItemJumpImpulseValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemJumpImpulse(ItemJumpImpulseValue);
    }
}

float AC_Character::GetItemFwdImpulse() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemFwdImpulse();
    }
    return 0.0f;
}

void AC_Character::SetItemFwdImpulse(float ItemFwdImpulseValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemFwdImpulse(ItemFwdImpulseValue);
    }
}

bool AC_Character::GetCanFly() const
{
    if (AttributeSetBase)
    {
        if(AttributeSetBase->GetCanFly() <= 0.0f) return false;
        return true;
    }
    return false;
}

void AC_Character::SetCanFly(bool CanFlyValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetCanFly(CanFlyValue);
    }
}

float AC_Character::GetFlyTime() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetFlyTime();
    }
    return 0.0f;
}

void AC_Character::SetFlyTime(float FlyTimeValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetFlyTime(FlyTimeValue);
    }
}

float AC_Character::GetCurFlyTime() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetCurFlyTime();
    }
    return 0.0f;
}

void AC_Character::SetCurFlyTime(float CurFlyTimeValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetCurFlyTime(CurFlyTimeValue);
    }
}

float AC_Character::GetFlyRecoveryRate() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetFlyRecoveryRate();
    }
    return 0.0f;
}

void AC_Character::SetFlyRecoveryRate(float FlyRecoveryRateValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetFlyRecoveryRate(FlyRecoveryRateValue);
    }
}

// Skills
float AC_Character::GetAttackRate() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetAttackRate();
    }
    return 0.0f;
}

void AC_Character::SetAttackRate(float AttackRateValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetAttackRate(AttackRateValue);
    }
}

float AC_Character::GetBaseAtkDuration() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetBaseAtkDuration();
    }
    return 0.0f;
}

void AC_Character::SetBaseAtkDuration(float BaseAtkDurationValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetBaseAtkDuration(BaseAtkDurationValue);
    }
}

float AC_Character::GetSuddenAttackRate() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSuddenAttackRate();
    }
    return 0.0f;
}

void AC_Character::SetSuddenAttackRate(float SuddenAttackRateValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetSuddenAttackRate(SuddenAttackRateValue);
    }
}

float AC_Character::GetSkill_CurNum1() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CurNum1();
    }
    return 0.0f;
}

void AC_Character::SetSkill_CurNum1(float Skill_CurNum1Value)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetSkill_CurNum1(Skill_CurNum1Value);
    }
}

float AC_Character::GetSkill_CurNum2() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CurNum2();
    }
    return 0.0f;
}

void AC_Character::SetSkill_CurNum2(float Skill_CurNum2Value)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetSkill_CurNum2(Skill_CurNum2Value);
    }
}

float AC_Character::GetSkill_CurNum3() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CurNum3();
    }
    return 0.0f;
}

void AC_Character::SetSkill_CurNum3(float Skill_CurNum3Value)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetSkill_CurNum3(Skill_CurNum3Value);
    }
}

float AC_Character::GetSkill_CurNum4() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CurNum4();
    }
    return 0.0f;
}

void AC_Character::SetSkill_CurNum4(float Skill_CurNum4Value)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetSkill_CurNum4(Skill_CurNum4Value);
    }
}

float AC_Character::GetSkill_CurNum5() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CurNum5();
    }
    return 0.0f;
}

void AC_Character::SetSkill_CurNum5(float Skill_CurNum5Value)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetSkill_CurNum5(Skill_CurNum5Value);
    }
}

float AC_Character::GetSkill_CurNum6() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CurNum6();
    }
    return 0.0f;
}

void AC_Character::SetSkill_CurNum6(float Skill_CurNum6Value)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetSkill_CurNum6(Skill_CurNum6Value);
    }
}

float AC_Character::GetSkill_MaxNum1() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_MaxNum1();
    }
    return 0.0f;
}

void AC_Character::SetSkill_MaxNum1(float Skill_MaxNum1Value)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetSkill_MaxNum1(Skill_MaxNum1Value);
    }
}

float AC_Character::GetSkill_MaxNum2() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_MaxNum2();
    }
    return 0.0f;
}

void AC_Character::SetSkill_MaxNum2(float Skill_MaxNum2Value)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetSkill_MaxNum2(Skill_MaxNum2Value);
    }
}

float AC_Character::GetSkill_MaxNum3() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_MaxNum3();
    }
    return 0.0f;
}

void AC_Character::SetSkill_MaxNum3(float Skill_MaxNum3Value)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetSkill_MaxNum3(Skill_MaxNum3Value);
    }
}

float AC_Character::GetSkill_MaxNum4() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_MaxNum4();
    }
    return 0.0f;
}

void AC_Character::SetSkill_MaxNum4(float Skill_MaxNum4Value)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetSkill_MaxNum4(Skill_MaxNum4Value);
    }
}

float AC_Character::GetSkill_MaxNum5() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_MaxNum5();
    }
    return 0.0f;
}

void AC_Character::SetSkill_MaxNum5(float Skill_MaxNum5Value)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetSkill_MaxNum5(Skill_MaxNum5Value);
    }
}

float AC_Character::GetSkill_MaxNum6() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_MaxNum6();
    }
    return 0.0f;
}

void AC_Character::SetSkill_MaxNum6(float Skill_MaxNum6Value)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetSkill_MaxNum6(Skill_MaxNum6Value);
    }
}

float AC_Character::GetSkill_CDBase1() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CDBase1();
    }
    return 0.0f;
}

void AC_Character::SetSkill_CDBase1(float Skill_CDBase1Value)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetSkill_CDBase1(Skill_CDBase1Value);
    }
}

float AC_Character::GetSkill_CDBase2() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CDBase2();
    }
    return 0.0f;
}

void AC_Character::SetSkill_CDBase2(float Skill_CDBase2Value)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetSkill_CDBase2(Skill_CDBase2Value);
    }
}

float AC_Character::GetSkill_CDBase3() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CDBase3();
    }
    return 0.0f;
}

void AC_Character::SetSkill_CDBase3(float Skill_CDBase3Value)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetSkill_CDBase3(Skill_CDBase3Value);
    }
}

float AC_Character::GetSkill_CDBase4() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CDBase4();
    }
    return 0.0f;
}

void AC_Character::SetSkill_CDBase4(float Skill_CDBase4Value)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetSkill_CDBase4(Skill_CDBase4Value);
    }
}

float AC_Character::GetSkill_CDBase5() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CDBase5();
    }
    return 0.0f;
}

void AC_Character::SetSkill_CDBase5(float Skill_CDBase5Value)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetSkill_CDBase5(Skill_CDBase5Value);
    }
}

float AC_Character::GetSkill_CDBase6() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CDBase6();
    }
    return 0.0f;
}

void AC_Character::SetSkill_CDBase6(float Skill_CDBase6Value)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetSkill_CDBase6(Skill_CDBase6Value);
    }
}

float AC_Character::GetSkill_CDReduction1() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSkill_CDReduction1();
    }
    return 0.0f;
}

void AC_Character::SetSkill_CDReduction1(float Skill_CDReduction1Value)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetSkill_CDReduction1(Skill_CDReduction1Value);
    }
}

float AC_Character::GetReduceCDRate() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetReduceCDRate();
    }
    return 0.0f;
}

void AC_Character::SetReduceCDRate(float ReduceCDRateValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetReduceCDRate(ReduceCDRateValue);
    }
}

// Mind and Charisma
float AC_Character::GetMind() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetMind();
    }
    return 0.0f;
}

void AC_Character::SetMind(float MindValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetMind(MindValue);
    }
}

float AC_Character::GetItemChariRedBaseVal() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemChariRedBaseVal();
    }
    return 0.0f;
}

void AC_Character::SetItemChariRedBaseVal(float ItemChariRedBaseValValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemChariRedBaseVal(ItemChariRedBaseValValue);
    }
}

float AC_Character::GetItemChariRedFinalVal() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemChariRedFinalVal();
    }
    return 0.0f;
}

void AC_Character::SetItemChariRedFinalVal(float ItemChariRedFinalValValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemChariRedFinalVal(ItemChariRedFinalValValue);
    }
}

float AC_Character::GetBaseChariCritRate() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetBaseChariCritRate();
    }
    return 0.0f;
}

void AC_Character::SetBaseChariCritRate(float BaseChariCritRateValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetBaseChariCritRate(BaseChariCritRateValue);
    }
}

float AC_Character::GetInitChariVal() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetInitChariVal();
    }
    return 0.0f;
}

void AC_Character::SetInitChariVal(float InitChariValValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetInitChariVal(InitChariValValue);
    }
}

float AC_Character::GetChariGrowthMult() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetChariGrowthMult();
    }
    return 0.0f;
}

void AC_Character::SetChariGrowthMult(float ChariGrowthMultValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetChariGrowthMult(ChariGrowthMultValue);
    }
}

float AC_Character::GetItemChariMult() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemChariMult();
    }
    return 0.0f;
}

void AC_Character::SetItemChariMult(float ItemChariMultValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemChariMult(ItemChariMultValue);
    }
}

float AC_Character::GetItemChariInc() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemChariInc();
    }
    return 0.0f;
}

void AC_Character::SetItemChariInc(float ItemChariIncValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemChariInc(ItemChariIncValue);
    }
}

float AC_Character::GetItemChariCritRateInc() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemChariCritRateInc();
    }
    return 0.0f;
}

void AC_Character::SetItemChariCritRateInc(float ItemChariCritRateIncValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemChariCritRateInc(ItemChariCritRateIncValue);
    }
}

float AC_Character::GetFinalChariDmgNoCrit() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetFinalChariDmgNoCrit();
    }
    return 0.0f;
}

void AC_Character::SetFinalChariDmgNoCrit(float FinalChariDmgNoCritValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetFinalChariDmgNoCrit(FinalChariDmgNoCritValue);
    }
}

float AC_Character::GetBaseChariCritDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetBaseChariCritDmg();
    }
    return 0.0f;
}

void AC_Character::SetBaseChariCritDmg(float BaseChariCritDmgValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetBaseChariCritDmg(BaseChariCritDmgValue);
    }
}

float AC_Character::GetItemChariCritDmgMult() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemChariCritDmgMult();
    }
    return 0.0f;
}

void AC_Character::SetItemChariCritDmgMult(float ItemChariCritDmgMultValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemChariCritDmgMult(ItemChariCritDmgMultValue);
    }
}

float AC_Character::GetChariCritDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetChariCritDmg();
    }
    return 0.0f;
}

void AC_Character::SetChariCritDmg(float ChariCritDmgValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetChariCritDmg(ChariCritDmgValue);
    }
}

float AC_Character::GetChariRedCritDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetChariRedCritDmg();
    }
    return 0.0f;
}

void AC_Character::SetChariRedCritDmg(float ChariRedCritDmgValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetChariRedCritDmg(ChariRedCritDmgValue);
    }
}

float AC_Character::GetMaxAggro() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetMaxAggro();
    }
    return 0.0f;
}

void AC_Character::SetMaxAggro(float MaxAggroValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetMaxAggro(MaxAggroValue);
    }
}

float AC_Character::GetCurAggro() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetCurAggro();
    }
    return 0.0f;
}

void AC_Character::SetCurAggro(float CurAggroValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetCurAggro(CurAggroValue);
    }
}

// Special Attributes
float AC_Character::GetAttackType() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetAttackType();
    }
    return 0.0f;
}

void AC_Character::SetAttackType(float AttackTypeValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetAttackType(AttackTypeValue);
    }
}

float AC_Character::GetDefReviveCount() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetDefReviveCount();
    }
    return 0.0f;
}

void AC_Character::SetDefReviveCount(float DefReviveCountValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetDefReviveCount(DefReviveCountValue);
    }
}

float AC_Character::GetItemReviveCount() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemReviveCount();
    }
    return 0.0f;
}

void AC_Character::SetItemReviveCount(float ItemReviveCountValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemReviveCount(ItemReviveCountValue);
    }
}

float AC_Character::GetCurReviveCount() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetCurReviveCount();
    }
    return 0.0f;
}

void AC_Character::SetCurReviveCount(float CurReviveCountValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetCurReviveCount(CurReviveCountValue);
    }
}

float AC_Character::GetItemTriggerCoeff() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemTriggerCoeff();
    }
    return 0.0f;
}

void AC_Character::SetItemTriggerCoeff(float ItemTriggerCoeffValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemTriggerCoeff(ItemTriggerCoeffValue);
    }
}

float AC_Character::GetItemBaseDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemBaseDmg();
    }
    return 0.0f;
}

void AC_Character::SetItemBaseDmg(float ItemBaseDmgValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemBaseDmg(ItemBaseDmgValue);
    }
}

float AC_Character::GetItemBaseChari() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemBaseChari();
    }
    return 0.0f;
}

void AC_Character::SetItemBaseChari(float ItemBaseChariValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemBaseChari(ItemBaseChariValue);
    }
}

float AC_Character::GetSleepTime() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetSleepTime();
    }
    return 0.0f;
}

void AC_Character::SetSleepTime(float SleepTimeValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetSleepTime(SleepTimeValue);
    }
}

float AC_Character::GetTest_BaseAttackBuff_1() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetTest_BaseAttackBuff_1();
    }
    return 0.0f;
}

void AC_Character::SetTest_BaseAttackBuff_1(float Test_BaseAttackBuff_1Value)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetTest_BaseAttackBuff_1(Test_BaseAttackBuff_1Value);
    }
}

// Derived Attributes
float AC_Character::GetExp() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetExp();
    }
    return 0.0f;
}

void AC_Character::SetExp(float ExpValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetExp(ExpValue);
    }
}

float AC_Character::GetBaseHealth() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetBaseHealth();
    }
    return 0.0f;
}

void AC_Character::SetBaseHealth(float BaseHealthValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetBaseHealth(BaseHealthValue);
    }
}

float AC_Character::GetBaseAttack() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetBaseAttack();
    }
    return 0.0f;
}

void AC_Character::SetBaseAttack(float BaseAttackValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetBaseAttack(BaseAttackValue);
    }
}

float AC_Character::GetFinalCritRate() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetFinalCritRate();
    }
    return 0.0f;
}

void AC_Character::SetFinalCritRate(float FinalCritRateValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetFinalCritRate(FinalCritRateValue);
    }
}

float AC_Character::GetAttackVulnerability() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetAttackVulnerability();
    }
    return 0.0f;
}

void AC_Character::SetAttackVulnerability(float AttackVulnerabilityValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetAttackVulnerability(AttackVulnerabilityValue);
    }
}

float AC_Character::GetAttackDuration() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetAttackDuration();
    }
    return 0.0f;
}

void AC_Character::SetAttackDuration(float AttackDurationValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetAttackDuration(AttackDurationValue);
    }
}

float AC_Character::GetWalkSpeed() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetWalkSpeed();
    }
    return 0.0f;
}

void AC_Character::SetWalkSpeed(float WalkSpeedValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetWalkSpeed(WalkSpeedValue);
    }
}

float AC_Character::GetRunSpeed() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetRunSpeed();
    }
    return 0.0f;
}

void AC_Character::SetRunSpeed(float RunSpeedValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetRunSpeed(RunSpeedValue);
    }
}

float AC_Character::GetTotalImpulse() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetTotalImpulse();
    }
    return 0.0f;
}

void AC_Character::SetTotalImpulse(float TotalImpulseValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetTotalImpulse(TotalImpulseValue);
    }
}

float AC_Character::GetBaseChariReduction() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetBaseChariReduction();
    }
    return 0.0f;
}

void AC_Character::SetBaseChariReduction(float BaseChariReductionValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetBaseChariReduction(BaseChariReductionValue);
    }
}

float AC_Character::GetFinalChariCritRate() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetFinalChariCritRate();
    }
    return 0.0f;
}

void AC_Character::SetFinalChariCritRate(float FinalChariCritRateValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetFinalChariCritRate(FinalChariCritRateValue);
    }
}

float AC_Character::GetFinalChariCritDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetFinalChariCritDmg();
    }
    return 0.0f;
}

void AC_Character::SetFinalChariCritDmg(float FinalChariCritDmgValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetFinalChariCritDmg(FinalChariCritDmgValue);
    }
}

float AC_Character::GetChariVulnerability() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetChariVulnerability();
    }
    return 0.0f;
}

void AC_Character::SetChariVulnerability(float ChariVulnerabilityValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetChariVulnerability(ChariVulnerabilityValue);
    }
}

float AC_Character::GetFinalReviveCount() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetFinalReviveCount();
    }
    return 0.0f;
}

void AC_Character::SetFinalReviveCount(float FinalReviveCountValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetFinalReviveCount(FinalReviveCountValue);
    }
}

float AC_Character::GetItemTriggerProb() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemTriggerProb();
    }
    return 0.0f;
}

void AC_Character::SetItemTriggerProb(float ItemTriggerProbValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemTriggerProb(ItemTriggerProbValue);
    }
}

float AC_Character::GetFinalTriggerProb() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetFinalTriggerProb();
    }
    return 0.0f;
}

void AC_Character::SetFinalTriggerProb(float FinalTriggerProbValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetFinalTriggerProb(FinalTriggerProbValue);
    }
}

float AC_Character::GetNatuRecoveryPer() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetNatuRecoveryPer();
    }
    return 0.0f;
}

void AC_Character::SetNatuRecoveryPer(float NatuRecoveryPerValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetNatuRecoveryPer(NatuRecoveryPerValue);
    }
}

float AC_Character::GetDamageTaken() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetDamageTaken();
    }
    return 0.0f;
}

void AC_Character::SetDamageTaken(float DamageTakenValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetDamageTaken(DamageTakenValue);
    }
}

float AC_Character::GetMindDamageTaken() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetMindDamageTaken();
    }
    return 0.0f;
}

void AC_Character::SetMindDamageTaken(float MindDamageTakenValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetMindDamageTaken(MindDamageTakenValue);
    }
}

float AC_Character::GetItemDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemDmg();
    }
    return 0.0f;
}

void AC_Character::SetItemDmg(float ItemDmgValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemDmg(ItemDmgValue);
    }
}

float AC_Character::GetItemCritDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemCritDmg();
    }
    return 0.0f;
}

void AC_Character::SetItemCritDmg(float ItemCritDmgValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemCritDmg(ItemCritDmgValue);
    }
}

float AC_Character::GetItemChari() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemChari();
    }
    return 0.0f;
}

void AC_Character::SetItemChari(float ItemChariValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemChari(ItemChariValue);
    }
}

float AC_Character::GetItemCritChari() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetItemCritChari();
    }
    return 0.0f;
}

void AC_Character::SetItemCritChari(float ItemCritChariValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetItemCritChari(ItemCritChariValue);
    }
}

// Tertiary Attributes
float AC_Character::GetFinalHealth() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetFinalHealth();
    }
    return 0.0f;
}

void AC_Character::SetFinalHealth(float FinalHealthValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetFinalHealth(FinalHealthValue);
    }
}

float AC_Character::GetMaxHealth() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetMaxHealth();
    }
    return 0.0f;
}

void AC_Character::SetMaxHealth(float MaxHealthValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetMaxHealth(MaxHealthValue);
    }
}

float AC_Character::GetAtkDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetAtkDmg();
    }
    return 0.0f;
}

void AC_Character::SetAtkDmg(float AtkDmgValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetAtkDmg(AtkDmgValue);
    }
}

float AC_Character::GetCritAtkDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetCritAtkDmg();
    }
    return 0.0f;
}

void AC_Character::SetCritAtkDmg(float CritAtkDmgValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetCritAtkDmg(CritAtkDmgValue);
    }
}

float AC_Character::GetFinalChari() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetFinalChari();
    }
    return 0.0f;
}

void AC_Character::SetFinalChari(float FinalChariValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetFinalChari(FinalChariValue);
    }
}

float AC_Character::GetEnmTakenChari() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetEnmTakenChari();
    }
    return 0.0f;
}

void AC_Character::SetEnmTakenChari(float EnmTakenChariValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetEnmTakenChari(EnmTakenChariValue);
    }
}

float AC_Character::GetHeroDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetHeroDmg();
    }
    return 0.0f;
}

void AC_Character::SetHeroDmg(float HeroDmgValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetHeroDmg(HeroDmgValue);
    }
}

float AC_Character::GetHeroCritDmg() const
{
    if (AttributeSetBase)
    {
        return AttributeSetBase->GetHeroCritDmg();
    }
    return 0.0f;
}

void AC_Character::SetHeroCritDmg(float HeroCritDmgValue)
{
    if (AttributeSetBase)
    {
        AttributeSetBase->SetHeroCritDmg(HeroCritDmgValue);
    }
}






#pragma endregion

//死亡功能
#pragma region
void AC_Character::Die()
{
    if(GetFinalReviveCount() > 0.0f)
    {
        SetCurReviveCount(GetCurReviveCount() + 1.0f);
        SetHealth(GetMaxHealth());
        return;
    }
    
    isDead = true;
    UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::Die called"));
    UE_LOG(LogTemp, Warning, TEXT("AC_Character::Die: CharacterName: %s"), *GetName());
    RemoveCharacterAbilities();
    GetCapsuleComponent()->SetCollisionEnabled(ECollisionEnabled::NoCollision);
    GetCharacterMovement()->GravityScale = 0;
    GetCharacterMovement()->Velocity = FVector(0);
    OnCharacterDied.Broadcast(this);
    if(AbilitySystemComponent){
        AbilitySystemComponent->CancelAbilities();
        FGameplayTagContainer EffectTagsToRemove;
        EffectTagsToRemove.AddTag(EffectRemoveOnDeathTag);
        int32 NumEffectsEremove = AbilitySystemComponent->RemoveActiveEffectsWithTags(EffectTagsToRemove);
        AbilitySystemComponent->AddLooseGameplayTag(DeadTag);
    }
    if (DeathMontage)
    {
        // 播放死亡蒙太奇，并获取其时长
        float MontageDuration = PlayAnimMontage(DeathMontage);

        // 如果蒙太奇播放成功（时长大于0）
        if (MontageDuration > 0.f)
        {
            // 设置延迟执行 FinishDying，延迟时间为蒙太奇时长
            GetWorld()->GetTimerManager().SetTimer(TimerHandle_DyingDelay, this, &AC_Character::FinishDying, MontageDuration, false);
        }
    }else
    {
        FinishDying();
    }
    UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::Die: Character died"));
}
void AC_Character::FinishDying()
{
    UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::FinishDying called"));
    Destroy();
}
#pragma endregion


//感化功能
#pragma region
void AC_Character::Influenced()
{
    OnCharacterInfluenced.Broadcast(this);
}
#pragma endregion

//受击
#pragma region
void AC_Character::TakePhysicsDamage(float DMGValue)
{
    OnCharacterDamaged.Broadcast(this, DMGValue);
}

void AC_Character::TakeMindDamage(float MDMGValue)
{
    OnCharacterMindDamaged.Broadcast(this, MDMGValue);
}
#pragma endregion

//初始化
#pragma region
//在开始时给予初始的技能StartupAbility
void AC_Character::AddCharacterAbilities()
{
    UE_LOG(LogTemp, Warning, TEXT("AC_Character::AddCharacterAbilities() called"));
}

//在开始时给予初始的效果StartupEffects
void AC_Character::AddEffects(TSubclassOf<class UGameplayEffect> GrantEffects)
{
    UE_LOG(LogTemp, Warning, TEXT("AC_Character::AddEffects(TSubclassOf<class UGameplayEffect> GrantEffects) called"));
}

//在开始时给予所有的初始的属性DefaultAttributes
void AC_Character::InitializeAttributes()
{
    UE_LOG(LogTemp, Warning, TEXT("AC_Character::InitializeAttributes() called"));
}


#pragma endregion
