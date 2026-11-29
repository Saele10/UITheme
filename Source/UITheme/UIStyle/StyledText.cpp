// Fill out your copyright notice in the Description page of Project Settings.


#include "UIStyle/StyledText.h"

#include "UIStylePrimaryDataAsset.h"
#include "Components/TextBlock.h"

void UStyledText::UpdateData()
{
	Super::UpdateData();
	
	if (!Text || !StyleData)
	{
		return;
	}
	
	TextStyle = &StyleData->Style.TextStyle;
	
	Text->SetJustification(TextStyle->Justification);
	Text->SetTextTransformPolicy(TextStyle->TransformPolicy);
	Text->SetFont(TextStyle->Font);
	Text->SetMinDesiredWidth(TextStyle->MinDesiredSize);
	Text->SetShadowColorAndOpacity(TextStyle->ShadowColor);
	Text->SetShadowOffset(TextStyle->ShadowOffset);
	Text->SetStrikeBrush(TextStyle->StrikeBrush);
	Text->SetColorAndOpacity(TextStyle->TextColorAndOpacity);
	Text->SetApplyLineHeightToBottomLine(TextStyle->Advanced.bApplyLineHeightToBottomLine);
	Text->SetMargin(TextStyle->Advanced.Margin);
	Text->SetLineHeightPercentage(TextStyle->Advanced.LineHeightPercentage);
	
	Text->SetText(Content);
}

void UStyledText::NativePreConstruct()
{
	Super::NativePreConstruct();
	UpdateData();
}
