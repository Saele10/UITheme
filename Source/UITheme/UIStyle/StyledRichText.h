// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UIStyle/StyledWidget.h"
#include "StyledRichText.generated.h"

struct FUIRichTextStyle;
class URichTextBlock;
/**
 * 
 */
UCLASS()
class UITHEME_API UStyledRichText : public UStyledWidget
{
	GENERATED_BODY()
	
public:
	UPROPERTY(BlueprintReadWrite, meta = (BindWidget), Category="UITheme|UIStyle|RichText")
	TObjectPtr<URichTextBlock> RichText;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|RichText")
	FText Content = FText::FromString("Text Block");
	
	virtual void UpdateData() override;

protected:
	FUIRichTextStyle* RichTextStyle;
	
	virtual void NativePreConstruct() override;
};
