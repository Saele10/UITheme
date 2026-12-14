// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UIStyle/StyledWidget.h"
#include "StyledButton.generated.h"

struct FUIButtonStyle;
class UButton;
/**
 * 
 */
UCLASS()
class UITHEME_API UStyledButton : public UStyledWidget
{
	GENERATED_BODY()
	
public:
	
	UPROPERTY(BlueprintReadWrite, meta = (BindWidget), Category="UITheme|UIStyle|Button")
	TObjectPtr<UButton> Button;
	
	UPROPERTY(BlueprintReadWrite, meta = (BindWidget), Category="UITheme|UIStyle|NamedSlot")
	TObjectPtr<UNamedSlot> NamedSlot;
	
	virtual void UpdateData() override;
	
protected:
	FUIButtonStyle* ButtonStyle;
	
	virtual void NativePreConstruct() override;
};
