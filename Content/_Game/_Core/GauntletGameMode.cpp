#include "GauntletGameMode.h"
#include "AMenuPlayerController.h"
#include "GauntletCharacter.h"

AGauntletGameMode::AGauntletGameMode()
{
    PlayerControllerClass = AMenuPlayerController::StaticClass();
    DefaultPawnClass = AGauntletCharacter::StaticClass();
}

void AGauntletGameMode::HandleWinCondition()
{
    //invoke del delegate
    OnGameCompleted.Broadcast();

    //stampa di debug
    GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Green, TEXT("i win"));
}