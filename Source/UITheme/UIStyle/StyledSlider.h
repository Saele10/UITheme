// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UIStyle/StyledWidget.h"
#include "StyledSlider.generated.h"

class USlider;
struct FUISliderStyle;
/**
 * 
 */
UCLASS()
class UITHEME_API UStyledSlider : public UStyledWidget
{
	GENERATED_BODY()
	
public:
	UPROPERTY(BlueprintReadWrite, meta = (BindWidget), Category="UITheme|UIStyle|Slider")
	TObjectPtr<USlider> Slider;

	virtual void UpdateData() override;

protected:
	FUISliderStyle* SliderStyle;
	
	virtual void NativePreConstruct() override;
};
