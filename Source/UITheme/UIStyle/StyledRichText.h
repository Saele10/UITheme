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
	UPROPERTY(BlueprintReadWrite, meta = (BindWidget))
	TObjectPtr<URichTextBlock> RichText;

	
protected:
	FUIRichTextStyle* RichTextStyle;
	
	virtual void NativePreConstruct() override;
};
