#include "TripoEditor.h"
#include "TripoVersion.h"

#define LOCTEXT_NAMESPACE "FTripoEditorModule"

void FTripoEditorModule::StartupModule()
{
    // 检查引擎版本是否支持
    if (!UTripoVersionLibrary::IsVersionSupported(5, 0))
    {
        UE_LOG(LogTemp, Error, TEXT("Tripo 3D Plugin requires Unreal Engine 5.0 or later."));
        return;
    }
}

void FTripoEditorModule::ShutdownModule()
{
}

#undef LOCTEXT_NAMESPACE
	
IMPLEMENT_MODULE(FTripoEditorModule, TripoEditor) 