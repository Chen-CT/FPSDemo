// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "FirstPersonDemoGameMode.h"

#ifdef FIRSTPERSONDEMO_FirstPersonDemoGameMode_generated_h
#error "FirstPersonDemoGameMode.generated.h already included, missing '#pragma once' in FirstPersonDemoGameMode.h"
#endif
#define FIRSTPERSONDEMO_FirstPersonDemoGameMode_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AFirstPersonDemoGameMode *************************************************
struct Z_Construct_UClass_AFirstPersonDemoGameMode_Statics;
FIRSTPERSONDEMO_API UClass* Z_Construct_UClass_AFirstPersonDemoGameMode_NoRegister();

#define FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoGameMode_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAFirstPersonDemoGameMode(); \
	friend struct ::Z_Construct_UClass_AFirstPersonDemoGameMode_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend FIRSTPERSONDEMO_API UClass* ::Z_Construct_UClass_AFirstPersonDemoGameMode_NoRegister(); \
public: \
	DECLARE_CLASS2(AFirstPersonDemoGameMode, AGameModeBase, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/FirstPersonDemo"), Z_Construct_UClass_AFirstPersonDemoGameMode_NoRegister) \
	DECLARE_SERIALIZER(AFirstPersonDemoGameMode)


#define FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoGameMode_h_15_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AFirstPersonDemoGameMode(AFirstPersonDemoGameMode&&) = delete; \
	AFirstPersonDemoGameMode(const AFirstPersonDemoGameMode&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AFirstPersonDemoGameMode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AFirstPersonDemoGameMode); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(AFirstPersonDemoGameMode) \
	NO_API virtual ~AFirstPersonDemoGameMode();


#define FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoGameMode_h_12_PROLOG
#define FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoGameMode_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoGameMode_h_15_INCLASS_NO_PURE_DECLS \
	FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoGameMode_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AFirstPersonDemoGameMode;

// ********** End Class AFirstPersonDemoGameMode ***************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoGameMode_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
