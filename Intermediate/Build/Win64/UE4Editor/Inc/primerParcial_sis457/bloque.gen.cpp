// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "primerParcial_sis457/bloque.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodebloque() {}
// Cross Module References
	PRIMERPARCIAL_SIS457_API UClass* Z_Construct_UClass_Abloque_NoRegister();
	PRIMERPARCIAL_SIS457_API UClass* Z_Construct_UClass_Abloque();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_primerParcial_sis457();
	ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
// End Cross Module References
	void Abloque::StaticRegisterNativesAbloque()
	{
	}
	UClass* Z_Construct_UClass_Abloque_NoRegister()
	{
		return Abloque::StaticClass();
	}
	struct Z_Construct_UClass_Abloque_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_mallaBloque_MetaData[];
#endif
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_mallaBloque;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_DistanciaMovimiento_MetaData[];
#endif
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_DistanciaMovimiento;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_VelocidadMovimiento_MetaData[];
#endif
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_VelocidadMovimiento;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_Abloque_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_primerParcial_sis457,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_Abloque_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "bloque.h" },
		{ "ModuleRelativePath", "bloque.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_Abloque_Statics::NewProp_mallaBloque_MetaData[] = {
		{ "Category", "bloque" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "bloque.h" },
	};
#endif
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UClass_Abloque_Statics::NewProp_mallaBloque = { "mallaBloque", nullptr, (EPropertyFlags)0x00100000000a0009, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(Abloque, mallaBloque), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_Abloque_Statics::NewProp_mallaBloque_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_Abloque_Statics::NewProp_mallaBloque_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_Abloque_Statics::NewProp_DistanciaMovimiento_MetaData[] = {
		{ "Category", "Movimiento" },
		{ "Comment", "// Distancia que se mover? el bloque\n" },
		{ "ModuleRelativePath", "bloque.h" },
		{ "ToolTip", "Distancia que se mover? el bloque" },
	};
#endif
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UClass_Abloque_Statics::NewProp_DistanciaMovimiento = { "DistanciaMovimiento", nullptr, (EPropertyFlags)0x0010000000000005, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(Abloque, DistanciaMovimiento), METADATA_PARAMS(Z_Construct_UClass_Abloque_Statics::NewProp_DistanciaMovimiento_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_Abloque_Statics::NewProp_DistanciaMovimiento_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_Abloque_Statics::NewProp_VelocidadMovimiento_MetaData[] = {
		{ "Category", "Movimiento" },
		{ "Comment", "// Velocidad del bloque\n" },
		{ "ModuleRelativePath", "bloque.h" },
		{ "ToolTip", "Velocidad del bloque" },
	};
#endif
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UClass_Abloque_Statics::NewProp_VelocidadMovimiento = { "VelocidadMovimiento", nullptr, (EPropertyFlags)0x0010000000000005, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(Abloque, VelocidadMovimiento), METADATA_PARAMS(Z_Construct_UClass_Abloque_Statics::NewProp_VelocidadMovimiento_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_Abloque_Statics::NewProp_VelocidadMovimiento_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_Abloque_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_Abloque_Statics::NewProp_mallaBloque,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_Abloque_Statics::NewProp_DistanciaMovimiento,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_Abloque_Statics::NewProp_VelocidadMovimiento,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_Abloque_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<Abloque>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_Abloque_Statics::ClassParams = {
		&Abloque::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_Abloque_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_Abloque_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_Abloque_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_Abloque_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_Abloque()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_Abloque_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(Abloque, 2649999171);
	template<> PRIMERPARCIAL_SIS457_API UClass* StaticClass<Abloque>()
	{
		return Abloque::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_Abloque(Z_Construct_UClass_Abloque, &Abloque::StaticClass, TEXT("/Script/primerParcial_sis457"), TEXT("Abloque"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(Abloque);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
