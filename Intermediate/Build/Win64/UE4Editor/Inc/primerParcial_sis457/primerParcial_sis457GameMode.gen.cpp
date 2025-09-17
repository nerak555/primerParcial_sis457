// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "primerParcial_sis457/primerParcial_sis457GameMode.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeprimerParcial_sis457GameMode() {}
// Cross Module References
	PRIMERPARCIAL_SIS457_API UClass* Z_Construct_UClass_AprimerParcial_sis457GameMode_NoRegister();
	PRIMERPARCIAL_SIS457_API UClass* Z_Construct_UClass_AprimerParcial_sis457GameMode();
	ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
	UPackage* Z_Construct_UPackage__Script_primerParcial_sis457();
// End Cross Module References
	void AprimerParcial_sis457GameMode::StaticRegisterNativesAprimerParcial_sis457GameMode()
	{
	}
	UClass* Z_Construct_UClass_AprimerParcial_sis457GameMode_NoRegister()
	{
		return AprimerParcial_sis457GameMode::StaticClass();
	}
	struct Z_Construct_UClass_AprimerParcial_sis457GameMode_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AprimerParcial_sis457GameMode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AGameModeBase,
		(UObject* (*)())Z_Construct_UPackage__Script_primerParcial_sis457,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AprimerParcial_sis457GameMode_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering Utilities|Transformation" },
		{ "IncludePath", "primerParcial_sis457GameMode.h" },
		{ "ModuleRelativePath", "primerParcial_sis457GameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AprimerParcial_sis457GameMode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AprimerParcial_sis457GameMode>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AprimerParcial_sis457GameMode_Statics::ClassParams = {
		&AprimerParcial_sis457GameMode::StaticClass,
		"Game",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x008802ACu,
		METADATA_PARAMS(Z_Construct_UClass_AprimerParcial_sis457GameMode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AprimerParcial_sis457GameMode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AprimerParcial_sis457GameMode()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AprimerParcial_sis457GameMode_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AprimerParcial_sis457GameMode, 58504137);
	template<> PRIMERPARCIAL_SIS457_API UClass* StaticClass<AprimerParcial_sis457GameMode>()
	{
		return AprimerParcial_sis457GameMode::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AprimerParcial_sis457GameMode(Z_Construct_UClass_AprimerParcial_sis457GameMode, &AprimerParcial_sis457GameMode::StaticClass, TEXT("/Script/primerParcial_sis457"), TEXT("AprimerParcial_sis457GameMode"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AprimerParcial_sis457GameMode);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
