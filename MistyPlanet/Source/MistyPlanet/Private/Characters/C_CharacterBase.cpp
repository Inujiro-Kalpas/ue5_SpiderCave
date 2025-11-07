// Fill out your copyright notice in the Description page of Project Settings.
#include "Characters/C_CharacterBase.h"
#include "Components/InputComponent.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "GameFramework/Controller.h"
#include "Kits/C_InteractionComp.h"
#include "Characters/Abilities/CharacterAbilitySystemComponent.h"
#include "Characters/Abilities/Attribute/CharacterAttributeSetBase.h"
#include "Characters/Abilities/CharacterGameplayAbility.h"
#include "Player/CharacterGI.h"
#include "Kits/C_PlayerState.h"
#include "Player/MPPlayerController.h"
#include "Engine/World.h"
#include "EngineUtils.h"
#include "Player/CharacterGI.h"
#include "Characters/C_EnemyBase.h"

AC_CharacterBase::AC_CharacterBase(const class FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer)
{
    GearTypeCount = 100;
    EveryGearCount.Init(0, GearTypeCount + 1);
    AllGearCount = 0;
    Weapon = CreateDefaultSubobject<USkeletalMeshComponent>("Weapon");
    Weapon->SetupAttachment(GetMesh(), FName("WeaponHandSocket"));
    Weapon->SetCollisionEnabled(ECollisionEnabled::NoCollision);

    
}

void AC_CharacterBase::Influenced()
{
    Super::Influenced();
    if (GetCurMind() <= 0 && BeInfluencedMontage)
    {
        PlayAnimMontage(BeInfluencedMontage);
    }
}



void AC_CharacterBase::BeginPlay()
{
    Super::BeginPlay();
    // Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
    /**装备最大种类现在为100，需要时直接改数字扩充即可*/
    // 确保 PlayerState 和 AbilitySystemComponent 正确绑定（关键！）
    if (AC_PlayerState* PS = GetPlayerState<AC_PlayerState>())
    {
        AbilitySystemComponent = Cast<UCharacterAbilitySystemComponent>(CharacterPS->GetAbilitySystemComponent());
        AbilitySystemComponent->InitAbilityActorInfo(PS, this); // 重新绑定ASC
    }
    
    CharacterPC = Cast<AMPPlayerController>(Cast<APlayerController>(GetController()));
    
    
}

void AC_CharacterBase::ChangeNum(int32 DeltaNum, int32 GearID)
{
    if(EveryGearCount[GearID] + DeltaNum < 0){return;}
	EveryGearCount[GearID] += DeltaNum;
    AllGearCount += DeltaNum;
    OnItemNumChange.Broadcast(DeltaNum, GearID);
}

int32 AC_CharacterBase::GetItemNum(int32 GearID)
{
    if (GearID > GearTypeCount || GearID <= 0)
    {
        return 0;
    }
    if(EveryGearCount.Num() < GearTypeCount)
    {
        EveryGearCount.Init(0, GearTypeCount + 1);
    }
    return EveryGearCount[GearID];
}

int32 AC_CharacterBase::GetAllItemNum(int32 GearID)
{
    return AllGearCount;
}

//输入
#pragma region

// Called to bind functionality to input
void AC_CharacterBase::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
    Super::SetupPlayerInputComponent(PlayerInputComponent);
    
    PlayerInputComponent->BindAction("Test_1", IE_Pressed, this, &AC_CharacterBase::Test_1);//按E开宝箱
    PlayerInputComponent->BindAction("SeconedInteractButton", IE_Pressed, this, &AC_CharacterBase::SeconedInteractButton);//按F开宝箱
}
void AC_CharacterBase::Test_1()
{
    if (InteractionComp) {
        InteractionComp->OnButtonInteract(this);
    }
}
void AC_CharacterBase::SeconedInteractButton()
{
    if (InteractionComp) {
        InteractionComp->OnSecButtonInteract(this);
    }
}

void AC_CharacterBase::OnRep_PlayerState()
{
    Super::OnRep_PlayerState();

    UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::OnRep_PlayerState called"));
    
    AC_PlayerState* PS = GetPlayerState<AC_PlayerState>();
    //UCharacterGI* GI = GetWorld()->GetGameInstance<UCharacterGI>();
    
    if(PS )//&& GI && GI->isIni < 2
    {
        UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::OnRep_PlayerState: PlayerState is valid"));
        InitializeStartingValues();
        //BindASCInput();
    }
    else
    {
        UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::OnRep_PlayerState: PlayerState is invalid or already initialized"));
    }
}

void AC_CharacterBase::InitializeStartingValues()
{
    
    UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::InitializeStartingValues called Name: %s"), *GetName());
    AbilitySystemComponent = Cast<UCharacterAbilitySystemComponent>(CharacterPS->GetAbilitySystemComponent());

    if (AbilitySystemComponent)
    {
        CharacterPS->GetAbilitySystemComponent()->InitAbilityActorInfo(CharacterPS, this);
        UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::AbilitySystemComponent initialized successfully Name: %s"), *GetName());
    }
    else
    {
        UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::AbilitySystemComponent is invalid Name: %s"), *GetName());
        // Assuming you have a custom PlayerState class, replace 'AC_PlayerState' with your class
    }
    AttributeSetBase = CharacterPS->GetAttributeSetBase();
    UCharacterGI* GI = GetWorld()->GetGameInstance<UCharacterGI>();
    AbilitySystemComponent->SetTagMapCount(DeadTag, 0);
    InitializeAttributeMap();
    if(GI && GI->isIni < 2)
    {
        InitializeAttributes();
        RefreshAttribute();
        CharacterPS->isIniti = true;
    }
}

void AC_CharacterBase::AddCharacterAbilities()
{
    UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::AddCharacterAbilities called"));
    AbilitySystemComponent->AddCharacterAbilities(CharacterAbilities);
    AbilitySystemComponent->CharacterAbilitiesGiven = true;
    UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::AddCharacterAbilities: Abilities added successfully"));
}

void AC_CharacterBase::InitializeAttributes()
{
    UCharacterGI* GI = GetWorld()->GetGameInstance<UCharacterGI>();
    AddEffects(DefaultAttributes);
    AddEffects(SecondAttributes);
    AddEffects(TertiaryAttributes);
    //if ( GI && GI->isIni < 2){
    UE_LOG(LogTemp, Warning, TEXT("CharacterBaseASC::InitializeAttributes: SetAttributeWithDT called"));
    SetAttributeWithDT();
    UpdateAttributeSnT();
   //}
    
}

//在开始时给予初始的效果StartupEffects
void AC_CharacterBase::AddEffects(TSubclassOf<class UGameplayEffect> GrantEffects)
{
    //检查权限
    UE_LOG(LogTemp, Warning, TEXT(" AC_Character::AddEffects called"));
    if( !AbilitySystemComponent || (AbilitySystemComponent->StartupEffectsApplied ) )//GetLocalRole() != ROLE_Authority ||
    {
        UE_LOG(LogTemp, Warning, TEXT(" AC_Character::AddEffects: Invalid conditions, aborting"));
        return;
    }

    FGameplayEffectContextHandle EffectContext = AbilitySystemComponent->MakeEffectContext();
    EffectContext.AddSourceObject(this);
    FGameplayEffectSpecHandle NewHandle = AbilitySystemComponent->MakeOutgoingSpec(GrantEffects, GetCurLevel(), EffectContext);
    if(NewHandle.IsValid())
    {
        AbilitySystemComponent->ApplyGameplayEffectSpecToTarget(*NewHandle.Data.Get(), AbilitySystemComponent.Get());
        UE_LOG(LogTemp, Warning, TEXT(" AC_Character::AddEffects: ApplyGameplayEffectSpecToTarget Called"));
    }
    
    UE_LOG(LogTemp, Warning, TEXT(" AC_Character::AddEffects: effects added"));
}

#pragma endregion



FHitResult AC_CharacterBase::AimPoint(float MaxAimDistance = 5000, float MinAimDistance = 100)
{
    //UE_LOG(LogTemp, Warning, TEXT("AC_CharacterBase::AimPoint: called"));
    // 初始化返回的HitResult
    FHitResult HitResult;

    // 获取玩家控制器
    AMPPlayerController* PS = Cast<AMPPlayerController>(GetController());
    if (!PS)
    {
        UE_LOG(LogTemp, Warning, TEXT("AC_CharacterBase::AimPoint: No PS!!"));
        return HitResult; // 如果没有找到控制器，则返回空的HitResult
        
        
    }

    // 获取相机位置和方向
    FVector CameraLocation;
    FRotator CameraRotation;
    PS->GetPlayerViewPoint(CameraLocation, CameraRotation);

    // 定义射线的起点和终点
    FVector TraceStart = CameraLocation + (CameraRotation.Vector() * MinAimDistance);
    //!!!!!!!!射程改成可改的Attribute
    FVector TraceEnd = TraceStart + (CameraRotation.Vector() * MaxAimDistance);  // 射线长度为100000单位
    //!!!!!!!

    // 碰撞查询参数
    FCollisionQueryParams TraceParams(FName(TEXT("AimTrace")), true, this);
    TraceParams.bTraceComplex = true;  // 开启复杂碰撞检测
    TraceParams.bReturnPhysicalMaterial = false;


    // 执行线性检测
    bool bHit = GetWorld()->LineTraceSingleByChannel(
        HitResult,
        TraceStart,
        TraceEnd,
        ECC_GameTraceChannel6,//ECC_Visibility, //ECC_GameTraceChannel6,  // 碰撞通道，可以根据需要调整为你的子弹通道
        TraceParams
    );
    if (!bHit)
    {
        // 如果没有击中任何物体，将 ImpactPoint 设置为 TraceEnd
        HitResult.ImpactPoint = TraceEnd;
    }

    //UE_LOG(LogTemp, Warning, TEXT("AC_CharacterBase::Real HitResault!!"));

    // 返回击中结果，无论是否击中
    return HitResult;
}

void AC_CharacterBase::PossessedBy(AController* NewController)
{
    Super::PossessedBy(NewController);
    UE_LOG(LogTemp, Warning, TEXT("AC_CharacterBase::PossessedBy called, Character Name: %s"), *GetName());
    SetCharacterPlayerState(nullptr);

    //UCharacterGI* GI = GetWorld()->GetGameInstance<UCharacterGI>();
    if (CharacterPS)//&& GI && GI->isIni < 2)
    {
        UE_LOG(LogTemp, Warning, TEXT("AC_CharacterBase::PossessedBy: PlayerState is valid%s"), *GetName());
        
        UCharacterGI* GI = GetWorld()->GetGameInstance<UCharacterGI>();
        InitializeStartingValues();
        //if(GI && GI->isIni < 2)
        //{
            
            for(TSubclassOf<UGameplayEffect>GameplayEffect:StartupEffects)
            {
                AddEffects(GameplayEffect);
            }
        //}
        AddCharacterAbilities();
        AbilitySystemComponent->StartupEffectsApplied = true;
        
        GI->isIni += 1;
    }
    else
    {
        UE_LOG(LogTemp, Warning, TEXT("AC_CharacterBase::PossessedBy: PlayerState is invalid%s or have been ini"), *GetName());
    }
}

void AC_CharacterBase::RefreshAttribute()
{
    Super::RefreshAttribute();
    SetShield(GetMaxShield());
    UE_LOG(LogTemp, Warning, TEXT("AC_CharacterBase::InitializeStartingValues: SetShield = %f"), GetShield());
    SetHealth(GetMaxHealth());
    UE_LOG(LogTemp, Warning, TEXT("AC_CharacterBase::InitializeStartingValues: SetHealth = %f"), GetHealth());
    SetPermanentShield(GetPermanentShieldMax());
    UE_LOG(LogTemp, Warning, TEXT("AC_CharacterBase::InitializeStartingValues: PermanentShield = %f"), GetPermanentShield());
    SetCurMind(GetMaxMind());
    UE_LOG(LogTemp, Warning, TEXT("AC_CharacterBase::InitializeStartingValues: SetCurMind = %f"), GetMaxMind());
    SetCurFlyTime(GetFlyTime());
    UE_LOG(LogTemp, Warning, TEXT("AC_CharacterBase::InitializeStartingValues: SetCurFlyTime = %f"), GetFlyTime());
    JumpMaxCount = GetMaxJumpNum();
    UE_LOG(LogTemp, Warning, TEXT("AC_CharacterBase::InitializeStartingValues: GetMaxJumpNum = %f"), GetMaxJumpNum());
    GetCharacterMovement()->MaxWalkSpeed = GetWalkSpeed();
    UE_LOG(LogTemp, Warning, TEXT("AC_CharacterBase::InitializeStartingValues: GetWalkSpeed = %f"), GetWalkSpeed());
    SetSkill_CurNum1(GetSkill_MaxNum1());
    SetSkill_CurNum2(GetSkill_MaxNum2());
    SetSkill_CurNum3(GetSkill_MaxNum3());
    SetSkill_CurNum4(GetSkill_MaxNum4());
    SetSkill_CurNum5(GetSkill_MaxNum5());
    SetSkill_CurNum6(GetSkill_MaxNum6());
    SetCurReviveCount(0.f);
    
}


void AC_CharacterBase::AddSingleAbility(TSubclassOf<UCharacterGameplayAbility> AbilityToAdd)
{
    if (!AbilityToAdd)
    {
        UE_LOG(LogTemp, Error, TEXT("AddSingleAbility: AbilityToAdd is null!"));
        return;
    }

    // 创建 AbilitySpec
    FGameplayAbilitySpec AbilitySpec = FGameplayAbilitySpec(AbilityToAdd, 1);

    // 如果 Ability 具有 StartupInputTag，将其添加到 DynamicAbilityTags 中
    if (const UCharacterGameplayAbility* CharacterAbility = Cast<UCharacterGameplayAbility>(AbilitySpec.Ability))
    {
        AbilitySpec.DynamicAbilityTags.AddTag(CharacterAbility->StartupInputTag);
    }

    // 给 AbilitySystemComponent 附加能力
    FGameplayAbilitySpecHandle Handle = AbilitySystemComponent->GiveAbility(AbilitySpec);

    UE_LOG(LogTemp, Warning, TEXT("AddSingleAbility: Ability added successfully!"));
}

void AC_CharacterBase::RemoveAbilityByInputTag(FGameplayTag InputTag)
{
    UE_LOG(LogTemp, Warning, TEXT("AC_Character::RemoveAbilityByInputTag called"));

    // 检查是否具有合法的条件来移除 Ability
    if (!AbilitySystemComponent || !AbilitySystemComponent->CharacterAbilitiesGiven)
    {
        UE_LOG(LogTemp, Warning, TEXT("RemoveAbilityByInputTag: Invalid conditions, aborting"));
        return;
    }

    // 存储需要移除的 AbilitySpecHandle
    TArray<FGameplayAbilitySpecHandle> AbilitiesToRemove;

    // 遍历角色的可激活能力，寻找与 InputTag 匹配的 Ability
    for (const FGameplayAbilitySpec& Spec : AbilitySystemComponent->GetActivatableAbilities())
    {
        if (Spec.DynamicAbilityTags.HasTag(InputTag))
        {
            AbilitiesToRemove.Add(Spec.Handle);
            UE_LOG(LogTemp, Warning, TEXT("RemoveAbilityByInputTag: Found and marked ability for removal"));
        }
    }

    // 移除符合条件的能力
    for (const FGameplayAbilitySpecHandle& Handle : AbilitiesToRemove)
    {
        AbilitySystemComponent->ClearAbility(Handle);
    }
}




void AC_CharacterBase::SetCharacterPlayerState(AC_PlayerState* PS)
{
    if(PS != nullptr)
    {
        CharacterPS = PS;
    }else
    {
        CharacterPS = GetPlayerState<AC_PlayerState>();
    }
}


void AC_CharacterBase::ApplyEffectToSelf(TSubclassOf<UGameplayEffect> GameplayEffectClass, float Level) const
{
    check(IsValid(GetAbilitySystemComponent()));
    check(GameplayEffectClass);
    UE_LOG(LogTemp, Error, TEXT("AC_CharacterBase::ApplyEffectToSelf called, GameplayEffectClass: %s"), *GameplayEffectClass->GetName());
    FGameplayEffectContextHandle ContextHandle = GetAbilitySystemComponent()->MakeEffectContext();
    ContextHandle.AddSourceObject(this);
    const FGameplayEffectSpecHandle SpecHandle = GetAbilitySystemComponent()->MakeOutgoingSpec(GameplayEffectClass, Level, ContextHandle);
    GetAbilitySystemComponent()->ApplyGameplayEffectSpecToTarget(*SpecHandle.Data.Get(), GetAbilitySystemComponent());
}


