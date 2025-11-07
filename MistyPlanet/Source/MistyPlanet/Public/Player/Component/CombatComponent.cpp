// Fill out your copyright notice in the Description page of Project Settings.


#include "CombatComponent.h"
#include "Player/C_PlayerHunter.h"
#include "Characters/C_CharacterBase.h"
#include "Engine/SkeletalMeshSocket.h"
#include "Components/SphereComponent.h"
#include "Net/UnrealNetwork.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "Kismet/GameplayStatics.h"
#include "DrawDebugHelpers.h"
#include "Struct/ProJectileParams.h"

UCombatComponent::UCombatComponent()
{
	PrimaryComponentTick.bCanEverTick = true;

	//BaseWalkSpeed = 600.f;
	//AimWalkSpeed = 450.f;

}

void UCombatComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
	Super::GetLifetimeReplicatedProps(OutLifetimeProps);

}


void UCombatComponent::BeginPlay()
{
	Super::BeginPlay();

    DataTable = Cast<UDataTable>(StaticLoadObject(UDataTable::StaticClass(),nullptr, 
        TEXT("/Script/Engine.DataTable'/Game/MistyPlanet/Data/Launcher/DT_Launcher.DT_Launcher'")));

    
}


void UCombatComponent::FireButtonPressed(bool bPressed)
{
	bFireButtonPressed = bPressed;
	if (bFireButtonPressed)
	{
		FHitResult HitResult;
		
	}
}


void UCombatComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	FHitResult HitResult;

}

//-------------------发射逻辑-------------------

void UCombatComponent::Fire(const FVector &MyHitTarget, int32 MyItemID)
{

    APawn* InstigatorPawn = Cast<APawn>(Character);
    //AActor* MyActor = Cast<AActor>(ProjectileParabolaClass);

	const USkeletalMeshSocket* MuzzleFlashSocket = Character->GetMesh()->GetSocketByName(FName("LauncherSocket"));

	if (MuzzleFlashSocket)
	{
        //UE_LOG(LogTemp, Display, TEXT("HasMuzzleFlashSocket"));

		FTransform SocketTransform = MuzzleFlashSocket->GetSocketTransform(Character->GetMesh());
		// From muzzle flash socket to hit location from TraceUnderCrosshairs
		FVector ToTarget = MyHitTarget - SocketTransform.GetLocation();
		FRotator TargetRotation = ToTarget.Rotation();
		if (ProjectileParabolaClass && InstigatorPawn)
		{
            //UE_LOG(LogTemp, Display, TEXT("HasProjectileParabolaClass"));
            //ProjectileParabolaClass->ProjectileMovementComponent
			FActorSpawnParameters SpawnParams;
			SpawnParams.Owner = Character;
			SpawnParams.Instigator = InstigatorPawn;
            
			UWorld* World = GetWorld();
			if (World)
			{
				ProjectileClass = World->SpawnActor<AProjectileRocket>(
					ProjectileParabolaClass,
					SocketTransform.GetLocation(),
					TargetRotation,
					SpawnParams
					);
                
                ProjectileClass->Character = Character;
                ProjectileClass->MyCombat = this;
                ProjectileClass->TargetDirection = MyHitTarget;
                ProjectileClass->ReadAllDataTableRows(MyItemID, SocketTransform.GetLocation());
			}
		}
	}
}

void UCombatComponent::FireRotatingSphere(int32 MyItemID)
{
    if (RotatingSphere == nullptr)
    {
        //UE_LOG(LogTemp, Display, TEXT("RotatingSphereClass == nullptr"));
        // 创建技能实例
        RotatingSphere = GetWorld()->SpawnActor<ARotatingSphere>(RotatingSphereClass, Character->GetActorLocation(), FRotator::ZeroRotator);
        RotatingSphere->ReadAllDataTableRows(MyItemID);
    }
    if (RotatingSphere)
    {
        //UE_LOG(LogTemp, Display, TEXT("FireRotatingSphere"));
        
        RotatingSphere->ActivateSkill(Character);
    }
}

void UCombatComponent::FireLaser(int32 MyItemID)
{
    //FVector SkillTargetLocation = GetActorLocation() + FVector(500.0f, 0.0f, 0.0f); // 500单位前方
    FVector SkillTargetLocation = (Character->AimPoint(5000, 100)).ImpactPoint;
    Laser = GetWorld()->SpawnActor<ALaser>(LaserClass, SkillTargetLocation, FRotator::ZeroRotator);
    //Laser->ReadAllDataTableRows(MyItemID);

    if (Laser)
    {
        //Laser->ReadAllDataTableRows(MyItemID);
        Laser->ActivateSkill(SkillTargetLocation, MyItemID);
    }
}

void UCombatComponent::FireShield(FVector Direction, int32 MyItemID)
{
    const USkeletalMeshSocket* MuzzleFlashSocket = Character->GetMesh()->GetSocketByName(FName("LauncherSocket"));
    
	if (MuzzleFlashSocket)
	{
		FTransform SocketTransform = MuzzleFlashSocket->GetSocketTransform(Character->GetMesh());
		// From muzzle flash socket to hit location from TraceUnderCrosshairs
		FVector ToTarget = Direction - SocketTransform.GetLocation();
		FRotator TargetRotation = ToTarget.Rotation();
        if (!ShieldProjectile)
        {
            ShieldProjectile = GetWorld()->SpawnActor<AShieldProjectile>(ShieldProjectileClass, Character->GetActorLocation(), FRotator::ZeroRotator);
            ShieldProjectile->ReadAllDataTableRows(MyItemID);
        }
    
        if (ShieldProjectile)
        {
            ShieldProjectile->ActivateSkill(SocketTransform.GetLocation(), TargetRotation, Character);
        }
    }
    
}

void UCombatComponent::FireLightningGenerator(int32 MyItemID)
{
    if (!LightningGeneratorProjectile)
    {
        // 生成技能实例并激活，以玩家为中心
        LightningGeneratorProjectile = GetWorld()->SpawnActor<ALightningGeneratorProjectile>(ALightningGeneratorClass, Character->GetActorLocation(), FRotator::ZeroRotator);
        LightningGeneratorProjectile->ReadAllDataTableRows(MyItemID);
        if (LightningGeneratorProjectile)
        {
            LightningGeneratorProjectile->ActivateSkill(Character);
        }
    }
}

void UCombatComponent::FireThreeProjectile(FVector Direction, AActor *TargetActor, int32 FireType, int32 MyItemID)
{
    const USkeletalMeshSocket* MuzzleFlashSocket = Character->GetMesh()->GetSocketByName(FName("LauncherSocket"));
    
	if (MuzzleFlashSocket)
	{
		FTransform SocketTransform = MuzzleFlashSocket->GetSocketTransform(Character->GetMesh());
		// From muzzle flash socket to hit location from TraceUnderCrosshairs
		FVector ToTarget = Direction - SocketTransform.GetLocation();
		FRotator TargetRotation = ToTarget.Rotation();
        if (ThreeProjectile == nullptr)
        {
            ThreeProjectile = GetWorld()->SpawnActor<AThreeProjectile>(ThreeProjectileClass, Character->GetActorLocation(), FRotator::ZeroRotator);
            ThreeProjectile->ReadAllDataTableRows(MyItemID);
        }

        if (ThreeProjectile)
        {
            //0：直线子弹，
            //1：抛物线子弹
            //2：跟踪子弹
            if(FireType == 0)
            {
                ThreeProjectile->FireStraightProjectile(SocketTransform.GetLocation(), TargetRotation);
            }
            else if(FireType == 1)
            {
                ThreeProjectile->FireParabolicProjectile(SocketTransform.GetLocation(), TargetRotation);
            }
            else if(FireType == 2)
            {
                ThreeProjectile->FireHomingProjectile(SocketTransform.GetLocation(), TargetRotation, TargetActor);
            }
            
        }
    }
    
}

void UCombatComponent::FireFloatingOrb(int32 MyItemID)
{
    // 初始化生成球体
    if (IsValid(FloatingOrbClass))
    {

        FloatingOrb = GetWorld()->SpawnActor<AFloatingOrb>(FloatingOrbClass, Character->GetActorLocation(), FRotator::ZeroRotator);
        FloatingOrb->ReadAllDataTableRows(MyItemID);
        if (FloatingOrb)
        {
            FloatingOrb->InitializeOrb(Character, 20.0f);  // 设置伤害值
        }
    }
	else
	{
    	UE_LOG(LogTemp, Warning, TEXT("FloatingOrbClass is invalid!"));
	}

}


void UCombatComponent::FireTeleporter(int32 MyItemID)
{

	APawn* InstigatorPawn = Cast<APawn>(Character);
    //AActor* MyActor = Cast<AActor>(ProjectileParabolaClass);

	const USkeletalMeshSocket* MuzzleFlashSocket = Character->GetMesh()->GetSocketByName(FName("LauncherSocket"));
    
	if (MuzzleFlashSocket)
	{

		FTransform SocketTransform = MuzzleFlashSocket->GetSocketTransform(Character->GetMesh());
		// From muzzle flash socket to hit location from TraceUnderCrosshairs
		FVector ToTarget = (Character->AimPoint(5000, 100)).ImpactPoint - SocketTransform.GetLocation();
		FRotator TargetRotation = ToTarget.Rotation();
		if (TeleporterProjectile == nullptr)
    	{
        	//UE_LOG(LogTemp, Display, TEXT("TeleporterProjectile == nullptr"));
        	// 创建技能实例
        	TeleporterProjectile = GetWorld()->SpawnActor<ATeleporterProjectile>(TeleportPointClass, Character->GetActorLocation(), FRotator::ZeroRotator);
    	    TeleporterProjectile->ReadAllDataTableRows(MyItemID);
        }
    	if (TeleporterProjectile && InstigatorPawn)
    	{
        	//UE_LOG(LogTemp, Display, TEXT("FireRotatingSphere"));
			FActorSpawnParameters SpawnParams;
			SpawnParams.Owner = Character;
			SpawnParams.Instigator = InstigatorPawn;
        	//TeleporterProjectile->UseSkill(SocketTransform.GetLocation(), FRotator::ZeroRotator, SpawnParams);
        	TeleporterProjectile->UseSkill((Character->AimPoint(5000, 100)).ImpactPoint);
    	}
	}
}

void UCombatComponent::FireShieldAndShockWaves(int32 MyItemID)
{
    if (!ShieldAndShockWaves)
    {
        // 生成技能实例并激活，以玩家为中心
        ShieldAndShockWaves = GetWorld()->SpawnActor<AShieldAndShockWaves>(ShieldAndShockWavesClass, Character->GetActorLocation(), FRotator::ZeroRotator);
        ShieldAndShockWaves->ReadAllDataTableRows(MyItemID);
        if (ShieldAndShockWaves)
        {
            ShieldAndShockWaves->ActivateShield(Character);
            ShieldAndShockWaves->OnTakeDamage();
        }
    }
}

void UCombatComponent::FireAreaProjectile(int32 MyItemID)
{
    if (AreaProjectile == nullptr)
    {
        //UE_LOG(LogTemp, Display, TEXT("TeleporterProjectile == nullptr"));
        // 创建技能实例
        AreaProjectile = GetWorld()->SpawnActor<AAreaProjectile>(AreaProjectileClass, Character->GetActorLocation(), FRotator::ZeroRotator);
        AreaProjectile->UseSkill(Character);
    }
    if (AreaProjectile)
    {
        
        AreaProjectile->UseSkill(Character);
    }
}

void UCombatComponent::FireGrenade(const FVector &MyHitTarget, int32 MyItemID)
{
    APawn* InstigatorPawn = Cast<APawn>(Character);
    //AActor* MyActor = Cast<AActor>(ProjectileParabolaClass);

	const USkeletalMeshSocket* MuzzleFlashSocket = Character->GetMesh()->GetSocketByName(FName("LauncherSocket"));

	if (MuzzleFlashSocket)
	{
        //UE_LOG(LogTemp, Display, TEXT("HasMuzzleFlashSocket"));

		FTransform SocketTransform = MuzzleFlashSocket->GetSocketTransform(Character->GetMesh());
		// From muzzle flash socket to hit location from TraceUnderCrosshairs
		FVector ToTarget = MyHitTarget - SocketTransform.GetLocation();
		FRotator TargetRotation = ToTarget.Rotation();
        // 初始化生成球体
        if (IsValid(GrenadeSkillClass))
        {
            GrenadeSkill = GetWorld()->SpawnActor<AGrenadeSkill>(GrenadeSkillClass, SocketTransform.GetLocation(), TargetRotation);
            GrenadeSkill->ReadAllDataTableRows(MyItemID);
            if (GrenadeSkill)
            {
                GrenadeSkill->UseSkill(MyItemID, SocketTransform.GetLocation(), TargetRotation);  // 设置伤害值
            }
        }
	    else
	    {
    	    UE_LOG(LogTemp, Warning, TEXT("GrenadeSkillClass is invalid!"));
	    }
    }
    

}

void UCombatComponent::FireConeProjectile(int32 MyItemID)
{
    if (ConeProjectileClass)
    {
        // 获取技能区域生成位置（角色前方，高度的一半）
        FVector SpawnLocation = Character->GetActorLocation() + Character->GetActorForwardVector() * 200.0f;
        SpawnLocation.Z = Character->GetActorLocation().Z / 2.0f;

        FRotator SpawnRotation = Character->GetActorRotation();

        // 生成技能区域
        FActorSpawnParameters SpawnParams;
        SpawnParams.Owner = Character;
        SpawnParams.Instigator = Character->GetInstigator();

        class AConeProjectile* ConeProjectile = GetWorld()->SpawnActor<AConeProjectile>(ConeProjectileClass, SpawnLocation, SpawnRotation, SpawnParams);
        ConeProjectile->ReadAllDataTableRows(MyItemID);
    }
}

void UCombatComponent::GenerateProjectile(FVector Direction, int32 ItemID)
{
    UE_LOG(LogTemp, Warning, TEXT("GenerateProjectile"));
    UWorld* World = GetWorld();
    APawn* InstigatorPawn = Cast<APawn>(Character);
    FActorSpawnParameters SpawnParams;
	SpawnParams.Owner = Character;
	SpawnParams.Instigator = InstigatorPawn;
	if (World)
    {
	    World->SpawnActor<AActor>(
			AActor::StaticClass(),
			Direction,
			Direction.Rotation(),
			SpawnParams
			);
	}
}



//------------------道具的获取、存储和发射逻辑------------------


void UCombatComponent::ObtainItem(int32 ItemID)
{
    // 检查列表中是否已经存在该道具ID
    bool bFound = false;
    for (const FItemInfom& Item : ItemList)
    {
        if (Item.ItemID == ItemID)
        {
            // 道具已存在，增加使用次数
            //Item.UsageCount++;
            bFound = true;
            break;
        }
    }

    // 如果列表中没有该道具ID，则新增
    if (!bFound)
    {
        ItemList.Add(FItemInfom(ItemID));
    }
}

void UCombatComponent::FireItem(int32 ItemID)
{
    // 检查道具是否在列表中
    for (const FItemInfom& Item : ItemList)
    {
        //if (Item.ItemID == ItemID && Item.UsageCount > 0)
        if (Item.ItemID == ItemID)
        {
            // 减少道具使用次数
            //Item.UsageCount--;
            ConsumeSourceAndLaunch(ItemID);

            // 发射道具
            //LaunchProjectile((Character->AimPoint(5000, 100)).ImpactPoint, ItemID);

            return;
        }
    }

    // 道具不存在或使用次数不足
    UE_LOG(LogTemp, Warning, TEXT("Item ID %d not available or out of uses."), ItemID);
}

void UCombatComponent::ConsumeSourceAndLaunch(int32 ItemID)
{
    TArray<FProJectileParams*> AllRows;
    DataTable->GetAllRows<FProJectileParams>(TEXT("Context"), AllRows);

    for (const FProJectileParams* Row : AllRows)
    {
        if ((Character->GetAttribute(Row->SourceType) > 0) && ItemID == Row->ItemNumber && Row->isConsume)
        {
            //UE_LOG(LogTemp, Warning, TEXT("GetAttribute %d "), Character->GetAttribute(Row->SourceType));
            
            //消耗资源
            Character->SetAttribute(Row->SourceType, -(Row->CostValue));

            LaunchProjectile((Character->AimPoint(5000, 100)).ImpactPoint, ItemID);
        }
        else if(ItemID == Row->ItemNumber && !Row->isConsume)
        {
            UE_LOG(LogTemp, Warning, TEXT("No Consume GetAttribute"));

            LaunchProjectile((Character->AimPoint(5000, 100)).ImpactPoint, ItemID);
        }
    }
}

void UCombatComponent::LaunchProjectile(FVector Direction, int32 ItemID)
{
    // 根据 ItemID 执行发射逻辑

	switch (ItemID)
    {
        case 40100001:
            Fire(Direction, 40100001);
            UE_LOG(LogTemp, Log, TEXT("Launching projectile for Item ID: %d"), ItemID);
            break;

        case 40100004:
            FireLaser(40100004);
            UE_LOG(LogTemp, Log, TEXT("Launching projectile for Item ID: %d"), ItemID);
            break;

        case 20100001:
        {
            Fire(Direction, 20100001);
            UE_LOG(LogTemp, Log, TEXT("Launching projectile for Item ID: %d"), ItemID);
            break;
        }

        case 40100005:
            Fire(Direction, 40100005);
            UE_LOG(LogTemp, Log, TEXT("Launching projectile for Item ID: %d"), ItemID);
            break;

        case 40100006:
            Fire(Direction, 40100006);
            UE_LOG(LogTemp, Log, TEXT("Launching projectile for Item ID: %d"), ItemID);
            break;

        case 40100007:
            Fire(Direction, 40100007);
            UE_LOG(LogTemp, Log, TEXT("Launching projectile for Item ID: %d"), ItemID);
            break;
        
        case 20100002:
        {
            FireConeProjectile(20100002);
            UE_LOG(LogTemp, Log, TEXT("Launching projectile for Item ID: %d"), ItemID);
            break;
        }

        case 20100004:
        {
            Fire(Direction, 20100004);
            UE_LOG(LogTemp, Log, TEXT("Launching projectile for Item ID: %d"), ItemID);
            break;
        }

        case 20100005:
        {
            Fire(Direction, 20100005);
            UE_LOG(LogTemp, Log, TEXT("Launching projectile for Item ID: %d"), ItemID);
            break;
        }

        case 20100006:
            Fire(Direction, 20100006);
            UE_LOG(LogTemp, Log, TEXT("Launching projectile for Item ID: %d"), ItemID);
            break;

        default:
            UE_LOG(LogTemp, Warning, TEXT("Unknown Item ID: %d"), ItemID);
            break;
    }
    // 这里可以加入生成和发射道具的具体逻辑，比如生成不同的Actor或特效
}

/*
void UCombatComponent::ChooseAndFire(int32 ItemID)
{
	FName RowName = FName(*FString::Printf(TEXT("%d"), ItemID));  // 将 ID 转换为 FName
	FProJectileParams* ProjetParam = DataTable->FindRow<FProJectileParams>(RowName, TEXT("UCombatComponent::ChooseAndFire： Can‘t Find Row"));

	
	if (ProjetParam)
	{
		
		
		//消耗
		if(ProjetParam->isConsume)
		{
			//消耗资源
			if(Character->GetAttribute(ProjetParam->SourceType) >= ProjetParam->CostValue)
			{
				//UE_LOG(LogTemp, Warning, TEXT("UCombatComponent::ChooseAndFire：Consume"));
				Character->SetAttribute(ProjetParam->SourceType, -(ProjetParam->CostValue));
			}
			else
			{
				UE_LOG(LogTemp, Warning, TEXT("UCombatComponent::ChooseAndFire：Not Enough Source"));
				return;
			}
		}
		

		
		switch (ProjetParam->ProjectileType)
		{
		case EProjectileType::InstanceProjet:
			// 执行即时弹道的逻辑
				UE_LOG(LogTemp, Warning, TEXT("UCombatComponent::ChooseAndFire：Instant projectile"));
			// 这里可以调用处理即时弹道的函数
			break;

		case EProjectileType::DelayProjet:
			// 执行延迟弹道的逻辑
				UE_LOG(LogTemp, Warning, TEXT("UCombatComponent::ChooseAndFire：Delayed projectile"));
				
			// 这里可以调用处理延迟弹道的函数
			break;

		case EProjectileType::PlacebleProjet:
			// 执行瞄准弹道的逻辑
				UE_LOG(LogTemp, Warning, TEXT("UCombatComponent::ChooseAndFire：Targeted projectile"));
			// 这里可以调用处理瞄准弹道的函数
			break;

		case EProjectileType::None:
		default:
			// 如果类型是 None 或其他未处理的类型
			UE_LOG(LogTemp, Warning, TEXT("UCombatComponent::ChooseAndFire：Unknown or None projectile"));
			break;
		}
	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("UCombatComponent::ChooseAndFire：Row is nullptr"));
	}
	

}*/
