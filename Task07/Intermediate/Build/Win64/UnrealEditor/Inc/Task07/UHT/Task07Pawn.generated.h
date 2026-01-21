// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Task07Pawn.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FInputActionValue;
#ifdef TASK07_Task07Pawn_generated_h
#error "Task07Pawn.generated.h already included, missing '#pragma once' in Task07Pawn.h"
#endif
#define TASK07_Task07Pawn_generated_h

#define FID_Users_hamin_Documents_Unreal_Projects_Task07_Source_Task07_Public_Task07Pawn_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execLook); \
	DECLARE_FUNCTION(execMove);


#define FID_Users_hamin_Documents_Unreal_Projects_Task07_Source_Task07_Public_Task07Pawn_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesATask07Pawn(); \
	friend struct Z_Construct_UClass_ATask07Pawn_Statics; \
public: \
	DECLARE_CLASS(ATask07Pawn, APawn, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Task07"), NO_API) \
	DECLARE_SERIALIZER(ATask07Pawn)


#define FID_Users_hamin_Documents_Unreal_Projects_Task07_Source_Task07_Public_Task07Pawn_h_18_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ATask07Pawn(ATask07Pawn&&); \
	ATask07Pawn(const ATask07Pawn&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATask07Pawn); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATask07Pawn); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ATask07Pawn) \
	NO_API virtual ~ATask07Pawn();


#define FID_Users_hamin_Documents_Unreal_Projects_Task07_Source_Task07_Public_Task07Pawn_h_15_PROLOG
#define FID_Users_hamin_Documents_Unreal_Projects_Task07_Source_Task07_Public_Task07Pawn_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_hamin_Documents_Unreal_Projects_Task07_Source_Task07_Public_Task07Pawn_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_hamin_Documents_Unreal_Projects_Task07_Source_Task07_Public_Task07Pawn_h_18_INCLASS_NO_PURE_DECLS \
	FID_Users_hamin_Documents_Unreal_Projects_Task07_Source_Task07_Public_Task07Pawn_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TASK07_API UClass* StaticClass<class ATask07Pawn>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_hamin_Documents_Unreal_Projects_Task07_Source_Task07_Public_Task07Pawn_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
