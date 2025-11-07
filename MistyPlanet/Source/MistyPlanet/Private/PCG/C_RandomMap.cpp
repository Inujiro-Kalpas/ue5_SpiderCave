// Fill out your copyright notice in the Description page of Project Settings.

#include "PCG/C_RandomMap.h"

// 添加以下头文件
#include "StaticMeshDescription.h"        // 静态网格体描述
#include "StaticMeshOperations.h"         // 静态网格体操作
#include "LandscapeDataAccess.h"          // Landscape数据访问
#include "LandscapeSubsystem.h"           // Landscape子系统（UE5.4新增）
#include "Components/BoxComponent.h"
#include "Math/RandomStream.h"
#include "Math/UnrealMathUtility.h"
#include "Components/StaticMeshComponent.h"
#include "Containers/Set.h"
#include "Containers/Array.h"
#include "RenderingThread.h"
#include "ProceduralMeshComponent.h"
#include "KismetProceduralMeshLibrary.h"
#include "Async/Async.h"
#include "Engine/StaticMesh.h"
#include "Engine/StaticMeshActor.h"
#include "Misc/PackageName.h"
#include "Misc/Paths.h"
#include "HAL/PlatformFileManager.h"
#include "Landscape.h"
#include "LandscapeProxy.h"
#include "LandscapeInfo.h"
#include "LandscapeComponent.h"
#include "LandscapeEdit.h"
#include "StaticMeshAttributes.h"
#include "MeshDescription.h"
#include "AssetRegistry/AssetRegistryModule.h"
#include "UObject/Package.h"
#include "UObject/SavePackage.h"
#include "Math/Transform.h"
#include <queue>



// Sets default values
AC_RandomMap::AC_RandomMap()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;


    DefaultSceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("DefaultSceneRoot"));
	SetRootComponent(DefaultSceneRoot);

    MapPM_ProceduralMesh = CreateDefaultSubobject<UProceduralMeshComponent>(TEXT("ProceduralMesh"));
    MapPM_ProceduralMesh->SetupAttachment(DefaultSceneRoot);

	MapSize = 80;
	MapCellSize = 18;
	RoadDensity = 3;
	RoadDis = 30;
	PathNum = 0;
	PointNumber = 2;
	RandomPerPoint = 4.0f;
	isSpawnPointDone = true;
	BossAreaSize = 3;
    RoadWidth = 5.0f; // 道路宽度（高度为0的宽度）
    MapPM_PointDis = 500;
    isMapGenarated = false;
    RoadStepWidth = 3.0;
    SmoothRadius = 3;
    RoadMinWidth = 5.0;
    RoadMaxWidth = 15.0f;
    isRoadSmooth = true;
	RoadHight = 30000.0f;
	RoadNoiseScale = 0.1f;
	RoadNoiseAmplitude = 200.0f;
	SmoothTime = 1;
	SlopeK = -0.5f;
	GroundMaxHight = 30000.0f + 20000.f;
	MaxDistance2Road = 3000.f;
    //RootComponent = DefaultSceneRoot;

    //SplineCom = CreateDefaultSubobject<USplineComponent>(TEXT("PathSplineComponent"));
    //SplineCom->SetupAttachment(DefaultSceneRoot);
	//MyScale = GetActorScale3D().X;

	

}

// Called when the game starts or when spawned
void AC_RandomMap::BeginPlay()
{
	Super::BeginPlay();

	/*if(SplineCom)
	{
		UE_LOG(LogTemp, Warning, TEXT("SplineCom exsit!!!!!!!!!!!!!!!"));
	}else{
		UE_LOG(LogTemp, Warning, TEXT("SplineCom not exsit!!!!!!!!!!!!!!!!!"));
	}*/
	
}

// Called every frame
void AC_RandomMap::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

FVector AC_RandomMap::BossAreaGenerate()
{

    float RandomX = FMath::RandRange(BossPositionXMin, BossPositionXMax);
	float RandomY = FMath::RandRange(BossPositionYMin, BossPositionYMax);
	FVector BossAreaVector(RandomX, RandomY, 0.0f);
    // 实现 BossAreaGenerate 函数的代码
    return BossAreaVector;
}

FVector AC_RandomMap::SpawnAreaGenerate()
{
    float RandomX = FMath::RandRange(SpawnPointXMin, SpawnPointXMax);
	float RandomY = FMath::RandRange(SpawnPointYMin, SpawnPointYMax);
	FVector SpawnPointVector(RandomX, RandomY, 0.0f);
    // 实现 BossAreaGenerate 函数的代码
    return SpawnPointVector;
}

FVector AC_RandomMap::OtherAreaGenerate(int AreaNum)
{
    // 实现 OtherAreaGenerate 函数的代码
    return FVector::ZeroVector;
}


float AC_RandomMap::GetLandscapeHeightAtLocation(ALandscape* Landscape, const FVector& Location)
{
    if (!Landscape)
    {
        UE_LOG(LogTemp, Error, TEXT("Invalid Landscape reference."));
        return Location.Z; // 返回原始的Z值
    }

    ULandscapeInfo* LandscapeInfo = Landscape->GetLandscapeInfo();
    if (!LandscapeInfo)
    {
        UE_LOG(LogTemp, Error, TEXT("Invalid LandscapeInfo."));
        return Location.Z;
    }

    // 将世界坐标转换为地形的高度图坐标
    FVector2D LandscapeCoord = FVector2D(Location.X, Location.Y);
    FVector LandscapeLocation = Landscape->GetActorLocation();
    LandscapeCoord -= FVector2D(LandscapeLocation.X, LandscapeLocation.Y);

    // 获取地形组件
    ULandscapeComponent* LandscapeComponent = LandscapeInfo->XYtoComponentMap.FindRef(FIntPoint(FMath::FloorToInt(LandscapeCoord.X), FMath::FloorToInt(LandscapeCoord.Y)));
    if (!LandscapeComponent)
    {
        UE_LOG(LogTemp, Error, TEXT("No LandscapeComponent found at this location."));
        return Location.Z;
    }

    // 获取地形高度数据
    int32 ComponentSize = LandscapeComponent->ComponentSizeQuads + 1;
    float GridSize = LandscapeComponent->GetComponentScale().X;
    int32 X = FMath::RoundToInt(LandscapeCoord.X / GridSize) % ComponentSize;
    int32 Y = FMath::RoundToInt(LandscapeCoord.Y / GridSize) % ComponentSize;

	
    TArray<uint8, FDefaultAllocator64> HeightData;
    //LandscapeComponent->GetHeightmap()->Source.GetMipData(HeightData, 0);
	UTexture2D* HeightmapTexture = LandscapeComponent->GetHeightmap();
	if (HeightmapTexture && HeightmapTexture->GetPlatformData() && HeightmapTexture->GetPlatformData()->Mips.Num() > 0)
	{
		FTexture2DMipMap& Mip = HeightmapTexture->GetPlatformData()->Mips[0];
		void* MipData = Mip.BulkData.Lock(LOCK_READ_ONLY);
		if (MipData)
		{
			int32 DataSize = Mip.BulkData.GetBulkDataSize();
			HeightData.SetNumUninitialized(DataSize);
			FMemory::Memcpy(HeightData.GetData(), MipData, DataSize);
			Mip.BulkData.Unlock();
		}
	}

    if (X < 0 || Y < 0 || X >= ComponentSize || Y >= ComponentSize)
    {
        UE_LOG(LogTemp, Error, TEXT("Coordinates out of bounds."));
        return Location.Z;
    }

    int32 Index = (Y * ComponentSize + X) * sizeof(uint16);
    uint16 Height = 0;
    FMemory::Memcpy(&Height, &HeightData[Index], sizeof(uint16));

    float HeightScaleMe = LandscapeComponent->HeightmapScaleBias.Z + Height * LandscapeComponent->HeightmapScaleBias.W;
	UE_LOG(LogTemp, Error, TEXT("FindHightScaleMe...."));
    return HeightScaleMe;
}





void AC_RandomMap::LinkPathGenerate(FVector Area1, FVector Area2)
{
    // 获取Actor位置和缩放
    FVector ActorLocation = GetActorLocation();
    FVector ActorScale = GetActorScale3D();

    // 生成Spline组件名称
    FString SplineName = FString::Printf(TEXT("PathSplineComponent%d"), PathNum);
    USplineComponent* NewSplineCom = NewObject<USplineComponent>(this, USplineComponent::StaticClass(), *SplineName);

    if (NewSplineCom)
    {
        // 注册并附加组件
        NewSplineCom->RegisterComponent();
        NewSplineCom->AttachToComponent(DefaultSceneRoot, FAttachmentTransformRules::KeepRelativeTransform);
        SplineCom.Add(NewSplineCom);
        UE_LOG(LogTemp, Warning, TEXT("PathSplineComponent%d created"), PathNum);
		//SplineCom[PathNum]->ComponentTags.Add(FName("RoadSpline"));

        if (SplineCom[PathNum])
        {
            // 先添加 PointNumber 个点
            for (int i = 0; i < PointNumber; i++)
            {
                FVector PointLocation(0.0f, 0.0f, 0.0f);
                SplineCom[PathNum]->AddSplinePoint(PointLocation, ESplineCoordinateSpace::Local, true);
            }

            // 设置起点
            //SplineCom[PathNum]->SetLocationAtSplinePoint(0, Area1, ESplineCoordinateSpace::Local, true);
            //UE_LOG(LogTemp, Warning, TEXT("Set start point: %s"), *Area1.ToString());

            // 设置终点
            //SplineCom[PathNum]->SetLocationAtSplinePoint(PointNumber + 1, Area2, ESplineCoordinateSpace::Local, true);
            //UE_LOG(LogTemp, Warning, TEXT("Set end point: %s"), *Area2.ToString());

            // 设置起点
            FVector WorldArea1 = (Area1 * ActorScale) + ActorLocation;
            WorldArea1.Z = GetLandscapeHeightAtLocation(TargetLandscape, WorldArea1);
            FVector LocalArea1 = NewSplineCom->GetComponentTransform().InverseTransformPosition(WorldArea1);
            LocalArea1 = (LocalArea1  * ActorScale) + ActorLocation;
            SplineCom[PathNum]->SetLocationAtSplinePoint(0, LocalArea1, ESplineCoordinateSpace::Local, true);

            // 设置终点
            FVector WorldArea2 = (Area2 * ActorScale) + ActorLocation;
            WorldArea2.Z = GetLandscapeHeightAtLocation(TargetLandscape, WorldArea2);
            FVector LocalArea2 = NewSplineCom->GetComponentTransform().InverseTransformPosition(WorldArea2);
            LocalArea2 = (LocalArea2  * ActorScale) + ActorLocation;
            SplineCom[PathNum]->SetLocationAtSplinePoint(PointNumber + 1, LocalArea2, ESplineCoordinateSpace::Local, true);



            // 计算直线距离
            float Distance = FVector::Dist(Area1, Area2);


            // 计算偏移范围
            float OffsetRange = Distance / (PointNumber * RandomPerPoint);

            // 设置中间点的位置为线性插值，并添加随机偏移
            for (int i = 1; i <= PointNumber; i++)
            {
                float t = static_cast<float>(i) / (PointNumber + 1);
                FVector IntermediatePoint = FMath::Lerp(Area1, Area2, t);

                // 添加随机偏移
                float RandomOffsetX = FMath::RandRange(-OffsetRange, OffsetRange);
                float RandomOffsetY = FMath::RandRange(-OffsetRange, OffsetRange);
                FVector RandomOffset(RandomOffsetX, RandomOffsetY, 0.0f);
                IntermediatePoint += RandomOffset;

                // 转换中间点为世界坐标，获取并设置中间点的高度
                FVector WorldIntermediatePoint = (IntermediatePoint * ActorScale) + ActorLocation;
                WorldIntermediatePoint.Z = GetLandscapeHeightAtLocation(TargetLandscape, WorldIntermediatePoint);
                IntermediatePoint = NewSplineCom->GetComponentTransform().InverseTransformPosition(WorldIntermediatePoint);

                IntermediatePoint = (IntermediatePoint  * ActorScale) + ActorLocation;
                SplineCom[PathNum]->SetLocationAtSplinePoint(i, IntermediatePoint, ESplineCoordinateSpace::Local, true);
            }
            // 输出样条点数和位置
            int32 NumPoints = SplineCom[PathNum]->GetNumberOfSplinePoints();
            UE_LOG(LogTemp, Warning, TEXT("SplineCom%d has %d points:"), PathNum, NumPoints);
            for (int32 j = 0; j < NumPoints; ++j)
            {
                FVector PointLocation = SplineCom[PathNum]->GetLocationAtSplinePoint(j, ESplineCoordinateSpace::Local);
                UE_LOG(LogTemp, Warning, TEXT("Point %d: %s"), j, *PointLocation.ToString());
            }

            PathNum++;
        }
        else
        {
            UE_LOG(LogTemp, Warning, TEXT("SplineCom not exist"));
        }
    }
    else
    {
        UE_LOG(LogTemp, Warning, TEXT("Failed to create spline component."));
    }
}







int32 AC_RandomMap::RandomSeedGenerate()
{
	int32 RandomSeedTmp = FMath::RandRange(-2147483640, 2147483640);
	return RandomSeedTmp;
}

void AC_RandomMap::RoadNetGenerate4Tree(int Xmin, int Xmax, int Ymin, int Ymax, int32 ParentX = -1, int32 ParentY = -1)
{
	int32 CenterX;
	int32 CenterY;
	int32 DisX = Xmax - Xmin;
	int32 DisY = Ymax - Ymin;
	//如果可以生成 区域大小大于cellsize
	if( DisX > MapCellSize && DisY > MapCellSize )
	{
		//生成中点
		CenterX = FMath::RandRange( ( Xmin + (DisX/3) ) , (Xmax - (DisX/3) ) );
		CenterY = FMath::RandRange( ( Ymin + (DisY/3) ) , (Ymax - (DisY/3) ) );
		//if(CenterX < MapSize/6 && CenterY < MapSize/6){return;}
		if(CenterX >= MapSize / BossAreaSize || CenterY >= MapSize / BossAreaSize)
		{
			//随机出来需要延申出来几个路线（来个接口）
			int32 LineNum = FMath::RandRange( 2 , RoadDensity );
			//如果随机出0就让anyDrawing为false
			bool anyDrawing = bool(LineNum);
			//随机出来每一个延伸的路线的角度（不许角度太近），空隙大小可以调整 根据上一个的生成角度来确定范围
			int32 MinAngle = FMath::RandRange(60, 180);
			int32 MaxAngle = FMath::RandRange(180, 300);
			
			for(int i = 0; i < LineNum; i++)
			{
				int RandomAngle = FMath::RandRange(MinAngle, MaxAngle);
				if (ParentX != -1 && ParentY != -1 && i == 0)
				{
					// 计算从当前中点到父中点的差值
					float Prnt_dx = ParentX - CenterX;
					float Prnt_dy = ParentY - CenterY;

					// 使用 Atan2 计算角度（弧度）
					float Prnt_angleRadians = FMath::Atan2(Prnt_dy, Prnt_dx);

					// 将弧度转换为度
					float Prnt_angleDegrees = FMath::RadiansToDegrees(Prnt_angleRadians);

					// 确保角度在 0 到 360 度之间
					if (Prnt_angleDegrees < 0)
					{
						Prnt_angleDegrees += 360.0f;
					}
					RandomAngle = Prnt_angleDegrees;
				}
				//int RandomAngle = FMath::RandRange(90, 91);
				float Radians = FMath::DegreesToRadians((float)RandomAngle);
				UE_LOG(LogTemp, Error, TEXT("RandomAngle = %d°"), RandomAngle);

				// 使用三角函数计算方向向量
				int32 dx = FMath::Cos(Radians) * 100; // 这里乘以100是为了避免太小的步长
				int32 dy = FMath::Sin(Radians) * 100;

				int32 x = CenterX;
				int32 y = CenterY;

				// 布雷森汉姆直线算法
				int32 absDX = FMath::Abs(dx);
				int32 absDY = FMath::Abs(dy);
				int32 signX = dx > 0 ? 1 : -1;
				int32 signY = dy > 0 ? 1 : -1;
				int32 error = absDX - absDY;
				
				
				BitMap[y][x] = true; // 设置起始点
				//bool isNeedAnother = false;
				while (x != CenterX + dx || y != CenterY + dy) {
					int e2 = error * 2;
					if (e2 > -absDY) {
						error -= absDY;
						x += signX;
					}
					if (e2 < absDX) {
						error += absDX;
						y += signY;
					}

					if (BitMap.IsValidIndex(y) && BitMap[y].IsValidIndex(x)) {
						// 安全访问
						if (BitMap[y][x]) {
							break; // 如果遇到已标记点，则停止
						}
					}else
					{
						UE_LOG(LogTemp, Warning, TEXT("AC_RandomMap::RoadNetGenerate4Tree XorY is NOT valid!"));
						break;
					}
					
					
					if (x <  0 || x >= MapSize || y < 0 || y >= MapSize) {
						//isNeedAnother = true;
						break; // 如果到达边界，则停止，并且标记延伸线
					}

					if(y <= MapSize / BossAreaSize && x <= MapSize / BossAreaSize)
					{
						break;
					}
					BitMap[y][x] = true; // 标记点
				}
				/*if(isNeedAnother)
				{
					//对这个角度的反方向再画一条线
					int ReverseAngle = (RandomAngle + 180) % 360;
					float ReverseRadians = FMath::DegreesToRadians((float)ReverseAngle);

					// 计算反向的方向向量
					int32 ReverseDx = FMath::Cos(ReverseRadians) * 100;
					int32 ReverseDy = FMath::Sin(ReverseRadians) * 100;

					// 更新起始位置为原始中心点
					int32 ReverseX = CenterX;
					int32 ReverseY = CenterY;

					int32 AbsReverseDx = FMath::Abs(ReverseDx);
					int32 AbsReverseDy = FMath::Abs(ReverseDy);
					int32 SignReverseX = ReverseDx > 0 ? 1 : -1;
					int32 SignReverseY = ReverseDy > 0 ? 1 : -1;
					int32 ErrorReverse = AbsReverseDx - AbsReverseDy;

					// 开始绘制反向延伸线
					while (ReverseX != CenterX + ReverseDx || ReverseY != CenterY + ReverseDy) {
						int E2Reverse = ErrorReverse * 2;
						if (E2Reverse > -AbsReverseDy) {
							ErrorReverse -= AbsReverseDy;
							ReverseX += SignReverseX;
						}
						if (E2Reverse < AbsReverseDx) {
							ErrorReverse += AbsReverseDx;
							ReverseY += SignReverseY;
						}

						if (ReverseX < 0 || ReverseX >= MapSize || ReverseY < 0 || ReverseY >= MapSize || BitMap[ReverseY][ReverseX]) {
							break; // 如果遇到边界或已标记点，停止
						}

						BitMap[ReverseY][ReverseX] = true; // 标记点
					}
				}*/

				float RoadScale = 16380.0f * 2.0f / float(MapSize) ;//都是相对的距离，并不是世界坐标，所以不用*Myscale
				//FVector Point1(CenterX*RoadScale - (16380.0f* MyScale), CenterY*RoadScale - (16380.0f* MyScale), 0);
				//FVector Point2(x*RoadScale - (16380.0f* MyScale), y*RoadScale - (16380.0f* MyScale), 0);
				FVector Point1(CenterX*RoadScale - (16380.0f), CenterY*RoadScale - (16380.0f), 0);
				FVector Point2(x*RoadScale - (16380.0f), y*RoadScale - (16380.0f), 0);
				LinkPathGenerate(Point1, Point2);

				if(isSpawnPointDone && DisX <= 4 * MapCellSize && CenterX >= MapSize/2 && CenterY >=  MapSize/2)
				{
					//FVector TemSpawnPoint(CenterX*RoadScale*MyScale - (16380.0f),  CenterY*RoadScale*MyScale - (16380.0f), 0);
					//FVector TemSpawnPoint(16380.0f, 16380.0f , 0);
					SpawnPoint = Point1;
					isSpawnPointDone = false;
				}

				MinAngle = RandomAngle + RoadDis; // 更新角度范围，为下一个角度设置最小角度
				MaxAngle = RandomAngle - RoadDis + 360; // 更新角度范围，为下一个角度设置最大角度
			}

			//根据中点信息生成下一组4分
			if(anyDrawing)//如果不空就4个分别调用进入循环
			{
				//RoadNetGenerate4Tree(Xmin, Xmax, Ymin, Ymax);
				RoadNetGenerate4Tree(Xmin, CenterX, Ymin, CenterY, CenterX, CenterY);
				RoadNetGenerate4Tree(CenterX + 1, Xmax, Ymin, CenterY, CenterX, CenterY);
				RoadNetGenerate4Tree(Xmin, CenterX, CenterY + 1, Ymax, CenterX, CenterY);
				RoadNetGenerate4Tree(CenterX + 1, Xmax, CenterY + 1, Ymax, CenterX, CenterY);
			}
		}
	}
}



void AC_RandomMap::DrawBitMap()
{
    for (int i = 0; i < MapSize; ++i)
    {
        FString Line;
        for (int j = 0; j < MapSize; ++j)
        {
            if (BitMap[i][j])
            {
                Line.Append(TEXT(" ."));
            }
            else
            {
                Line.Append(TEXT("  "));
            }
        }
        // 输出每一行
        UE_LOG(LogTemp, Error, TEXT("%s"), *Line);
    }
}

void AC_RandomMap::SetProperty()
{
	PathMap.Empty();
	PathPoints.Empty();
	// 使用 Add() 来初始化外层数组
	for (int32 i = 0; i < 512; i++) {
		// 每次添加一个新的内层数组，并将其初始化为 512 个 false
		TArray<bool> InnerArray;
		InnerArray.Init(false, 512);  // 初始化内层数组为 512 个 false
		BitMap.Add(InnerArray);  // 将内层数组添加到外层数组中
	}

	if (RootComponent)
    {
        FVector RootComponentScale = RootComponent->GetComponentScale();
		MyScale = GetActorScale3D().X;
	    //MyScale = RootComponentScale.X;
	    UE_LOG(LogTemp, Error, TEXT("MyScale = %f"), MyScale);
		BossPositionXMin = BossPositionXMin/1.5*MyScale;
		BossPositionXMax = BossPositionXMax/1.5*MyScale;
	    BossPositionYMin = BossPositionYMin/1.5*MyScale;
		BossPositionYMax = BossPositionYMax/1.5*MyScale;
		SpawnPointXMin = SpawnPointXMin/1.5*MyScale;
		SpawnPointXMax = SpawnPointXMax/1.5*MyScale;
	    SpawnPointYMin = SpawnPointYMin/1.5*MyScale;
		SpawnPointYMax = SpawnPointYMax/1.5*MyScale;
    }
	else
	{
        UE_LOG(LogTemp, Error, TEXT("can't get scale"));
	}



	MapDensity = MapSize/MapCellSize;
	for(int i = 0; i < MapSize; i++)
	{
		for(int j = 0; j < MapSize; j++)
		{
			BitMap[i][j] = false;
		}
	}
}

void AC_RandomMap::GenerateRoadMeshes(float RoadffSet)
{
    
    // 遍历所有样条线组件生成道路
    for (USplineComponent* Spline : SplineCom)
    {
        if (Spline)
        {
            int32 NumPoints = Spline->GetNumberOfSplinePoints();
            for (int32 i = 0; i < NumPoints - 1; ++i)
            {
                FVector StartPoint = Spline->GetLocationAtSplinePoint(i, ESplineCoordinateSpace::World);
                FVector EndPoint = Spline->GetLocationAtSplinePoint(i + 1, ESplineCoordinateSpace::World);
                
                // 创建网格体组件
                UStaticMeshComponent* RoadSegment = NewObject<UStaticMeshComponent>(this, UStaticMeshComponent::StaticClass());
                if (RoadSegment)
                {
                    RoadSegment->RegisterComponent();  // 注册组件
                    RoadSegment->SetStaticMesh(RoadMesh);  // 设置网格
                    FVector MeshOffset = (EndPoint - StartPoint);
                    MeshOffset = FVector(-MeshOffset.Y, MeshOffset.X, MeshOffset.Z);
                    MeshOffset = MeshOffset.GetSafeNormal() * RoadffSet;
                    RoadSegment->SetWorldLocation((StartPoint + EndPoint) / 2 + MeshOffset);  // 设置位置
                    RoadSegment->SetWorldRotation((EndPoint - StartPoint).Rotation());  // 设置旋转
                    //FVector Scale = FVector((EndPoint - StartPoint).Size() / 10.f, 1.f, 1.f);  // 假设网格宽100单位
                    FVector Scale = FVector(1.f, 1.f, 1.f);  // 假设网格宽100单位
                    RoadSegment->SetWorldScale3D(Scale);  // 设置缩放
                    RoadSegment->AttachToComponent(DefaultSceneRoot, FAttachmentTransformRules::KeepWorldTransform);  // 附加到根组件
                    
                    // 添加Tag
                    RoadSegment->ComponentTags.Add(FName("Road"));
                }
            }
        }
    }
}

void AC_RandomMap::GenerateToBossRoad()
{
	//随机出来需要延申出来几个路线（来个接口）
	int32 LineNum = 2;
	//如果随机出0就让anyDrawing为false
	//bool anyDrawing = bool(LineNum);
	//随机出来每一个延伸的路线的角度（不许角度太近），空隙大小可以调整 根据上一个的生成角度来确定范围

	for(int i = 0; i < LineNum; i++)
	{
		int RandomAngle = FMath::RandRange(20, 70);
		//int RandomAngle = FMath::RandRange(90, 91);
		float Radians = FMath::DegreesToRadians((float)RandomAngle);
		UE_LOG(LogTemp, Error, TEXT("RandomAngle = %d°"), RandomAngle);

		// 使用三角函数计算方向向量
		int32 dx = FMath::Cos(Radians) * 100; // 这里乘以100是为了避免太小的步长
		int32 dy = FMath::Sin(Radians) * 100;

		int32 x = 8;//BossPosition.X;// always= -20437 //int32( (BossPosition.X + (16380.0f* MyScale))); // 2 * (16380.0f* MyScale) * MapSize);
		int32 y = 8;//BossPosition.Y;// always= -20437int32( (BossPosition.Y + (16380.0f* MyScale))); // 2 * (16380.0f* MyScale) * MapSize);
		UE_LOG(LogTemp, Error, TEXT("BossRoad = %d ,%d°"), x, y);

		// 布雷森汉姆直线算法
		int32 absDX = FMath::Abs(dx);
		int32 absDY = FMath::Abs(dy);
		int32 signX = dx > 0 ? 1 : -1;
		int32 signY = dy > 0 ? 1 : -1;
		int32 error = absDX - absDY;
		
		if(x >= 0 && y >= 0 && x < MapSize && y < MapSize)
		{
			BitMap[y][x] = true; // 设置起始点
			UE_LOG(LogTemp, Error, TEXT("BossRoad = %d ,%d°"), x, y);
		}
		

		while ((x != 8 + dx || y !=  8 + dy) && x >= 0 && y >= 0 && x < MapSize && y < MapSize) {
			int e2 = error * 2;
			if (e2 > -absDY) {
				error -= absDY;
				x += signX;
			}
			if (e2 < absDX) {
				error += absDX;
				y += signY;
			}

			if (x <  0 || x >= MapSize || y < 0 || y >= MapSize || BitMap[y][x]) {
				break; // 如果到达边界或遇到已标记点，则停止
			}


			BitMap[y][x] = true; // 标记点
			UE_LOG(LogTemp, Error, TEXT("BossRoad = %d ,%d°"), x, y);

		}

		float RoadScale = 16380.0f * 2.0f / float(MapSize) ;//都是相对的距离，并不是世界坐标，所以不用*Myscale
		//FVector Point1(CenterX*RoadScale - (16380.0f* MyScale), CenterY*RoadScale - (16380.0f* MyScale), 0);
		//FVector Point2(x*RoadScale - (16380.0f* MyScale), y*RoadScale - (16380.0f* MyScale), 0);
		FVector Point1( 8*RoadScale - (16380.0f),  8*RoadScale - (16380.0f), 0);
        BossPosition = Point1;//Point1;BossAreaGenerate()
		FVector Point2(x*RoadScale - (16380.0f), y*RoadScale - (16380.0f), 0);
		LinkPathGenerate(Point1, Point2);

	}

}


void AC_RandomMap::FilterPath(int32 Width, int32 Height, float FalloffStart, float FalloffEnd)
{
    FilteredMap.SetNum(Width * Height);

    for (int32 Y = 0; Y < Height; ++Y)
    {
        for (int32 X = 0; X < Width; ++X)
        {
            int32 Index = Y * Width + X;
            if (BitMap[Y][X])
            {
                FilteredMap[Index] = 0.0f; // 道路位置为 0
            }
            else
            {
                float MinDistance = FLT_MAX;
                for (int32 RoadY = 0; RoadY < Height; ++RoadY)
                {
                    for (int32 RoadX = 0; RoadX < Width; ++RoadX)
                    {
                        if (BitMap[RoadY][RoadX])
                        {
                            float Distance = FMath::Sqrt(static_cast<float>(FMath::Square(X - RoadX) + FMath::Square(Y - RoadY))); // 确保参数是 float 类型
                            if (Distance < MinDistance)
                            {
                                MinDistance = Distance;
                            }
                        }
                    }
                }
                float FilterValue = FMath::Clamp((MinDistance - FalloffStart) / (FalloffEnd - FalloffStart), 0.0f, 1.0f);
                FilteredMap[Index] = FilterValue;
            }
        }
    }
}



void AC_RandomMap::CollisionRepair()
{

#if WITH_EDITOR	
    // 邪道解决landscape碰撞丢失问题
    // 使用局部计时器设置一个短暂的延迟，然后恢复Collision Mip Level到0
    FTimerHandle TimerHandle1;
    FTimerHandle TimerHandle2;
    FTimerHandle TimerHandle3;

    GetWorld()->GetTimerManager().SetTimer(TimerHandle1, [this]()
    {
		
        if (TargetLandscape)
        {
            TargetLandscape->CollisionMipLevel = 0;
            TargetLandscape->SimpleCollisionMipLevel = 0;
            TargetLandscape->RecreateCollisionComponents();
        	
        			

            // 打印确认
            UE_LOG(LogTemp, Error, TEXT("1:Collision Mip Level has been reset to %d"), TargetLandscape->CollisionMipLevel);
        }
        else
        {
            UE_LOG(LogTemp, Error, TEXT("!1:TargetLandscape not here %d"), TargetLandscape->CollisionMipLevel);
        }
    }, 0.3f, false);

    GetWorld()->GetTimerManager().SetTimer(TimerHandle2, [this]()
    {
        if (TargetLandscape)
        {
            TargetLandscape->CollisionMipLevel = 1;
            TargetLandscape->SimpleCollisionMipLevel = 1;
        	TargetLandscape->RecreateCollisionComponents();
        	
        	
            UE_LOG(LogTemp, Error, TEXT("2:Collision Mip Level has been reset to %d"), TargetLandscape->CollisionMipLevel);
        }
    }, 0.35f, false);

    GetWorld()->GetTimerManager().SetTimer(TimerHandle3, [this]()
    {
        if (TargetLandscape)
        {
            TargetLandscape->CollisionMipLevel = 0;
            TargetLandscape->SimpleCollisionMipLevel = 0;
            TargetLandscape->RecreateCollisionComponents();
        	
            // 打印确认
            UE_LOG(LogTemp, Error, TEXT("3:Collision Mip Level has been reset to %d"), TargetLandscape->CollisionMipLevel);
        }
    }, 0.4f, false); // 更改延迟时间避免与上一个计时器冲突

    

     if (TargetLandscape)//试图重建Landscape physical Material，但是不管用。用于link错误的解决办法
    {
        ALandscapeProxy* LandscapeProxy = Cast<ALandscapeProxy>(TargetLandscape);
        if (LandscapeProxy && LandscapeProxy->LandscapeComponents.Num() > 0)
        {
            for (ULandscapeComponent* Component : LandscapeProxy->LandscapeComponents)
            {
                if (Component)
                {
                    // Use reflection to call the private function
                    FName FunctionName = FName("UpdateCollisionData");
                    UFunction* Function = Component->FindFunction(FunctionName);
                    if (Function)
                    {
                        struct
                        {
                            bool bInUpdateAll;
                        } Params;
                        Params.bInUpdateAll = true;
                        Component->ProcessEvent(Function, &Params);
                    }
                }
            }
        }
    }
#endif

}



void AC_RandomMap::ModifyLandscapeWithNoise()
{
    if (!TargetLandscape)
    {
        UE_LOG(LogTemp, Error, TEXT("TargetLandscape is null."));
        return;
    }

    ULandscapeInfo* LandscapeInfo = TargetLandscape->GetLandscapeInfo();
    if (!LandscapeInfo)
    {
        UE_LOG(LogTemp, Error, TEXT("Fail to get landscapeinfo"));
        return;
    }

    UE_LOG(LogTemp, Error, TEXT("Success to get landscapeinfo"));

    int32 MinX, MinY, MaxX, MaxY;
	//#if WITH_EDITOR	
    //LandscapeInfo->GetLandscapeExtent(MinX, MinY, MaxX, MaxY);
	//#endif

	FIntRect LandscapeBounds;
	LandscapeBounds.Min = FIntPoint(MAX_int32, MAX_int32);
	LandscapeBounds.Max = FIntPoint(MIN_int32, MIN_int32);

	for (ULandscapeComponent* Comp : TargetLandscape->LandscapeComponents)
	{
		LandscapeBounds.Min.X = FMath::Min(LandscapeBounds.Min.X, Comp->SectionBaseX);
		LandscapeBounds.Min.Y = FMath::Min(LandscapeBounds.Min.Y, Comp->SectionBaseY);
		LandscapeBounds.Max.X = FMath::Max(LandscapeBounds.Max.X, Comp->SectionBaseX + Comp->ComponentSizeQuads);
		LandscapeBounds.Max.Y = FMath::Max(LandscapeBounds.Max.Y, Comp->SectionBaseY + Comp->ComponentSizeQuads);
	}
	MinX = LandscapeBounds.Min.X;
	MinY = LandscapeBounds.Min.Y;
	MaxX = LandscapeBounds.Max.X;
	MaxY = LandscapeBounds.Max.Y;

	
    UE_LOG(LogTemp, Error, TEXT("MinX:%d   MinY:%d MaxX:%d    MaxY: %d"), MinX, MinY, MaxX, MaxY);

    int32 LandscapeWidth = MaxX - MinX + 1;
    int32 LandscapeHeight = MaxY - MinY + 1;

    // 初始化布尔数组
    //TArray<bool> PathMap;
    PathMap.SetNumZeroed(LandscapeWidth * LandscapeHeight);

    //TArray<FVector> PathPoints;
	PathPoints.Empty();

    // 遍历所有样条线组件并标记它们在 PathMap 上的位置
    for (USplineComponent* Spline : SplineCom)
    {
        if (Spline)
        {
            int32 NumPoints = Spline->GetNumberOfSplinePoints();

            FVector ChestStartPoint = Spline->GetLocationAtSplinePoint(0, ESplineCoordinateSpace::World);
            FVector ChestEndPoint = Spline->GetLocationAtSplinePoint(1, ESplineCoordinateSpace::World);

            // 计算朝向
            FVector ChestDirection = (ChestEndPoint - ChestStartPoint).GetSafeNormal();
            FRotator ChestRotation = ChestDirection.Rotation();

            bool bFound = ChestGenerateTransforms.ContainsByPredicate([&ChestStartPoint](const FTransform& Element) {
            return Element.GetLocation() == ChestStartPoint;
            }); 
            // 记录起点和朝向
            if(bFound)
            {
                UE_LOG(LogTemp, Log, TEXT("ChestGenerateTransforms have a same transform want to get in"));
            }else{
                ChestGenerateTransforms.Add(FTransform(ChestRotation, ChestStartPoint, FVector(1.0, 1.0, 1.0)));
                isChestGenerate.Add(false);
                UE_LOG(LogTemp, Log, TEXT("ChestGenerateTransforms:This Location is:%s"), *ChestStartPoint.ToString());
            }

            for (int32 i = 0; i < NumPoints - 1; ++i)
            {
                FVector StartPoint = Spline->GetLocationAtSplinePoint(i, ESplineCoordinateSpace::World);
                FVector EndPoint = Spline->GetLocationAtSplinePoint(i + 1, ESplineCoordinateSpace::World);

                // 将世界坐标转换为地形坐标
                FVector LandscapeLocation = TargetLandscape->GetActorLocation();
                FVector2D StartCoord((StartPoint.X - LandscapeLocation.X) / TargetLandscape->GetActorScale3D().X, (StartPoint.Y - LandscapeLocation.Y) / TargetLandscape->GetActorScale3D().Y);
                FVector2D EndCoord((EndPoint.X - LandscapeLocation.X) / TargetLandscape->GetActorScale3D().X, (EndPoint.Y - LandscapeLocation.Y) / TargetLandscape->GetActorScale3D().Y);

                // 使用 Bresenham 直线算法在 PathMap 上绘制线条
                int32 x0 = FMath::RoundToInt(StartCoord.X);
                int32 y0 = FMath::RoundToInt(StartCoord.Y);
                int32 x1 = FMath::RoundToInt(EndCoord.X);
                int32 y1 = FMath::RoundToInt(EndCoord.Y);

                int32 dx = FMath::Abs(x1 - x0);
                int32 dy = FMath::Abs(y1 - y0);
                int32 sx = (x0 < x1) ? 1 : -1;
                int32 sy = (y0 < y1) ? 1 : -1;
                int32 err = dx - dy;

                while (true)
                {
                    if (x0 >= MinX && x0 <= MaxX && y0 >= MinY && y0 <= MaxY)
                    {
                        int32 Index = (y0 - MinY) * LandscapeWidth + (x0 - MinX);
                        PathMap[Index] = true;
                        PathPoints.Add(FVector(x0, y0, 0)); // 将路径点添加到数组中
                    	UE_LOG(LogTemp, Log, TEXT("AC_RandomMap::ModifyLandscapeWithNoise Processing PathPoint: %s"), *FVector(x0, y0, 0).ToString());
                    }

                    if (x0 == x1 && y0 == y1) break;
                    int32 e2 = err * 2;
                    if (e2 > -dy) { err -= dy; x0 += sx; }
                    if (e2 < dx) { err += dx; y0 += sy; }
                }
            }
        }
    }

    // 修改地形使用 PathMap
    MapHeights.SetNumUninitialized((MaxY - MinY + 1) * (MaxX - MinX + 1));

    // 初始化 MapHeights 数组的所有元素为road height
    for (int32 Index = 0; Index < MapHeights.Num(); ++Index)
    {
        MapHeights[Index] = RoadHight;
    }

    MapXSize = MaxX - MinX + 1;
    MapYSize = MaxY - MinY + 1;

    std::queue<FVector2D> BFSQueue;
    TArray<float> DistanceArray;
    DistanceArray.SetNum(MapHeights.Num());
    for (int32 Index = 0; Index < DistanceArray.Num(); ++Index)
    {
        DistanceArray[Index] = FLT_MAX;
    }

	// 把沿着Spline的周边点的高度都设置为RoadHeight
    float TempRoadWidth = RoadWidth;
    for (const FVector& PathPoint : PathPoints) // 把沿着Spline的周边点的高度都设置为RoadHeight
    {
        TempRoadWidth = FMath::Clamp(TempRoadWidth + FMath::RandRange(-RoadStepWidth, RoadStepWidth), RoadMinWidth, RoadMaxWidth);
    	UE_LOG(LogTemp, Warning, TEXT("AC_RandomMap::ModifyLandscapeWithNoise Processing PathPoint: %s, TempRoadWidth = %f"), *PathPoint.ToString(), TempRoadWidth);

        int32 InitI = ((PathPoint.Y - TempRoadWidth) >= MinY) ? (PathPoint.Y - TempRoadWidth) : MinY;
        int32 InitJ = ((PathPoint.X - TempRoadWidth) >= MinX) ? (PathPoint.X - TempRoadWidth) : MinX;
        int32 MaxI = ((PathPoint.Y + TempRoadWidth) <= MaxY) ? (PathPoint.Y + TempRoadWidth) : MaxY;
        int32 MaxJ = ((PathPoint.X + TempRoadWidth) <= MaxX) ? (PathPoint.X + TempRoadWidth) : MaxX;
    	//UE_LOG(LogTemp, Warning, TEXT("AC_RandomMap::ModifyLandscapeWithNoise Expand Range: I[%d, %d], J[%d, %d]"), InitI, MaxI, InitJ, MaxJ);

        for (int32 i = InitI; i <= MaxI; i++)
        {
            for (int32 j = InitJ; j <= MaxJ; j++)
            {
                int32 ZeroIndex = (i - MinY) * LandscapeWidth + (j - MinX);

                // 确保 ZeroIndex 在有效范围内
                if (ZeroIndex >= 0 && ZeroIndex < MapHeights.Num())
                {
                    //if (PathMap[ZeroIndex] == false)//MapHeights[ZeroIndex] != 0)
                    //{
                        float ZeroDistance = FMath::Sqrt(FMath::Square(static_cast<float>(j - PathPoint.X)) + FMath::Square(static_cast<float>(i - PathPoint.Y)));
                        if (ZeroDistance <= TempRoadWidth)
                        {
                        	float NoiseValue = (FMath::PerlinNoise2D(FVector2D(j, i) * RoadNoiseScale) + 1.f) / 2.f;; // 坐标缩放
                        	float RoadFinalHight = RoadHight + NoiseValue * RoadNoiseAmplitude - NoiseValue * RoadNoiseAmplitude/2.f; // 添加噪声高度
                        	MapHeights[ZeroIndex] = static_cast<uint16>(RoadFinalHight);
                        	PathMap[ZeroIndex] = true;
                        	//PathPoints.Add(FVector(j, i, 0)); // 添加到路径点数组
                        	//MapHeights[ZeroIndex] = static_cast<uint16>(RoadHight);
                            BFSQueue.push(FVector2D(j, i)); // 添加到BFS队列
                            DistanceArray[ZeroIndex] = 0.0f;
                        	//UE_LOG(LogTemp, Log, TEXT("AC_RandomMap::ModifyLandscapeWithNoise Modified cell: X=%d Y=%d ZeroIndex=%d Height=%f"), j, i, ZeroIndex, RoadFinalHight);
                        }else
                        {
	                        //UE_LOG(LogTemp, Warning, TEXT("AC_RandomMap::ModifyLandscapeWithNoise Cell (%d, %d) is outside the road width. Distance: %f"), j, i, ZeroDistance);
                        }
                    //}
                }
                else
                {
                    //UE_LOG(LogTemp, Error, TEXT("AC_RandomMap::ModifyLandscapeWithNoise ZeroIndex out of bounds: %d, Max: %d"), ZeroIndex, MapHeights.Num() - 1);
                }
            }
        }
    	//UE_LOG(LogTemp, Error, TEXT("AC_RandomMap::ModifyLandscapeWithNois loop is done");
    }

    // 定义方向数组
    int32 Directions[8][2] = { {1, 0}, {-1, 0}, {0, 1}, {0, -1}, {1, 1}, {-1, -1}, {1, -1}, {-1, 1} };
	// 新增数组记录此地面处距离最近的道路点的高度
	TArray<float> NearestRoadHeightArray;
	NearestRoadHeightArray.SetNum(MapHeights.Num(), true); // 默认为 0
	for (int32 i = 0; i < NearestRoadHeightArray.Num(); ++i)
	{
		NearestRoadHeightArray[i] = RoadHight;
	}



	// 初始化
	TArray<float> SourceRoadHeightArray; // 用来保存每个格子最终连到的道路点高度
	SourceRoadHeightArray.SetNum(MapHeights.Num(), false);

	for (int32 y = MinY; y <= MaxY; ++y)
	{
		for (int32 x = MinX; x <= MaxX; ++x)
		{
			int32 index = (y - MinY) * LandscapeWidth + (x - MinX);
			if (PathMap[index]) // 这里用 PathMap 判断是否道路
			{
				DistanceArray[index] = 0.f;
				NearestRoadHeightArray[index] = MapHeights[index]; // 道路点自身高度
				SourceRoadHeightArray[index] = MapHeights[index];  // 来源道路高度就是自己
				BFSQueue.push(FVector2D(x, y));
			}
			else
			{
				DistanceArray[index] = FLT_MAX;
			}
		}
	}

    // 执行BFS
    while (!BFSQueue.empty())
    {
        FVector2D p = BFSQueue.front();
        BFSQueue.pop();
    	// 当前格子的索引
    	int32 currentIndex = (static_cast<int32>(p.Y) - MinY) * LandscapeWidth + (static_cast<int32>(p.X) - MinX);

        for (int32 d = 0; d < 8; ++d)
        {
            int32 newX = p.X + Directions[d][0];
            int32 newY = p.Y + Directions[d][1];

            if (newX >= MinX && newX <= MaxX && newY >= MinY && newY <= MaxY)
            {
                int32 newIndex = (newY - MinY) * LandscapeWidth + (newX - MinX);
                float additionalDistance = FMath::Sqrt(static_cast<float>(Directions[d][0] * Directions[d][0] + Directions[d][1] * Directions[d][1]));
                float newDistance = DistanceArray[(p.Y - MinY) * LandscapeWidth + (p.X - MinX)] + additionalDistance;

                if (newDistance < DistanceArray[newIndex]) // 如果新距离更短，更新距离
                {
                    DistanceArray[newIndex] = newDistance;
                	
                	// 继承来源道路高度
                	SourceRoadHeightArray[newIndex] = SourceRoadHeightArray[currentIndex];
                	NearestRoadHeightArray[newIndex] = SourceRoadHeightArray[newIndex];
                	
                    BFSQueue.push(FVector2D(newX, newY));
                }
            }
        }
    }


    // 更新道路之外的高度
    for (int32 Y = MinY; Y <= MaxY; ++Y)
    {
        for (int32 X = MinX; X <= MaxX; ++X)
        {
            int32 Index = (Y - MinY) * LandscapeWidth + (X - MinX);

            if (PathMap[Index] == false) // 非道路区域且未被设置为道路高度MapHeights[Index] != 0.0f && 
            {
                float Distance = DistanceArray[Index];
                //float PerlinNoiseValue = (FMath::PerlinNoise2D(FVector2D(X, Y) * LandscapeNoiseScale) + 1.f) / 2.f;
                //float Height = FMath::Clamp(FMath::Sqrt(Distance) * SlopeFactor * PerlinNoiseValue + RoadHight, 0.0f, 65535.0f);
                //MapHeights[Index] = static_cast<uint16>(Height);
            	
            	// ------------------- 大形状（坑 / 山） -------------------
            	// GroundMaxHight 决定整体深度/高度
            	// SlopeK 控制边缘坡度，指数函数保证从中心平滑过渡到边缘
            	float Alpha = Distance / MaxDistance2Road;      // 距离占比 0~1
            	Alpha = FMath::Clamp(Alpha, 0.f, 1.f);
            	// 使用SlopeK控制坡度
            	float BaseShape = GroundMaxHight * (FMath::Pow(Alpha, 2.f * SlopeK));

            	// ------------------- 噪声 -------------------
            	// SlopeFactor 决定噪声幅度
            	float PerlinNoiseValue = FMath::PerlinNoise2D(FVector2D(X, Y) * LandscapeNoiseScale);
            	float Noise = (PerlinNoiseValue * 2.f - 1.f) * SlopeFactor;

            	// ------------------- 合成高度 -------------------
            	float Height = NearestRoadHeightArray[Index] + BaseShape + Noise;//NearestRoadHeightArray[Index]
            	// ------------------- 限制范围 -------------------
            	Height = FMath::Clamp(Height, 0.0f, 65535.0f);
            	MapHeights[Index] = static_cast<uint16>(Height);

            }
        }
    }

    // 应用盒式平滑算法

	for(int i = 0; i < SmoothTime; ++i)
	{
		TArray<uint16> SmoothedHeights = MapHeights; // 创建一个副本用于平滑处理
		for (int32 Y = MinY + SmoothRadius; Y <= MaxY - SmoothRadius; ++Y) // 避免边界
        	    {
        	        for (int32 X = MinX + SmoothRadius; X <= MaxX - SmoothRadius; ++X) // 避免边界
        	        {
        	            int32 Index = (Y - MinY) * LandscapeWidth + (X - MinX);
        
        	            float SumHeights = 0.0f;
        	            int32 Count = 0;
        
        	            for (int32 OffsetY = -SmoothRadius; OffsetY <= SmoothRadius; ++OffsetY)
        	            {
        	                for (int32 OffsetX = -SmoothRadius; OffsetX <= SmoothRadius; ++OffsetX)
        	                {
        	                    int32 NeighborX = X + OffsetX;
        	                    int32 NeighborY = Y + OffsetY;
        	                    int32 NeighborIndex = (NeighborY - MinY) * LandscapeWidth + (NeighborX - MinX);
        
        	                    if (NeighborIndex >= 0 && NeighborIndex < SmoothedHeights.Num())
        	                    {
        	                        SumHeights += SmoothedHeights[NeighborIndex];
        	                        Count++;
        	                    }
        	                }
        	            }
        
        	            // 更新当前点的高度为周围点的平均高度
        	            if(isRoadSmooth)
        	            {
        	                MapHeights[Index] = static_cast<uint16>(SumHeights / Count);
        	            }
        	            else if(PathMap[Index] == false)//MapHeights[Index] != 0)
        	            {
        	                MapHeights[Index] = static_cast<uint16>(SumHeights / Count);
        	            }
        	        }
        	    }
	}







#if WITH_EDITOR
    FLandscapeEditDataInterface EditDataInterface(LandscapeInfo);
	
    EditDataInterface.SetHeightData(
        MinX, MinY, MaxX, MaxY,   // 区域坐标
        MapHeights.GetData(),        // 高度数据
        0,                        // Stride
        true,                     // InCalcNormals，更新法线
        nullptr,                  // InNormalData，不提供法线数据
        nullptr,                  // InHeightAlphaBlendData，不使用alpha混合数据
        nullptr,                  // InHeightRaiseLowerData，不使用高度调整额外数据
        false,                    // InCreateComponents，不创建新的地形组件
        nullptr,                  // HeightmapTexture，不更新高度图纹理
        nullptr,                  // XYOffsetmapTexture，不更新XY偏移纹理
        true,                     // InUpdateBounds，更新边界
        true,                     // InUpdateCollision，更新碰撞
        false                     // InGenerateMips，不生成mipmaps
    );
#endif
	
    /*UE_LOG(LogTemp, Error, TEXT("Height data has been set based on path map."));
	// 遍历 MapHeights 数组，输出每个高度值到 Log
	for (int32 Y = 0; Y < MapYSize; ++Y)
	{
		FString Line = TEXT(""); // 每一行的字符串
		for (int32 X = 0; X < MapXSize; ++X)
		{
			int32 Index = Y * MapXSize + X;
			uint16 Height = MapHeights[Index];
			Line += FString::Printf(TEXT("%d "), Height); // 将每个点的高度添加到这一行

			// 为了避免输出过长，超过一定长度时输出并清空 Line
			if (Line.Len() > 200)
			{
				UE_LOG(LogTemp, Log, TEXT("%s"), *Line);  // 输出这一行的内容
				Line = TEXT(""); // 清空 Line
			}
		}

		// 输出每一行的内容（每行结束后）
		if (Line.Len() > 0) 
		{
			UE_LOG(LogTemp, Log, TEXT("%s"), *Line);
		}
	}*/
	
    FlushRenderingCommands();

    CollisionRepair();

    isMapGenarated = true;
}




void AC_RandomMap::GenerateHeightMap()
{
    // 获取Actor位置和缩放
    FVector ActorLocation = GetActorLocation();
    FVector ActorScale = GetActorScale3D();
    MapHeights.SetNumZeroed(MapXSize * MapYSize);
	for (int32 i = 0; i < MapHeights.Num(); ++i)
	{
		MapHeights[i] = RoadHight;  // 将所有的高度初始化为 RoadHight
	}

    // 初始化布尔数组，用于标记路径区域
    //TArray<bool> PathMap;

    PathMap.SetNumZeroed(MapXSize * MapYSize);

    //TArray<FVector> PathPoints;

    // 遍历所有样条线组件并标记它们在 PathMap 上的位置
    for (USplineComponent* Spline : SplineCom)
    {
        if (Spline)
        {
            int32 NumPoints = Spline->GetNumberOfSplinePoints();
            for (int32 i = 0; i < NumPoints - 1; ++i)
            {
                FVector StartPoint = Spline->GetLocationAtSplinePoint(i, ESplineCoordinateSpace::Local);
                FVector EndPoint = Spline->GetLocationAtSplinePoint(i + 1, ESplineCoordinateSpace::Local);

                // 将世界坐标转换为相对坐标
                FVector RelativeStartPoint = (StartPoint - ActorLocation) / ActorScale;
                FVector RelativeEndPoint = (EndPoint - ActorLocation) / ActorScale;


                FVector2D StartCoord((RelativeStartPoint.X + 16380.0f) / MapPM_PointDis, (RelativeStartPoint.Y + 16380.0f) / MapPM_PointDis);
                FVector2D EndCoord((RelativeEndPoint.X + 16380.0f) / MapPM_PointDis, (RelativeEndPoint.Y + 16380.0f) / MapPM_PointDis);

                // 使用 Bresenham 直线算法在 PathMap 上绘制线条
                int32 x0 = FMath::RoundToInt(StartCoord.X);
                int32 y0 = FMath::RoundToInt(StartCoord.Y);
                int32 x1 = FMath::RoundToInt(EndCoord.X);
                int32 y1 = FMath::RoundToInt(EndCoord.Y);

                int32 dx = FMath::Abs(x1 - x0);
                int32 dy = FMath::Abs(y1 - y0);
                int32 sx = (x0 < x1) ? 1 : -1;
                int32 sy = (y0 < y1) ? 1 : -1;
                int32 err = dx - dy;

                while (true)
                {
                    if (x0 >= 0 && x0 < MapXSize && y0 >= 0 && y0 < MapYSize)
                    {
                        int32 Index = y0 * MapXSize + x0;
                        PathMap[Index] = true;
                        PathPoints.Add(FVector(x0, y0, 0)); // 将路径点添加到数组中
                    }

                    if (x0 == x1 && y0 == y1) break;
                    int32 e2 = err * 2;
                    if (e2 > -dy) { err -= dy; x0 += sx; }
                    if (e2 < dx) { err += dx; y0 += sy; }
                }
            }
        }
    }

    // 生成Heights
    for (int32 Y = 0; Y < MapYSize; ++Y)
    {
        for (int32 X = 0; X < MapXSize; ++X)
        {
            int32 Index = Y * MapXSize + X;
            if (PathMap[Index])
            {
                MapHeights[Index] = static_cast<uint16>(RoadHight); // 设置道路高度
            }
            else
            {
                float ClosestDistance = FLT_MAX;

                for (const FVector& PathPoint : PathPoints)
                {
                    float Distance = FMath::Sqrt(FMath::Square(static_cast<float>(X - PathPoint.X)) + FMath::Square(static_cast<float>(Y - PathPoint.Y)));
                    if (Distance < ClosestDistance)
                    {
                        ClosestDistance = Distance;
                    }
                }

                float Height = 0.0f;
                if (ClosestDistance > RoadWidth)
                {
                    float PerlinNoiseValue = (FMath::PerlinNoise2D(FVector2D(X, Y) * LandscapeNoiseScale) + 1.f) / 2.f;
                    Height = FMath::Clamp(FMath::Sqrt((ClosestDistance - RoadWidth) * SlopeFactor * PerlinNoiseValue + RoadHight), 0.0f, 65535.0f);
                }
                MapHeights[Index] = static_cast<uint16>(Height);
            }
        }
    }
}


float AC_RandomMap::isWorldLocationRoad(const FVector& WorldLocation)
{
    //UE_LOG(LogTemp, Error, TEXT("isWorldLocationRoad: Input WorldLocation X: %f, Y: %f, Z: %f"), WorldLocation.X, WorldLocation.Y, WorldLocation.Z);
    if (!TargetLandscape)
    {
        UE_LOG(LogTemp, Error, TEXT("isWorldLocationRoad: TargetLandscape is null."));
        return 0.0f;
    }

    if (!isMapGenarated)
    {
        UE_LOG(LogTemp, Error, TEXT("isWorldLocationRoad: Map has not been generated yet."));
        return 0.0f;
    }

    // 获取Actor位置和缩放
    FVector ActorLocation = GetActorLocation();
    FVector ActorScale = GetActorScale3D();

    // 将世界坐标转换为局部坐标
    FVector LocalCoord = (WorldLocation - ActorLocation) / ActorScale;

    // 将局部坐标转换为网格索引
    float GridSizeX = (16380.0f * 2.0f) / (MapXSize - 1);
    float GridSizeY = (16380.0f * 2.0f) / (MapYSize - 1);
    int32 X = int32((LocalCoord.X + 16380.0f) / GridSizeX);
    int32 Y = int32((LocalCoord.Y + 16380.0f) / GridSizeY);

    // 输出调试信息
    UE_LOG(LogTemp, Warning, TEXT("isWorldLocationRoad: WorldLocation(%f, %f, %f) -> LocalCoord(%f, %f, %f) -> Grid(%d, %d)"), 
           WorldLocation.X, WorldLocation.Y, WorldLocation.Z, 
           LocalCoord.X, LocalCoord.Y, LocalCoord.Z, X, Y);

    // 检查坐标是否在网格范围内
    if (X >= 0 && X < MapXSize && Y >= 0 && Y < MapYSize)
    {
        int32 Index = Y * MapXSize + X;
        if (MapHeights.IsValidIndex(Index))
        {
            // 将uint16转换为float
            float Height = static_cast<float>(MapHeights[Index]);
            UE_LOG(LogTemp, Warning, TEXT("isWorldLocationRoad: Height at index %d = %f (uint16: %d)"), 
                   Index, Height, MapHeights[Index]);
            return Height;
        }
        else
        {
            UE_LOG(LogTemp, Error, TEXT("isWorldLocationRoad: Index out of bounds: %d, Max: %d"), Index, MapHeights.Num() - 1);
        }
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("isWorldLocationRoad: Location out of landscape bounds: X: %d, Y: %d"), X, Y);
    }

    return 0.0f;
}

float AC_RandomMap::GetHeightAtWorldLocation(const FVector& WorldLocation)
{
    if (!TargetLandscape)
    {
        UE_LOG(LogTemp, Error, TEXT("GetHeightAtWorldLocation: TargetLandscape is null."));
        return 0.0f;
    }

    if (!isMapGenarated)
    {
        UE_LOG(LogTemp, Error, TEXT("GetHeightAtWorldLocation: Map has not been generated yet."));
        return 0.0f;
    }

    // 获取Actor位置和缩放
    FVector ActorLocation = GetActorLocation();
    FVector ActorScale = GetActorScale3D();

    // 将世界坐标转换为局部坐标
    FVector LocalCoord = (WorldLocation - ActorLocation) / ActorScale;

    // 将局部坐标转换为网格索引
    float GridSizeX = (16380.0f * 2.0f) / (MapXSize - 1);
    float GridSizeY = (16380.0f * 2.0f) / (MapYSize - 1);
    
    int32 X = int32((LocalCoord.X + 16380.0f) / GridSizeX);
    int32 Y = int32((LocalCoord.Y + 16380.0f) / GridSizeY);

    // 输出调试信息
    UE_LOG(LogTemp, Warning, TEXT("GetHeightAtWorldLocation: WorldLocation(%f, %f, %f) -> LocalCoord(%f, %f, %f) -> Grid(%d, %d)"), 
           WorldLocation.X, WorldLocation.Y, WorldLocation.Z, 
           LocalCoord.X, LocalCoord.Y, LocalCoord.Z, X, Y);

    // 检查坐标是否在网格范围内
    if (X >= 0 && X < MapXSize && Y >= 0 && Y < MapYSize)
    {
        int32 Index = Y * MapXSize + X;
        if (MapHeights.IsValidIndex(Index))
        {
            // 将uint16转换为float
            float Height = static_cast<float>(MapHeights[Index]);
            UE_LOG(LogTemp, Warning, TEXT("GetHeightAtWorldLocation: Height at index %d = %f (uint16: %d)"), 
                   Index, Height, MapHeights[Index]);
            return Height;
        }
        else
        {
            UE_LOG(LogTemp, Error, TEXT("GetHeightAtWorldLocation: Index out of bounds: %d, Max: %d"), Index, MapHeights.Num() - 1);
        }
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("GetHeightAtWorldLocation: Location out of landscape bounds: X: %d, Y: %d"), X, Y);
    }

    return 0.0f;
}

void AC_RandomMap::PMInputDataGenerate()
{
    // 通过每个节点间距MapPM_PointDis的设置来初始化每个数组MapPMVertices，MapPMTriangles，MapPMUVs
    // 整个地图的坐标最小是-16380.0，-16380.0，最大是16380.0，16380.0
    // 获取Actor位置和缩放
    FVector ActorLocation = GetActorLocation();
    FVector ActorScale = GetActorScale3D();
    // 清空之前的数据
    MapPM_Vertices.Empty();
    MapPM_Triangles.Empty();
    MapPM_UVs.Empty();
    TArray<FVector> Normals;
    TArray<FProcMeshTangent> Tangents;

    // 计算MapXSize和MapYSize
    MapXSize = FMath::CeilToInt((16380.0f * 2.0f) / MapPM_PointDis) + 1;
    MapYSize = FMath::CeilToInt((16380.0f * 2.0f) / MapPM_PointDis) + 1;

    if (MapXSize <= 0 || MapYSize <= 0)
    {
        UE_LOG(LogTemp, Error, TEXT("Invalid MapXSize or MapYSize: MapXSize = %d, MapYSize = %d"), MapXSize, MapYSize);
        return;
    }

    // 使用异步任务生成高度图和顶点、UV、法线、切线

    // 生成高度图
    GenerateHeightMap();

    TArray<FVector> LocalVertices;
    TArray<int32> LocalTriangles;
    TArray<FVector2D> LocalUVs;

    // 生成顶点和UV
for (int32 Y = 0; Y < MapYSize; ++Y)
{
    for (int32 X = 0; X < MapXSize; ++X)
    {
        float VertexX = -16380.0f + X * MapPM_PointDis;
        float VertexY = -16380.0f + Y * MapPM_PointDis;

        int32 Index = Y * MapXSize + X;
        float VertexZ = (MapHeights.IsValidIndex(Index)) ? MapHeights[Index] : RoadHight;

        FVector Vertex = ((FVector(VertexX, VertexY, VertexZ) * ActorScale) + ActorLocation);
        LocalVertices.Add(Vertex);

        // 生成UV
        FVector2D UV(static_cast<float>(X) / (MapXSize - 1), static_cast<float>(Y) / (MapYSize - 1));
        LocalUVs.Add(UV);
    }
}

    // 生成三角形索引
    for (int32 Y = 0; Y < MapYSize - 1; ++Y)
    {
        for (int32 X = 0; X < MapXSize - 1; ++X)
        {
            int32 Index1 = X + Y * MapXSize;
            int32 Index2 = (X + 1) + Y * MapXSize;
            int32 Index3 = X + (Y + 1) * MapXSize;
            int32 Index4 = (X + 1) + (Y + 1) * MapXSize;

            LocalTriangles.Add(Index3);
            LocalTriangles.Add(Index2);
            LocalTriangles.Add(Index1);

            LocalTriangles.Add(Index3);
            LocalTriangles.Add(Index4);
            LocalTriangles.Add(Index2);
        }
    }

    // 确保所有数组大小匹配并且数据有效
    if (LocalVertices.Num() != MapXSize * MapYSize || LocalUVs.Num() != MapXSize * MapYSize || LocalTriangles.Num() % 3 != 0)
    {
        UE_LOG(LogTemp, Error, TEXT("Local array sizes do not match expected sizes. Vertices: %d, UVs: %d, Triangles: %d"), LocalVertices.Num(), LocalUVs.Num(), LocalTriangles.Num());
        return;
    }

    // 计算法线和切线
    UKismetProceduralMeshLibrary::CalculateTangentsForMesh(LocalVertices, LocalTriangles, LocalUVs, Normals, Tangents);

    UE_LOG(LogTemp, Log, TEXT("Normals and tangents calculation completed"));

    
    if (!MapPM_ProceduralMesh)
    {
        UE_LOG(LogTemp, Error, TEXT("MapPM_ProceduralMesh is null"));
        return;
    }

    MapPM_ProceduralMesh->CreateMeshSection(0, LocalVertices, LocalTriangles, Normals, LocalUVs, TArray<FColor>(), Tangents, true);

    MapPM_ProceduralMesh->ContainsPhysicsTriMeshData(true);  // 启用复杂碰撞数据
    MapPM_ProceduralMesh->SetCollisionObjectType(ECollisionChannel::ECC_WorldStatic);  // 设置为静态对象
    MapPM_ProceduralMesh->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);  // 启用查询和物理
    MapPM_ProceduralMesh->SetCollisionResponseToAllChannels(ECR_Block);  // 对所有通道产生阻挡响应
    MapPM_ProceduralMesh->SetCanEverAffectNavigation(true);  // 使用公开方法设置
    MapPM_ProceduralMesh->SetMobility(EComponentMobility::Static);  // 设置为静态，以便参与导航生成


    if (MapMaterial)
    {
        MapPM_ProceduralMesh->SetMaterial(0, MapMaterial);
    }

    isMapGenarated = true;
    UE_LOG(LogTemp, Log, TEXT("Mesh section creation completed"));

    UE_LOG(LogTemp, Log, TEXT("PMInputDataGenerate: MapXSize = %d, MapYSize = %d"), MapXSize, MapYSize);
}


void AC_RandomMap::ConvertPMToSM()
{
#if WITH_EDITOR
    UStaticMesh* StaticMesh = NewObject<UStaticMesh>(this, NAME_None, RF_Public | RF_Standalone);
    StaticMesh->InitResources();

    FMeshDescription* MeshDescription = StaticMesh->CreateMeshDescription(0);
    FStaticMeshAttributes Attributes(*MeshDescription);
    Attributes.Register();

    TVertexAttributesRef<FVector3f> VertexPositions = Attributes.GetVertexPositions();
    TVertexInstanceAttributesRef<FVector3f> Normals = Attributes.GetVertexInstanceNormals();
    TVertexInstanceAttributesRef<FVector3f> Tangents = Attributes.GetVertexInstanceTangents();
    TVertexInstanceAttributesRef<float> BinormalSigns = Attributes.GetVertexInstanceBinormalSigns();
    TVertexInstanceAttributesRef<FVector2f> UVs = Attributes.GetVertexInstanceUVs();
    TPolygonGroupAttributesRef<FName> PolygonGroupNames = Attributes.GetPolygonGroupMaterialSlotNames();

    // 创建顶点
    TArray<FVertexID> VertexIDs;
    VertexIDs.Reserve(MapPM_Vertices.Num());
    for (const FVector& Vertex : MapPM_Vertices)
    {
        FVertexID VertexID = MeshDescription->CreateVertex();
        VertexPositions[VertexID] = FVector3f(Vertex);
        VertexIDs.Add(VertexID);
    }

    // 创建顶点实例和面
    TArray<FVertexInstanceID> VertexInstanceIDs;
    for (int32 TriangleIndex = 0; TriangleIndex < MapPM_Triangles.Num(); TriangleIndex += 3)
    {
        FPolygonGroupID PolygonGroupID = MeshDescription->CreatePolygonGroup();
        PolygonGroupNames[PolygonGroupID] = FName(TEXT("Default"));

        TArray<FVertexInstanceID> TriangleVertexInstanceIDs;
        for (int32 VertexIndex = 0; VertexIndex < 3; ++VertexIndex)
        {
            int32 MeshVertexIndex = MapPM_Triangles[TriangleIndex + VertexIndex];
            FVertexInstanceID VertexInstanceID = MeshDescription->CreateVertexInstance(VertexIDs[MeshVertexIndex]);
            Normals[VertexInstanceID] = FVector3f(MapPM_Vertices[MeshVertexIndex]);
            Tangents[VertexInstanceID] = FVector3f(1, 0, 0); // Placeholder tangent
            BinormalSigns[VertexInstanceID] = 1.0f; // Placeholder binormal sign
            UVs.Set(VertexInstanceID, 0, FVector2f(MapPM_UVs[MeshVertexIndex]));
            TriangleVertexInstanceIDs.Add(VertexInstanceID);
            VertexInstanceIDs.Add(VertexInstanceID);
        }
        MeshDescription->CreatePolygon(PolygonGroupID, TriangleVertexInstanceIDs);
    }
#if WITH_EDITOR
    StaticMesh->CommitMeshDescription(0);
#endif
    FString StaticMeshPackageName = FPackageName::FilenameToLongPackageName(FPaths::Combine(FPaths::ProjectContentDir(), TEXT("Generated"), TEXT("GeneratedStaticMesh")));
    UPackage* Package = CreatePackage(*StaticMeshPackageName);
    StaticMesh->Rename(*FPaths::GetBaseFilename(StaticMeshPackageName), Package);
    FAssetRegistryModule::AssetCreated(StaticMesh);

    // 保存静态网格到磁盘
    StaticMesh->MarkPackageDirty();
    
    FSavePackageArgs SaveArgs;
    SaveArgs.TopLevelFlags = EObjectFlags::RF_Public | EObjectFlags::RF_Standalone;
    SaveArgs.SaveFlags = SAVE_NoError;
    UPackage::SavePackage(Package, StaticMesh, *FPaths::Combine(FPaths::ProjectContentDir(), TEXT("Generated"), TEXT("GeneratedStaticMesh.uasset")), SaveArgs);

    if (StaticMesh)
    {
        AStaticMeshActor* StaticMeshActor = GetWorld()->SpawnActor<AStaticMeshActor>(AStaticMeshActor::StaticClass(), GetActorTransform());
        if (StaticMeshActor)
        {
            UStaticMeshComponent* StaticMeshComponent = StaticMeshActor->GetStaticMeshComponent();
            StaticMeshComponent->SetStaticMesh(StaticMesh);

            // 复制材质
            UMaterialInterface* Material = MapPM_ProceduralMesh->GetMaterial(0);
            if (Material)
            {
                StaticMeshComponent->SetMaterial(0, Material);
            }

            // 销毁程序化网格
            MapPM_ProceduralMesh->DestroyComponent();
        }
    }

    // 清理不再需要的内存
    MapPM_Vertices.Empty();
    MapPM_Triangles.Empty();
    MapPM_UVs.Empty();
    MapHeights.Empty();
#endif
}


void AC_RandomMap::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
    Super::EndPlay(EndPlayReason);

    MapPM_Vertices.Empty();
    MapPM_Triangles.Empty();
    MapPM_UVs.Empty();
    MapHeights.Empty();
    /*FString StaticMeshPackagePath = FPaths::Combine(FPaths::ProjectContentDir(), TEXT("Generated"), TEXT("GeneratedStaticMesh.uasset"));
    if (FPaths::FileExists(StaticMeshPackagePath))
    {
        IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();
        PlatformFile.DeleteFile(*StaticMeshPackagePath);
    }*/
}

