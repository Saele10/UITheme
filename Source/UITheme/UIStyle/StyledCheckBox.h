// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UIStylePrimaryDataAsset.h"
#include "Components/CheckBox.h"
#include "UIStyle/StyledWidget.h"
#include "StyledCheckBox.generated.h"

/**
 * 
 */
UCLASS()
class UITHEME_API UStyledCheckBox : public UStyledWidget
{
	GENERATED_BODY()
	
public:
	
	UPROPERTY(BlueprintReadWrite, meta = (BindWidget), Category="UITheme|UIStyle|CheckBox")
	TObjectPtr<UCheckBox> CheckBox;
	
	UPROPERTY(BlueprintReadWrite, meta = (BindWidget), Category="UITheme|UIStyle|NamedSlot")
	TObjectPtr<UNamedSlot> NamedSlot;
	
	virtual void UpdateData() override;

protected:
	FUICheckBoxStyle* CheckBoxStyle;
	
	virtual void NativePreConstruct() override;
};
