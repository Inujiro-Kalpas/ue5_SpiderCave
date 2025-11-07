// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Characters/C_Character.h"
#include "C_EnemyBase.generated.h"
/**
 * 
 */
UCLASS()
class MISTYPLANET_API AC_EnemyBase : public AC_Character
{
	GENERATED_BODY()
public:
	AC_EnemyBase(const class FObjectInitializer& ObjectInitializer);
	
	virtual void PossessedBy(AController* NewController) override;
	virtual void RefreshAttribute() override;
	virtual void Influenced() override;
	
protected:
	virtual void BeginPlay() override;

	void ApplyEffectToSelf(TSubclassOf<UGameplayEffect> GameplayEffectClass, float Level) const;
	virtual void InitializeStartingValues() override;
	virtual void AddCharacterAbilities() override;
	//启动时为角色附加属性
	virtual void InitializeAttributes() override;
	virtual void AddEffects(TSubclassOf<class UGameplayEffect> GrantEffects) override;
    
	
	//UFUNCTION(BlueprintImplementableEvent)
	//void SpawnLoot();
};
