// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ExampleIndirectInstancing/ExampleIndirectInstancingActor.h"

#ifdef INDIRECTINSTANCING_ExampleIndirectInstancingActor_generated_h
#error "ExampleIndirectInstancingActor.generated.h already included, missing '#pragma once' in ExampleIndirectInstancingActor.h"
#endif
#define INDIRECTINSTANCING_ExampleIndirectInstancingActor_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AExampleIndirectInstancing ***********************************************
INDIRECTINSTANCING_API UClass* Z_Construct_UClass_AExampleIndirectInstancing_NoRegister();

#define FID_PROJECTs_RND_ShadeupPort_UE561_Plugins_IndirectInstancing_Plugin_Source_IndirectInstancing_Public_ExampleIndirectInstancing_ExampleIndirectInstancingActor_h_12_INCLASS \
private: \
	static void StaticRegisterNativesAExampleIndirectInstancing(); \
	friend struct Z_Construct_UClass_AExampleIndirectInstancing_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend INDIRECTINSTANCING_API UClass* Z_Construct_UClass_AExampleIndirectInstancing_NoRegister(); \
public: \
	DECLARE_CLASS2(AExampleIndirectInstancing, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/IndirectInstancing"), Z_Construct_UClass_AExampleIndirectInstancing_NoRegister) \
	DECLARE_SERIALIZER(AExampleIndirectInstancing)


#define FID_PROJECTs_RND_ShadeupPort_UE561_Plugins_IndirectInstancing_Plugin_Source_IndirectInstancing_Public_ExampleIndirectInstancing_ExampleIndirectInstancingActor_h_12_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	INDIRECTINSTANCING_API AExampleIndirectInstancing(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AExampleIndirectInstancing) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(INDIRECTINSTANCING_API, AExampleIndirectInstancing); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AExampleIndirectInstancing); \
	/** Deleted move- and copy-constructors, should never be used */ \
	AExampleIndirectInstancing(AExampleIndirectInstancing&&) = delete; \
	AExampleIndirectInstancing(const AExampleIndirectInstancing&) = delete; \
	INDIRECTINSTANCING_API virtual ~AExampleIndirectInstancing();


#define FID_PROJECTs_RND_ShadeupPort_UE561_Plugins_IndirectInstancing_Plugin_Source_IndirectInstancing_Public_ExampleIndirectInstancing_ExampleIndirectInstancingActor_h_9_PROLOG
#define FID_PROJECTs_RND_ShadeupPort_UE561_Plugins_IndirectInstancing_Plugin_Source_IndirectInstancing_Public_ExampleIndirectInstancing_ExampleIndirectInstancingActor_h_12_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_PROJECTs_RND_ShadeupPort_UE561_Plugins_IndirectInstancing_Plugin_Source_IndirectInstancing_Public_ExampleIndirectInstancing_ExampleIndirectInstancingActor_h_12_INCLASS \
	FID_PROJECTs_RND_ShadeupPort_UE561_Plugins_IndirectInstancing_Plugin_Source_IndirectInstancing_Public_ExampleIndirectInstancing_ExampleIndirectInstancingActor_h_12_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AExampleIndirectInstancing;

// ********** End Class AExampleIndirectInstancing *************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_PROJECTs_RND_ShadeupPort_UE561_Plugins_IndirectInstancing_Plugin_Source_IndirectInstancing_Public_ExampleIndirectInstancing_ExampleIndirectInstancingActor_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
