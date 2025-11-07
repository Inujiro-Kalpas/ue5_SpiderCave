// Fill out your copyright notice in the Description page of Project Settings.

#include "Characters/C_EnemyBase.h"
#include "Kits/C_PlayerState.h"
#include "Characters/Abilities/CharacterAbilitySystemComponent.h"
#include "Characters/Abilities/Attribute/CharacterAttributeSetBase.h"

AC_EnemyBase::AC_EnemyBase(const class FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) 
{
	//GetMesh()->SetCollisionResponseToChannel(ECC_Visibility, ECR_Block);

	AbilitySystemComponent = CreateDefaultSubobject<UCharacterAbilitySystemComponent>("AbilitySystemComponent");
	AbilitySystemComponent->SetIsReplicated(true);
	AbilitySystemComponent->SetReplicationMode(EGameplayEffectReplicationMode::Minimal);

	AttributeSetBase = CreateDefaultSubobject<UCharacterAttributeSetBase>(TEXT("AttributeSetBase"));
	
}



void AC_EnemyBase::PossessedBy(AController* NewController)
{
	Super::PossessedBy(NewController);

	if (!AttributeSetBase)
	{
		UE_LOG(LogTemp, Warning, TEXT("AC_EnemyBase::PossessedBy: AttributeSetBase is Not valid"));
	}

	UE_LOG(LogTemp, Warning, TEXT("AC_EnemyBase::PossessedBy(AController* NewController): AC_EnemyBase::PossessedBy(AController* NewController) is called by%s"), *GetName());
	InitializeStartingValues();
	for(TSubclassOf<UGameplayEffect> GameplayEffect : StartupEffects)
	{
		AddEffects(GameplayEffect);
	}
	AbilitySystemComponent->StartupEffectsApplied = true;
	AddCharacterAbilities();
}

void AC_EnemyBase::RefreshAttribute()
{
	Super::RefreshAttribute();
	
	SetShield(GetMaxShield());
	UE_LOG(LogTemp, Warning, TEXT("AC_EnemyBase::InitializeStartingValues: Shield = %f"), GetShield());
	SetCurAggro(GetMaxAggro());
	UE_LOG(LogTemp, Warning, TEXT("AC_EnemyBase::InitializeStartingValues: CurAggro = %f"), GetCurAggro());
}

void AC_EnemyBase::Influenced()
{
	Super::Influenced();
	if (GetCurAggro() <= 0 && BeInfluencedMontage)
	{
		PlayAnimMontage(BeInfluencedMontage);
	}
}

void AC_EnemyBase::BeginPlay()
{
	Super::BeginPlay();
}

void AC_EnemyBase::ApplyEffectToSelf(TSubclassOf<UGameplayEffect> GameplayEffectClass, float Level) const
{
	check(IsValid(GetAbilitySystemComponent()));
	check(GameplayEffectClass);
	FGameplayEffectContextHandle ContextHandle = GetAbilitySystemComponent()->MakeEffectContext();
	ContextHandle.AddSourceObject(this);
	const FGameplayEffectSpecHandle SpecHandle = GetAbilitySystemComponent()->MakeOutgoingSpec(GameplayEffectClass, Level, ContextHandle);
	GetAbilitySystemComponent()->ApplyGameplayEffectSpecToTarget(*SpecHandle.Data.Get(), GetAbilitySystemComponent());
}

void AC_EnemyBase::InitializeStartingValues()
{
	Super::InitializeStartingValues();
	//AttributeSetBase = CreateDefaultSubobject<UCharacterAttributeSetBase>("AttributeSet");
	UE_LOG(LogTemp, Warning, TEXT("AC_EnemyBase::InitializeStartingValues called Name: %s"), *GetName());

	if (AbilitySystemComponent)
	{
		AbilitySystemComponent->InitAbilityActorInfo(this, this);
		UE_LOG(LogTemp, Warning, TEXT("AC_EnemyBase::AbilitySystemComponent initialized successfully Name: %s"), *GetName());
	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("AC_EnemyBase::AbilitySystemComponent is invalid Name: %s"), *GetName());
		// Assuming you have a custom PlayerState class, replace 'AC_PlayerState' with your class
	}
	AbilitySystemComponent->SetTagMapCount(DeadTag, 0);
	InitializeAttributeMap();
	InitializeAttributes();
	RefreshAttribute();
}

void AC_EnemyBase::AddCharacterAbilities()
{
	UE_LOG(LogTemp, Warning, TEXT("AC_EnemyBase::AddCharacterAbilities called"));
	AbilitySystemComponent->AddCharacterAbilities(CharacterAbilities);
	AbilitySystemComponent->CharacterAbilitiesGiven = true;
	UE_LOG(LogTemp, Warning, TEXT("AC_EnemyBase::AddCharacterAbilities: Abilities added successfully"));
}

void AC_EnemyBase::InitializeAttributes()
{
	AddEffects(DefaultAttributes);
	AddEffects(SecondAttributes);
	AddEffects(TertiaryAttributes);
	SetAttributeWithDT();
}

void AC_EnemyBase::AddEffects(TSubclassOf<class UGameplayEffect> GrantEffects)
{
	//检查权限
	UE_LOG(LogTemp, Warning, TEXT(" AC_EnemyBase::AddEffects called"));
	if( !AbilitySystemComponent || (AbilitySystemComponent->StartupEffectsApplied ) )//GetLocalRole() != ROLE_Authority ||
	{
		UE_LOG(LogTemp, Warning, TEXT(" AC_EnemyBase::AddEffects: Invalid conditions, aborting"));
		return;
	}

	FGameplayEffectContextHandle EffectContext = AbilitySystemComponent->MakeEffectContext();
	EffectContext.AddSourceObject(this);
	FGameplayEffectSpecHandle NewHandle = AbilitySystemComponent->MakeOutgoingSpec(GrantEffects, GetCurLevel(), EffectContext);
	if(NewHandle.IsValid())
	{
		AbilitySystemComponent->ApplyGameplayEffectSpecToTarget(*NewHandle.Data.Get(), AbilitySystemComponent.Get());
		UE_LOG(LogTemp, Warning, TEXT(" AC_EnemyBase::AddEffects: ApplyGameplayEffectSpecToTarget Called"));
	}
    
	UE_LOG(LogTemp, Warning, TEXT(" AC_EnemyBase::AddEffects: effects added"));
}
