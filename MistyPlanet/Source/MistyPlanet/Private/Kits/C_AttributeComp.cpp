

#include "Kits/C_AttributeComp.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "Characters/C_CharacterBase.h"
#include "Classes/C_BuffBase.h"

UC_AttributeComp::UC_AttributeComp()
{
	InitialMoveSpeed = 600.0f;
	NowMoveSpeedAdd = 0.0f;
	NowMoveSpeedRate = 1.0f;
	HealWhenOnHit = 0.0f;
	LifeSteal = 0.0f;
	ReviveTime = 0;
	DamageReduce = 0.0f;
	AttackAddValue = 0.0f;
	AttackMultiplier = 1.0f;
	FinalAttackValue = AttackBaseValue;
	CritRate = 0.1;//暴击率
	CritMultiplier = 1.5;//暴击伤害倍率
	ReduceCDRate = 1.0f; // 初始化新属性

}


void UC_AttributeComp::BeginPlay()
{
	Super::BeginPlay();
	AActor* OwningActor = this->GetOwner();
	if (ensure(OwningActor))
	{
        PlayerMovement = OwningActor->GetComponentByClass<UCharacterMovementComponent>();
	}
}

UC_AttributeComp* UC_AttributeComp::GetAttributeComp(AActor* FromActor)
{
	if (FromActor)
	{
		return Cast<UC_AttributeComp>(FromActor->GetComponentByClass(UC_AttributeComp::StaticClass()));
	}
	return nullptr;
}

//全部是GetSet
#pragma region GetAndSet
float UC_AttributeComp::GetCurHealth()
{
	return HealthCur;
}
bool UC_AttributeComp::SetCurHealth(float value)
{
	HealthCur = value;
	return true;
}
float UC_AttributeComp::GetAttackBaseValue()
{
	return AttackBaseValue;
}
float UC_AttributeComp::GetTest_BaseAttackBuff_1()
{
	return Test_BaseAttackBuff_1;
}
bool UC_AttributeComp::SetTest_BaseAttackBuff_1(float value)
{
	Test_BaseAttackBuff_1 = value;
	return true;
}

//Set接口
bool UC_AttributeComp::SetAttackBaseValue(float value)
{
	AttackBaseValue = value;
	return true;
}

bool UC_AttributeComp::SetSpeed(float BaseSpeedAddValue, float BaseSpeedRate, float RunSpeedRate, float RunSpeedValue, float SpeedWhenRestRate)
{
	if (PlayerMovement)
	{
		NowMoveSpeedAdd += BaseSpeedAddValue;
		NowMoveSpeedRate += BaseSpeedRate;
		PlayerMovement->MaxWalkSpeed = (InitialMoveSpeed + NowMoveSpeedAdd) * NowMoveSpeedRate; 
		UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_1: PlayerMovement->MaxWalkSpeed: %f"), PlayerMovement->MaxWalkSpeed);
		return true;
	}
	else{
		UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_1:Can't Find PlayerMovement"));
		return false;
	}
}

bool UC_AttributeComp::SetJumpControl(float value)
{
    if (PlayerMovement)
    {
        // 检查MaxWalkSpeed是否为零，防止除零错误
        if (PlayerMovement->MaxWalkSpeed == 0)
        {
            UE_LOG(LogTemp, Error, TEXT("BuffAddSpeed_1: PlayerMovement->MaxWalkSpeed is zero"));
            return false;
        }

        PlayerMovement->JumpZVelocity += int32(value);
        
        // 确保类型一致性并避免浮点数和整数之间的隐式转换问题
        float AirControlAdjustment = static_cast<float>((int32(value * 10) % 10)) / PlayerMovement->MaxWalkSpeed;
        PlayerMovement->AirControl += AirControlAdjustment;

        UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_1: PlayerMovement->JumpZVelocity: %f"), PlayerMovement->JumpZVelocity);
        UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_1: PlayerMovement->AirControl: %f"), PlayerMovement->AirControl);

        return true;
    }
    else
    {
        UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_1: Can't Find PlayerMovement"));
        return false;
    }
}

bool UC_AttributeComp::AddJumpNum(float value)
{
    if (PlayerMovement)
    {
        MaxJumpNum += value;
        return true;
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("BuffAdd: Can't Find PlayerMovement"));
        return false;
    }
}

bool UC_AttributeComp::AddHealth(float value)
{
	if((HealthCur + value) <= 0.0f)
	{
		UE_LOG(LogTemp, Error, TEXT("BuffAdd: Charactor will be die"));
		return false;
	}
	HealthCur += value;
	return true;
}

bool UC_AttributeComp::AddHealWhenOnHit(float value)
{
	if((HealWhenOnHit + value) <= 0.0f)
	{
		UE_LOG(LogTemp, Error, TEXT("BuffAdd: HealWhenOnHit will be < 0"));
		return false;
	}
	HealWhenOnHit += value;
	return true;

}

bool UC_AttributeComp::AddLifeSteal(float value)
{
	if((LifeSteal + value) <= 0.0f)
	{
		UE_LOG(LogTemp, Error, TEXT("BuffAdd: LifeSteal will be < 0"));
		return false;
	}
	LifeSteal += value;
	return true;
}

bool UC_AttributeComp::AddReviveTime(float value)
{
	if((ReviveTime + value) <= 0.0f)
	{
		UE_LOG(LogTemp, Error, TEXT("BuffAdd: ReviveTime will be < 0"));
		return false;
	}
	ReviveTime += value;
	return true;
}

bool UC_AttributeComp::AddDamageReduce(float value)
{
	if((DamageReduce + value) <= 0.0f)
	{
		UE_LOG(LogTemp, Error, TEXT("BuffAdd: DamageReduce will be < 0"));
		return false;
	}
	DamageReduce += value;
	return true;
}

bool UC_AttributeComp::AddAttackBaseValue(float value)
{
	if((AttackBaseValue + value) <= 0.0f)
	{
		UE_LOG(LogTemp, Error, TEXT("BuffAdd: AttackBaseValue will be < 0"));
		return false;
	}
	AttackBaseValue += value;
	return true;
}

bool UC_AttributeComp::AddAttackAddValue(float value)
{
	if ((AttackAddValue + value) < 0.0f)
	{
		UE_LOG(LogTemp, Error, TEXT("BuffAdd: AttackAddValue will be < 0"));
		return false;
	}
	AttackAddValue += value;
	return true;
}

bool UC_AttributeComp::AddAttackMultiplier(float value)
{
	if ((AttackMultiplier + value) < 0.0f)
	{
		UE_LOG(LogTemp, Error, TEXT("BuffAdd: AttackMultiplier will be < 0"));
		return false;
	}
	AttackMultiplier += value;
	return true;
}

bool UC_AttributeComp::AddFinalAttackValue(float value)
{
	if ((FinalAttackValue + value) < 0.0f)
	{
		UE_LOG(LogTemp, Error, TEXT("BuffAdd: FinalAttackValue will be < 0"));
		return false;
	}
	FinalAttackValue += value;
	return true;
}

bool UC_AttributeComp::AddCritRate(float value)
{
	if ((CritRate + value) < 0.0f || (CritRate + value) > 1.0f)
	{
		UE_LOG(LogTemp, Error, TEXT("BuffAdd: CritRate must be between 0 and 1"));
		return false;
	}
	CritRate += value;
	return true;
}

bool UC_AttributeComp::AddCritMultiplier(float value)
{
	if ((CritMultiplier + value) < 1.0f)
	{
		UE_LOG(LogTemp, Error, TEXT("BuffAdd: CritMultiplier must be greater than 1"));
		return false;
	}
	CritMultiplier += value;
	return true;
}

bool UC_AttributeComp::AddAtkIntervalReduceValue(float value)
{
    if ((AtkIntervalReduceValue + value) < 0.0f)
    {
        UE_LOG(LogTemp, Error, TEXT("BuffAdd: AtkIntervalReduceValue will be < 0"));
        return false;
    }
    AtkIntervalReduceValue += value;
    return true;
}

// AddAtkIntervalReduceRate
bool UC_AttributeComp::AddAtkIntervalReduceRate(float value)
{
    if ((AtkIntervalReduceRate + value) < 0.0f)
    {
        UE_LOG(LogTemp, Error, TEXT("BuffAdd: AtkIntervalReduceRate will be < 0"));
        return false;
    }
    AtkIntervalReduceRate += value;
    return true;
}

bool UC_AttributeComp::AddReduceCDRate(float value)
{
    if ((ReduceCDRate - value) < 0.0f)
    {
        UE_LOG(LogTemp, Error, TEXT("BuffAdd: ReduceCDRate will be < 0"));
        return false;
    }

    // 实际减少技能冷却时间缩减
    for (int32 i = 0; i < Skill_CDReduction.Num(); ++i)
    {
        Skill_CDReduction[i] -= value;
        if (Skill_CDReduction[i] < 0.0f)
        {
            Skill_CDReduction[i] = 0.0f;
        }
    }
    ReduceCDRate -= value;
    return true;
}
#pragma endregion



//广播OnHit
bool UC_AttributeComp::ApplyOnHit_Implementation(AActor* ShootActor)
{
    // 检查 ShootActor 是否为有效的指针
    if (!ShootActor)
    {
        UE_LOG(LogTemp, Error, TEXT("ApplyOnHit_Implementation: ShootActor is null."));
        return false;
    }

    // 获取当前对象的所有者
    AActor* OnHitOne = GetOwner();
    if (!OnHitOne)
    {
        UE_LOG(LogTemp, Error, TEXT("ApplyOnHit_Implementation: GetOwner() returned null."));
        return false;
    }

    // 获取当前对象和射击者的属性组件
    UC_AttributeComp* OnHitAttribute = this;
    UC_AttributeComp* ShootAttribute = ShootActor->FindComponentByClass<UC_AttributeComp>();

    if (!ShootAttribute)
    {
        UE_LOG(LogTemp, Error, TEXT("ApplyOnHit_Implementation: ShootAttribute is null."));
        return false;
    }

    // 计算伤害并更新生命值
    OnHitAttribute->HealthCur -= ((ShootAttribute->AttackBaseValue + ShootAttribute->AttackAddValue) * ShootAttribute->AttackMultiplier) - DamageReduce;
    OnHitAttribute->HealthCur += HealWhenOnHit;

    // 打印当前对象的生命值
    UE_LOG(LogTemp, Display, TEXT("In C++ OnHit, OnHitOne HP %f"), OnHitAttribute->HealthCur);

    // 如果生命值低于或等于0，检查是否可以复活
    if (OnHitAttribute->HealthCur <= 0.0f)
    {
        if (OnHitAttribute->ReviveTime >= 1.0f)
        {
            OnHitAttribute->HealthCur = OnHitAttribute->HealthMax;
            OnHitAttribute->ReviveTime -= 1;
            UE_LOG(LogTemp, Log, TEXT("Your ReviveTime:%f"), OnHitAttribute->ReviveTime);
        }
        else
        {
            // 触发死亡动画或物理效果
            if (USkeletalMeshComponent* MeshComp = GetOwner()->FindComponentByClass<USkeletalMeshComponent>())
            {
                MeshComp->SetAllBodiesSimulatePhysics(true);
                MeshComp->SetCollisionProfileName("Ragdoll");
            }
        }
    }

    // 广播 OnHit 事件
    OnHit.Broadcast(ShootActor, this);

    // 打印运行此函数的所有者名称
    UE_LOG(LogTemp, Display, TEXT("ApplyOnHit_Implementation called by: %s"), *OnHitOne->GetName());

    return true;
}


bool UC_AttributeComp::ApplyCauseHit_Implementation(AActor* TargetActor)
{
	UC_AttributeComp* ShootAttribute = this;
	UC_AttributeComp* OnHitAttribute = TargetActor->FindComponentByClass<UC_AttributeComp>();

	OnHitAttribute->HealthCur = OnHitAttribute->HealthCur + LifeSteal;

	UE_LOG(LogTemp, Display, TEXT("In C++ CauseHit, ShootOne HP %f"), ShootAttribute->HealthCur);
	UE_LOG(LogTemp, Display, TEXT("In C++ CauseHit, OnHitOne HP %f"), OnHitAttribute->HealthCur);

	CauseHit.Broadcast(TargetActor, this);

	return true;
}




