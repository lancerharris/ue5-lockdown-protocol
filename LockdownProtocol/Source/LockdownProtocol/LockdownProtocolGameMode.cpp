// Copyright Epic Games, Inc. All Rights Reserved.

#include "LockdownProtocolGameMode.h"
#include "LockdownProtocolCharacter.h"
#include "UObject/ConstructorHelpers.h"

ALockdownProtocolGameMode::ALockdownProtocolGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
