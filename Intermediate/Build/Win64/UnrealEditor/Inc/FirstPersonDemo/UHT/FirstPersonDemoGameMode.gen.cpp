// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "FirstPersonDemoGameMode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeFirstPersonDemoGameMode() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
FIRSTPERSONDEMO_API UClass* Z_Construct_UClass_AFirstPersonDemoGameMode();
FIRSTPERSONDEMO_API UClass* Z_Construct_UClass_AFirstPersonDemoGameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_FirstPersonDemo();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AFirstPersonDemoGameMode *************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_AFirstPersonDemoGameMode;
UClass* AFirstPersonDemoGameMode::GetPrivateStaticClass()
{
	using TClass = AFirstPersonDemoGameMode;
	if (!Z_Registration_Info_UClass_AFirstPersonDemoGameMode.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("FirstPersonDemoGameMode"),
			Z_Registration_Info_UClass_AFirstPersonDemoGameMode.InnerSingleton,
			StaticRegisterNativesAFirstPersonDemoGameMode,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_AFirstPersonDemoGameMode.InnerSingleton;
}
UClass* Z_Construct_UClass_AFirstPersonDemoGameMode_NoRegister()
{
	return AFirstPersonDemoGameMode::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AFirstPersonDemoGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n *  Simple GameMode for a first person game\n */" },
#endif
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "FirstPersonDemoGameMode.h" },
		{ "ModuleRelativePath", "FirstPersonDemoGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Simple GameMode for a first person game" },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Class AFirstPersonDemoGameMode constinit property declarations *****************
// ********** End Class AFirstPersonDemoGameMode constinit property declarations *******************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AFirstPersonDemoGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_AFirstPersonDemoGameMode_Statics
UObject* (*const Z_Construct_UClass_AFirstPersonDemoGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_FirstPersonDemo,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AFirstPersonDemoGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AFirstPersonDemoGameMode_Statics::ClassParams = {
	&AFirstPersonDemoGameMode::StaticClass,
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
	0x008002ADu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AFirstPersonDemoGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_AFirstPersonDemoGameMode_Statics::Class_MetaDataParams)
};
void AFirstPersonDemoGameMode::StaticRegisterNativesAFirstPersonDemoGameMode()
{
}
UClass* Z_Construct_UClass_AFirstPersonDemoGameMode()
{
	if (!Z_Registration_Info_UClass_AFirstPersonDemoGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AFirstPersonDemoGameMode.OuterSingleton, Z_Construct_UClass_AFirstPersonDemoGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AFirstPersonDemoGameMode.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, AFirstPersonDemoGameMode);
AFirstPersonDemoGameMode::~AFirstPersonDemoGameMode() {}
// ********** End Class AFirstPersonDemoGameMode ***************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoGameMode_h__Script_FirstPersonDemo_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AFirstPersonDemoGameMode, AFirstPersonDemoGameMode::StaticClass, TEXT("AFirstPersonDemoGameMode"), &Z_Registration_Info_UClass_AFirstPersonDemoGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AFirstPersonDemoGameMode), 442904870U) },
	};
}; // Z_CompiledInDeferFile_FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoGameMode_h__Script_FirstPersonDemo_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoGameMode_h__Script_FirstPersonDemo_2691582433{
	TEXT("/Script/FirstPersonDemo"),
	Z_CompiledInDeferFile_FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoGameMode_h__Script_FirstPersonDemo_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoGameMode_h__Script_FirstPersonDemo_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
