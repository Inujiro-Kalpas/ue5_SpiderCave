#include "TripoBPEditorLibrary.h"
#include "ObjectTools.h"
#include "AssetRegistry/AssetRegistryModule.h"
#include "EditorFramework/AssetImportData.h"
#include "AssetToolsModule.h"
#include "DesktopPlatformModule.h"
#include "Editor/UnrealEd/Public/AssetImportTask.h"
#include "IDesktopPlatform.h"
#include "Misc/FileHelper.h"
#include "Misc/Paths.h"
#include "ImageUtils.h"

UAssetImportTask* UTripoBPEditorLibrary::CreateImportTask(FString SourcePath, FString DestinationPath, bool& bOutSuccess, FString& OutInfoMessage)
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

UObject* UTripoBPEditorLibrary::ProcessImportTask(UAssetImportTask* ImportTask, bool& bOutSuccess, FString& OutInfoMessage)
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
}

UObject* UTripoBPEditorLibrary::ImportModelAsset(FString SourcePath, FString DestinationPath, bool& bOutSuccess, FString& OutInfoMessage)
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

void UTripoBPEditorLibrary::ImportModelToEditor(const FString& FilePath, const FOnAssetImported& OnComplete)
{
    // 创建导入任务
    bool bSuccess;
    FString InfoMessage;
    UObject* ImportedAsset = ImportModelAsset(FilePath, TEXT("/Game/Tripo/Models"), bSuccess, InfoMessage);

    OnComplete.ExecuteIfBound(bSuccess, ImportedAsset);
}

void UTripoBPEditorLibrary::ShowFileDialog(bool bSave, const FString& Title, const FString& DefaultPath, 
    const FString& DefaultFile, const FString& FileTypes, const FOnFileSelected& OnFileSelected)
{
    IDesktopPlatform* DesktopPlatform = FDesktopPlatformModule::Get();
    if (!DesktopPlatform)
    {
        OnFileSelected.ExecuteIfBound(false, TEXT(""));
        return;
    }

    TArray<FString> OutFilenames;
    const void* ParentWindowHandle = FSlateApplication::Get().FindBestParentWindowHandleForDialogs(nullptr);

    bool bResult;
    if (bSave)
    {
        bResult = DesktopPlatform->SaveFileDialog(
            ParentWindowHandle,
            Title,
            DefaultPath,
            DefaultFile,
            FileTypes,
            EFileDialogFlags::None,
            OutFilenames
        );
    }
    else
    {
        bResult = DesktopPlatform->OpenFileDialog(
            ParentWindowHandle,
            Title,
            DefaultPath,
            DefaultFile,
            FileTypes,
            EFileDialogFlags::None,
            OutFilenames
        );
    }

    if (bResult && OutFilenames.Num() > 0)
    {
        OnFileSelected.ExecuteIfBound(true, OutFilenames[0]);
    }
    else
    {
        OnFileSelected.ExecuteIfBound(false, TEXT(""));
    }
}

bool UTripoBPEditorLibrary::OpenImagePicker(FString& OutFilePath, UTexture2D*& OutTexture, 
    const FString& DialogTitle, const FString& FileTypes)
{
    TArray<FString> OutFiles;
    IDesktopPlatform* DesktopPlatform = FDesktopPlatformModule::Get();

    if (DesktopPlatform)
    {
        const bool bOpened = DesktopPlatform->OpenFileDialog(
            FSlateApplication::Get().FindBestParentWindowHandleForDialogs(nullptr),
            DialogTitle,
            FPaths::ProjectContentDir(),
            TEXT(""),
            FileTypes,
            EFileDialogFlags::None,
            OutFiles
        );

        if (bOpened && OutFiles.Num() > 0)
        {
            OutFilePath = OutFiles[0];
            OutTexture = FImageUtils::ImportFileAsTexture2D(OutFilePath);
            return true;
        }
    }

    OutFilePath = TEXT("");
    OutTexture = nullptr;
    return false;
}

bool UTripoBPEditorLibrary::SaveAPIKeyToFile(const FString& ApiKey)
{
    if (ApiKey.IsEmpty()) return false;

    // 获取配置文件路径
    const FString FilePath = FPaths::ProjectConfigDir() + TEXT("TripoAPIKey.txt");

    // 使用FFileHelper将字符串保存到文件
    return FFileHelper::SaveStringToFile(
        ApiKey,
        *FilePath,
        FFileHelper::EEncodingOptions::ForceUTF8
    );
} 