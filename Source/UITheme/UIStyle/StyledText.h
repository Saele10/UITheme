// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UIStyle/StyledWidget.h"
#include "StyledText.generated.h"

struct FUITextStyle;
class UTextBlock;
/**
 * 
 */
UCLASS()
class UITHEME_API UStyledText : public UStyledWidget
{
	GENERATED_BODY()
	
public:
	UPROPERTY(BlueprintReadWrite, meta = (BindWidget), Category="UITheme|UIStyle|Text")
	TObjectPtr<UTextBlock> Text;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Text")
	FText Content = FText::FromString("Text Block");
	
	virtual void UpdateData() override;

protected:
	FUITextStyle* TextStyle;
	
	virtual void NativePreConstruct() override;
};
