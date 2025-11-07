#include "TripoBPLibrary.h"
#include "HttpModule.h"
#include "Interfaces/IHttpRequest.h"
#include "Interfaces/IHttpResponse.h"
#include "Misc/FileHelper.h"
#include "Misc/Paths.h"
#include "HAL/PlatformFilemanager.h"
#include "GenericPlatform/GenericPlatformFile.h"
#include "JsonObjectConverter.h"
#include "Internationalization/Regex.h"

UTripoBPLibrary::UTripoBPLibrary(const FObjectInitializer& ObjectInitializer)
    : Super(ObjectInitializer)
{
}

void UTripoBPLibrary::GetUserBalance(const FString& ApiKey, const FOnTripoRequestComplete& Callback)
{
    if (ApiKey.IsEmpty())
    {
        Callback.ExecuteIfBound(false, 0);
        return;
    }

    // 构建请求URL
    const FString URL = TEXT("https://api.tripo3d.ai/v2/openapi/user/balance");
    
    // 创建HTTP请求
    TSharedRef<IHttpRequest, ESPMode::ThreadSafe> Request = FHttpModule::Get().CreateRequest();
    
    // 设置10秒超时
    Request->SetTimeout(10);
    
    // 设置请求参数
    Request->SetURL(URL);
    Request->SetVerb("GET");
    Request->SetHeader("Content-Type", "application/json");
    Request->SetHeader("Authorization", FString::Printf(TEXT("Bearer %s"), *ApiKey));

    Request->OnProcessRequestComplete().BindLambda(
        [Callback](FHttpRequestPtr Request, FHttpResponsePtr Response, bool bConnectedSuccessfully)
        {
            bool bSuccess = false;
            int32 Balance = 0;

            if (bConnectedSuccessfully && Response.IsValid() && Response->GetResponseCode() == 200)
            {
                TSharedPtr<FJsonObject> JsonObject;
                TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(Response->GetContentAsString());

                if (FJsonSerializer::Deserialize(Reader, JsonObject) &&
                    JsonObject->GetIntegerField(TEXT("code")) == 0)
                {
                    const TSharedPtr<FJsonObject>& Data = JsonObject->GetObjectField(TEXT("data"));
                    Balance = Data->GetIntegerField(TEXT("balance"));
                    bSuccess = true;
                }
            }
            
            Callback.ExecuteIfBound(bSuccess, Balance);
        });

    Request->ProcessRequest();
}

void UTripoBPLibrary::CreateGenerationTask(const FString& ApiKey, const FTextGenerationParams& Params, const FOnTaskCreated& Callback)
{
    if (ApiKey.IsEmpty())
    {
        Callback.ExecuteIfBound(false, TEXT(""));
        return;
    }

    // 构建请求URL和参数
    const FString URL = TEXT("https://api.tripo3d.ai/v2/openapi/task");
    
    TSharedPtr<FJsonObject> JsonObject = MakeShared<FJsonObject>();
    JsonObject->SetStringField(TEXT("type"), TEXT("text_to_model"));
    
    // 设置基本参数
    FString ModelVersion = Params.ModelVersion;
    if (ModelVersion.IsEmpty())
    {
        ModelVersion = TEXT("v2.5-20250123");
    }
    JsonObject->SetStringField(TEXT("model_version"), ModelVersion);
    JsonObject->SetStringField(TEXT("prompt"), Params.Prompt);
    
    if (!Params.NegativePrompt.IsEmpty())
        JsonObject->SetStringField(TEXT("negative_prompt"), Params.NegativePrompt);
    
    if (Params.FaceLimit > 0)
        JsonObject->SetNumberField(TEXT("face_limit"), Params.FaceLimit);
        
    if (Params.ImageSeed >= 0)
        JsonObject->SetNumberField(TEXT("image_seed"), Params.ImageSeed);
        
    if (Params.ModelSeed >= 0)
        JsonObject->SetNumberField(TEXT("model_seed"), Params.ModelSeed);
        
    // 设置其他参数
    JsonObject->SetBoolField(TEXT("texture"), Params.Texture);
    JsonObject->SetBoolField(TEXT("pbr"), Params.PBR);
    
    if (Params.TextureSeed >= 0)
        JsonObject->SetNumberField(TEXT("texture_seed"), Params.TextureSeed);
        
    // 确保 texture_quality 有值
    FString TextureQuality = Params.TextureQuality;
    if (TextureQuality.IsEmpty())
    {
        TextureQuality = TEXT("standard");
    }
    JsonObject->SetStringField(TEXT("texture_quality"), TextureQuality);
    
    JsonObject->SetBoolField(TEXT("auto_size"), Params.AutoSize);
    
    if (!Params.Style.IsEmpty())
    {
        JsonObject->SetStringField(TEXT("style"), Params.Style);
    }
    
    JsonObject->SetBoolField(TEXT("quad"), Params.Quad);

    FString JsonString;
    TSharedRef<TJsonWriter<>> Writer = TJsonWriterFactory<>::Create(&JsonString);
    FJsonSerializer::Serialize(JsonObject.ToSharedRef(), Writer);
    
    // 打印请求内容
    UE_LOG(LogTemp, Warning, TEXT("[CreateGenerationTask] Request Content: %s"), *JsonString);

    // 创建HTTP请求
    TSharedRef<IHttpRequest, ESPMode::ThreadSafe> Request = FHttpModule::Get().CreateRequest();
    Request->SetURL(URL);
    Request->SetVerb("POST");
    Request->SetHeader("Content-Type", "application/json");
    Request->SetHeader("Authorization", FString::Printf(TEXT("Bearer %s"), *ApiKey));
    Request->SetContentAsString(JsonString);

    Request->OnProcessRequestComplete().BindLambda(
        [Callback](FHttpRequestPtr Request, FHttpResponsePtr Response, bool bConnectedSuccessfully)
        {
            bool bSuccess = false;
            FString TaskID;

            if (bConnectedSuccessfully && Response.IsValid() && Response->GetResponseCode() == 200)
            {
                TSharedPtr<FJsonObject> JsonObject;
                TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(Response->GetContentAsString());

                if (FJsonSerializer::Deserialize(Reader, JsonObject) &&
                    JsonObject->GetIntegerField(TEXT("code")) == 0)
                {
                    const TSharedPtr<FJsonObject>& Data = JsonObject->GetObjectField(TEXT("data"));
                    TaskID = Data->GetStringField(TEXT("task_id"));
                    bSuccess = true;
                }
            }

            Callback.ExecuteIfBound(bSuccess, TaskID);
        });

    Request->ProcessRequest();
}

void UTripoBPLibrary::GetTaskStatus(const FString& ApiKey, const FString& TaskID, const FOnTaskStatusReceived& Callback)
{
    if (ApiKey.IsEmpty() || TaskID.IsEmpty())
    {
        Callback.ExecuteIfBound(false, FTaskStatusData());
        return;
    }

    // 构建请求URL
    const FString URL = FString::Printf(TEXT("https://api.tripo3d.ai/v2/openapi/task/%s"), *TaskID);

    // 创建HTTP请求
    TSharedRef<IHttpRequest, ESPMode::ThreadSafe> Request = FHttpModule::Get().CreateRequest();
    Request->SetURL(URL);
    Request->SetVerb("GET");
    Request->SetHeader("Authorization", FString::Printf(TEXT("Bearer %s"), *ApiKey));

    Request->OnProcessRequestComplete().BindLambda(
        [Callback](FHttpRequestPtr Request, FHttpResponsePtr Response, bool bConnectedSuccessfully)
        {
            FTaskStatusData StatusData;
            bool bSuccess = false;

            if (bConnectedSuccessfully && Response.IsValid() && Response->GetResponseCode() == 200)
            {
                TSharedPtr<FJsonObject> JsonObject;
                TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(Response->GetContentAsString());

                if (FJsonSerializer::Deserialize(Reader, JsonObject) &&
                    JsonObject->GetIntegerField(TEXT("code")) == 0)
                {
                    const TSharedPtr<FJsonObject>& Data = JsonObject->GetObjectField(TEXT("data"));

                    // 解析任务状态
                    const FString StatusStr = Data->GetStringField(TEXT("status"));
                    StatusData.Status = [&]() {
                        if (StatusStr == "queued") return ETaskStatus::Queued;
                        if (StatusStr == "running") return ETaskStatus::Running;
                        if (StatusStr == "success") return ETaskStatus::Success;
                        if (StatusStr == "failed") return ETaskStatus::Failed;
                        if (StatusStr == "cancelled") return ETaskStatus::Cancelled;
                        return ETaskStatus::Unknown;
                    }();

                    StatusData.Progress = Data->GetNumberField(TEXT("progress"));
                    StatusData.CreateTime = FDateTime::FromUnixTimestamp(Data->GetNumberField(TEXT("create_time")));

                    if (Data->HasField(TEXT("output")))
                    {
                        const TSharedPtr<FJsonObject>& Output = Data->GetObjectField(TEXT("output"));
                        if (Output->HasField(TEXT("model")))
                            StatusData.ModelURL = Output->GetStringField(TEXT("model"));
                        if (Output->HasField(TEXT("base_model")))
                            StatusData.BaseModelURL = Output->GetStringField(TEXT("base_model"));
                        if (Output->HasField(TEXT("pbr_model")))
                            StatusData.PBRModelURL = Output->GetStringField(TEXT("pbr_model"));
                        if (Output->HasField(TEXT("rendered_image")))
                            StatusData.RenderedImageURL = Output->GetStringField(TEXT("rendered_image"));
                    }
                    bSuccess = true;
                }
            }
            Callback.ExecuteIfBound(bSuccess, StatusData);
        });

    Request->ProcessRequest();
}

void UTripoBPLibrary::DownloadModel(const FString& ModelURL, const FOnModelDownloaded& Callback)
{
    if (ModelURL.IsEmpty())
    {
        Callback.ExecuteIfBound(false, FString(), nullptr);
        return;
    }

    // Create base directory
    const FString BaseDir = FPaths::ProjectContentDir() / TEXT("Tripo Models");
    IPlatformFile& PlatformFile = FPlatformFileManager::Get().GetPlatformFile();

    // Auto-create directories
    if (!PlatformFile.DirectoryExists(*BaseDir))
    {
        PlatformFile.CreateDirectoryTree(*BaseDir);
    }

    // Calculate next available index
    int32 ModelIndex = 1;
    TArray<FString> FoundDirs;
    IFileManager::Get().FindFiles(FoundDirs, *(BaseDir / TEXT("Model_*")), false, true);

    for (const FString& Dir : FoundDirs)
    {
        FRegexPattern Pattern(TEXT(R"(^Model_(\d+)$)"));
        FRegexMatcher Matcher(Pattern, Dir);

        if (Matcher.FindNext())
        {
            const FString NumberStr = Matcher.GetCaptureGroup(1);
            if (NumberStr.IsNumeric())
            {
                const int32 CurrentIndex = FCString::Atoi(*NumberStr);
                ModelIndex = FMath::Max(ModelIndex, CurrentIndex + 1);
            }
        }
    }

    // Create target directory
    const FString TargetDir = BaseDir / FString::Printf(TEXT("Model_%d"), ModelIndex);

    const FString FileName = [&]() {
        FString PathPart, QueryPart;
        ModelURL.Split(TEXT("?"), &PathPart, &QueryPart, ESearchCase::CaseSensitive, ESearchDir::FromStart);

        // 获取基础文件名
        FString CleanName = FPaths::GetCleanFilename(PathPart);

        // 清理非法字符（硬编码）
        const FString InvalidChars = TEXT("\\/:*?\"<>|&'"); // 包含Windows和Unix的非法字符

        // 双重循环检查每个字符
        for (TCHAR& CurrentChar : CleanName)
        {
            // 检查所有非法字符
            for (const TCHAR BadChar : InvalidChars)
            {
                if (CurrentChar == BadChar)
                {
                    CurrentChar = '_';
                    break; // 找到非法字符并已替换，跳出内部循环
                }
            }
        }

        // 处理空文件名
        if (CleanName.IsEmpty())
        {
            CleanName = TEXT("Untitled_") + FGuid::NewGuid().ToString();
        }

        // 确保扩展名
        if (FPaths::GetExtension(CleanName).IsEmpty())
        {
            CleanName += TEXT(".glb");
        }

        return CleanName;
    }();

    const FString SavePath = TargetDir / FileName;

    // Create HTTP request
    TSharedRef<IHttpRequest, ESPMode::ThreadSafe> Request = FHttpModule::Get().CreateRequest();
    Request->SetURL(ModelURL);
    Request->SetVerb("GET");
    Request->SetHeader(TEXT("User-Agent"), TEXT("Unreal Engine"));

    Request->OnProcessRequestComplete().BindLambda(
        [SavePath, Callback](FHttpRequestPtr Request, FHttpResponsePtr Response, bool bConnectedSuccessfully)
        {
            bool bSuccess = false;
            FString FinalPath;
            UObject* ImportedAsset = nullptr;

            if (bConnectedSuccessfully && Response.IsValid() && Response->GetResponseCode() == 200)
            {
                // Create directory if it doesn't exist
                FString Directory = FPaths::GetPath(SavePath);
                if (!FPlatformFileManager::Get().GetPlatformFile().DirectoryExists(*Directory))
                {
                    FPlatformFileManager::Get().GetPlatformFile().CreateDirectoryTree(*Directory);
                }

                // Save file
                if (FFileHelper::SaveArrayToFile(Response->GetContent(), *SavePath))
                {
                    FinalPath = SavePath;
                    bSuccess = true;
                }
            }

            Callback.ExecuteIfBound(bSuccess, FinalPath, ImportedAsset);
        });

    Request->ProcessRequest();
}

void UTripoBPLibrary::CreateModelFromImage(const FString& ApiKey, const FImageGenerationParams& Params, const FOnImageTaskCreated& Callback)
{
    if (ApiKey.IsEmpty())
    {
        Callback.ExecuteIfBound(false, TEXT(""));
        return;
    }

    // 构建请求URL和参数
    const FString URL = TEXT("https://api.tripo3d.ai/v2/openapi/task");
    
    TSharedPtr<FJsonObject> RequestBody = MakeShareable(new FJsonObject);
    RequestBody->SetStringField(TEXT("type"), TEXT("image_to_model"));

    // 文件参数处理
    TSharedPtr<FJsonObject> FileObject = MakeShareable(new FJsonObject);
    FileObject->SetStringField(TEXT("type"), Params.FileType);

    if (!Params.FileToken.IsEmpty())
    {
        FileObject->SetStringField(TEXT("file_token"), Params.FileToken);
    }
    else if (!Params.URL.IsEmpty())
    {
        FileObject->SetStringField(TEXT("url"), Params.URL);
    }
    RequestBody->SetObjectField(TEXT("file"), FileObject);

    // 设置基本参数
    FString ModelVersion = Params.ModelVersion;
    if (ModelVersion.IsEmpty())
    {
        ModelVersion = TEXT("v2.5-20250123");
    }
    RequestBody->SetStringField(TEXT("model_version"), ModelVersion);

    if (Params.ModelSeed != -1)
    {
        RequestBody->SetNumberField(TEXT("model_seed"), Params.ModelSeed);
    }

    // 设置其他参数
    if (Params.bUseFaceLimit && Params.FaceLimit > 0)
    {
        RequestBody->SetNumberField(TEXT("face_limit"), Params.FaceLimit);
    }

    RequestBody->SetBoolField(TEXT("texture"), Params.Texture);
    RequestBody->SetBoolField(TEXT("pbr"), Params.PBR);

    if (Params.TextureSeed != -1)
    {
        RequestBody->SetNumberField(TEXT("texture_seed"), Params.TextureSeed);
    }

    // 确保 texture_alignment 有值
    FString TextureAlignment = Params.TextureAlignment;
    if (TextureAlignment.IsEmpty())
    {
        TextureAlignment = TEXT("original_image");
    }
    RequestBody->SetStringField(TEXT("texture_alignment"), TextureAlignment);

    // 确保 texture_quality 有值
    FString TextureQuality = Params.TextureQuality;
    if (TextureQuality.IsEmpty())
    {
        TextureQuality = TEXT("standard");
    }
    RequestBody->SetStringField(TEXT("texture_quality"), TextureQuality);

    RequestBody->SetBoolField(TEXT("auto_size"), Params.AutoSize);

    if (!Params.Style.IsEmpty())
    {
        RequestBody->SetStringField(TEXT("style"), Params.Style);
    }

    // 确保 orientation 有值
    FString Orientation = Params.Orientation;
    if (Orientation.IsEmpty())
    {
        Orientation = TEXT("default");
    }
    RequestBody->SetStringField(TEXT("orientation"), Orientation);

    RequestBody->SetBoolField(TEXT("quad"), Params.Quad);

    // 序列化JSON
    FString RequestContent;
    TSharedRef<TJsonWriter<>> Writer = TJsonWriterFactory<>::Create(&RequestContent);
    FJsonSerializer::Serialize(RequestBody.ToSharedRef(), Writer);
    
    // 打印请求内容
    UE_LOG(LogTemp, Warning, TEXT("[CreateModelFromImage] Request Content: %s"), *RequestContent);

    // 创建HTTP请求
    TSharedRef<IHttpRequest, ESPMode::ThreadSafe> Request = FHttpModule::Get().CreateRequest();
    Request->SetURL(URL);
    Request->SetVerb("POST");
    Request->SetHeader("Content-Type", "application/json");
    Request->SetHeader("Authorization", FString::Printf(TEXT("Bearer %s"), *ApiKey));
    Request->SetContentAsString(RequestContent);

    Request->OnProcessRequestComplete().BindLambda(
        [Callback](FHttpRequestPtr Request, FHttpResponsePtr Response, bool bConnectedSuccessfully)
        {
            bool bSuccess = false;
            FString TaskID;

            if (bConnectedSuccessfully && Response.IsValid() && Response->GetResponseCode() == 200)
            {
                TSharedPtr<FJsonObject> JsonObject;
                TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(Response->GetContentAsString());

                if (FJsonSerializer::Deserialize(Reader, JsonObject) &&
                    JsonObject->GetIntegerField(TEXT("code")) == 0)
                {
                    const TSharedPtr<FJsonObject>& Data = JsonObject->GetObjectField(TEXT("data"));
                    TaskID = Data->GetStringField(TEXT("task_id"));
                    bSuccess = true;
                }
            }

            Callback.ExecuteIfBound(bSuccess, TaskID);
        });

    Request->ProcessRequest();
}

void UTripoBPLibrary::CreateModelFromMultiview(const FString& ApiKey, const FMultiviewGenerationParams& Params, const FOnMultiviewTaskCreated& Callback)
{
    if (ApiKey.IsEmpty())
    {
        Callback.ExecuteIfBound(false, TEXT(""));
        return;
    }

    // 检查必需的前视图
    if (Params.FrontFile.FileToken.IsEmpty() && Params.FrontFile.URL.IsEmpty())
    {
        Callback.ExecuteIfBound(false, TEXT(""));
        return;
    }

    // 构建请求URL和参数
    const FString URL = TEXT("https://api.tripo3d.ai/v2/openapi/task");
    
    TSharedPtr<FJsonObject> RequestBody = MakeShareable(new FJsonObject);
    RequestBody->SetStringField(TEXT("type"), TEXT("multiview_to_model"));

    // 创建文件数组 [front, left, back, right]
    TArray<TSharedPtr<FJsonValue>> FilesArray;
    const TArray<FMultiviewFileParams> AllFiles = {
        Params.FrontFile,
        Params.LeftFile,
        Params.BackFile,
        Params.RightFile
    };

    for (const auto& FileParam : AllFiles)
    {
        TSharedPtr<FJsonObject> FileObj = MakeShareable(new FJsonObject);
        
        // 只有当有 token 或 url 时才添加字段
        if (!FileParam.FileToken.IsEmpty() || !FileParam.URL.IsEmpty())
        {
            // 总是添加 type 字段
            FileObj->SetStringField(TEXT("type"), FileParam.Type.IsEmpty() ? TEXT("jpg") : FileParam.Type);
            
            if (!FileParam.FileToken.IsEmpty())
            {
                FileObj->SetStringField(TEXT("file_token"), FileParam.FileToken);
            }
            else if (!FileParam.URL.IsEmpty())
            {
                FileObj->SetStringField(TEXT("url"), FileParam.URL);
            }
        }

        FilesArray.Add(MakeShareable(new FJsonValueObject(FileObj)));
    }

    RequestBody->SetArrayField(TEXT("files"), FilesArray);

    // 设置基本参数
    FString ModelVersion = Params.ModelVersion;
    if (ModelVersion.IsEmpty())
    {
        ModelVersion = TEXT("v2.5-20250123");
    }
    RequestBody->SetStringField(TEXT("model_version"), ModelVersion);

    // 设置其他参数
    if (Params.FaceLimit > 0)
    {
        RequestBody->SetNumberField(TEXT("face_limit"), Params.FaceLimit);
    }

    RequestBody->SetBoolField(TEXT("texture"), Params.Texture);
    RequestBody->SetBoolField(TEXT("pbr"), Params.PBR);

    if (Params.TextureSeed != -1)
    {
        RequestBody->SetNumberField(TEXT("texture_seed"), Params.TextureSeed);
    }

    // 确保 texture_alignment 有值
    FString TextureAlignment = Params.TextureAlignment;
    if (TextureAlignment.IsEmpty())
    {
        TextureAlignment = TEXT("original_image");
    }
    RequestBody->SetStringField(TEXT("texture_alignment"), TextureAlignment);

    // 确保 texture_quality 有值
    FString TextureQuality = Params.TextureQuality;
    if (TextureQuality.IsEmpty())
    {
        TextureQuality = TEXT("standard");
    }
    RequestBody->SetStringField(TEXT("texture_quality"), TextureQuality);

    RequestBody->SetBoolField(TEXT("auto_size"), Params.AutoSize);

    // 确保 orientation 有值
    FString Orientation = Params.Orientation;
    if (Orientation.IsEmpty())
    {
        Orientation = TEXT("default");
    }
    RequestBody->SetStringField(TEXT("orientation"), Orientation);

    RequestBody->SetBoolField(TEXT("quad"), Params.Quad);

    // 序列化JSON并打印请求内容
    FString RequestContent;
    TSharedRef<TJsonWriter<>> Writer = TJsonWriterFactory<>::Create(&RequestContent);
    FJsonSerializer::Serialize(RequestBody.ToSharedRef(), Writer);
    
    // 打印请求内容
    UE_LOG(LogTemp, Warning, TEXT("[CreateModelFromMultiview] Request Content: %s"), *RequestContent);

    // 创建HTTP请求
    TSharedRef<IHttpRequest, ESPMode::ThreadSafe> Request = FHttpModule::Get().CreateRequest();
    Request->SetURL(URL);
    Request->SetVerb("POST");
    Request->SetHeader("Content-Type", "application/json");
    Request->SetHeader("Authorization", FString::Printf(TEXT("Bearer %s"), *ApiKey));
    Request->SetContentAsString(RequestContent);

    Request->OnProcessRequestComplete().BindLambda(
        [Callback](FHttpRequestPtr Request, FHttpResponsePtr Response, bool bConnectedSuccessfully)
        {
            bool bSuccess = false;
            FString TaskID;

            if (bConnectedSuccessfully && Response.IsValid() && Response->GetResponseCode() == 200)
            {
                TSharedPtr<FJsonObject> JsonObject;
                TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(Response->GetContentAsString());

                if (FJsonSerializer::Deserialize(Reader, JsonObject) &&
                    JsonObject->GetIntegerField(TEXT("code")) == 0)
                {
                    const TSharedPtr<FJsonObject>& Data = JsonObject->GetObjectField(TEXT("data"));
                    TaskID = Data->GetStringField(TEXT("task_id"));
                    bSuccess = true;
                }
            }

            Callback.ExecuteIfBound(bSuccess, TaskID);
        });

    Request->ProcessRequest();
}

void UTripoBPLibrary::UploadImage(const FString& ApiKey, const FString& ImagePath, const FOnImageUploaded& Callback)
{
    if (ApiKey.IsEmpty() || ImagePath.IsEmpty())
    {
        Callback.ExecuteIfBound(false, TEXT(""));
        return;
    }

    // 读取图片文件
    TArray<uint8> FileData;
    if (!FFileHelper::LoadFileToArray(FileData, *ImagePath))
    {
        UE_LOG(LogTemp, Error, TEXT("Failed to load image file: %s"), *ImagePath);
        Callback.ExecuteIfBound(false, TEXT(""));
        return;
    }

    // 创建HTTP请求
    TSharedRef<IHttpRequest> Request = FHttpModule::Get().CreateRequest();
    Request->SetURL("https://api.tripo3d.ai/v2/openapi/upload");
    Request->SetVerb("POST");
    Request->SetHeader("Authorization", FString::Printf(TEXT("Bearer %s"), *ApiKey));

    // 构建multipart表单边界
    FString Boundary = TEXT("TripoBoundary") + FGuid::NewGuid().ToString();
    Request->SetHeader(TEXT("Content-Type"), FString::Printf(TEXT("multipart/form-data; boundary=%s"), *Boundary));

    TArray<uint8> RequestContent;

    // 文件头部
    FString FilePart = FString::Printf(
        TEXT("--%s\r\n"
            "Content-Disposition: form-data; name=\"file\"; filename=\"%s\"\r\n"
            "Content-Type: image/jpeg\r\n\r\n"),
        *Boundary,
        *FPaths::GetCleanFilename(ImagePath)
    );
    RequestContent.Append((uint8*)TCHAR_TO_UTF8(*FilePart), FilePart.Len());

    // 文件内容
    RequestContent.Append(FileData);

    // 结束边界
    FString Footer = FString::Printf(TEXT("\r\n--%s--\r\n"), *Boundary);
    RequestContent.Append((uint8*)TCHAR_TO_UTF8(*Footer), Footer.Len());

    Request->SetContent(RequestContent);

    Request->OnProcessRequestComplete().BindLambda(
        [Callback](FHttpRequestPtr Request, FHttpResponsePtr Response, bool bConnectedSuccessfully)
        {
            bool bSuccess = false;
            FString Token;

            if (bConnectedSuccessfully && Response.IsValid() && Response->GetResponseCode() == 200)
            {
                TSharedPtr<FJsonObject> JsonObject;
                TSharedRef<TJsonReader<>> Reader = TJsonReaderFactory<>::Create(Response->GetContentAsString());

                if (FJsonSerializer::Deserialize(Reader, JsonObject) &&
                    JsonObject->GetIntegerField(TEXT("code")) == 0)
                {
                    const TSharedPtr<FJsonObject>& Data = JsonObject->GetObjectField(TEXT("data"));
                    Token = Data->GetStringField(TEXT("image_token"));
                    bSuccess = true;
                }
            }

            Callback.ExecuteIfBound(bSuccess, Token);
        });

    Request->ProcessRequest();
}

bool UTripoBPLibrary::LoadAPIKeyFromFile(FString& OutApiKey)
{
    const FString FilePath = FPaths::ProjectConfigDir() + TEXT("TripoAPIKey.txt");
    

    // 检查文件是否存在
    if (!FPaths::FileExists(FilePath))
    {
        return false;
    }

    // 从文件加载内容
    if (FFileHelper::LoadFileToString(OutApiKey, *FilePath))
    {
        OutApiKey = OutApiKey.TrimStartAndEnd();
        const bool bHasKey = !OutApiKey.IsEmpty();
        return bHasKey;
    }

    
    return false;
} 