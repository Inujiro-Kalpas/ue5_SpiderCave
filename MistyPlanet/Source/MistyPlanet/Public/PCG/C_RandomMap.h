// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"

// 添加以下头文件
#include "StaticMeshDescription.h"        // 静态网格体描述
#include "LandscapeDataAccess.h"          // Landscape编辑接口
#include "StaticMeshOperations.h"         // 静态网格体操作
#include "Engine/StaticMesh.h"            // 静态网格体类
#include "LandscapeProxy.h"               // Landscape代理类
#include "ProceduralMeshComponent.h"      // 程序化网格体组件

#include "GameFramework/Actor.h"

#include "Landscape.h"
#include "LandscapeInfo.h"
#include "LandscapeComponent.h"
#include "LandscapeEdit.h"

#include "Components/SplineComponent.h"
#include "ProceduralMeshComponent.h"
#include "MeshDescription.h"
#include "Misc/PackageName.h"
#include "Misc/Paths.h"
#include "HAL/PlatformFileManager.h"
#include "UObject/Package.h"
#include "C_RandomMap.generated.h"


/*USTRUCT(BlueprintType)
struct FPoint {
    GENERATED_BODY() // 生成标准构造函数和序列化支持

    // 使用UPROPERTY宏使得这些变量可以在编辑器中设置并被序列化
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Point")
    int32 x;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Point")
    int32 y;

    FPoint() : x(0), y(0) {} // 默认构造函数
    FPoint(int32 inX, int32 inY) : x(inX), y(inY) {} // 带参数的构造函数

    // 定义比较操作符，用于比较两个FPoint对象是否相等
    bool operator==(const FPoint& Other) const {
        return x == Other.x && y == Other.y;
    }

    // 为FPoint定义GetTypeHash函数，使其能够用作TSet或TMap的键
    friend uint32 GetTypeHash(const FPoint& Point) {
        return HashCombine(::GetTypeHash(Point.x), ::GetTypeHash(Point.y));
    }
};*/


UCLASS()
class MISTYPLANET_API AC_RandomMap : public AActor
{
    GENERATED_BODY()
    
public:    
    AC_RandomMap();

protected:
    virtual void BeginPlay() override;
    virtual void EndPlay(const EEndPlayReason::Type EndPlayReason) override;


private:
    float MyScale;
    TArray<TArray<bool>> BitMap;
    bool isSpawnPointDone;

public:    
    virtual void Tick(float DeltaTime) override;



    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
    USceneComponent* DefaultSceneRoot;


    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ground")
    ALandscape* TargetLandscape; // 引用Landscape

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ground")
    float LandscapeNoiseScale; // 控制噪声图的缩放

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ground")
    float LandscapeHightScale; // 控制噪声图的缩放

    UPROPERTY(VisibleAnywhere, BlueprintReadWrite, Category = "Ground")
    TArray<float> FilteredMap;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ground")
    float SlopeFactor;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ground")
    float RoadGrassXOffset;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ground")
    float RoadWidth;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ground")
    float RoadStepWidth;


    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ground")
    int32 SmoothRadius; // 平滑半径，可以根据需要调整
    
    UPROPERTY(VisibleAnywhere, BlueprintReadWrite, Category = "Ground")
    UProceduralMeshComponent* MapPM_ProceduralMesh;

    UPROPERTY(VisibleAnywhere, BlueprintReadWrite, Category = "Ground")
    TArray<FVector> MapPM_Vertices;

    UPROPERTY(VisibleAnywhere, BlueprintReadWrite, Category = "Ground")
    TArray<int32> MapPM_Triangles;

    UPROPERTY(VisibleAnywhere, BlueprintReadWrite, Category = "Ground")
    TArray<FVector2D> MapPM_UVs;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ground")
    float MapPM_PointDis;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ground")
    UMaterialInterface* MapMaterial;

    UPROPERTY(VisibleAnywhere,Category = "Ground")
    TArray<uint16> MapHeights;//一维数组，是每个位置的高度，目前路径位置是0，其他都大于0

    UPROPERTY(VisibleAnywhere,Category = "Ground")
    int32 MapXSize;//地图x的大小（相当于数组的第二个参数）

    UPROPERTY(VisibleAnywhere,Category = "Ground")
    int32 MapYSize;//地图y的大小（相当于数组的第一个参数）

    UPROPERTY(VisibleAnywhere, Category = "Ground")
    bool isMapGenarated;//判断是否已经生成完地图   

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ground")
    float RoadMinWidth;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ground")
    float RoadMaxWidth;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ground")
    bool isRoadSmooth;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ground")
    int SmoothTime;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ground")
    float SlopeK;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ground")
    float GroundMaxHight;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Ground")
    float MaxDistance2Road;



    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Area")
    FVector BossPosition;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Area")
    float BossPositionXMin;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Area")
    float BossPositionXMax;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Area")
    float BossPositionYMin;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Area")
    float BossPositionYMax;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Area")
    FVector SpawnPoint;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Area")
    float SpawnPointXMin;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Area")
    float SpawnPointXMax;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Area")
    float SpawnPointYMin;
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Area")
    float SpawnPointYMax;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Area")
    FVector OtherPosition;



    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "RandomSeed")
    int32 RandomSeed;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "RandomSeed")
    int32 RandomSeed2;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "RandomSeed")
    int32 RandomSeed3;



    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Path")
    int32 PointNumber;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Path")
    FVector SplineRandomStartPosition;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Path")
    TArray<USplineComponent*> SplineCom;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Path")
    int32 PathNum;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Path")
    float RandomPerPoint;


    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Path")
    float RoadHight;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Path")
    float RoadNoiseScale;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Path")
    float RoadNoiseAmplitude;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Path")
    TArray<bool> PathMap;
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Path")
    TArray<FVector> PathPoints;


    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "RoadNet")
    int32 MapSize;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "RoadNet")
    int32 MapDensity;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "RoadNet")
    int32 RoadDensity;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "RoadNet")
    int32 RoadDis;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "RoadNet")
    UStaticMesh* RoadMesh;

    //UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "RoadNet")
    //bool BitMap[512][512];

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "RoadNet")
    int32 MapCellSize;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "RoadNet")
    int32 BossAreaSize;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "ChestGenerate")
    TArray<FTransform> ChestGenerateTransforms;

public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "ChestGenerate")
    TArray<bool> isChestGenerate;





    UFUNCTION(BlueprintCallable, Category = "AreaGenerate")
    int32 RandomSeedGenerate();

    UFUNCTION(BlueprintCallable, Category = "AreaGenerate")
    FVector BossAreaGenerate();

    UFUNCTION(BlueprintCallable, Category = "AreaGenerate")
    FVector SpawnAreaGenerate();

    UFUNCTION(BlueprintCallable, Category = "AreaGenerate")
    FVector OtherAreaGenerate(int AreaNum);



    UFUNCTION(BlueprintCallable, Category = "PathGenerate")
    void LinkPathGenerate(FVector Area1,FVector Area2);

    UFUNCTION(BlueprintCallable, Category = "RoadNetGenerate")
    void RoadNetGenerate4Tree(int Xmin, int Xmax, int Ymin,int Ymax, int32 ParentX, int32 ParentY);
    
    UFUNCTION(BlueprintCallable, Category = "RoadNetGenerate")
    void DrawBitMap();

    UFUNCTION(BlueprintCallable, Category = "RoadNetGenerate")
    void GenerateRoadMeshes(float RoadffSet);

    UFUNCTION(BlueprintCallable, Category = "RoadNetGenerate")
    void GenerateToBossRoad();

    /*UFUNCTION(BlueprintCallable, Category = "RoadNetGenerate")
    void GenerateSplineForConnectedComponents();

    UFUNCTION(BlueprintCallable, Category = "RoadNetGenerate")
    void ConnectPoints(int x, int y, TArray<FPoint>& connectedPoints, TSet<FPoint>& visited);
    
    UFUNCTION(BlueprintCallable, Category = "RoadNetGenerate")
    void CreateSpline(const TArray<FPoint>& points);*/

    UFUNCTION(BlueprintCallable, Category = "SetProperty")
    void SetProperty();



    UFUNCTION(BlueprintCallable, Category = "Ground")
    void ModifyLandscapeWithNoise();

    UFUNCTION(BlueprintCallable, Category = "Ground")
    void FilterPath(int32 Width, int32 Height, float FalloffStart, float FalloffEnd);

    UFUNCTION(BlueprintCallable, Category = "Ground")
    void CollisionRepair();

    UFUNCTION(BlueprintCallable, Category = "Ground")
    float GetLandscapeHeightAtLocation(ALandscape* Landscape, const FVector& Location);

    UFUNCTION(BlueprintCallable, Category = "Ground")
    void GenerateHeightMap();

    UFUNCTION(BlueprintCallable, Category = "Ground")
    float isWorldLocationRoad(const FVector& WorldLocation);

    UFUNCTION(BlueprintCallable, Category = "Ground")
    float GetHeightAtWorldLocation(const FVector& WorldLocation);

    UFUNCTION(BlueprintCallable, Category = "Ground")
    void PMInputDataGenerate();
    void ConvertPMToSM();

};












