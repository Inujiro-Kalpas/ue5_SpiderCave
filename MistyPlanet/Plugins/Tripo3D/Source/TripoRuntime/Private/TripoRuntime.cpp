#include "TripoRuntime.h"
#include "TripoVersion.h"

#define LOCTEXT_NAMESPACE "FTripoRuntimeModule"

void FTripoRuntimeModule::StartupModule()
{
    // 检查引擎版本是否支持
    if (!UTripoVersionLibrary::IsVersionSupported(5, 0))
    {
        UE_LOG(LogTemp, Error, TEXT("Tripo 3D Plugin requires Unreal Engine 5.0 or later."));
        return;
    }
}

void FTripoRuntimeModule::ShutdownModule()
{
}

#undef LOCTEXT_NAMESPACE
	
IMPLEMENT_MODULE(FTripoRuntimeModule, TripoRuntime) 