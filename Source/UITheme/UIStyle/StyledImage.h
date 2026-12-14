// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UIStylePrimaryDataAsset.h"
#include "UIStyle/StyledWidget.h"
#include "StyledImage.generated.h"

class UImage;
/**
 * 
 */
UCLASS()
class UITHEME_API UStyledImage : public UStyledWidget
{
	GENERATED_BODY()
	
public:
	UPROPERTY(BlueprintReadWrite, meta = (BindWidget), Category="UITheme|UIStyle|Image")
	TObjectPtr<UImage> Image;
	
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Image")
	TObjectPtr<UTexture2D> ImageOverride;
	
	virtual void UpdateData() override;

protected:
	FUIImageStyle* ImageStyle;
	
	virtual void NativePreConstruct() override;
};
