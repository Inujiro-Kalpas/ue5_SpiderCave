// Fill out your copyright notice in the Description page of Project Settings.


#include "AI/C_EnemySpawner.h"
#include "AI/C_AICharacter_Delete.h"
#include "Kismet/GameplayStatics.h"
#include "Kismet/KismetMathLibrary.h"
#include "Kismet/KismetSystemLibrary.h"
#include "Player/CharacterGI.h"


// Sets default values
AC_EnemySpawner::AC_EnemySpawner()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;
}

// Called when the game starts or when spawned
void AC_EnemySpawner::BeginPlay()
{
	Super::BeginPlay();
	UpdateSpawnData();
	CharacterGI = Cast<UCharacterGI>(UGameplayStatics::GetGameInstance(GetWorld()));

	//每秒更新Credit
	GetWorldTimerManager().SetTimer(CreditUpdateHandle, this, &AC_EnemySpawner::CreditUpdate, 1.f, true);
}

void AC_EnemySpawner::CreditUpdate()
{
	float coeff = (CharacterGI->GetEnemyLevel()+3)*3;
	CharacterGI->Credit += coeff * CreditGainRate;
}

/*void AC_EnemySpawner::StartSpawnEnemy()
{
	// 开始生成敌人
	GetWorldTimerManager().SetTimer(SpawnerTimerHandle, this, &AC_EnemySpawner::SpawnEnemy, SpawnTime, true);
	SpawnEnemy();
}

void AC_EnemySpawner::StopSpawnEnemy()
{
	// 停止生成敌人
	GetWorldTimerManager().ClearTimer(SpawnerTimerHandle);
}

void AC_EnemySpawner::SpawnEnemy()
{
	// 如果敌人数组为空，则输出警告信息并返回
	if (EnemyArray.Num()==0)
	{
		UE_LOG(LogTemp,Warning,TEXT("EnemyArray to spawn is empty"));
		return;
	}
	// 如果敌人成本数组和敌人数组大小不相等，则输出警告信息并返回
	if (CostofEnemy.Num()!=EnemyArray.Num())
	{
		UE_LOG(LogTemp,Warning,TEXT("CostofEnemy and EnemyArray are not equal in size"));
		return;
	}

	int PlayerCurrentMoney= PlayerTotalMoney;

	
	// 遍历敌人成本数组
	for (int i = 0; i < CostofEnemy.Num(); i++)
	{
		// 如果玩家总钱数大于等于敌人成本
		if (PlayerCurrentMoney >= CostofEnemy[i])
		{
			// 计算可以生成多少个敌人
			int num = PlayerCurrentMoney / CostofEnemy[i];
			// 在屏幕上显示生成敌人的数量和类型
			GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Red, FString::Printf(TEXT("Spawn %d %s"), num, *EnemyArray[i]->GetName()));
			// 如果生成的数量小于0，则返回
			if (num<0)
			{
				return;
			}
			// 更新玩家总钱数
			PlayerCurrentMoney = PlayerCurrentMoney - num * CostofEnemy[i];
			// 获取玩家位置
			FVector PlayerLocation = UGameplayStatics::GetPlayerPawn(this,0)->GetActorLocation();
			// 生成敌人
			for (int j=0;j<num;j++)
			{
				// 生成敌人的位置和旋转
				FVector loc = PlayerLocation + UKismetMathLibrary::RandomUnitVector()*FMath::RandRange(400,800);
				if (loc.Z <= PlayerLocation.Z)
				{
					loc.Z = PlayerLocation.Z + 200;
				}
				FRotator rot = FRotator(0.f,UKismetMathLibrary::RandomFloatInRange(0.f,360.f),0.f);
				// 生成敌人的参数
				FActorSpawnParameters SpawnParams;
				SpawnParams.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AdjustIfPossibleButAlwaysSpawn;
                // 生成敌人
                AC_AICharacter_Delete* Enemy = GetWorld()->SpawnActor<AC_AICharacter_Delete>(EnemyArray[i],loc,rot,SpawnParams);
			}	
			
		}
		
	}
	
}*/



void AC_EnemySpawner::UpdateSpawnData()
{
	if(EnemySpawnTable)
	{//目前只更新了float的部分，string和array的部分其实也不太需要更新
		MinSpawnIntervalInWave = GetTableFloat("MinSpawnIntervalInWave");
		MaxSpawnIntervalInWave = GetTableFloat("MaxSpawnIntervalInWave");
		MinIntervalBetweenWaves = GetTableFloat("MinIntervalBetweenWaves");
		MaxIntervalBetweenWaves = GetTableFloat("MaxIntervalBetweenWaves");
		MaxSpawnsPerWave = GetTableFloat("MaxSpawnsPerWave");
		AffectedByGlobalCap = GetTableFloat("AffectedByGlobalCap");
		CreditGainRate = GetTableFloat("CreditGainRate");
		EnemyNumCap = GetTableFloat("EnemyNumCap");
		MinSpawnDistance = GetTableFloat("MinSpawnDistance");
		MaxSpawnDistance = GetTableFloat("MaxSpawnDistance");
		TreeBugCost = GetTableFloat("TreeBugCost");
		GroundBugCost = GetTableFloat("GroundBugCost");
		FlyingBugCost = GetTableFloat("FlyingBugCost");
	}
}

float AC_EnemySpawner::GetCredit()
{
	return CharacterGI->Credit;
}

float AC_EnemySpawner::CreditSubtract(float Value)
{
	CharacterGI->Credit = CharacterGI->Credit - Value;
	return CharacterGI->Credit;
}

float AC_EnemySpawner::MultiLevelTableRow(FString RowName,float Value)
{
	if(EnemyLevelMultiTable)
	{
		FName Name = FName(*RowName);
		return Value * EnemyLevelMultiTable->FindRow<FS_EnemySpawn>(Name,"")->Value;
	}
	return 0.f;
}


float AC_EnemySpawner::GetTableFloat(FString RowName)
{
	if(EnemySpawnTable)
	{
		FName Name = FName(*RowName);
		FS_EnemySpawn* SpawnData = EnemySpawnTable->FindRow<FS_EnemySpawn>(Name,"");
		return SpawnData->Value;		
	}
	return 0.f;
}
