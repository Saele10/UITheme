// Fill out your copyright notice in the Description page of Project Settings.


#include "UIStyle/StyledCheckBox.h"

void UStyledCheckBox::NativePreConstruct()
{
	Super::NativePreConstruct();
	
	if (!StyleData || !CheckBox)
	{
		return;
	}
	
	CheckBoxStyle = &StyleData->Style.CheckBoxStyle;
	
	CheckBox->SetCheckedState(CheckBoxStyle->CheckedState);
	CheckBox->HorizontalAlignment = CheckBoxStyle->HorizontalAlignment;
	CheckBox->SetWidgetStyle(CheckBoxStyle->Style);
}