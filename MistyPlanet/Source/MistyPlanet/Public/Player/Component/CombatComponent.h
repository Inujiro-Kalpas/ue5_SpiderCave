// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Player/Weapon/ProjectileRocket.h"
#include "Player/Weapon/RotatingSphere.h"
#include "Player/Weapon/LaserProjectile.h"
#include "Player/Weapon/ShieldProjectile.h"
#include "Player/Weapon/ThreeProjectile.h"
#include "Player/Weapon/FloatingOrb.h"
#include "Player/Weapon/TeleporterProjectile.h"
#include "Player/Weapon/TeleportPoint.h"
#include "Player/Weapon/ShieldAndShockWaves.h"
#include "Player/Weapon/LightningGeneratorProjectile.h"
#include "Player/Weapon/AreaProjectile.h"
#include "Player/Weapon/GrenadeSkill.h"
#include "Player/Weapon/ConeProjectile.h"
#include "Player/Weapon/Laser.h"
#include "CombatComponent.generated.h"

#define TRACE_LENGTH 80000.f

USTRUCT()
struct FItemInfom
{
    GENERATED_BODY()

    int32 ItemID;
    int32 UsageCount;

    FItemInfom() : ItemID(0), UsageCount(0) {}
    FItemInfom(int32 InItemID) : ItemID(InItemID), UsageCount(1) {}

	// 重载 == 操作符以支持 RemoveSingle
    bool operator==(const FItemInfom& Other) const
    {
        return ItemID == Other.ItemID;
    }
};

UCLASS(Blueprintable,  ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class MISTYPLANET_API UCombatComponent : public UActorComponent
{
	GENERATED_BODY()

public:	
	UCombatComponent();
	
	friend class AC_CharacterBase;
	virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

    //子弹发射的方向
    FVector ProjectileDirection;

    //发射普通导弹，导弹碰撞产生一个区域
    UFUNCTION(BlueprintCallable)
	void Fire(const FVector& HitTarget, int32 MyItemID);

	//发射一个围绕身体旋转的球体
    UFUNCTION(BlueprintCallable)
    void FireRotatingSphere(int32 ItemID);

	//超远距打击呼叫装置
    UFUNCTION(BlueprintCallable)
    void FireLaser(int32 ItemID);

	//套盾，可给其他玩家套盾
    UFUNCTION(BlueprintCallable)
    void FireShield(FVector Direction, int32 ItemID);

	//闪电圈
    UFUNCTION(BlueprintCallable)
    void FireLightningGenerator(int32 ItemID);
    
	//直线导弹，抛物线导弹，跟踪导弹
    UFUNCTION(BlueprintCallable)
    void FireThreeProjectile(FVector Direction, AActor* TargetActor, int32 FireType, int32 ItemID);

	//漂浮球，自动攻击敌人
    UFUNCTION(BlueprintCallable)
    void FireFloatingOrb(int32 ItemID);

	//传送器
    UFUNCTION(BlueprintCallable)
    void FireTeleporter(int32 ItemID);

	//护盾和冲击波
    UFUNCTION(BlueprintCallable)
	void FireShieldAndShockWaves(int32 ItemID);

    UFUNCTION(BlueprintCallable)
	void FireAreaProjectile(int32 ItemID);

    UFUNCTION(BlueprintCallable)
    void FireGrenade(const FVector &HitTarget, int32 ItemID);

    UFUNCTION(BlueprintCallable)
    void FireConeProjectile(int32 ItemID);

	// 获取道具
    UFUNCTION(BlueprintCallable)
    void ObtainItem(int32 ItemID);

    // 发射道具
    UFUNCTION(BlueprintCallable)
    void FireItem(int32 ItemID);

    // 加载Data Table（假设表格放置在Content/目录下）
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
    UDataTable* DataTable;

    UFUNCTION(BlueprintCallable)
    void ConsumeSourceAndLaunch(int32 ItemID);

    UFUNCTION(BlueprintCallable)
    void GenerateProjectile(FVector Direction, int32 ItemID);

    // 根据道具ID发射对应的道具逻辑
    UFUNCTION(BlueprintCallable)
    void LaunchProjectile(FVector Direction, int32 ItemID);

	//UFUNCTION(BlueprintCallable)
	//void ChooseAndFire(int32 ItemID);


protected:
	virtual void BeginPlay() override;

	void FireButtonPressed(bool bPressed);


private:
	class AC_CharacterBase* Character;

	bool bFireButtonPressed;

	FVector HitTarget;

	UPROPERTY(EditAnywhere)
	TSubclassOf<class AProjectileRocket> ProjectileParabolaClass;

    UPROPERTY(EditAnywhere)
	TSubclassOf<class AProjectileRocket> ProjectileLineClass;

    UPROPERTY(EditAnywhere)
	TSubclassOf<class ARotatingSphere> RotatingSphereClass;

    UPROPERTY(EditAnywhere)
	TSubclassOf<class ALaser> LaserClass;

    UPROPERTY(EditAnywhere)
	TSubclassOf<class AShieldProjectile> ShieldProjectileClass;

    UPROPERTY(EditAnywhere)
	TSubclassOf<class ALightningGeneratorProjectile> ALightningGeneratorClass;

    UPROPERTY(EditAnywhere)
	TSubclassOf<class AThreeProjectile> ThreeProjectileClass;

    UPROPERTY(EditAnywhere)
	TSubclassOf<class AFloatingOrb> FloatingOrbClass;

	UPROPERTY(EditAnywhere)
	TSubclassOf<class ATeleporterProjectile> TeleportPointClass;

	UPROPERTY(EditAnywhere)
	TSubclassOf<class AShieldAndShockWaves> ShieldAndShockWavesClass;

    UPROPERTY(EditAnywhere)
	TSubclassOf<class AAreaProjectile> AreaProjectileClass;

    UPROPERTY(EditAnywhere)
	TSubclassOf<class AGrenadeSkill> GrenadeSkillClass;

    UPROPERTY(EditAnywhere)
    TSubclassOf<class AConeProjectile> ConeProjectileClass;

	class AProjectileRocket* ProjectileClass;

	class ARotatingSphere* RotatingSphere;

    class ALaser* Laser;

    class AShieldProjectile* ShieldProjectile;

    class ALightningGeneratorProjectile* LightningGeneratorProjectile;

    class AThreeProjectile* ThreeProjectile;

    class AFloatingOrb* FloatingOrb;

    class ATeleporterProjectile* TeleporterProjectile;

    class AShieldAndShockWaves* ShieldAndShockWaves;

    class AAreaProjectile* AreaProjectile;

    class AGrenadeSkill* GrenadeSkill;

	// 存储道具的列表
    TArray<FItemInfom> ItemList;

    

public:	

};
