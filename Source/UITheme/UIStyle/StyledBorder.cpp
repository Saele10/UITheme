// Fill out your copyright notice in the Description page of Project Settings.

#include "UIStyle/StyledBorder.h"

#include "UIStylePrimaryDataAsset.h"
#include "Components/Border.h"

void UStyledBorder::NativePreConstruct()
{
	Super::NativePreConstruct();
	
	BorderStyle = &StyleData->Style.BorderStyle;
	
	if (!BorderStyle || !Border)
	{
		return;
	}
	
	Border->SetBrush(BorderStyle->BorderBrush);
	Border->SetBrushColor(BorderStyle->BrushColor);
	Border->SetDesiredSizeScale(BorderStyle->DesiredScaleSize);
	Border->SetShowEffectWhenDisabled(BorderStyle->Advanced.bShowEffectWhenDisabled);
}
