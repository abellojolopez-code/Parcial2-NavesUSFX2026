// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "NavesUSFX2026/FabricaAlienigena.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeFabricaAlienigena() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_UFabricaAlienigena_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_UFabricaAlienigena();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	UPackage* Z_Construct_UPackage__Script_NavesUSFX2026();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_UIFabricaEnemigos_NoRegister();
// End Cross Module References
	void UFabricaAlienigena::StaticRegisterNativesUFabricaAlienigena()
	{
	}
	UClass* Z_Construct_UClass_UFabricaAlienigena_NoRegister()
	{
		return UFabricaAlienigena::StaticClass();
	}
	struct Z_Construct_UClass_UFabricaAlienigena_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UFabricaAlienigena_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_NavesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UFabricaAlienigena_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "FabricaAlienigena.h" },
		{ "ModuleRelativePath", "FabricaAlienigena.h" },
	};
#endif
		const UE4CodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_UFabricaAlienigena_Statics::InterfaceParams[] = {
			{ Z_Construct_UClass_UIFabricaEnemigos_NoRegister, (int32)VTABLE_OFFSET(UFabricaAlienigena, IIFabricaEnemigos), false },
		};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UFabricaAlienigena_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UFabricaAlienigena>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_UFabricaAlienigena_Statics::ClassParams = {
		&UFabricaAlienigena::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		InterfaceParams,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		UE_ARRAY_COUNT(InterfaceParams),
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UFabricaAlienigena_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UFabricaAlienigena_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UFabricaAlienigena()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_UFabricaAlienigena_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(UFabricaAlienigena, 3609723754);
	template<> NAVESUSFX2026_API UClass* StaticClass<UFabricaAlienigena>()
	{
		return UFabricaAlienigena::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_UFabricaAlienigena(Z_Construct_UClass_UFabricaAlienigena, &UFabricaAlienigena::StaticClass, TEXT("/Script/NavesUSFX2026"), TEXT("UFabricaAlienigena"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(UFabricaAlienigena);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
