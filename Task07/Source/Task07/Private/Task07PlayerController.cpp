// Fill out your copyright notice in the Description page of Project Settings.


#include "Task07PlayerController.h"
#include "EnhancedInputSubsystems.h"

ATask07PlayerController::ATask07PlayerController()
	: InputMappingContext(nullptr), MoveAction(nullptr), LookAction(nullptr)
{
}

void ATask07PlayerController::BeginPlay()
{
	Super::BeginPlay();

	if (ULocalPlayer* LocalPlayer = GetLocalPlayer())
	{
		if (UEnhancedInputLocalPlayerSubsystem* Subsystem =
			LocalPlayer->GetSubsystem<UEnhancedInputLocalPlayerSubsystem>())
		{
			if (InputMappingContext)
			{
				Subsystem->AddMappingContext(InputMappingContext, 0);
			}
		}
	}
}
