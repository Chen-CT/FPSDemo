// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "FirstPersonDemoCameraManager.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeFirstPersonDemoCameraManager() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_APlayerCameraManager();
FIRSTPERSONDEMO_API UClass* Z_Construct_UClass_AFirstPersonDemoCameraManager();
FIRSTPERSONDEMO_API UClass* Z_Construct_UClass_AFirstPersonDemoCameraManager_NoRegister();
UPackage* Z_Construct_UPackage__Script_FirstPersonDemo();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AFirstPersonDemoCameraManager ********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_AFirstPersonDemoCameraManager;
UClass* AFirstPersonDemoCameraManager::GetPrivateStaticClass()
{
	using TClass = AFirstPersonDemoCameraManager;
	if (!Z_Registration_Info_UClass_AFirstPersonDemoCameraManager.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("FirstPersonDemoCameraManager"),
			Z_Registration_Info_UClass_AFirstPersonDemoCameraManager.InnerSingleton,
			StaticRegisterNativesAFirstPersonDemoCameraManager,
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
	return Z_Registration_Info_UClass_AFirstPersonDemoCameraManager.InnerSingleton;
}
UClass* Z_Construct_UClass_AFirstPersonDemoCameraManager_NoRegister()
{
	return AFirstPersonDemoCameraManager::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AFirstPersonDemoCameraManager_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n *  Basic First Person camera manager.\n *  Limits min/max look pitch.\n */" },
#endif
		{ "IncludePath", "FirstPersonDemoCameraManager.h" },
		{ "ModuleRelativePath", "FirstPersonDemoCameraManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Basic First Person camera manager.\nLimits min/max look pitch." },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Class AFirstPersonDemoCameraManager constinit property declarations ************
// ********** End Class AFirstPersonDemoCameraManager constinit property declarations **************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AFirstPersonDemoCameraManager>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_AFirstPersonDemoCameraManager_Statics
UObject* (*const Z_Construct_UClass_AFirstPersonDemoCameraManager_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_APlayerCameraManager,
	(UObject* (*)())Z_Construct_UPackage__Script_FirstPersonDemo,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AFirstPersonDemoCameraManager_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AFirstPersonDemoCameraManager_Statics::ClassParams = {
	&AFirstPersonDemoCameraManager::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x008002ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AFirstPersonDemoCameraManager_Statics::Class_MetaDataParams), Z_Construct_UClass_AFirstPersonDemoCameraManager_Statics::Class_MetaDataParams)
};
void AFirstPersonDemoCameraManager::StaticRegisterNativesAFirstPersonDemoCameraManager()
{
}
UClass* Z_Construct_UClass_AFirstPersonDemoCameraManager()
{
	if (!Z_Registration_Info_UClass_AFirstPersonDemoCameraManager.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AFirstPersonDemoCameraManager.OuterSingleton, Z_Construct_UClass_AFirstPersonDemoCameraManager_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AFirstPersonDemoCameraManager.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, AFirstPersonDemoCameraManager);
AFirstPersonDemoCameraManager::~AFirstPersonDemoCameraManager() {}
// ********** End Class AFirstPersonDemoCameraManager **********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoCameraManager_h__Script_FirstPersonDemo_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AFirstPersonDemoCameraManager, AFirstPersonDemoCameraManager::StaticClass, TEXT("AFirstPersonDemoCameraManager"), &Z_Registration_Info_UClass_AFirstPersonDemoCameraManager, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AFirstPersonDemoCameraManager), 1197293566U) },
	};
}; // Z_CompiledInDeferFile_FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoCameraManager_h__Script_FirstPersonDemo_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoCameraManager_h__Script_FirstPersonDemo_980625712{
	TEXT("/Script/FirstPersonDemo"),
	Z_CompiledInDeferFile_FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoCameraManager_h__Script_FirstPersonDemo_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoCameraManager_h__Script_FirstPersonDemo_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
