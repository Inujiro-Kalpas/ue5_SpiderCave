// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class MistyPlanet : ModuleRules
{
    public MistyPlanet(ReadOnlyTargetRules Target) : base(Target)
    {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

        // 添加所有依赖模块到一个数组中
        PublicDependencyModuleNames.AddRange(new string[]
        {
            "Core",
            "CoreUObject",
            "Engine",
            "InputCore",
            "HeadMountedDisplay",
            "EnhancedInput",
            "GameplayTasks",
            "Niagara",
            "Foliage",
            "Landscape",
            "ProceduralMeshComponent",
            "RenderCore" ,
            "MeshDescription", 
            "StaticMeshDescription",
            "NavigationSystem",
            "HTTP",
            "Json", 
            "JsonUtilities"
        });
        if (Target.bBuildEditor == true)
        {
            PrivateDependencyModuleNames.Add("UnrealEd");
        }
       
        PrivateDependencyModuleNames.AddRange(new string[] { "GameplayAbilities", "GameplayTags", "GameplayTasks" });
        // 添加全局预处理器宏
        PublicDefinitions.Add("__has_feature(x)=0");

    }
}
