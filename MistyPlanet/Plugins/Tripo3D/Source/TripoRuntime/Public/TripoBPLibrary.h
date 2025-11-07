#pragma once

#include "CoreMinimal.h"
#include "Misc/DateTime.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "TripoBPLibrary.generated.h"

// 枚举和结构体定义
UENUM(BlueprintType)
enum class ETaskStatus : uint8
{
    Unknown UMETA(DisplayName = "Unknown"),
    Queued UMETA(DisplayName = "Queued"),
    Running UMETA(DisplayName = "Running"),
    Success UMETA(DisplayName = "Success"),
    Failed UMETA(DisplayName = "Failed"),
    Cancelled UMETA(DisplayName = "Cancelled")
};

USTRUCT(BlueprintType)
struct TRIPORUNTIME_API FTaskStatusData
{
    GENERATED_BODY()

    UPROPERTY(BlueprintReadOnly, Category = "Tripo|Status")
    ETaskStatus Status = ETaskStatus::Unknown;

    UPROPERTY(BlueprintReadOnly, Category = "Tripo|Status")
    int32 Progress = 0;

    UPROPERTY(BlueprintReadOnly, Category = "Tripo|Status")
    FString ModelURL;

    UPROPERTY(BlueprintReadOnly, Category = "Tripo|Status")
    FString BaseModelURL;

    UPROPERTY(BlueprintReadOnly, Category = "Tripo|Status")
    FString PBRModelURL;

    UPROPERTY(BlueprintReadOnly, Category = "Tripo|Status")
    FString RenderedImageURL;

    UPROPERTY(BlueprintReadOnly, Category = "Tripo|Status")
    FDateTime CreateTime;
};

USTRUCT(BlueprintType)
struct TRIPORUNTIME_API FTextGenerationParams
{
    GENERATED_BODY()

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FString ModelVersion = "v2.5-20250123";

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FString Prompt;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FString NegativePrompt;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    bool bUseNegativePrompt = false;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    int32 FaceLimit = 0;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    bool bUseFaceLimit = false;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    int32 ImageSeed = -1;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    int32 ModelSeed = -1;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    bool Texture = true;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    bool PBR = true;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    int32 TextureSeed = -1;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FString TextureQuality = "standard";

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    bool AutoSize = false;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FString Style;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    bool Quad = false;
};

// 添加文件参数结构体
USTRUCT(BlueprintType)
struct TRIPORUNTIME_API FMultiviewFileParams
{
    GENERATED_BODY()

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FString Type = "jpg";

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FString FileToken;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FString URL;
};

// 添加图像生成参数结构体
USTRUCT(BlueprintType)
struct TRIPORUNTIME_API FImageGenerationParams
{
    GENERATED_BODY()

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FString ModelVersion = "v2.5-20250123";

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FString FileType = "jpg";

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FString FileToken;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FString URL;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    int32 ModelSeed = -1;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    int32 FaceLimit = 8000;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    bool bUseFaceLimit = true;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    bool Texture = true;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    bool PBR = true;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    int32 TextureSeed = -1;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FString TextureAlignment = "auto";

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FString TextureQuality = "standard";

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    bool AutoSize = false;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FString Style;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FString Orientation = "auto";

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    bool Quad = false;
};

// 添加多视图生成参数结构体
USTRUCT(BlueprintType)
struct TRIPORUNTIME_API FMultiviewGenerationParams
{
    GENERATED_BODY()

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FString ModelVersion = "v2.5-20250123";

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FMultiviewFileParams FrontFile;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FMultiviewFileParams LeftFile;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FMultiviewFileParams BackFile;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FMultiviewFileParams RightFile;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    int32 FaceLimit = 8000;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    bool Texture = true;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    bool PBR = true;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    int32 TextureSeed = -1;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FString TextureAlignment = "auto";

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FString TextureQuality = "standard";

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    bool AutoSize = false;

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    FString Orientation = "auto";

    UPROPERTY(BlueprintReadWrite, Category = "Tripo|Generation")
    bool Quad = false;
};

// 委托定义
DECLARE_DYNAMIC_DELEGATE_TwoParams(FOnTripoRequestComplete, bool, bSuccess, int32, Balance);
DECLARE_DYNAMIC_DELEGATE_TwoParams(FOnTaskCreated, bool, bSuccess, const FString&, TaskID);
DECLARE_DYNAMIC_DELEGATE_TwoParams(FOnImageTaskCreated, bool, bSuccess, const FString&, TaskID);
DECLARE_DYNAMIC_DELEGATE_TwoParams(FOnTaskStatusReceived, bool, bSuccess, const FTaskStatusData&, StatusData);
DECLARE_DYNAMIC_DELEGATE_ThreeParams(FOnModelDownloaded, bool, bSuccess, const FString&, SavedPath, UObject*, ImportedAsset);
DECLARE_DYNAMIC_DELEGATE_TwoParams(FOnAssetImported, bool, bSuccess, UObject*, ImportedAsset);
DECLARE_DYNAMIC_DELEGATE_TwoParams(FOnImageUploaded, bool, bSuccess, const FString&, ImageToken);
DECLARE_DYNAMIC_DELEGATE_TwoParams(FOnMultiviewTaskCreated, bool, bSuccess, const FString&, TaskID);
DECLARE_DYNAMIC_DELEGATE_TwoParams(FOnFileSelected, bool, bSuccess, const FString&, FilePath);

UCLASS(meta=(ScriptName="TripoFunctions"))
class TRIPORUNTIME_API UTripoBPLibrary : public UBlueprintFunctionLibrary
{
    GENERATED_BODY()

public:
    UTripoBPLibrary(const FObjectInitializer& ObjectInitializer);

    // API相关函数
    UFUNCTION(BlueprintCallable, Category = "Tripo|Runtime", meta=(DisplayName="Get User Balance"))
    static void GetUserBalance(const FString& ApiKey, const FOnTripoRequestComplete& Callback);

    // 文本到模型生成
    UFUNCTION(BlueprintCallable, Category = "Tripo|Runtime", meta=(DisplayName="Create Text-to-Model Task"))
    static void CreateGenerationTask(const FString& ApiKey, const FTextGenerationParams& Params, const FOnTaskCreated& Callback);

    // 图像到模型生成
    UFUNCTION(BlueprintCallable, Category = "Tripo|Runtime", meta=(DisplayName="Create Image-to-Model Task"))
    static void CreateModelFromImage(const FString& ApiKey, const FImageGenerationParams& Params, const FOnImageTaskCreated& Callback);

    // 多视图到模型生成
    UFUNCTION(BlueprintCallable, Category = "Tripo|Runtime", meta=(DisplayName="Create Multiview-to-Model Task"))
    static void CreateModelFromMultiview(const FString& ApiKey, const FMultiviewGenerationParams& Params, const FOnMultiviewTaskCreated& Callback);

    // 任务状态查询
    UFUNCTION(BlueprintCallable, Category = "Tripo|Runtime", meta=(DisplayName="Get Task Status"))
    static void GetTaskStatus(const FString& ApiKey, const FString& TaskID, const FOnTaskStatusReceived& Callback);

    // 图像上传
    UFUNCTION(BlueprintCallable, Category = "Tripo|Runtime", meta=(DisplayName="Upload Image"))
    static void UploadImage(const FString& ApiKey, const FString& ImagePath, const FOnImageUploaded& Callback);

    // 模型下载
    UFUNCTION(BlueprintCallable, Category = "Tripo|Runtime", meta=(DisplayName="Download Model"))
    static void DownloadModel(const FString& ModelURL, const FOnModelDownloaded& Callback);

    // API密钥管理
    UFUNCTION(BlueprintCallable, Category = "Tripo|Runtime", meta=(DisplayName="Load API Key From File"))
    static bool LoadAPIKeyFromFile(FString& OutApiKey);
}; 