// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "FirstPersonDemoPlayerController.h"

#ifdef FIRSTPERSONDEMO_FirstPersonDemoPlayerController_generated_h
#error "FirstPersonDemoPlayerController.generated.h already included, missing '#pragma once' in FirstPersonDemoPlayerController.h"
#endif
#define FIRSTPERSONDEMO_FirstPersonDemoPlayerController_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AFirstPersonDemoPlayerController *****************************************
struct Z_Construct_UClass_AFirstPersonDemoPlayerController_Statics;
FIRSTPERSONDEMO_API UClass* Z_Construct_UClass_AFirstPersonDemoPlayerController_NoRegister();

#define FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoPlayerController_h_20_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAFirstPersonDemoPlayerController(); \
	friend struct ::Z_Construct_UClass_AFirstPersonDemoPlayerController_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend FIRSTPERSONDEMO_API UClass* ::Z_Construct_UClass_AFirstPersonDemoPlayerController_NoRegister(); \
public: \
	DECLARE_CLASS2(AFirstPersonDemoPlayerController, APlayerController, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/FirstPersonDemo"), Z_Construct_UClass_AFirstPersonDemoPlayerController_NoRegister) \
	DECLARE_SERIALIZER(AFirstPersonDemoPlayerController)


#define FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoPlayerController_h_20_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AFirstPersonDemoPlayerController(AFirstPersonDemoPlayerController&&) = delete; \
	AFirstPersonDemoPlayerController(const AFirstPersonDemoPlayerController&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AFirstPersonDemoPlayerController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AFirstPersonDemoPlayerController); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(AFirstPersonDemoPlayerController) \
	NO_API virtual ~AFirstPersonDemoPlayerController();


#define FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoPlayerController_h_17_PROLOG
#define FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoPlayerController_h_20_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoPlayerController_h_20_INCLASS_NO_PURE_DECLS \
	FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoPlayerController_h_20_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AFirstPersonDemoPlayerController;

// ********** End Class AFirstPersonDemoPlayerController *******************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoPlayerController_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
