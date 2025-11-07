// Fill out your copyright notice in the Description page of Project Settings.


#include "Kits/C_BuffBaseComp.h"
#include "Kits/C_AttributeComp.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "Characters/C_CharacterBase.h"
#include "Struct/AllItemBuffDetail.h"

// Sets default values for this component's properties
UC_BuffBaseComp::UC_BuffBaseComp()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	PrimaryComponentTick.bCanEverTick = true;

    AllGearBuffDataTable = nullptr;
    /*道具的总数量，即Table中的道具总数量，修改时需要修改此处*/
    GearTypeCount = 41;

	// ...
}

void UC_BuffBaseComp::BeginPlay()
{
	Super::BeginPlay();
    EveryGearCount.Init(0, GearTypeCount + 1);
	AActor* OwningActor = this->GetOwner();
	if (ensure(OwningActor))
	{
		OwningAttribute = OwningActor->GetComponentByClass<UC_AttributeComp>();
        //PlayerMovement = OwningActor->GetComponentByClass<UCharacterMovementComponent>();
	}
}

void UC_BuffBaseComp::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{

}

void UC_BuffBaseComp::RunImmediately(int32 ItemNumber, float AddValue, FString GearName)
{
	
    /*int32 GearType = int32(ItemNumber/10000000);
    int32 BuffType = int32((ItemNumber - (GearType*10000000)) /100000);
    int32 BuffDetailType = int32( (ItemNumber - (GearType*10000000) - (BuffType*100000)) /1000);

    // 根据 GearType 进行处理
    switch (GearType)
    {
        case 1:
            UE_LOG(LogTemp, Log, TEXT("BuffAdd:GearType 1 processing"));
            // 处理具体逻辑
            switch (BuffType)
            {
                case 1:
                    UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_1: Value GearName: %s"), *GearName);
                    switch (BuffDetailType)
                    {
                        case 1:
                            if (OwningAttribute->SetSpeed(AddValue, 0, 0, 0, 0)) {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_1: Success to add speed"));
                                UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_1: Base Speed Add Value: %f"), AddValue);
                            } else {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_1: Fail to add speed"));
                            }
                            break;

                        case 2:
                            if (OwningAttribute->SetSpeed(0, AddValue, 0, 0, 0)) {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_2: Success to add speed"));
                                UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_2: Base Speed Rate: %f"), AddValue);
                            } else {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_2: Fail to add speed"));
                            }
                            break;

                        case 3:
                            if (OwningAttribute->SetSpeed(0, 0, AddValue, 0, 0)) {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_3: Success to add speed"));
                                UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_3: Run Speed Rate: %f"), AddValue);
                            } else {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_3: Fail to add speed"));
                            }
                            break;

                        case 4:
                            if (OwningAttribute->SetSpeed(0, 0, 0, AddValue, 0)) {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_4: Success to add speed"));
                                UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_4: Run Speed Value: %f"), AddValue);
                            } else {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_4: Fail to add speed"));
                            }
                            break;

                        case 5:
                            if (OwningAttribute->SetSpeed(0, 0, 0, 0, AddValue)) {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_5: Success to add speed"));
                                UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_5: Speed When Rest Rate: %f"), AddValue);
                            } else {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_5: Fail to add speed"));
                            }
                            break;

                        default:
                            UE_LOG(LogTemp, Warning, TEXT("BuffAdd:Unknown BuffDetailType: %d"), BuffDetailType);
                            break;
                    }
                    break;

                    case 2:
                    UE_LOG(LogTemp, Log, TEXT("BuffAddJump_2: Value GearName: %s"), *GearName);
                    switch (BuffDetailType)
                    {
                        case 1:
                            if (OwningAttribute->SetJumpControl(AddValue)) {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddJump_2: Success to add JumpComtrol"));
                                UE_LOG(LogTemp, Log, TEXT("BuffAddJump_2: Ver Jump Value: %f"), AddValue);
                                UE_LOG(LogTemp, Log, TEXT("BuffAddJump_2: Hori Jump Value: %f"), AddValue);
                            } else {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddJump_2: Fail to add JumpControl"));
                            }
                            break;
                        case 2:
                            //UE_LOG(LogTemp, Log, TEXT("BuffAddJump_2: Hori Jump Value: %f"), AddValue);
                            if (OwningAttribute->AddJumpNum(AddValue)) {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddJump_2: Success to add JumpNum"));
                               UE_LOG(LogTemp, Log, TEXT("BuffAddJump_2: add Jump Time: %f"), AddValue);
                            } else {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddJump_2: Fail to add JumpNum"));
                            }
                            break;
                        case 3://没写二段跳
                            UE_LOG(LogTemp, Log, TEXT("BuffAddJump_2: Jump Time: %f"), AddValue);
                            break;
                        default:
                            UE_LOG(LogTemp, Warning, TEXT("BuffAdd:Unknown BuffDetailType: %d"), BuffDetailType);
                            break;
                    }
                    break;

                case 3:
                    UE_LOG(LogTemp, Log, TEXT("BuffAddHealAndLife_3: Value GearName: %s"), *GearName);
                    switch (BuffDetailType)
                    {
                        case 1://脱战回血没有做，无法加
                            UE_LOG(LogTemp, Log, TEXT("BuffAddHealAndLife_3: Heal Rate: %f"), AddValue);
                            break;

                        case 2:
                            if (OwningAttribute->AddHealth(AddValue)) {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddHealAndLife_3: Success to add Health"));
                                UE_LOG(LogTemp, Log, TEXT("BuffAddHealAndLife_3: Heal Value: %f"), AddValue);
                            } else {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddHealAndLife_3: Fail to add Health"));
                            }
                            break;

                        case 3://护甲系统没有做，无法加
                            UE_LOG(LogTemp, Log, TEXT("BuffAddHealAndLife_3: Armor Value: %f"), AddValue);
                            break;
                        case 4://受击回血机制存疑并且没做
                            if (OwningAttribute->AddHealWhenOnHit(AddValue)) {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddHealAndLife_3: Success to add AddHealWhenOnHit"));
                                UE_LOG(LogTemp, Log, TEXT("BuffAddHealAndLife_3: Be Hit Heal Value: %f"), AddValue);
                            } else {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddHealAndLife_3: Fail to add AddHealWhenOnHit"));
                            }
                            break;
                        case 5:
                            if (OwningAttribute->AddLifeSteal(AddValue)) {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddHealAndLife_3: Success to add AddLifeSteal"));
                                UE_LOG(LogTemp, Log, TEXT("BuffAddHealAndLife_3: Life Steal Value: %f"), AddValue);
                            } else {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddHealAndLife_3: Fail to add AddLifeSteal"));
                            }
                            break;
                        case 6:
                            if (OwningAttribute->AddReviveTime(AddValue)) {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddHealAndLife_3: Success to add AddReviveTime"));
                                UE_LOG(LogTemp, Log, TEXT("BuffAddHealAndLife_3: Revive Time: %f"), AddValue);
                            } else {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddHealAndLife_3: Fail to add AddReviveTime"));
                            }
                            break;
                        default:
                            UE_LOG(LogTemp, Warning, TEXT("BuffAdd:Unknown BuffDetailType: %d"), BuffDetailType);
                            break;
                    }
                    break;

                case 4:
                    UE_LOG(LogTemp, Log, TEXT("BuffAddProtect_4: Value GearName: %s"), *GearName);
                    switch (BuffDetailType)
                    {
                        case 1:
                            if (OwningAttribute->AddDamageReduce(AddValue)) {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddProtect_4: Success to add AddDamageReduce"));
                                UE_LOG(LogTemp, Log, TEXT("BuffAddProtect_4: Damage Reduce Value: %f"), AddValue);
                            } else {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddProtect_4: Fail to add AddDamageReduce"));
                            }
                            break;
                        default:
                            UE_LOG(LogTemp, Warning, TEXT("BuffAdd:Unknown BuffDetailType: %d"), BuffDetailType);
                            break;
                    }
                    break;

                case 5:
                    UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Value GearName: %s"), *GearName);
                    switch (BuffDetailType)
                    {
                    case 1:
                        if (OwningAttribute->AddAttackBaseValue(AddValue)) {
                            UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Success to add AttackBaseValue"));
                            UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Base Atk Value: %f"), AddValue);
                        } else {
                            UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Fail to add AttackBaseValue"));
                        }
                        break;
                    case 2:
                        if (OwningAttribute->AddAttackMultiplier(AddValue)) {
                            UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Success to add Base Atk Rate"));
                            UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Base Atk Rate: %f"), AddValue);
                        } else {
                            UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Fail to add Base Atk Rate"));
                        }
                        break;
                    case 3://暂时不用
                        UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Atk Critical Damage Value: %f"), AddValue);
                        break;
                    case 4://没有写暴击的功能
                        if (OwningAttribute->AddCritMultiplier(AddValue)) {
                            UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Success to add Atk Critical Damage Rate"));
                            UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Atk Critical Damage Rate: %f"), AddValue);
                        } else {
                            UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Fail to add Atk Critical Damage Rate"));
                        }
                        break;
                    case 5://没有写暴击的功能
                        if (OwningAttribute->AddCritRate(AddValue)) {
                            UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Success to add Atk Critical Rate"));
                            UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Atk Critical Rate: %f"), AddValue);
                        } else {
                            UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Fail to add Atk Critical Rate"));
                        }
                        break;
                        case 6://没有可以控制攻击间隔的功能
                            if (OwningAttribute->AddAtkIntervalReduceValue(AddValue)) {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Success to add Atk Interval Reduce Value"));
                                UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Atk Interval Reduce Value: %f"), AddValue);
                            } else {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Fail to add Atk Interval Reduce Value"));
                            }
                            break;
                        case 7://没有可以控制攻击间隔的功能
                            if (OwningAttribute->AddAtkIntervalReduceRate(AddValue)) {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Success to add Atk Interval Reduce Rate"));
                                UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Atk Interval Reduce Rate: %f"), AddValue);
                            } else {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Fail to add Atk Interval Reduce Rate"));
                            }
                            break;
                    default:
                        UE_LOG(LogTemp, Warning, TEXT("BuffAdd: Unknown BuffDetailType: %d"), BuffDetailType);
                        break;
                    }
                    break;

                case 6://感化值系统没做
                    UE_LOG(LogTemp, Log, TEXT("BuffAddChari_6: Value GearName: %s"), *GearName);
                    switch (BuffDetailType)
                    {
                        case 1:
                            UE_LOG(LogTemp, Log, TEXT("BuffAddChari_6: Base Char Value: %f"), AddValue);
                            break;
                        case 2:
                            UE_LOG(LogTemp, Log, TEXT("BuffAddChari_6: Base Char Rate: %f"), AddValue);
                            break;
                        case 3:
                            UE_LOG(LogTemp, Log, TEXT("BuffAddChari_6: Char Critical Value: %f"), AddValue);
                            break;
                        case 4:
                            UE_LOG(LogTemp, Log, TEXT("BuffAddChari_6: Char Critical Rate: %f"), AddValue);
                            break;
                        case 5:
                            UE_LOG(LogTemp, Log, TEXT("BuffAddChari_6: Char Vulnerability Rate: %f"), AddValue);
                            break;
                        default:
                            UE_LOG(LogTemp, Warning, TEXT("BuffAdd:Unknown BuffDetailType: %d"), BuffDetailType);
                            break;
                    }
                    break;
                case 7:
                    UE_LOG(LogTemp, Log, TEXT("BuffAddSkill_7: Value GearName: %s"), *GearName);
                    switch (BuffDetailType)
                    {
                        case 1:
                            if (OwningAttribute->AddReduceCDRate(AddValue)) {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddSkill_7: Success to add Reduce CD Rate"));
                                UE_LOG(LogTemp, Log, TEXT("BuffAddSkill_7: Reduce CD Rate: %f"), AddValue);
                            } else {
                                UE_LOG(LogTemp, Log, TEXT("BuffAddSkill_7: Fail to add Reduce CD Rate"));
                            }
                            break;
                        default:
                            UE_LOG(LogTemp, Warning, TEXT("BuffAdd:Unknown BuffDetailType: %d"), BuffDetailType);
                            break;
                    }
                    break;

                case 8://装备系统没做，装备也没有
                    UE_LOG(LogTemp, Log, TEXT("BuffAddGearUseTime_8: Value GearName: %s"), *GearName);
                    switch (BuffDetailType)
                    {
                        case 1:
                            UE_LOG(LogTemp, Log, TEXT("BuffAddGearUseTime_8: Gear Use Time: %f"), AddValue);
                            break;
                        case 2:
                            UE_LOG(LogTemp, Log, TEXT("BuffAddGearUseTime_8: Special Skill Use Time: %f"), AddValue);
                            break;
                        case 3:
                            UE_LOG(LogTemp, Log, TEXT("BuffAddGearUseTime_8: Move Skill Use Time: %f"), AddValue);
                            break;
                        default:
                            UE_LOG(LogTemp, Warning, TEXT("BuffAdd:Unknown BuffDetailType: %d"), BuffDetailType);
                            break;
                    }
                    break;

                default:
                    UE_LOG(LogTemp, Warning, TEXT("Unknown BuffType: %d"), BuffType);
                    break;
            }
            break;

        case 2:
            UE_LOG(LogTemp, Log, TEXT("BuffAdd:GearType 2 processing"));
            // 处理具体逻辑
            UE_LOG(LogTemp, Log, TEXT("BuffAdd:*GearName: %s"), *GearName);
            break;
        case 3:
            UE_LOG(LogTemp, Log, TEXT("BuffAdd:GearType 3 processing"));
            // 处理具体逻辑
            UE_LOG(LogTemp, Log, TEXT("BuffAdd:*GearName: %s"), *GearName);
            break;
        case 4:
            UE_LOG(LogTemp, Log, TEXT("BuffAdd:GearType 4 processing"));
            // 处理具体逻辑
            UE_LOG(LogTemp, Log, TEXT("BuffAdd:*GearName: %s"), *GearName);
            break;
        default:
            UE_LOG(LogTemp, Warning, TEXT("BuffAdd:Unknown GearType: %d"), GearType);
             UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_1: Base Speed Add Value: %d"), ItemNumber);
            break;
    }*/
}


void UC_BuffBaseComp::ChangeNum(int32 DeltaNum, int32 GearID)
{
	EveryGearCount[GearID] += DeltaNum;
    AllGearCount += DeltaNum;
}



/*void UC_BuffBaseComp::RunImmediately(UDataTable* GearTable, int32 GearID)
{
	AllGearBuffDataTable = GearTable;
    if (!AllGearBuffDataTable)
    {
        UE_LOG(LogTemp, Warning, TEXT("AllGearBuffDataTable is not set"));
        return;
    }

    static const FString ContextString(TEXT("Gear Buff Data Context"));
    TArray<FName> RowNames = AllGearBuffDataTable->GetRowNames();

    // 验证 GearID 是否在有效范围内
    if ((GearID - 1) < 0 || (GearID - 1) >= RowNames.Num())
    {
        UE_LOG(LogTemp, Warning, TEXT("GearID: %d is out of range"), GearID);
        return;
    }

    // 获取对应行的 RowName
    FName RowName = RowNames[GearID - 1];
	FString RowNamesStr = "RowNames: ";
	RowNamesStr += RowName.ToString();
    UE_LOG(LogTemp, Log, TEXT("%s"), *RowNamesStr);


    FC_S_AllGearBuff* Row = AllGearBuffDataTable->FindRow<FC_S_AllGearBuff>(RowName, ContextString);

    if (!Row)
    {
        UE_LOG(LogTemp, Warning, TEXT("Row not found for GearID: %d"), GearID);
        return;
    }

    int32 GearType = Row->GearType;

    // 根据 GearType 进行处理
    switch (GearType)
    {
        case 1:
            UE_LOG(LogTemp, Log, TEXT("BuffAdd:GearType 1 processing"));
            // 处理具体逻辑
            switch (Row->ValueItem_1.BuffType)
            {
                case 1:
                    UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_1: Value GearName: %s"), *Row->GearName);

                    if(OwningAttribute->SetSpeed( Row->ValueItem_1.Speed_1.BaseSpeedAddValue, Row->ValueItem_1.Speed_1.BaseSpeedRate, Row->ValueItem_1.Speed_1.RunSpeedRate, Row->ValueItem_1.Speed_1.RunSpeedValue, Row->ValueItem_1.Speed_1.SpeedWhenRestRate)){
                        UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_1: Success to add speed"));
                        UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_1: Base Speed Add Value: %f"), Row->ValueItem_1.Speed_1.BaseSpeedAddValue);
                        UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_1: Base Speed Rate: %f"), Row->ValueItem_1.Speed_1.BaseSpeedRate);
                        UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_1: Run Speed Rate: %f"), Row->ValueItem_1.Speed_1.RunSpeedRate);
                        UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_1: Run Speed Value: %f"), Row->ValueItem_1.Speed_1.RunSpeedValue);
                        UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_1: Speed When Rest Rate: %f"), Row->ValueItem_1.Speed_1.SpeedWhenRestRate);
                    }else{
                        UE_LOG(LogTemp, Log, TEXT("BuffAddSpeed_1: Fail to add speed"));
                    
                    }
                    break;
                case 2:
                    UE_LOG(LogTemp, Log, TEXT("BuffAddJump_2: Value GearName: %s"), *Row->GearName);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddJump_2: Ver Jump Value: %f"), Row->ValueItem_1.Jump_2.VerJumpValue);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddJump_2: Hori Jump Value: %f"), Row->ValueItem_1.Jump_2.HoriJumpValue);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddJump_2: Jump Time: %f"), Row->ValueItem_1.Jump_2.JumpTime);
                    break;
                case 3:
                    UE_LOG(LogTemp, Log, TEXT("BuffAddHealAndLife_3: Value GearName: %s"), *Row->GearName);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddHealAndLife_3: Heal Rate: %f"), Row->ValueItem_1.HealAndLife_3.HealRate);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddHealAndLife_3: Heal Value: %f"), Row->ValueItem_1.HealAndLife_3.HealValue);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddHealAndLife_3: Armor Value: %f"), Row->ValueItem_1.HealAndLife_3.ArmorValue);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddHealAndLife_3: Be Hit Heal Value: %f"), Row->ValueItem_1.HealAndLife_3.BeHitHealValue);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddHealAndLife_3: Life Steal Value: %f"), Row->ValueItem_1.HealAndLife_3.LifeStealValue);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddHealAndLife_3: Revive Time: %f"), Row->ValueItem_1.HealAndLife_3.ReviveTime);
                    break;
                case 4:
                    UE_LOG(LogTemp, Log, TEXT("BuffAddProtect_4: Value GearName: %s"), *Row->GearName);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddProtect_4: Damage Reduce Value: %f"), Row->ValueItem_1.Protect_4.DamageReduceValue);
                    break;
                case 5:
                    UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Value GearName: %s"), *Row->GearName);
                    OwningAttribute->SetAttackBaseValue(float(Row->ValueItem_1.Attack_5.BaseAtkValue));
                    UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Base Atk Value: %d"), Row->ValueItem_1.Attack_5.BaseAtkValue);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Base Atk Rate: %f"), Row->ValueItem_1.Attack_5.BaseAtkRate);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Atk Critical Damage Value: %f"), Row->ValueItem_1.Attack_5.AtkCriticalDamageValue);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Atk Critical Damage Rate: %f"), Row->ValueItem_1.Attack_5.AtkCriticalDamageRate);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Atk Critical Rate: %f"), Row->ValueItem_1.Attack_5.AtkCriticalRate);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Atk Interval Reduce Value: %f"), Row->ValueItem_1.Attack_5.AtkIntervalReduceValue);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddAttack_5: Atk Interval Rate: %f"), Row->ValueItem_1.Attack_5.AtkIntervalReduceRate);
                    break;
                case 6:
                    UE_LOG(LogTemp, Log, TEXT("BuffAddChari_6: Value GearName: %s"), *Row->GearName);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddChari_6: Base Char Value: %f"), Row->ValueItem_1.Chari_6.BaseChariValue);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddChari_6: Base Char Rate: %f"), Row->ValueItem_1.Chari_6.BaseChariRate);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddChari_6: Char Critical Value: %f"), Row->ValueItem_1.Chari_6.ChariCriticalValue);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddChari_6: Char Critical Rate: %f"), Row->ValueItem_1.Chari_6.ChariCriticalRate);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddChari_6: Char Vulnerability Rate: %f"), Row->ValueItem_1.Chari_6.ChariVulnerabilityRate);
                    break;
                case 7:
                    UE_LOG(LogTemp, Log, TEXT("BuffAddSkill_7: Value GearName: %s"), *Row->GearName);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddSkill_7: Reduce CD Value: %f"), Row->ValueItem_1.Skill_7.ReduceCDRate);
                    break;
                case 8:
                    UE_LOG(LogTemp, Log, TEXT("BuffAddGearUseTime_8: Value GearName: %s"), *Row->GearName);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddGearUseTime_8: Gear Use Time: %f"), Row->ValueItem_1.GearUseTime_8.GearUseTime);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddGearUseTime_8: Special Skill Use Time: %f"), Row->ValueItem_1.GearUseTime_8.SpecialSkillUseTime);
                    UE_LOG(LogTemp, Log, TEXT("BuffAddGearUseTime_8: Move Skill Use Time: %f"), Row->ValueItem_1.GearUseTime_8.MoveSkillUseTime);
                    break;
                default:
                    UE_LOG(LogTemp, Warning, TEXT("Unknown BuffType: %d"), Row->ValueItem_1.BuffType);
                    break;
            }
            break;

        case 2:
            UE_LOG(LogTemp, Log, TEXT("BuffAdd:GearType 2 processing"));
            // 处理具体逻辑
            UE_LOG(LogTemp, Log, TEXT("BuffAdd:GearName: %s"), *Row->GearName);
            break;
        case 3:
            UE_LOG(LogTemp, Log, TEXT("BuffAdd:GearType 3 processing"));
            // 处理具体逻辑
            UE_LOG(LogTemp, Log, TEXT("BuffAdd:GearName: %s"), *Row->GearName);
            break;
        case 4:
            UE_LOG(LogTemp, Log, TEXT("BuffAdd:GearType 4 processing"));
            // 处理具体逻辑
            UE_LOG(LogTemp, Log, TEXT("BuffAdd:GearName: %s"), *Row->GearName);
            break;
        default:
            UE_LOG(LogTemp, Warning, TEXT("BuffAdd:Unknown GearType: %d"), GearType);
            break;
    }
}*/

