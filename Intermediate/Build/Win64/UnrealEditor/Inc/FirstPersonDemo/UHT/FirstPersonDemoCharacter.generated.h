// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "FirstPersonDemoCharacter.h"

#ifdef FIRSTPERSONDEMO_FirstPersonDemoCharacter_generated_h
#error "FirstPersonDemoCharacter.generated.h already included, missing '#pragma once' in FirstPersonDemoCharacter.h"
#endif
#define FIRSTPERSONDEMO_FirstPersonDemoCharacter_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AFirstPersonDemoCharacter ************************************************
#define FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoCharacter_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDoJumpEnd); \
	DECLARE_FUNCTION(execDoJumpStart); \
	DECLARE_FUNCTION(execDoMove); \
	DECLARE_FUNCTION(execDoAim);


struct Z_Construct_UClass_AFirstPersonDemoCharacter_Statics;
FIRSTPERSONDEMO_API UClass* Z_Construct_UClass_AFirstPersonDemoCharacter_NoRegister();

#define FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoCharacter_h_24_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAFirstPersonDemoCharacter(); \
	friend struct ::Z_Construct_UClass_AFirstPersonDemoCharacter_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend FIRSTPERSONDEMO_API UClass* ::Z_Construct_UClass_AFirstPersonDemoCharacter_NoRegister(); \
public: \
	DECLARE_CLASS2(AFirstPersonDemoCharacter, ACharacter, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/FirstPersonDemo"), Z_Construct_UClass_AFirstPersonDemoCharacter_NoRegister) \
	DECLARE_SERIALIZER(AFirstPersonDemoCharacter)


#define FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoCharacter_h_24_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AFirstPersonDemoCharacter(AFirstPersonDemoCharacter&&) = delete; \
	AFirstPersonDemoCharacter(const AFirstPersonDemoCharacter&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AFirstPersonDemoCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AFirstPersonDemoCharacter); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(AFirstPersonDemoCharacter) \
	NO_API virtual ~AFirstPersonDemoCharacter();


#define FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoCharacter_h_21_PROLOG
#define FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoCharacter_h_24_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoCharacter_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoCharacter_h_24_INCLASS_NO_PURE_DECLS \
	FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoCharacter_h_24_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AFirstPersonDemoCharacter;

// ********** End Class AFirstPersonDemoCharacter **************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_FirstPersonDemoCharacter_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
