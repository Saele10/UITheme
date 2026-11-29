// Fill out your copyright notice in the Description page of Project Settings.


#include "UIStyle/StyledImage.h"

#include "Components/Image.h"

void UStyledImage::UpdateData()
{
	Super::UpdateData();
	
	if (!Image || !StyleData)
	{
		return;
	}
	
	ImageStyle = &StyleData->Style.ImageStyle;
	
	Image->SetColorAndOpacity(ImageStyle->ColorAndOpacity);
	Image->SetBrush(ImageStyle->ImageBrush);
	

	if (ImageOverride)
	{
		Image->SetBrushResourceObject(ImageOverride);
	}
}

void UStyledImage::NativePreConstruct()
{
	Super::NativePreConstruct();
	UpdateData();
}
