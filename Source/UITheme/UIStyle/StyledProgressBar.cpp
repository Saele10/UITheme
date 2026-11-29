// Fill out your copyright notice in the Description page of Project Settings.

#include "UIStyle/StyledProgressBar.h"
#include "UIStylePrimaryDataAsset.h"
#include "Components/ProgressBar.h"

void UStyledProgressBar::UpdateData()
{
	Super::UpdateData();
	
	if (!ProgressBar || !StyleData)
	{
		return;
	}
	
	ProgressBarStyle = &StyleData->Style.ProgressBarStyle;
	
	ProgressBar->SetIsMarquee(ProgressBarStyle->bIsMarquee);
	ProgressBar->SetBorderPadding(ProgressBarStyle->BorderPadding);
	ProgressBar->SetFillColorAndOpacity(ProgressBarStyle->FillColorAndOpacity);
	ProgressBar->SetBarFillStyle(ProgressBarStyle->FillStyle);
	ProgressBar->SetBarFillType(ProgressBarStyle->FillType);
	ProgressBar->SetPercent(ProgressBarStyle->Progress);
	ProgressBar->SetWidgetStyle(ProgressBarStyle->Style);
}

void UStyledProgressBar::NativePreConstruct()
{
	Super::NativePreConstruct();
	UpdateData();
}