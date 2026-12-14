// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UIStyle/StyledWidget.h"
#include "StyledProgressBar.generated.h"

struct FUIProgressBarStyle;
class UProgressBar;
/**
 * 
 */
UCLASS()
class UITHEME_API UStyledProgressBar : public UStyledWidget
{
	GENERATED_BODY()
	
public:
	UPROPERTY(BlueprintReadWrite, meta = (BindWidget), Category="UITheme|UIStyle|ProgressBar")
	TObjectPtr<UProgressBar> ProgressBar;
	
	virtual void UpdateData() override;

protected:
	FUIProgressBarStyle* ProgressBarStyle;
	
	virtual void NativePreConstruct() override;
};
