// Fill out your copyright notice in the Description page of Project Settings.


#include "AI/C_BFL_Tripo.h"
#include "Interfaces/IHttpRequest.h"
#include "HttpModule.h"
#include "Interfaces/IHttpResponse.h"

void UC_BFL_Tripo::CustomDownloadModel(const FString& ModelURL, const FString& CustomFolderName, const FString& CustomFileName, const FOnCustomModelDownloaded& Callback)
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
    FString TargetDir;
    if (CustomFolderName.IsEmpty())
    {
        TargetDir = BaseDir / FString::Printf(TEXT("Model_%d"), ModelIndex);
    }
    else
        TargetDir = BaseDir / CustomFolderName;

    const FString FileName = [&]() {
        
        FString PathPart, QueryPart;
        ModelURL.Split(TEXT("?"), &PathPart, &QueryPart, ESearchCase::CaseSensitive, ESearchDir::FromStart);

        // 获取基础文件名
        FString CleanName;
        if (CustomFileName.IsEmpty())
        {
            CleanName = FPaths::GetCleanFilename(PathPart);
        }
        else
            CleanName = CustomFileName;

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

void UC_BFL_Tripo::LoadModelAddRow(FName RowName, FS_LoadModel RowData)
{
    UDataTable* DataTable = LoadObject<UDataTable>(nullptr, TEXT("/Game/MistyPlanet/Data/TripoTable/DT_LoadModel.DT_LoadModel"));
    if (!DataTable)
    {
        UE_LOG(LogTemp, Error, TEXT("Failed to load data table"));
        return;
    }
    DataTable->AddRow(RowName, RowData);
}

/*void UC_BFL_Tripo::ImportModelToEditor(const FString& FilePath, const FOnGLBAssetImported& OnComplete)
{
    // 创建导入任务
    bool bSuccess;
    FString InfoMessage;
    UObject* ImportedAsset = ImportModelAsset(FilePath, TEXT("/Game/Tripo/Models"), bSuccess, InfoMessage);

    OnComplete.ExecuteIfBound(bSuccess, ImportedAsset);
}

UObject* UC_BFL_Tripo::ImportModelAsset(FString SourcePath, FString DestinationPath, bool& bOutSuccess,
                                        FString& OutInfoMessage)
{
    UAssetImportTask* Task = CreateImportTask(SourcePath, DestinationPath, bOutSuccess, OutInfoMessage);
    if (!bOutSuccess)
    {
        return nullptr;
    }

    // Import the asset
    UObject* RetAsset = ProcessImportTask(Task, bOutSuccess, OutInfoMessage);
    if (!bOutSuccess)
    {
        return nullptr;
    }

    bOutSuccess = true;
    OutInfoMessage = FString::Printf(TEXT("Import Asset Succeeded - '%s'"), *DestinationPath);
    return RetAsset;
}

UAssetImportTask* UC_BFL_Tripo::CreateImportTask(FString SourcePath, FString DestinationPath, bool& bOutSuccess,
    FString& OutInfoMessage)
{
    // 创建导入任务
    UAssetImportTask* RetTask = NewObject<UAssetImportTask>();
    if (!RetTask)
    {
        bOutSuccess = false;
        OutInfoMessage = FString::Printf(TEXT("Failed to create import task for: %s"), *SourcePath);
        return nullptr;
    }

    // 将相对路径转换为包路径
    FString PackagePath;
    if (!FPackageName::TryConvertFilenameToLongPackageName(DestinationPath, PackagePath))
    {
        bOutSuccess = false;
        OutInfoMessage = FString::Printf(TEXT("Invalid destination path: %s"), *DestinationPath);
        return nullptr;
    }

    // 确保路径以/Game开头
    if (!PackagePath.StartsWith(TEXT("/Game/")))
    {
        // 如果是相对内容路径，自动添加/Game前缀
        if (PackagePath.StartsWith(TEXT("Content/")))
        {
            PackagePath = TEXT("/Game/") + PackagePath.RightChop(7);
        }
        else
        {
            PackagePath = FString(TEXT("/Game/")) + PackagePath;
        }
    }

    // 设置路径参数
    RetTask->Filename = SourcePath;
    RetTask->DestinationPath = FPaths::GetPath(PackagePath);  // 使用转换后的包路径
    RetTask->DestinationName = FPaths::GetCleanFilename(PackagePath);

    // 设置基本选项（不变）
    RetTask->bSave = false;
    RetTask->bAutomated = true;
    RetTask->bAsync = false;
    RetTask->bReplaceExisting = true;
    RetTask->bReplaceExistingSettings = false;

    bOutSuccess = true;
    OutInfoMessage = FString::Printf(TEXT("Import task created for: %s"), *SourcePath);
    return RetTask;
}

UObject* UC_BFL_Tripo::ProcessImportTask(UAssetImportTask* ImportTask, bool& bOutSuccess, FString& OutInfoMessage)
{
    if (!ImportTask)
    {
        bOutSuccess = false;
        OutInfoMessage = TEXT("Invalid import task");
        return nullptr;
    }

    // 获取AssetTools模块
    FAssetToolsModule* AssetToolsModule = FModuleManager::GetModulePtr<FAssetToolsModule>("AssetTools");
    if (!AssetToolsModule)
    {
        bOutSuccess = false;
        OutInfoMessage = FString::Printf(TEXT("AssetTools module missing for: %s"), *ImportTask->Filename);
        return nullptr;
    }

    // 执行导入
    AssetToolsModule->Get().ImportAssetTasks({ ImportTask });

    // 验证导入结果
    if (ImportTask->GetObjects().Num() == 0)
    {
        bOutSuccess = false;
        OutInfoMessage = FString::Printf(TEXT("No assets imported for: %s"), *ImportTask->Filename);
        return nullptr;
    }

    UObject* ImportedAsset = StaticLoadObject(UObject::StaticClass(), nullptr, *FPaths::Combine(ImportTask->DestinationPath, ImportTask->DestinationName));

    bOutSuccess = true;
    OutInfoMessage = FString::Printf(TEXT("Imported asset: %s"), *ImportTask->Filename);
    return ImportedAsset;
}*/
