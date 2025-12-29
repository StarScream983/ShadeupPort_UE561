// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class ShadeupPort_UE561 : ModuleRules
{
	public ShadeupPort_UE561(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"UMG",
			"Slate"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"ShadeupPort_UE561",
			"ShadeupPort_UE561/Variant_Platforming",
			"ShadeupPort_UE561/Variant_Platforming/Animation",
			"ShadeupPort_UE561/Variant_Combat",
			"ShadeupPort_UE561/Variant_Combat/AI",
			"ShadeupPort_UE561/Variant_Combat/Animation",
			"ShadeupPort_UE561/Variant_Combat/Gameplay",
			"ShadeupPort_UE561/Variant_Combat/Interfaces",
			"ShadeupPort_UE561/Variant_Combat/UI",
			"ShadeupPort_UE561/Variant_SideScrolling",
			"ShadeupPort_UE561/Variant_SideScrolling/AI",
			"ShadeupPort_UE561/Variant_SideScrolling/Gameplay",
			"ShadeupPort_UE561/Variant_SideScrolling/Interfaces",
			"ShadeupPort_UE561/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
