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
	UPROPERTY(BlueprintReadWrite, meta = (BindWidget))
	TObjectPtr<UTextBlock> Text;

	
protected:
	FUITextStyle* TextStyle;
	
	virtual void NativePreConstruct() override;
};
