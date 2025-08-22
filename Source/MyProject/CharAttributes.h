// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "AttributeSet.h"
#include "CharAttributes.generated.h"

/**
 * 
 */
//class MYPROJECT_API CharAttributes
//{
//public:
//	CharAttributes();
//	~CharAttributes();
//};

UCLASS()
class MYPROJECT_API UCharAttributes : public UAttributeSet
{
    GENERATED_BODY()
public:
    /** Set default values. For example, Health should be set to a positive number */
    UCharAttributes();
    /** This measures how much damage can be absorbed before dying. */
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Attributes")
        FGameplayAttributeData Health;
};
