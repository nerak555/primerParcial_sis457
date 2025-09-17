// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class primerParcial_sis457 : ModuleRules
{
	public primerParcial_sis457(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "HeadMountedDisplay" });
	}
}
