// Fill out your copyright notice in the Description page of Project Settings.


#include "AI/C_AICharacter_Delete.h"
#include <AIController.h>
#include "BehaviorTree/BlackboardComponent.h"
//#include "Kits/C_AttributeComp.h"
#include "BrainComponent.h"
#include "AI/C_EnemyAIController.h"
#include "AI/C_EnemySpawner.h"
#include "AI/C_EnemySpawnTimer.h"
#include "Characters/C_CharacterBase.h"
#include "Kismet/GameplayStatics.h"
#include "Kismet/KismetSystemLibrary.h"
#include "Player/CharacterGI.h"

//UC_AttributeComp* AttributeComp = nullptr;

// Sets default values
AC_AICharacter_Delete::AC_AICharacter_Delete(const class FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer)
{

}

void AC_AICharacter_Delete::CheckArray()
{
	if (!GetIsTame()) return;//未被感化
	
	for (APawn* Pawn : TargetPawnArray)
	{//被感化,检查TargetPawnArray内元素有效性
		if (!Pawn)
		{//pawn死亡，移除元素
			TargetPawnArray.Remove(Pawn);
			continue;
		}
		if (Pawn->ActorHasTag("Player"))
		{//被感化后的target不能是player
			TargetPawnArray.Remove(Pawn);
		}
	}
	if (!EnemyAIController) return;
	if (TargetPawnArray.Num()==0)
	{
		EnemyAIController->ChangeTargetPawn(nullptr);
		return;
	}
	
	if (EnemyAIController->GetTargetPawn()!=TargetPawnArray[0])
		EnemyAIController->ChangeTargetPawn(TargetPawnArray[0]);
}

APawn* AC_AICharacter_Delete::GetTargetPawn()
{
	if (!EnemyAIController) return nullptr;
	UObject* TargetObject = EnemyAIController->GetBlackboardComponent()->GetValueAsObject("TargetPawn");
	APawn* TargetPawn  = Cast<APawn>(TargetObject);
	return TargetPawn;
}

bool AC_AICharacter_Delete::GetIsTame()
{
	if (!EnemyAIController) return false;
	return  EnemyAIController->GetBlackboardComponent()->GetValueAsBool("IsTame");
}

void AC_AICharacter_Delete::SetIsTame(bool IsTame)
{
	if (!EnemyAIController)
	{
		UE_LOG(LogTemp,Warning,TEXT("EnemyAIController is not exist"));
		return;
	}
	if (!EnemyAIController->GetBlackboardComponent())
	{
		UE_LOG(LogTemp,Warning,TEXT("EnemyAIController->GetBlackboardComponent  is not exist"));
		return;
	}
	if (!EnemyAIController) return ;
	EnemyAIController->GetBlackboardComponent()->SetValueAsBool("IsTame",IsTame);
}

void AC_AICharacter_Delete::TameLogic()
{//被感化后操作
	Tags={"Player"};
	SetIsTame(true);
	if (!EnemyAIController)
	{
		UE_LOG(LogTemp,Warning,TEXT("EnemyAIController is not exist"));
		return;
	}
	if (!EnemyAIController->GetBlackboardComponent())
	{
		UE_LOG(LogTemp,Warning,TEXT("EnemyAIController->GetBlackboardComponent  is not exist"));
		return;
	}
	EnemyAIController->GetBlackboardComponent()->ClearValue("TargetLocation");
	
	
	FTimerHandle CheckArrayTimerHandle;
	GetWorldTimerManager().SetTimer(CheckArrayTimerHandle,this,&AC_AICharacter_Delete::CheckArray,CheckRate,true);
}

void AC_AICharacter_Delete::F_StopBehaviorTree()
{
	AAIController* AIC =  Cast<AAIController>(GetController());
	if (AIC)
	{
		AIC->GetBrainComponent()->StopLogic("caused by cpp");
	}
}

void AC_AICharacter_Delete::F_RestartBehaviorTree()
{
	AAIController* AIC =  Cast<AAIController>(GetController());
	if (AIC)
	{
		AIC->GetBrainComponent()->RestartLogic();
	}
	
}

float AC_AICharacter_Delete::F_GetAttributeTableValue(FName RowName)
{
	static const FString ColumnName = "BaseValue";
	if (!AttributeDataTable)
	{
		GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Red, FString::Printf(TEXT("%s, AttributeDataTable is not exist"), *this->GetName()));
		return 0;
	}
	FStartAttributeSet* StartAttributeSet = AttributeDataTable->FindRow<FStartAttributeSet>(RowName,ColumnName);
	if (StartAttributeSet)
	{
		if (GEngine)
		{
			float BaseValue = StartAttributeSet->BaseValue;
			return BaseValue;
		}
	}
	UE_LOG(LogTemp,Warning,TEXT("enemy read data table error"));
	GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Red, TEXT("Enemy DataTable Row Name Error"));

	return  0;
}

float AC_AICharacter_Delete::SetAttributeMultiLevelTable(FName AttributeRowName, FName MultiLevelName)
{
	if (AttributeDataTable&&EnemyLevelMultiTable)
	{
		FStartAttributeSet* StartAttributeSet = AttributeDataTable->FindRow<FStartAttributeSet>(AttributeRowName,TEXT("AttributeDataTableContext"));
		if (!StartAttributeSet)
		{
			UE_LOG(LogTemp, Warning, TEXT("%s, AttributeDataTableRowName Error"), *this->GetName());
			return 0;
		}
		FS_EnemySpawn* S_EnemySpawn = EnemyLevelMultiTable->FindRow<FS_EnemySpawn>(MultiLevelName,TEXT("EnemyLevelMultiTableContext"));
		if (!S_EnemySpawn)
		{
			UE_LOG(LogTemp,Warning,TEXT("%s,EnemyLevelMultiTableRowName Error"), *this->GetName());
			return 0;
		}
		StartAttributeSet->BaseValue = S_EnemySpawn->Value * StartAttributeSet->BaseValue;
		return StartAttributeSet->BaseValue;
	}
	return 0.f;
}


void AC_AICharacter_Delete::PostInitializeComponents()
{
	Super::PostInitializeComponents();
}

void AC_AICharacter_Delete::BeginPlay()
{
	Super::BeginPlay();
	EnemyAIController = Cast<AC_EnemyAIController>(GetController());
	if (AttributeDataTable && AttributeDataTableBase)
	{
		UCharacterGI* CharacterGI = Cast<UCharacterGI>(GetGameInstance());		
		if (CharacterGI)
		{
			for (FName RowName : AttributeDataTable->GetRowNames())
			{
				if(RowName == "Cost")
				{
					CreditCost = AttributeDataTable->FindRow<FStartAttributeSet>(RowName,TEXT("AttributeDataTableContext"))->BaseValue;
					//GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Red, FString::Printf(TEXT("%s, %s, %f"), *this->GetName(), *RowName.ToString(), TempAttributeSet->BaseValue));

					continue;
				}
				FStartAttributeSet* StartAttributeSet = AttributeDataTable->FindRow<FStartAttributeSet>(RowName,TEXT("AttributeDataTableContext"));
				FStartAttributeSet* StartAttributeSetBase = AttributeDataTableBase->FindRow<FStartAttributeSet>(RowName,TEXT("AttributeDataTableContext"));
				StartAttributeSet->BaseValue = (1+0.15 * CharacterGI->GetEnemyLevel()) * StartAttributeSetBase->BaseValue;
				//GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Red, FString::Printf(TEXT("%s, %s, %f"), *this->GetName(), *RowName.ToString(), StartAttributeSet->BaseValue));
			}
		}			
	}
}

bool AC_AICharacter_Delete::F_Percent(float Percent)
{
	float num = FMath::RandRange(0.f,100.f);
	return Percent>=num;	
}
