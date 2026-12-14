// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UIStyle/StyledWidget.h"
#include "StyledRadialSlider.generated.h"

class URadialSlider;
struct FUIRadialSliderStyle;
/**
 * 
 */
UCLASS()
class UITHEME_API UStyledRadialSlider : public UStyledWidget
{
	GENERATED_BODY()
	
public:
	UPROPERTY(BlueprintReadWrite, meta = (BindWidget), Category="UITheme|UIStyle|RadialSlider")
	TObjectPtr<URadialSlider> RadialSlider;

	virtual void UpdateData() override;

protected:
	FUIRadialSliderStyle* RadialSliderStyle;
	
	virtual void NativePreConstruct() override;
};
