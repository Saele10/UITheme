// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "Widgets/Notifications/SProgressBar.h"
#include "UIStylePrimaryDataAsset.generated.h"

/**
 * 
 */


// ---Advanced Parameters Structures--- \\


class URichTextBlockDecorator;
//Text
USTRUCT(BlueprintType)
struct FUIAdvancedText
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	bool bApplyLineHeightToBottomLine = true;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FVector4 Margin = FVector4(0.0f);
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	float LineHeightPercentage = 1.0f;
};

// Border
USTRUCT(BlueprintType)
struct FUIAdvancedBorder
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	bool bShowEffectWhenDisabled = true;
};

// Slider
USTRUCT(BlueprintType)
struct FUIAdvancedSliderStyle
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	bool bIndentHandle = false;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	bool bLocked = false; 
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	bool bMouseUsesStep = false;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)	
	bool bRequiresControllerLock = true;
};

// Radial Slider
USTRUCT(BlueprintType)
struct FUIAdvancedRadialSliderStyle
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	bool bLocked = false; 
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	bool bMouseUsesStep = false;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)	
	bool bRequiresControllerLock = true;
};

// --- Component Structure--- \\


// Button
USTRUCT(BlueprintType)
struct FUIButtonStyle
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FButtonStyle ButtonStyle;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FColor ColorAndOpacity = FColor::White;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FColor BackgroundColor = FColor::White;
};

// Image
USTRUCT(BlueprintType)
struct FUIImageStyle
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FSlateBrush ImageBrush;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FColor ColorAndOpacity = FColor::White;
};

// Border
USTRUCT(BlueprintType)
struct FUIBorderStyle
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FSlateBrush BorderBrush;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FColor BrushColor = FColor::White;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FVector2D DesiredScaleSize = FVector2D(1.0f, 1.0f);
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FUIAdvancedBorder Advanced;
};

// Text
USTRUCT(BlueprintType)
struct FUITextStyle
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FColor TextColorAndOpacity = FColor::White;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	float MinDesiredSize;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FSlateFontInfo Font;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FSlateBrush StrikeBrush;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FVector2D ShadowOffset = FVector2D(1.0f, 1.0f);
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FColor ShadowColor = FColor(0.0f, 0.0f, 0.0f, 0.0f);
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	ETextTransformPolicy TransformPolicy = ETextTransformPolicy::None;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	TEnumAsByte<ETextJustify::Type> Justification = ETextJustify::Left;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FUIAdvancedText Advanced;
};

// CheckBox
USTRUCT(BlueprintType)
struct FUICheckBoxStyle
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FCheckBoxStyle Style;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	ECheckBoxState CheckedState = ECheckBoxState::Unchecked;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	TEnumAsByte<EHorizontalAlignment> HorizontalAlignment = HAlign_Fill;
};

//Progress Bar
USTRUCT(BlueprintType)
struct FUIProgressBarStyle
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FProgressBarStyle Style;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	float Progress = 0.0f;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FLinearColor FillColorAndOpacity = FColor::Blue;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	TEnumAsByte<EProgressBarFillType::Type> FillType = EProgressBarFillType::LeftToRight;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	TEnumAsByte<EProgressBarFillStyle::Type> FillStyle = EProgressBarFillStyle::Mask;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	bool bIsMarquee = false;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FVector2D BorderPadding = FVector2D(0.0f, 0.0f);
};

//Slider
USTRUCT(BlueprintType)
struct FUISliderStyle
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	float Value = 0.0f;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	float MinValue = 0.0f;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	float MaxValue = 1.0f;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	TEnumAsByte<EOrientation> Orientation = Orient_Horizontal;

	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FColor SliderBarColor = FColor::White;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FColor SliderHandleColor = FColor::White;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (UIMin = 0.0f, UIMax = 1.0f))
	float StepSize = 0.01f;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FSliderStyle Style;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FUIAdvancedSliderStyle Advanced;
};

//Radial Slider
USTRUCT(BlueprintType)
struct FUIRadialSliderStyle
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	float Value = 0.0f;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	bool bCustomDefaultValue = false;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (EditCondition = "bCustomDefaultValue"))
	float CustomDefaultValue = 0.0f;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FRuntimeFloatCurve SliderRange;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	TArray<float> ValueTags = TArray<float>();
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (UIMin = 0.0f, UIMax = 360.0f))
	float SliderHandlerStartAngle = 60.0f;
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (UIMin = 0.0f, UIMax = 360.0f))
	float SliderHandlerEndAngle = 300.0f;
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (UIMin = 0.0f, UIMax = 360.0f))
	float AngularOffset = 0.0f;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FVector2D HandStartEndRatio = FVector2D(0.0f, 1.0f);
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FColor SliderBarColor = FColor::White;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FColor SliderProgressColor = FColor::White;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FColor SliderHandleColor = FColor::White;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FColor CenterBackgroundColor = FColor(0.0f, 0.0f, 0.0f, 0.0f);
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (UIMin = 0.0f, UIMax = 1.0f))
	float StepSize = 0.0f;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	bool bShowSliderHandle = true;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	bool bShowSliderHand = false;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FSliderStyle Style;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FUIAdvancedSliderStyle Advanced;
};

// Rich Text
USTRUCT(BlueprintType)
struct FUIRichTextStyle
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	TObjectPtr<UDataTable> TextStyleSet;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	TArray<TSubclassOf<URichTextBlockDecorator>> DecoratorClasses;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	bool bOverrideDefaultStyle = false;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (EditCondition = "bOverrideDefaultStyle"))
	FTextBlockStyle DefaultTextStyleOverride;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	float MinDesiredWidth = 0.0f;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	ETextTransformPolicy TransformPolicy = ETextTransformPolicy::None;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	TEnumAsByte<ETextJustify::Type> Justification = ETextJustify::Left;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FUIAdvancedText Advanced;
};


// ---Enum pour gérer l'affichage des styles modifiables--- \\

 
UENUM(BlueprintType, meta=(Bitflags, UseEnumValuesAsMaskValuesInEditor = "true"))
namespace EUIComponent
{
	enum Type : uint64
	{
		None = 0 UMETA(Hidden),
		Button = 1 << 0 UMETA(DisplayName), // 1
		Text = 1 << 1, // 2
		Border = 1 << 2, // 4
		Image = 1 << 3, // 8
		ProgressBar = 1 << 4, // 16
		Slider = 1 << 5, // 32
		CheckBox = 1 << 6, // 64
		RadialSlider = 1 << 7, // 128
		RichText = 1 << 8, // 256
	};
}
ENUM_CLASS_FLAGS(EUIComponent::Type)


// ---Final Structure--- \\


USTRUCT(BlueprintType)
struct UITHEME_API FUIGlobalStyle
{
	GENERATED_BODY()
	

	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (Bitmask, BitmaskEnum="/Script/UITheme.EUIComponent"))
	int64 ComponentsToModify = 0;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(EditCondition = "ComponentsToModify & \"/Script/UITheme.EUIComponent::Button\"", EditConditionHides))
	FUIButtonStyle ButtonStyle;
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(EditCondition = "ComponentsToModify & \"/Script/UITheme.EUIComponent::Text\"", EditConditionHides))
	FUITextStyle TextStyle;
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(EditCondition = "ComponentsToModify & \"/Script/UITheme.EUIComponent::Image\"", EditConditionHides))
	FUIImageStyle ImageStyle;
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(EditCondition = "ComponentsToModify & \"/Script/UITheme.EUIComponent::Border\"", EditConditionHides))
	FUIBorderStyle BorderStyle;
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(EditCondition = "ComponentsToModify & \"/Script/UITheme.EUIComponent::CheckBox\"", EditConditionHides))
	FUICheckBoxStyle CheckBoxStyle;
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(EditCondition = "ComponentsToModify & \"/Script/UITheme.EUIComponent::ProgressBar\"", EditConditionHides))
	FUIProgressBarStyle ProgressBarStyle;
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(EditCondition = "ComponentsToModify & \"/Script/UITheme.EUIComponent::Slider\"", EditConditionHides))
	FUISliderStyle SliderStyle;
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(EditCondition = "ComponentsToModify & \"/Script/UITheme.EUIComponent::RadialSlider\"", EditConditionHides))
	FUIRadialSliderStyle RadialSliderStyle;
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(EditCondition = "ComponentsToModify & \"/Script/UITheme.EUIComponent::RichText\"", EditConditionHides))
	FUIRichTextStyle RichTextStyle;
	
};

UCLASS()
class UITHEME_API UUIStylePrimaryDataAsset : public UPrimaryDataAsset
{
	GENERATED_BODY()

public: 
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	FUIGlobalStyle Style;
};