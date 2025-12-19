// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "FirstPersonDemoCameraManager.h"

#ifdef FIRSTPERSONDEMO_FirstPersonDemoCameraManager_generated_h
#error "FirstPersonDemoCameraManager.generated.h already included, missing '#pragma once' in FirstPersonDemoCameraManager.h"
#endif
#define FIRSTPERSONDEMO_FirstPersonDemoCameraManager_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AFirstPersonDemoCameraManager ********************************************
struct Z_Construct_UClass_AFirstPersonDemoCameraManager_Statics;
FIRSTPERSONDEMO_API UClass* Z_Construct_UClass_AFirstPersonDemoCameraManager_NoRegister();

#define FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoCameraManager_h_16_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAFirstPersonDemoCameraManager(); \
	friend struct ::Z_Construct_UClass_AFirstPersonDemoCameraManager_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend FIRSTPERSONDEMO_API UClass* ::Z_Construct_UClass_AFirstPersonDemoCameraManager_NoRegister(); \
public: \
	DECLARE_CLASS2(AFirstPersonDemoCameraManager, APlayerCameraManager, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/FirstPersonDemo"), Z_Construct_UClass_AFirstPersonDemoCameraManager_NoRegister) \
	DECLARE_SERIALIZER(AFirstPersonDemoCameraManager)


#define FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoCameraManager_h_16_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AFirstPersonDemoCameraManager(AFirstPersonDemoCameraManager&&) = delete; \
	AFirstPersonDemoCameraManager(const AFirstPersonDemoCameraManager&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AFirstPersonDemoCameraManager); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AFirstPersonDemoCameraManager); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AFirstPersonDemoCameraManager) \
	NO_API virtual ~AFirstPersonDemoCameraManager();


#define FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoCameraManager_h_13_PROLOG
#define FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoCameraManager_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoCameraManager_h_16_INCLASS_NO_PURE_DECLS \
	FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoCameraManager_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AFirstPersonDemoCameraManager;

// ********** End Class AFirstPersonDemoCameraManager **********************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoCameraManager_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
