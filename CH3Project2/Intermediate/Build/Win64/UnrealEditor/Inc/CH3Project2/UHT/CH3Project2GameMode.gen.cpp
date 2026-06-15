// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "CH3Project2/Public/CH3Project2GameMode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeCH3Project2GameMode() {}

// Begin Cross Module References
CH3PROJECT2_API UClass* Z_Construct_UClass_ACH3Project2GameMode();
CH3PROJECT2_API UClass* Z_Construct_UClass_ACH3Project2GameMode_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_AGameMode();
UPackage* Z_Construct_UPackage__Script_CH3Project2();
// End Cross Module References

// Begin Class ACH3Project2GameMode
void ACH3Project2GameMode::StaticRegisterNativesACH3Project2GameMode()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ACH3Project2GameMode);
UClass* Z_Construct_UClass_ACH3Project2GameMode_NoRegister()
{
	return ACH3Project2GameMode::StaticClass();
}
struct Z_Construct_UClass_ACH3Project2GameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "CH3Project2GameMode.h" },
		{ "ModuleRelativePath", "Public/CH3Project2GameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ACH3Project2GameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ACH3Project2GameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameMode,
	(UObject* (*)())Z_Construct_UPackage__Script_CH3Project2,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ACH3Project2GameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ACH3Project2GameMode_Statics::ClassParams = {
	&ACH3Project2GameMode::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ACH3Project2GameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_ACH3Project2GameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ACH3Project2GameMode()
{
	if (!Z_Registration_Info_UClass_ACH3Project2GameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ACH3Project2GameMode.OuterSingleton, Z_Construct_UClass_ACH3Project2GameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ACH3Project2GameMode.OuterSingleton;
}
template<> CH3PROJECT2_API UClass* StaticClass<ACH3Project2GameMode>()
{
	return ACH3Project2GameMode::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ACH3Project2GameMode);
ACH3Project2GameMode::~ACH3Project2GameMode() {}
// End Class ACH3Project2GameMode

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_CH3Project2_Source_CH3Project2_Public_CH3Project2GameMode_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ACH3Project2GameMode, ACH3Project2GameMode::StaticClass, TEXT("ACH3Project2GameMode"), &Z_Registration_Info_UClass_ACH3Project2GameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ACH3Project2GameMode), 2622283305U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_CH3Project2_Source_CH3Project2_Public_CH3Project2GameMode_h_178200063(TEXT("/Script/CH3Project2"),
	Z_CompiledInDeferFile_FID_Unreal_CH3Project2_Source_CH3Project2_Public_CH3Project2GameMode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_CH3Project2_Source_CH3Project2_Public_CH3Project2GameMode_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
