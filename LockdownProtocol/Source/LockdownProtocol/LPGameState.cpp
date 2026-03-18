// Fill out your copyright notice in the Description page of Project Settings.


#include "LPGameState.h"

#include "LPObjectiveManagerComponent.h"

ALPGameState::ALPGameState()
{
	CurrentLockdownState = ELockdownState::LockedDown;

	ObjectiveManagerComponent = CreateDefaultSubobject<ULPObjectiveManagerComponent>(TEXT("LPObjectiveManagerComponent"));
}

ELockdownState ALPGameState::GetLockdownState() const
{
	return CurrentLockdownState;
}

void ALPGameState::SetLockdownState(ELockdownState NewState)
{
	if (CurrentLockdownState == NewState)
	{
		return;
	}

	const ELockdownState OldState = CurrentLockdownState;
	CurrentLockdownState = NewState;

	OnLockdownStateChanged.Broadcast(OldState, CurrentLockdownState);
}