// Fill out your copyright notice in the Description page of Project Settings.

#include "UIStyle/StyledRadialSlider.h"
#include "UIStylePrimaryDataAsset.h"
#include "Runtime/AdvancedWidgets/Public/Components/RadialSlider.h"

void UStyledRadialSlider::UpdateData()
{
	Super::UpdateData();
	
	if (!RadialSlider || !StyleData)
	{
		return;
	}
	
	RadialSliderStyle = &StyleData->Style.RadialSliderStyle;
	
	
	RadialSlider->bUseCustomDefaultValue = (RadialSliderStyle->bUseCustomDefaultValue);
	if (RadialSliderStyle->bUseCustomDefaultValue)
	{
		RadialSlider->SetCustomDefaultValue(RadialSliderStyle->CustomDefaultValue);
	}
	
	RadialSlider->SetAngularOffset(RadialSliderStyle->AngularOffset);
	RadialSlider->SetCenterBackgroundColor(RadialSliderStyle->CenterBackgroundColor);
	RadialSlider->SetShowSliderHand(RadialSliderStyle->bShowSliderHand);
	RadialSlider->SetShowSliderHandle(RadialSliderStyle->bShowSliderHandle);
	RadialSlider->SetValueTags(RadialSliderStyle->ValueTags);
	RadialSlider->SetHandStartEndRatio(RadialSliderStyle->HandStartEndRatio);
	RadialSlider->SetSliderBarColor(RadialSliderStyle->SliderBarColor);
	RadialSlider->SetSliderHandleEndAngle(RadialSliderStyle->SliderHandlerEndAngle);
	RadialSlider->SetSliderHandleStartAngle(RadialSliderStyle->SliderHandlerStartAngle);
	RadialSlider->SetSliderHandleColor(RadialSliderStyle->SliderHandleColor);
	RadialSlider->SetSliderProgressColor(RadialSliderStyle->SliderProgressColor);
	RadialSlider->SetSliderRange(RadialSliderStyle->SliderRange);
	RadialSlider->SetStepSize(RadialSliderStyle->StepSize);
	RadialSlider->SetValue(RadialSliderStyle->Value);
	
	RadialSlider->WidgetStyle = RadialSliderStyle->Style;
	
	RadialSlider->SetLocked(RadialSliderStyle->Advanced.bLocked);
	RadialSlider->MouseUsesStep = (RadialSliderStyle->Advanced.bMouseUsesStep);
	RadialSlider->RequiresControllerLock = (RadialSliderStyle->Advanced.bRequiresControllerLock);
}

void UStyledRadialSlider::NativePreConstruct()
{
	Super::NativePreConstruct();
	UpdateData();
}