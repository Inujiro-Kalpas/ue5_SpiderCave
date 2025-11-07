// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "C_BFL_Tripo.generated.h"


DECLARE_DYNAMIC_DELEGATE_ThreeParams(FOnCustomModelDownloaded, bool, bSuccess, const FString&, SavedPath, UObject*, ImportedAsset);
DECLARE_DYNAMIC_DELEGATE_TwoParams(FOnGLBAssetImported, bool, bSuccess, UObject*, ImportedAsset);

USTRUCT(BlueprintType)
struct FS_GenerateTask :public FTableRowBase
{//tripo的生成任务
	GENERATED_BODY()
public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FString Subject;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float Scaling_Percentage;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float Density_Percentage;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FString Geometry;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FString Material;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FString Color;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FString Stylization;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FString Environment;
};

USTRUCT(BlueprintType)
struct FS_LoadModel:public FTableRowBase
{// 导出的模型表格信息
	GENERATED_USTRUCT_BODY()
public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FString Path =  "" ;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FString Subject;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float Scaling_Percentage;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float Density_Percentage;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FString Geometry;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FString Material;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FString Color;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FString Stylization;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FString Environment;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FString time_stamp;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int polygon_count;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float bounding_box_x;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float bounding_box_y;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float bounding_box_z;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	bool has_collider;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	bool is_kinematic;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float recommend_scale_min;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float recommend_scale_max;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float density_min;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float density_max;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float max_slope;
};

UCLASS()
class MISTYPLANET_API UC_BFL_Tripo : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()

public:
	UPROPERTY(BlueprintReadWrite, Category = "Tripo|Runtime")
	UDataTable* LoadModelTable;

	// 模型下载
	UFUNCTION(BlueprintCallable, Category = "Tripo|Runtime", meta=(DisplayName="CustomDownloadModel"))
	static void CustomDownloadModel(const FString& ModelURL, const FString& CustomFolderName, const FString& CustomFileName, const FOnCustomModelDownloaded& Callback);

	UFUNCTION(BlueprintCallable, Category = "Tripo|Runtime", meta=(DisplayName="LoadModelAddRow"))
	static void LoadModelAddRow(FName RowName, FS_LoadModel RowData);

	/*UFUNCTION(BlueprintCallable, Category = "Tripo|Runtime", meta=(DisplayName="ImportModelToEditor"))
	static void ImportModelToEditor(const FString& FilePath, const FOnGLBAssetImported& OnComplete);

	UFUNCTION(BlueprintCallable, Category = "Tripo|Runtime", meta=(DisplayName="ImportGLBModel"))
	static UObject* ImportModelAsset(FString SourcePath, FString DestinationPath, bool& bOutSuccess, FString& OutInfoMessage);

	static UAssetImportTask* CreateImportTask(FString SourcePath, FString DestinationPath, bool& bOutSuccess, FString& OutInfoMessage);

	static UObject* ProcessImportTask(UAssetImportTask* ImportTask, bool& bOutSuccess, FString& OutInfoMessage);*/
};
