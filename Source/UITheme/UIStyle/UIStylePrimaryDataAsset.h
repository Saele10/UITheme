// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "Types/SlateEnums.h"
#include "Components/TextBlock.h"
#include "Components/RichTextBlock.h" 
#include "Curves/CurveFloat.h"
#include "Engine/DataTable.h"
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
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Text|AdvancedText")
	bool bApplyLineHeightToBottomLine = true;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Text|AdvancedText")
	FVector4 Margin = FVector4(0.0f);
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Text|AdvancedText")
	float LineHeightPercentage = 1.0f;
};

// Border
USTRUCT(BlueprintType)
struct FUIAdvancedBorder
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Border|AdvancedBorder")
	bool bShowEffectWhenDisabled = true;
};

// Slider
USTRUCT(BlueprintType)
struct FUIAdvancedSliderStyle
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Slider|AdvancedSlider")
	bool bIndentHandle = false;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Slider|AdvancedSlider")
	bool bLocked = false; 
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Slider|AdvancedSlider")
	bool bMouseUsesStep = false;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Slider|AdvancedSlider")	
	bool bRequiresControllerLock = true;
};

// Radial Slider
USTRUCT(BlueprintType)
struct FUIAdvancedRadialSliderStyle
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RadialSlider|AdvancedRadialSlider")
	bool bLocked = false; 
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RadialSlider|AdvancedRadialSlider")
	bool bMouseUsesStep = false;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RadialSlider|AdvancedRadialSlider")	
	bool bRequiresControllerLock = true;
};

// --- Component Structure--- \\


// Button
USTRUCT(BlueprintType)
struct FUIButtonStyle
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Button")
	FButtonStyle ButtonStyle;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Button")
	FColor ColorAndOpacity = FColor::White;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Button")
	FColor BackgroundColor = FColor::White;
};

// Image
USTRUCT(BlueprintType)
struct FUIImageStyle
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Image")
	FSlateBrush ImageBrush;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Image")
	FColor ColorAndOpacity = FColor::White;
};

// Border
USTRUCT(BlueprintType)
struct FUIBorderStyle
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Border")
	FSlateBrush BorderBrush;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Border")
	FColor BrushColor = FColor::White;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Border")
	FVector2D DesiredScaleSize = FVector2D(1.0f, 1.0f);
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Border")
	FUIAdvancedBorder Advanced;
};

// Text
USTRUCT(BlueprintType)
struct FUITextStyle
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Text")
	FColor TextColorAndOpacity = FColor::White;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Text")
	float MinDesiredSize = 0.0f;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Text")
	FSlateFontInfo Font;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Text")
	FSlateBrush StrikeBrush;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Text")
	FVector2D ShadowOffset = FVector2D(1.0f, 1.0f);
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Text")
	FColor ShadowColor = FColor(0.0f, 0.0f, 0.0f, 0.0f);
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Text")
	ETextTransformPolicy TransformPolicy = ETextTransformPolicy::None;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Text")
	TEnumAsByte<ETextJustify::Type> Justification = ETextJustify::Left;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Text")
	FUIAdvancedText Advanced;
};

// CheckBox
USTRUCT(BlueprintType)
struct FUICheckBoxStyle
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|CheckBox")
	FCheckBoxStyle Style;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|CheckBox")
	ECheckBoxState CheckedState = ECheckBoxState::Unchecked;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|CheckBox")
	TEnumAsByte<EHorizontalAlignment> HorizontalAlignment = HAlign_Fill;
};

//Progress Bar
USTRUCT(BlueprintType)
struct FUIProgressBarStyle
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|ProgressBar")
	FProgressBarStyle Style;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|ProgressBar")
	float Progress = 0.0f;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|ProgressBar")
	FLinearColor FillColorAndOpacity = FColor::Blue;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|ProgressBar")
	TEnumAsByte<EProgressBarFillType::Type> FillType = EProgressBarFillType::LeftToRight;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|ProgressBar")
	TEnumAsByte<EProgressBarFillStyle::Type> FillStyle = EProgressBarFillStyle::Mask;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|ProgressBar")
	bool bIsMarquee = false;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|ProgressBar")
	FVector2D BorderPadding = FVector2D(0.0f, 0.0f);
};

//Slider
USTRUCT(BlueprintType)
struct FUISliderStyle
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Slider")
	float Value = 0.0f;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Slider")
	float MinValue = 0.0f;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Slider")
	float MaxValue = 1.0f;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Slider")
	TEnumAsByte<EOrientation> Orientation = Orient_Horizontal;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Slider")
	FColor SliderBarColor = FColor::White;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Slider")
	FColor SliderHandleColor = FColor::White;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (UIMin = 0.0f, UIMax = 1.0f), Category="UITheme|UIStyle|Slider")
	float StepSize = 0.01f;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Slider")
	FSliderStyle Style;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Slider")
	FUIAdvancedSliderStyle Advanced;
};

//Radial Slider
USTRUCT(BlueprintType)
struct FUIRadialSliderStyle
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RadialSlider")
	float Value = 0.0f;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RadialSlider")
	bool bUseCustomDefaultValue = false;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (EditCondition = "bUseCustomDefaultValue"), Category="UITheme|UIStyle|RadialSlider")
	float CustomDefaultValue = 0.0f;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RadialSlider")
	FRuntimeFloatCurve SliderRange;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RadialSlider")
	TArray<float> ValueTags = TArray<float>();
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (UIMin = 0.0f, UIMax = 360.0f), Category="UITheme|UIStyle|RadialSlider")
	float SliderHandlerStartAngle = 60.0f;
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (UIMin = 0.0f, UIMax = 360.0f), Category="UITheme|UIStyle|RadialSlider")
	float SliderHandlerEndAngle = 300.0f;
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (UIMin = 0.0f, UIMax = 360.0f), Category="UITheme|UIStyle|RadialSlider")
	float AngularOffset = 0.0f;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RadialSlider")
	FVector2D HandStartEndRatio = FVector2D(0.0f, 1.0f);
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RadialSlider")
	FColor SliderBarColor = FColor::White;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RadialSlider")
	FColor SliderProgressColor = FColor::White;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RadialSlider")
	FColor SliderHandleColor = FColor::White;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RadialSlider")
	FColor CenterBackgroundColor = FColor(0.0f, 0.0f, 0.0f, 0.0f);
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (UIMin = 0.0f, UIMax = 1.0f), Category="UITheme|UIStyle|RadialSlider")
	float StepSize = 0.0f;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RadialSlider")
	bool bShowSliderHandle = true;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RadialSlider")
	bool bShowSliderHand = false;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RadialSlider")
	FSliderStyle Style;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RadialSlider")
	FUIAdvancedSliderStyle Advanced;
};

// Rich Text
USTRUCT(BlueprintType)
struct FUIRichTextStyle
{
	GENERATED_BODY()
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RichText")
	TObjectPtr<UDataTable> TextStyleSet;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RichText")
	TArray<TSubclassOf<URichTextBlockDecorator>> DecoratorClasses;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RichText")
	bool bOverrideDefaultStyle = false;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (EditCondition = "bOverrideDefaultStyle"), Category="UITheme|UIStyle|RichText")
	FTextBlockStyle DefaultTextStyleOverride;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RichText")
	float MinDesiredWidth = 0.0f;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RichText")
	ETextTransformPolicy TransformPolicy = ETextTransformPolicy::None;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RichText")
	TEnumAsByte<ETextJustify::Type> Justification = ETextJustify::Left;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RichText")
	FUIAdvancedText Advanced;
};


// ---Enum pour gérer l'affichage des styles modifiables--- \\

 
UENUM(BlueprintType, meta=(Bitflags, UseEnumValuesAsMaskValuesInEditor = "true"))
namespace EUIComponentsToModify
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
ENUM_CLASS_FLAGS(EUIComponentsToModify::Type)


// ---Final Structure--- \\


USTRUCT(BlueprintType)
struct UITHEME_API FUIGlobalStyle
{
	GENERATED_BODY()
	

	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta = (Bitmask, BitmaskEnum="/Script/UITheme.EUIComponentsToModify"), Category="UITheme|UIStyle|Modify")
	int64 ComponentsToModify = 0;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(EditCondition = "ComponentsToModify & \"/Script/UITheme.EUIComponentsToModify::Button\"", EditConditionHides), Category="UITheme|UIStyle|Button")
	FUIButtonStyle ButtonStyle;
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(EditCondition = "ComponentsToModify & \"/Script/UITheme.EUIComponentsToModify::Text\"", EditConditionHides), Category="UITheme|UIStyle|Text")
	FUITextStyle TextStyle;
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(EditCondition = "ComponentsToModify & \"/Script/UITheme.EUIComponentsToModify::Image\"", EditConditionHides), Category="UITheme|UIStyle|Image")
	FUIImageStyle ImageStyle;
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(EditCondition = "ComponentsToModify & \"/Script/UITheme.EUIComponentsToModify::Border\"", EditConditionHides), Category="UITheme|UIStyle|Border")
	FUIBorderStyle BorderStyle;
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(EditCondition = "ComponentsToModify & \"/Script/UITheme.EUIComponentsToModify::CheckBox\"", EditConditionHides), Category="UITheme|UIStyle|CheckBox")
	FUICheckBoxStyle CheckBoxStyle;
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(EditCondition = "ComponentsToModify & \"/Script/UITheme.EUIComponentsToModify::ProgressBar\"", EditConditionHides), Category="UITheme|UIStyle|ProgressBar")
	FUIProgressBarStyle ProgressBarStyle;
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(EditCondition = "ComponentsToModify & \"/Script/UITheme.EUIComponentsToModify::Slider\"", EditConditionHides), Category="UITheme|UIStyle|Slider")
	FUISliderStyle SliderStyle;
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(EditCondition = "ComponentsToModify & \"/Script/UITheme.EUIComponentsToModify::RadialSlider\"", EditConditionHides), Category="UITheme|UIStyle|RadialSlider")
	FUIRadialSliderStyle RadialSliderStyle;
	UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(EditCondition = "ComponentsToModify & \"/Script/UITheme.EUIComponentsToModify::RichText\"", EditConditionHides), Category="UITheme|UIStyle|RichText")
	FUIRichTextStyle RichTextStyle;
	
};

UCLASS()
class UITHEME_API UUIStylePrimaryDataAsset : public UPrimaryDataAsset
{
	GENERATED_BODY()

public: 
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="Style")
	FUIGlobalStyle Style;
};