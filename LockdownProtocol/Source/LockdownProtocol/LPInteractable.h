#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "LPInteractable.generated.h"

UINTERFACE(BlueprintType)
class LOCKDOWNPROTOCOL_API ULPInteractable : public UInterface
{
	GENERATED_BODY()
};

class LOCKDOWNPROTOCOL_API ILPInteractable
{
	GENERATED_BODY()

public:
	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "Interaction")
	void Interact(AActor* Interactor);

	UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "Interaction")
	FText GetInteractionPrompt() const;
};