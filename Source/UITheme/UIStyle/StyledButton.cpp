// Fill out your copyright notice in the Description page of Project Settings.


#include "UIStyle/StyledButton.h"

#include "UIStylePrimaryDataAsset.h"
#include "Blueprint/WidgetTree.h"
#include "Components/Button.h"



UStyledButton::UStyledButton()
{
	/*
	Button = WidgetTree->ConstructWidget<UButton>(UButton::StaticClass(), "UStyledButton");
	WidgetTree->RootWidget = Button;
	NamedSlot = WidgetTree->ConstructWidget<UNamedSlot>(UNamedSlot::StaticClass(), "NamedSlot");
	Button->AddChild(NamedSlot);
	*/
}



void UStyledButton::NativePreConstruct()
{
	Super::NativePreConstruct();
	
	ButtonStyle = &StyleData->Style.ButtonStyle;
	
	if (!ButtonStyle)
	{
		UE_LOG(LogTemp, Warning, TEXT("UStyledButton::NativePreConstruct(): ButtonStyle is NULL"));
		return;
	}
	Button->SetBackgroundColor(ButtonStyle->BackgroundColor);
	Button->SetColorAndOpacity(ButtonStyle->ColorAndOpacity);
	Button->SetStyle(ButtonStyle->ButtonStyle);
	
}

