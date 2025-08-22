// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MyProject/MyGameplayAbilitySet.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMyGameplayAbilitySet() {}
// Cross Module References
	MYPROJECT_API UClass* Z_Construct_UClass_UMyGameplayAbilitySet_NoRegister();
	MYPROJECT_API UClass* Z_Construct_UClass_UMyGameplayAbilitySet();
	GAMEPLAYABILITIES_API UClass* Z_Construct_UClass_UGameplayAbilitySet();
	UPackage* Z_Construct_UPackage__Script_MyProject();
// End Cross Module References
	void UMyGameplayAbilitySet::StaticRegisterNativesUMyGameplayAbilitySet()
	{
	}
	UClass* Z_Construct_UClass_UMyGameplayAbilitySet_NoRegister()
	{
		return UMyGameplayAbilitySet::StaticClass();
	}
	struct Z_Construct_UClass_UMyGameplayAbilitySet_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UMyGameplayAbilitySet_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UGameplayAbilitySet,
		(UObject* (*)())Z_Construct_UPackage__Script_MyProject,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UMyGameplayAbilitySet_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "MyGameplayAbilitySet.h" },
		{ "ModuleRelativePath", "MyGameplayAbilitySet.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UMyGameplayAbilitySet_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMyGameplayAbilitySet>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_UMyGameplayAbilitySet_Statics::ClassParams = {
		&UMyGameplayAbilitySet::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UMyGameplayAbilitySet_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UMyGameplayAbilitySet_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UMyGameplayAbilitySet()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_UMyGameplayAbilitySet_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(UMyGameplayAbilitySet, 1977514337);
	template<> MYPROJECT_API UClass* StaticClass<UMyGameplayAbilitySet>()
	{
		return UMyGameplayAbilitySet::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_UMyGameplayAbilitySet(Z_Construct_UClass_UMyGameplayAbilitySet, &UMyGameplayAbilitySet::StaticClass, TEXT("/Script/MyProject"), TEXT("UMyGameplayAbilitySet"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(UMyGameplayAbilitySet);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
