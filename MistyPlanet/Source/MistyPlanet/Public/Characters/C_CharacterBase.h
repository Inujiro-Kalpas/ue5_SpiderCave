// Fill out your copyright notice in the Description page of Project Settings.
#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "Characters/C_Character.h"
#include "Player/MPPlayerController.h"
#include "C_CharacterBase.generated.h"
DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FItemNumChangedDelegate,int32, DeltaNum, int32, ItemID);

UCLASS()
class MISTYPLANET_API AC_CharacterBase : public AC_Character
{
    GENERATED_BODY()
public:
    AC_CharacterBase(const class FObjectInitializer& ObjectInitializer);

    virtual void Influenced() override;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "GearCount")
    TArray<int32> EveryGearCount;
	
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "GearCount")
    int32 AllGearCount;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "GearCount")
    int32 GearTypeCount;

    UPROPERTY(BlueprintAssignable, Category = "GearCount")
    FItemNumChangedDelegate OnItemNumChange;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Gas_PS")
    AC_PlayerState* CharacterPS;

    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Gas_PC")
    AMPPlayerController* CharacterPC;
    
    UFUNCTION(BlueprintCallable, Category = "GearCount")
    void ChangeNum(int32 DeltaNum, int32 GearID);

    UFUNCTION(BlueprintCallable, Category = "GearCount")
    int32 GetItemNum(int32 GearID);

    UFUNCTION(BlueprintCallable, Category = "GearCount")
    int32 GetAllItemNum(int32 GearID);
    
    UFUNCTION(BlueprintCallable, Category = "Combat")
    FHitResult AimPoint(float MaxAimDistance, float MinAimDistance);

    virtual void PossessedBy(AController* NewController) override;//配置玩家控制角色时被调用
    virtual void RefreshAttribute() override;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Combat")
    TObjectPtr<USkeletalMeshComponent> Weapon;
    
    UFUNCTION(BlueprintCallable, Category = "Combat")
    void AddSingleAbility(TSubclassOf<UCharacterGameplayAbility> AbilityToAdd);

    UFUNCTION(BlueprintCallable, Category = "Combat")
    void RemoveAbilityByInputTag(FGameplayTag InputTag);

    UFUNCTION(BlueprintCallable, Category = "Save")
    void SetCharacterPlayerState(AC_PlayerState* PS);

	
    
protected:
    virtual void BeginPlay() override;
    //玩家输入对应的行为
    void Test_1();
    void SeconedInteractButton();//第二交互按键事件

    virtual void OnRep_PlayerState() override;
    
    void ApplyEffectToSelf(TSubclassOf<UGameplayEffect> GameplayEffectClass, float Level) const;
    virtual void InitializeStartingValues() override;
    virtual void AddCharacterAbilities() override;
    //启动时为角色附加属性
    virtual void InitializeAttributes() override;
    virtual void AddEffects(TSubclassOf<class UGameplayEffect> GrantEffects) override;

    //virtual void Tick(float DeltaTime) override;

private:


public:
    virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

    


};
