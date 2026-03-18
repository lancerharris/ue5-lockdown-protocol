// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameStateBase.h"
#include "LPGameState.generated.h"

class ULPObjectiveManagerComponent;

UENUM(BlueprintType)
enum class ELockdownState: uint8
{
	Normal      UMETA(DisplayName = "Normal"),
	Suspicious  UMETA(DisplayName = "Suspicious"),
	LockedDown  UMETA(DisplayName = "Locked Down"),
	Cleared     UMETA(DisplayName = "Cleared")
};

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(
	FOnLockdownStateChanged,
	ELockdownState, OldState,
	ELockdownState, NewState
);

UCLASS()
class LOCKDOWNPROTOCOL_API ALPGameState : public AGameStateBase
{
	GENERATED_BODY()

public:
	ALPGameState();

	UPROPERTY(BlueprintAssignable, Category = "Lockdown")
	FOnLockdownStateChanged OnLockdownStateChanged;
	
	UFUNCTION(BlueprintPure, Category = "Lockdown")
	ELockdownState GetLockdownState() const;

	UFUNCTION(BlueprintCallable, Category = "Lockdown")
	void SetLockdownState(ELockdownState NewState);

protected:
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Lockdown")
	ELockdownState CurrentLockdownState;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Objectives", meta = (AllowPrivateAccess = "true"))
	ULPObjectiveManagerComponent* ObjectiveManagerComponent;

};
