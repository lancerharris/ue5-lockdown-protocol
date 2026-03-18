// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "LPObjectiveManagerComponent.generated.h"


UENUM(BlueprintType)
enum class EObjectiveState : uint8
{
	RestorePower         UMETA(DisplayName = "Restore Power"),
	DisableLockdown      UMETA(DisplayName = "Disable Lockdown"),
	Escape               UMETA(DisplayName = "Escape"),
	Complete             UMETA(DisplayName = "Complete")
};

DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(
	FOnObjectiveChanged,
	EObjectiveState, OldObjective,
	EObjectiveState, NewObjective
);

UCLASS(ClassGroup=(Custom), meta=(BlueprintSpawnableComponent))
class LOCKDOWNPROTOCOL_API ULPObjectiveManagerComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	// Sets default values for this component's properties
	ULPObjectiveManagerComponent();

	EObjectiveState GetCurrentObjective() const;

	UFUNCTION(BlueprintCallable, Category = "Objectives")
	void SetCurrentObjective(EObjectiveState NewObjective);

	UPROPERTY(BlueprintAssignable, Category = "Objectives")
	FOnObjectiveChanged OnObjectiveChanged;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Objectives")
	EObjectiveState CurrentObjective = EObjectiveState::RestorePower;

};
