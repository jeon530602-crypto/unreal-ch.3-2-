// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "CH3Project2/Public/CH3Project2PlayerController.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeCH3Project2PlayerController() {}

// Begin Cross Module References
CH3PROJECT2_API UClass* Z_Construct_UClass_ACH3Project2PlayerController();
CH3PROJECT2_API UClass* Z_Construct_UClass_ACH3Project2PlayerController_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_APlayerController();
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UInputAction_NoRegister();
ENHANCEDINPUT_API UClass* Z_Construct_UClass_UInputMappingContext_NoRegister();
UPackage* Z_Construct_UPackage__Script_CH3Project2();
// End Cross Module References

// Begin Class ACH3Project2PlayerController
void ACH3Project2PlayerController::StaticRegisterNativesACH3Project2PlayerController()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ACH3Project2PlayerController);
UClass* Z_Construct_UClass_ACH3Project2PlayerController_NoRegister()
{
	return ACH3Project2PlayerController::StaticClass();
}
struct Z_Construct_UClass_ACH3Project2PlayerController_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Collision Rendering Transformation" },
		{ "IncludePath", "CH3Project2PlayerController.h" },
		{ "ModuleRelativePath", "Public/CH3Project2PlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputMappingContext_MetaData[] = {
		{ "Category", "Input" },
		{ "ModuleRelativePath", "Public/CH3Project2PlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MoveAction_MetaData[] = {
		{ "Category", "Input" },
		{ "ModuleRelativePath", "Public/CH3Project2PlayerController.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LookAction_MetaData[] = {
		{ "Category", "Input" },
		{ "ModuleRelativePath", "Public/CH3Project2PlayerController.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InputMappingContext;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MoveAction;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_LookAction;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ACH3Project2PlayerController>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ACH3Project2PlayerController_Statics::NewProp_InputMappingContext = { "InputMappingContext", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ACH3Project2PlayerController, InputMappingContext), Z_Construct_UClass_UInputMappingContext_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputMappingContext_MetaData), NewProp_InputMappingContext_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ACH3Project2PlayerController_Statics::NewProp_MoveAction = { "MoveAction", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ACH3Project2PlayerController, MoveAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MoveAction_MetaData), NewProp_MoveAction_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ACH3Project2PlayerController_Statics::NewProp_LookAction = { "LookAction", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ACH3Project2PlayerController, LookAction), Z_Construct_UClass_UInputAction_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LookAction_MetaData), NewProp_LookAction_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ACH3Project2PlayerController_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ACH3Project2PlayerController_Statics::NewProp_InputMappingContext,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ACH3Project2PlayerController_Statics::NewProp_MoveAction,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ACH3Project2PlayerController_Statics::NewProp_LookAction,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ACH3Project2PlayerController_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ACH3Project2PlayerController_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_APlayerController,
	(UObject* (*)())Z_Construct_UPackage__Script_CH3Project2,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ACH3Project2PlayerController_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ACH3Project2PlayerController_Statics::ClassParams = {
	&ACH3Project2PlayerController::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ACH3Project2PlayerController_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ACH3Project2PlayerController_Statics::PropPointers),
	0,
	0x009002A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ACH3Project2PlayerController_Statics::Class_MetaDataParams), Z_Construct_UClass_ACH3Project2PlayerController_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ACH3Project2PlayerController()
{
	if (!Z_Registration_Info_UClass_ACH3Project2PlayerController.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ACH3Project2PlayerController.OuterSingleton, Z_Construct_UClass_ACH3Project2PlayerController_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ACH3Project2PlayerController.OuterSingleton;
}
template<> CH3PROJECT2_API UClass* StaticClass<ACH3Project2PlayerController>()
{
	return ACH3Project2PlayerController::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ACH3Project2PlayerController);
ACH3Project2PlayerController::~ACH3Project2PlayerController() {}
// End Class ACH3Project2PlayerController

// Begin Registration
struct Z_CompiledInDeferFile_FID_Unreal_CH3Project2_Source_CH3Project2_Public_CH3Project2PlayerController_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ACH3Project2PlayerController, ACH3Project2PlayerController::StaticClass, TEXT("ACH3Project2PlayerController"), &Z_Registration_Info_UClass_ACH3Project2PlayerController, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ACH3Project2PlayerController), 3068327100U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Unreal_CH3Project2_Source_CH3Project2_Public_CH3Project2PlayerController_h_3653245880(TEXT("/Script/CH3Project2"),
	Z_CompiledInDeferFile_FID_Unreal_CH3Project2_Source_CH3Project2_Public_CH3Project2PlayerController_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Unreal_CH3Project2_Source_CH3Project2_Public_CH3Project2PlayerController_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
