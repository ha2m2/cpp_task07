// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Task07/Public/Task07GameModeBase.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTask07GameModeBase() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
TASK07_API UClass* Z_Construct_UClass_ATask07GameModeBase();
TASK07_API UClass* Z_Construct_UClass_ATask07GameModeBase_NoRegister();
UPackage* Z_Construct_UPackage__Script_Task07();
// End Cross Module References

// Begin Class ATask07GameModeBase
void ATask07GameModeBase::StaticRegisterNativesATask07GameModeBase()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ATask07GameModeBase);
UClass* Z_Construct_UClass_ATask07GameModeBase_NoRegister()
{
	return ATask07GameModeBase::StaticClass();
}
struct Z_Construct_UClass_ATask07GameModeBase_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "Task07GameModeBase.h" },
		{ "ModuleRelativePath", "Public/Task07GameModeBase.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATask07GameModeBase>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ATask07GameModeBase_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_Task07,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATask07GameModeBase_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ATask07GameModeBase_Statics::ClassParams = {
	&ATask07GameModeBase::StaticClass,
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
	0x009002ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATask07GameModeBase_Statics::Class_MetaDataParams), Z_Construct_UClass_ATask07GameModeBase_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ATask07GameModeBase()
{
	if (!Z_Registration_Info_UClass_ATask07GameModeBase.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATask07GameModeBase.OuterSingleton, Z_Construct_UClass_ATask07GameModeBase_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ATask07GameModeBase.OuterSingleton;
}
template<> TASK07_API UClass* StaticClass<ATask07GameModeBase>()
{
	return ATask07GameModeBase::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ATask07GameModeBase);
ATask07GameModeBase::~ATask07GameModeBase() {}
// End Class ATask07GameModeBase

// Begin Registration
struct Z_CompiledInDeferFile_FID_Users_hamin_Documents_Unreal_Projects_Task07_Source_Task07_Public_Task07GameModeBase_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATask07GameModeBase, ATask07GameModeBase::StaticClass, TEXT("ATask07GameModeBase"), &Z_Registration_Info_UClass_ATask07GameModeBase, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATask07GameModeBase), 3615313812U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_hamin_Documents_Unreal_Projects_Task07_Source_Task07_Public_Task07GameModeBase_h_787603044(TEXT("/Script/Task07"),
	Z_CompiledInDeferFile_FID_Users_hamin_Documents_Unreal_Projects_Task07_Source_Task07_Public_Task07GameModeBase_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_hamin_Documents_Unreal_Projects_Task07_Source_Task07_Public_Task07GameModeBase_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
