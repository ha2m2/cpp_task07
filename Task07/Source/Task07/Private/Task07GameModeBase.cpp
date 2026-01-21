// Fill out your copyright notice in the Description page of Project Settings.

#include "Task07GameModeBase.h"
#include "Task07Pawn.h"
#include "Task07PlayerController.h"

ATask07GameModeBase::ATask07GameModeBase()
{
	DefaultPawnClass = ATask07Pawn::StaticClass();
	PlayerControllerClass = ATask07PlayerController::StaticClass();
}
