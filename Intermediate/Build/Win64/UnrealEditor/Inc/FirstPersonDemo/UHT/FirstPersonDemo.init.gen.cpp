// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeFirstPersonDemo_init() {}
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");	FIRSTPERSONDEMO_API UFunction* Z_Construct_UDelegateFunction_FirstPersonDemo_BulletCountUpdatedDelegate__DelegateSignature();
	FIRSTPERSONDEMO_API UFunction* Z_Construct_UDelegateFunction_FirstPersonDemo_DamagedDelegate__DelegateSignature();
	FIRSTPERSONDEMO_API UFunction* Z_Construct_UDelegateFunction_FirstPersonDemo_PawnDeathDelegate__DelegateSignature();
	FIRSTPERSONDEMO_API UFunction* Z_Construct_UDelegateFunction_FirstPersonDemo_SprintStateChangedDelegate__DelegateSignature();
	FIRSTPERSONDEMO_API UFunction* Z_Construct_UDelegateFunction_FirstPersonDemo_UpdateSprintMeterDelegate__DelegateSignature();
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_FirstPersonDemo;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_FirstPersonDemo()
	{
		if (!Z_Registration_Info_UPackage__Script_FirstPersonDemo.OuterSingleton)
		{
		static UObject* (*const SingletonFuncArray[])() = {
			(UObject* (*)())Z_Construct_UDelegateFunction_FirstPersonDemo_BulletCountUpdatedDelegate__DelegateSignature,
			(UObject* (*)())Z_Construct_UDelegateFunction_FirstPersonDemo_DamagedDelegate__DelegateSignature,
			(UObject* (*)())Z_Construct_UDelegateFunction_FirstPersonDemo_PawnDeathDelegate__DelegateSignature,
			(UObject* (*)())Z_Construct_UDelegateFunction_FirstPersonDemo_SprintStateChangedDelegate__DelegateSignature,
			(UObject* (*)())Z_Construct_UDelegateFunction_FirstPersonDemo_UpdateSprintMeterDelegate__DelegateSignature,
		};
		static const UECodeGen_Private::FPackageParams PackageParams = {
			"/Script/FirstPersonDemo",
			SingletonFuncArray,
			UE_ARRAY_COUNT(SingletonFuncArray),
			PKG_CompiledIn | 0x00000000,
			0x59EA31C0,
			0x6F681AF6,
			METADATA_PARAMS(0, nullptr)
		};
		UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_FirstPersonDemo.OuterSingleton, PackageParams);
	}
	return Z_Registration_Info_UPackage__Script_FirstPersonDemo.OuterSingleton;
}
static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_FirstPersonDemo(Z_Construct_UPackage__Script_FirstPersonDemo, TEXT("/Script/FirstPersonDemo"), Z_Registration_Info_UPackage__Script_FirstPersonDemo, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x59EA31C0, 0x6F681AF6));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
