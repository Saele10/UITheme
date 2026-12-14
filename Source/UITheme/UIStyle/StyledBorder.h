// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UIStyle/StyledWidget.h"
#include "StyledBorder.generated.h"

struct FUIBorderStyle;
class UBorder;
/**
 * 
 */
UCLASS()
class UITHEME_API UStyledBorder : public UStyledWidget
{
	GENERATED_BODY()
	
public:
	UPROPERTY(BlueprintReadWrite, meta = (BindWidget), Category="UITheme|UIStyle|Border")
	TObjectPtr<UBorder> Border;
	
	UPROPERTY(BlueprintReadWrite, meta = (BindWidget), Category="UITheme|UIStyle|NamedSlot")
	TObjectPtr<UNamedSlot> NamedSlot;
	
	virtual void UpdateData() override;

protected:
	FUIBorderStyle* BorderStyle;
	
	virtual void NativePreConstruct() override;
};
