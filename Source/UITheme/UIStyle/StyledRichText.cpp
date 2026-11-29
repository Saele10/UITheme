// Fill out your copyright notice in the Description page of Project Settings.


#include "UIStyle/StyledRichText.h"

#include "UIStylePrimaryDataAsset.h"
#include "Components/RichTextBlock.h"

void UStyledRichText::UpdateData()
{
	Super::UpdateData();
	
	if (!RichText || !StyleData)
	{
		return;
	}
	
	RichTextStyle = &StyleData->Style.RichTextStyle;
	
	
	if(RichTextStyle->bOverrideDefaultStyle)
		{
			RichText->ClearAllDefaultStyleOverrides();
			RichText->SetDefaultTextStyle(RichTextStyle->DefaultTextStyleOverride);
		}
	RichText->SetDecorators(RichTextStyle->DecoratorClasses);
	RichText->SetJustification(RichTextStyle->Justification);
	RichText->SetMinDesiredWidth(RichTextStyle->MinDesiredWidth);
	RichText->SetTextStyleSet(RichTextStyle->TextStyleSet);
	RichText->SetTextTransformPolicy(RichTextStyle->TransformPolicy);
	
	RichText->SetText(Content);
}

void UStyledRichText::NativePreConstruct()
{
	Super::NativePreConstruct();
	UpdateData();
}