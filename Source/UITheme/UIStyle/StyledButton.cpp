// Fill out your copyright notice in the Description page of Project Settings.


#include "UIStyle/StyledButton.h"

#include "UIStylePrimaryDataAsset.h"
#include "Blueprint/WidgetTree.h"
#include "Components/Button.h"



void UStyledButton::NativePreConstruct()
{
	Super::NativePreConstruct();
	
	UpdateData();
}

void UStyledButton::UpdateData() 
{
	Super::UpdateData();
	
	if (!StyleData || !Button)
	{
		return;
	}
	
	ButtonStyle = &StyleData->Style.ButtonStyle;
	
	Button->SetBackgroundColor(ButtonStyle->BackgroundColor);
	Button->SetColorAndOpacity(ButtonStyle->ColorAndOpacity);
	Button->SetStyle(ButtonStyle->ButtonStyle);
}
