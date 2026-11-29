// Fill out your copyright notice in the Description page of Project Settings.

#include "UIStyle/StyledBorder.h"

#include "UIStylePrimaryDataAsset.h"
#include "Components/Border.h"

void UStyledBorder::UpdateData()
{
	Super::UpdateData();
	
	if (!StyleData || !Border)
	{
		return;
	}
	
	BorderStyle = &StyleData->Style.BorderStyle;
	
	
	Border->SetBrush(BorderStyle->BorderBrush);
	Border->SetBrushColor(BorderStyle->BrushColor);
	Border->SetDesiredSizeScale(BorderStyle->DesiredScaleSize);
	Border->SetShowEffectWhenDisabled(BorderStyle->Advanced.bShowEffectWhenDisabled);
}

void UStyledBorder::NativePreConstruct()
{
	Super::NativePreConstruct();
	UpdateData();
}
