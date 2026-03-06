// Copyright Epic Games, Inc. All Rights Reserved.

#include "CppSMGameMode.h"
#include "CppSMHUD.h"
#include "CppSMCharacter.h"
#include "UObject/ConstructorHelpers.h"

ACppSMGameMode::ACppSMGameMode()
	: Super()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnClassFinder(TEXT("/Game/FirstPersonCPP/Blueprints/FirstPersonCharacter"));
	DefaultPawnClass = PlayerPawnClassFinder.Class;

	// use our custom HUD class
	HUDClass = ACppSMHUD::StaticClass();
}
