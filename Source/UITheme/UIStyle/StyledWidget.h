// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "StyledWidget.generated.h"

class UUIStylePrimaryDataAsset;
/**
 * 
 */
UCLASS()
class UITHEME_API UStyledWidget : public UUserWidget
{
	GENERATED_BODY()
	
public:
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category="UITheme|UIStyle|Data")
	TObjectPtr<UUIStylePrimaryDataAsset> StyleData;
	
	UFUNCTION(BlueprintCallable, Category="UITheme|UIStyle|Data")	
	virtual void UpdateData();
};
