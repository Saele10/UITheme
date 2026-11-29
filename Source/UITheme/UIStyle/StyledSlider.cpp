// Fill out your copyright notice in the Description page of Project Settings.


#include "UIStyle/StyledSlider.h"

#include "UIStylePrimaryDataAsset.h"
#include "Components/Slider.h"

void UStyledSlider::UpdateData()
{
	Super::UpdateData();
	
	if (!Slider || !StyleData)
	{
		return;
	}
	
	SliderStyle = &StyleData->Style.SliderStyle;
	
	Slider->SetWidgetStyle(SliderStyle->Style);
	Slider->SetSliderBarColor(SliderStyle->SliderBarColor);
	Slider->SetSliderHandleColor(SliderStyle->SliderHandleColor);
	Slider->SetStepSize(SliderStyle->StepSize);
	Slider->SetValue(SliderStyle->Value);
	Slider->SetMaxValue(SliderStyle->MaxValue);
	Slider->SetMinValue(SliderStyle->MinValue);
	Slider->SetOrientation(SliderStyle->Orientation);
	Slider->SetLocked(SliderStyle->Advanced.bLocked);
	Slider->MouseUsesStep = (SliderStyle->Advanced.bMouseUsesStep);
	Slider->RequiresControllerLock = (SliderStyle->Advanced.bRequiresControllerLock);
}

void UStyledSlider::NativePreConstruct()
{
	Super::NativePreConstruct();
    UpdateData();
}