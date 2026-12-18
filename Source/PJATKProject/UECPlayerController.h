// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "UECPlayerController.generated.h"

/**
 * 
 */
UCLASS()
class PJATKPROJECT_API AUECPlayerController : public APlayerController
{
	GENERATED_BODY()

public:
	UPROPERTY(EditAnywhere, Category = "Input|Input Mapping")
	TArray<class UInputMappingContext*> DefaultMappingContext;

	virtual void SetupInputComponent() override;
	virtual void BeginPlay() override;
};
