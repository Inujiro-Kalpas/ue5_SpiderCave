// Some copyright should be here...

using UnrealBuildTool;
using System.IO;

public class Tripo3D : ModuleRules
{
	public Tripo3D(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = ModuleRules.PCHUsageMode.UseExplicitOrSharedPCHs;
		
		PublicIncludePaths.AddRange(
			new string[] {
				Path.Combine(ModuleDirectory, "../TripoRuntime/Public")
			}
			);
				
		
		PrivateIncludePaths.AddRange(
			new string[] {
				Path.Combine(ModuleDirectory, "../TripoRuntime/Private")
			}
			);
			
		
		PublicDependencyModuleNames.AddRange(
			new string[]
			{
				"Core",
				"CoreUObject",
				"Engine",
				"TripoRuntime"
			}
			);
			
		
		PrivateDependencyModuleNames.AddRange(
			new string[]
			{
				"CoreUObject",
				"Engine",
				"Slate",
				"SlateCore",
				"HTTP",
				"Json",
				"JsonUtilities",
				"ImageWrapper"
			}
			);
		
		if (Target.Type == TargetType.Editor)
		{
			PublicIncludePaths.Add(Path.Combine(ModuleDirectory, "../TripoEditor/Public"));
			PrivateIncludePaths.Add(Path.Combine(ModuleDirectory, "../TripoEditor/Private"));
			PublicDependencyModuleNames.Add("TripoEditor");
			
			PrivateDependencyModuleNames.AddRange(
				new string[]
				{
					"UnrealEd",
					"AssetTools",
					"DesktopPlatform",
					"EditorStyle",
					"EditorScriptingUtilities"
				}
			);
		}
		
		DynamicallyLoadedModuleNames.AddRange(
			new string[]
			{
				// ... add any modules that your module loads dynamically here ...
			}
			);
	}
}
