// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "ShooterGameMode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeShooterGameMode() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UClass_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
FIRSTPERSONDEMO_API UClass* Z_Construct_UClass_AShooterGameMode();
FIRSTPERSONDEMO_API UClass* Z_Construct_UClass_AShooterGameMode_NoRegister();
FIRSTPERSONDEMO_API UClass* Z_Construct_UClass_UShooterUI_NoRegister();
UPackage* Z_Construct_UPackage__Script_FirstPersonDemo();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AShooterGameMode Function CheckWinCondition ******************************
struct Z_Construct_UFunction_AShooterGameMode_CheckWinCondition_Statics
{
	struct ShooterGameMode_eventCheckWinCondition_Parms
	{
		uint8 Team;
		int32 Score;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Game Rules" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xca\xa4\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd */" },
#endif
		{ "ModuleRelativePath", "Variant_Shooter/ShooterGameMode.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xca\xa4\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd" },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function CheckWinCondition constinit property declarations *********************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Team;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Score;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CheckWinCondition constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CheckWinCondition Property Definitions ********************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_AShooterGameMode_CheckWinCondition_Statics::NewProp_Team = { "Team", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ShooterGameMode_eventCheckWinCondition_Parms, Team), nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AShooterGameMode_CheckWinCondition_Statics::NewProp_Score = { "Score", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ShooterGameMode_eventCheckWinCondition_Parms, Score), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AShooterGameMode_CheckWinCondition_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AShooterGameMode_CheckWinCondition_Statics::NewProp_Team,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AShooterGameMode_CheckWinCondition_Statics::NewProp_Score,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AShooterGameMode_CheckWinCondition_Statics::PropPointers) < 2048);
// ********** End Function CheckWinCondition Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AShooterGameMode_CheckWinCondition_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AShooterGameMode, nullptr, "CheckWinCondition", 	Z_Construct_UFunction_AShooterGameMode_CheckWinCondition_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_AShooterGameMode_CheckWinCondition_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_AShooterGameMode_CheckWinCondition_Statics::ShooterGameMode_eventCheckWinCondition_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AShooterGameMode_CheckWinCondition_Statics::Function_MetaDataParams), Z_Construct_UFunction_AShooterGameMode_CheckWinCondition_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AShooterGameMode_CheckWinCondition_Statics::ShooterGameMode_eventCheckWinCondition_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AShooterGameMode_CheckWinCondition()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AShooterGameMode_CheckWinCondition_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AShooterGameMode::execCheckWinCondition)
{
	P_GET_PROPERTY(FByteProperty,Z_Param_Team);
	P_GET_PROPERTY(FIntProperty,Z_Param_Score);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CheckWinCondition(Z_Param_Team,Z_Param_Score);
	P_NATIVE_END;
}
// ********** End Class AShooterGameMode Function CheckWinCondition ********************************

// ********** Begin Class AShooterGameMode Function DeclareWinner **********************************
struct Z_Construct_UFunction_AShooterGameMode_DeclareWinner_Statics
{
	struct ShooterGameMode_eventDeclareWinner_Parms
	{
		uint8 Team;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Game Rules" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xca\xa4\xef\xbf\xbd\xef\xbf\xbd */" },
#endif
		{ "ModuleRelativePath", "Variant_Shooter/ShooterGameMode.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xca\xa4\xef\xbf\xbd\xef\xbf\xbd" },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function DeclareWinner constinit property declarations *************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Team;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function DeclareWinner constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function DeclareWinner Property Definitions ************************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_AShooterGameMode_DeclareWinner_Statics::NewProp_Team = { "Team", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ShooterGameMode_eventDeclareWinner_Parms, Team), nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AShooterGameMode_DeclareWinner_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AShooterGameMode_DeclareWinner_Statics::NewProp_Team,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AShooterGameMode_DeclareWinner_Statics::PropPointers) < 2048);
// ********** End Function DeclareWinner Property Definitions **************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AShooterGameMode_DeclareWinner_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AShooterGameMode, nullptr, "DeclareWinner", 	Z_Construct_UFunction_AShooterGameMode_DeclareWinner_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_AShooterGameMode_DeclareWinner_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_AShooterGameMode_DeclareWinner_Statics::ShooterGameMode_eventDeclareWinner_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AShooterGameMode_DeclareWinner_Statics::Function_MetaDataParams), Z_Construct_UFunction_AShooterGameMode_DeclareWinner_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AShooterGameMode_DeclareWinner_Statics::ShooterGameMode_eventDeclareWinner_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AShooterGameMode_DeclareWinner()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AShooterGameMode_DeclareWinner_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AShooterGameMode::execDeclareWinner)
{
	P_GET_PROPERTY(FByteProperty,Z_Param_Team);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->DeclareWinner(Z_Param_Team);
	P_NATIVE_END;
}
// ********** End Class AShooterGameMode Function DeclareWinner ************************************

// ********** Begin Class AShooterGameMode Function GetWinScore ************************************
struct Z_Construct_UFunction_AShooterGameMode_GetWinScore_Statics
{
	struct ShooterGameMode_eventGetWinScore_Parms
	{
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Game Rules" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xef\xbf\xbd\xef\xbf\xbd\xc8\xa1\xca\xa4\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd */" },
#endif
		{ "ModuleRelativePath", "Variant_Shooter/ShooterGameMode.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xef\xbf\xbd\xef\xbf\xbd\xc8\xa1\xca\xa4\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd" },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function GetWinScore constinit property declarations ***************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetWinScore constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetWinScore Property Definitions **************************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AShooterGameMode_GetWinScore_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ShooterGameMode_eventGetWinScore_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AShooterGameMode_GetWinScore_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AShooterGameMode_GetWinScore_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AShooterGameMode_GetWinScore_Statics::PropPointers) < 2048);
// ********** End Function GetWinScore Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AShooterGameMode_GetWinScore_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AShooterGameMode, nullptr, "GetWinScore", 	Z_Construct_UFunction_AShooterGameMode_GetWinScore_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_AShooterGameMode_GetWinScore_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_AShooterGameMode_GetWinScore_Statics::ShooterGameMode_eventGetWinScore_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AShooterGameMode_GetWinScore_Statics::Function_MetaDataParams), Z_Construct_UFunction_AShooterGameMode_GetWinScore_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AShooterGameMode_GetWinScore_Statics::ShooterGameMode_eventGetWinScore_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AShooterGameMode_GetWinScore()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AShooterGameMode_GetWinScore_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AShooterGameMode::execGetWinScore)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetWinScore();
	P_NATIVE_END;
}
// ********** End Class AShooterGameMode Function GetWinScore **************************************

// ********** Begin Class AShooterGameMode Function SetWinScore ************************************
struct Z_Construct_UFunction_AShooterGameMode_SetWinScore_Statics
{
	struct ShooterGameMode_eventSetWinScore_Parms
	{
		int32 NewScore;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Game Rules" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xca\xa4\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xcd\xbc\xef\xbf\xbd\xd0\xb5\xef\xbf\xbd\xef\xbf\xbd\xc3\xa3\xef\xbf\xbd */" },
#endif
		{ "ModuleRelativePath", "Variant_Shooter/ShooterGameMode.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xca\xa4\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xcd\xbc\xef\xbf\xbd\xd0\xb5\xef\xbf\xbd\xef\xbf\xbd\xc3\xa3\xef\xbf\xbd" },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Function SetWinScore constinit property declarations ***************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_NewScore;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetWinScore constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetWinScore Property Definitions **************************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AShooterGameMode_SetWinScore_Statics::NewProp_NewScore = { "NewScore", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ShooterGameMode_eventSetWinScore_Parms, NewScore), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AShooterGameMode_SetWinScore_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AShooterGameMode_SetWinScore_Statics::NewProp_NewScore,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AShooterGameMode_SetWinScore_Statics::PropPointers) < 2048);
// ********** End Function SetWinScore Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AShooterGameMode_SetWinScore_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AShooterGameMode, nullptr, "SetWinScore", 	Z_Construct_UFunction_AShooterGameMode_SetWinScore_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_AShooterGameMode_SetWinScore_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_AShooterGameMode_SetWinScore_Statics::ShooterGameMode_eventSetWinScore_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AShooterGameMode_SetWinScore_Statics::Function_MetaDataParams), Z_Construct_UFunction_AShooterGameMode_SetWinScore_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AShooterGameMode_SetWinScore_Statics::ShooterGameMode_eventSetWinScore_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AShooterGameMode_SetWinScore()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AShooterGameMode_SetWinScore_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AShooterGameMode::execSetWinScore)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_NewScore);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetWinScore(Z_Param_NewScore);
	P_NATIVE_END;
}
// ********** End Class AShooterGameMode Function SetWinScore **************************************

// ********** Begin Class AShooterGameMode *********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_AShooterGameMode;
UClass* AShooterGameMode::GetPrivateStaticClass()
{
	using TClass = AShooterGameMode;
	if (!Z_Registration_Info_UClass_AShooterGameMode.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("ShooterGameMode"),
			Z_Registration_Info_UClass_AShooterGameMode.InnerSingleton,
			StaticRegisterNativesAShooterGameMode,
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
	return Z_Registration_Info_UClass_AShooterGameMode.InnerSingleton;
}
UClass* Z_Construct_UClass_AShooterGameMode_NoRegister()
{
	return AShooterGameMode::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AShooterGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n *  Simple GameMode for a first person shooter game\n *  Manages game UI\n *  Keeps track of team scores\n */" },
#endif
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "Variant_Shooter/ShooterGameMode.h" },
		{ "ModuleRelativePath", "Variant_Shooter/ShooterGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Simple GameMode for a first person shooter game\nManages game UI\nKeeps track of team scores" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ShooterUIClass_MetaData[] = {
		{ "Category", "Shooter" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** Type of UI widget to spawn */" },
#endif
		{ "ModuleRelativePath", "Variant_Shooter/ShooterGameMode.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Type of UI widget to spawn" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WinScore_MetaData[] = {
		{ "Category", "Game Rules" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "/** \xca\xa4\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xc4\xb7\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd */" },
#endif
		{ "ModuleRelativePath", "Variant_Shooter/ShooterGameMode.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "\xca\xa4\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd\xc4\xb7\xef\xbf\xbd\xef\xbf\xbd\xef\xbf\xbd" },
#endif
	};
#endif // WITH_METADATA

// ********** Begin Class AShooterGameMode constinit property declarations *************************
	static const UECodeGen_Private::FClassPropertyParams NewProp_ShooterUIClass;
	static const UECodeGen_Private::FIntPropertyParams NewProp_WinScore;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class AShooterGameMode constinit property declarations ***************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("CheckWinCondition"), .Pointer = &AShooterGameMode::execCheckWinCondition },
		{ .NameUTF8 = UTF8TEXT("DeclareWinner"), .Pointer = &AShooterGameMode::execDeclareWinner },
		{ .NameUTF8 = UTF8TEXT("GetWinScore"), .Pointer = &AShooterGameMode::execGetWinScore },
		{ .NameUTF8 = UTF8TEXT("SetWinScore"), .Pointer = &AShooterGameMode::execSetWinScore },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AShooterGameMode_CheckWinCondition, "CheckWinCondition" }, // 2999260746
		{ &Z_Construct_UFunction_AShooterGameMode_DeclareWinner, "DeclareWinner" }, // 1962356087
		{ &Z_Construct_UFunction_AShooterGameMode_GetWinScore, "GetWinScore" }, // 1382811265
		{ &Z_Construct_UFunction_AShooterGameMode_SetWinScore, "SetWinScore" }, // 4153686950
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AShooterGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_AShooterGameMode_Statics

// ********** Begin Class AShooterGameMode Property Definitions ************************************
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AShooterGameMode_Statics::NewProp_ShooterUIClass = { "ShooterUIClass", nullptr, (EPropertyFlags)0x0024080000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AShooterGameMode, ShooterUIClass), Z_Construct_UClass_UClass_NoRegister, Z_Construct_UClass_UShooterUI_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ShooterUIClass_MetaData), NewProp_ShooterUIClass_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AShooterGameMode_Statics::NewProp_WinScore = { "WinScore", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AShooterGameMode, WinScore), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WinScore_MetaData), NewProp_WinScore_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AShooterGameMode_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AShooterGameMode_Statics::NewProp_ShooterUIClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AShooterGameMode_Statics::NewProp_WinScore,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AShooterGameMode_Statics::PropPointers) < 2048);
// ********** End Class AShooterGameMode Property Definitions **************************************
UObject* (*const Z_Construct_UClass_AShooterGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_FirstPersonDemo,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AShooterGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AShooterGameMode_Statics::ClassParams = {
	&AShooterGameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AShooterGameMode_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AShooterGameMode_Statics::PropPointers),
	0,
	0x009002ADu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AShooterGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_AShooterGameMode_Statics::Class_MetaDataParams)
};
void AShooterGameMode::StaticRegisterNativesAShooterGameMode()
{
	UClass* Class = AShooterGameMode::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_AShooterGameMode_Statics::Funcs));
}
UClass* Z_Construct_UClass_AShooterGameMode()
{
	if (!Z_Registration_Info_UClass_AShooterGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AShooterGameMode.OuterSingleton, Z_Construct_UClass_AShooterGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AShooterGameMode.OuterSingleton;
}
AShooterGameMode::AShooterGameMode(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, AShooterGameMode);
AShooterGameMode::~AShooterGameMode() {}
// ********** End Class AShooterGameMode ***********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_Variant_Shooter_ShooterGameMode_h__Script_FirstPersonDemo_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AShooterGameMode, AShooterGameMode::StaticClass, TEXT("AShooterGameMode"), &Z_Registration_Info_UClass_AShooterGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AShooterGameMode), 4194593305U) },
	};
}; // Z_CompiledInDeferFile_FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_Variant_Shooter_ShooterGameMode_h__Script_FirstPersonDemo_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_Variant_Shooter_ShooterGameMode_h__Script_FirstPersonDemo_1586356140{
	TEXT("/Script/FirstPersonDemo"),
	Z_CompiledInDeferFile_FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_Variant_Shooter_ShooterGameMode_h__Script_FirstPersonDemo_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_UE_project_FirstPersonDemo_Source_FirstPersonDemo_Variant_Shooter_ShooterGameMode_h__Script_FirstPersonDemo_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
