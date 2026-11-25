// Fill out your copyright notice in the Description page of Project Settings.


#include "UIStyle/StyledButton.h"

#include "UIStylePrimaryDataAsset.h"
#include "Blueprint/WidgetTree.h"
#include "Components/Button.h"



void UStyledButton::NativePreConstruct()
{
	Super::NativePreConstruct();
	
	ButtonStyle = &StyleData->Style.ButtonStyle;
	
	if (!ButtonStyle)
	{
		return;
	}
	Button->SetBackgroundColor(ButtonStyle->BackgroundColor);
	Button->SetColorAndOpacity(ButtonStyle->ColorAndOpacity);
	Button->SetStyle(ButtonStyle->ButtonStyle);
	
}

