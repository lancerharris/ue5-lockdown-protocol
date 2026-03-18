// Fill out your copyright notice in the Description page of Project Settings.


#include "LPObjectiveManagerComponent.h"



ULPObjectiveManagerComponent::ULPObjectiveManagerComponent()
{

	PrimaryComponentTick.bCanEverTick = false;

}

EObjectiveState ULPObjectiveManagerComponent::GetCurrentObjective() const
{
	return CurrentObjective;
}

void ULPObjectiveManagerComponent::SetCurrentObjective(EObjectiveState NewObjective)
{
	if (CurrentObjective == NewObjective)
	{
		return;
	}
	const EObjectiveState OldObjective = CurrentObjective;
	CurrentObjective = NewObjective;
	if (OnObjectiveChanged.IsBound())
	{
		OnObjectiveChanged.Broadcast(OldObjective, CurrentObjective);
	}
}



