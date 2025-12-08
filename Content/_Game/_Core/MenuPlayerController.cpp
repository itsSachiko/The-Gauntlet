#include "MenuPlayerController.h"

void AMenuPlayerController::BeginPlay()
{
    Super::BeginPlay();
    EnableMenuInput();
}

void AMenuPlayerController::EnableMenuInput()
{
    SetMouseMode(true);

    FInputModeUIOnly Mode;
    Mode.SetLockMouseToViewportBehavior(EMouseLockMode::DoNotLock);
    SetInputMode(Mode);
}

void AMenuPlayerController::EnableGameInput()
{
    SetMouseMode(false);

    FInputModeGameOnly Mode;
    SetInputMode(Mode);
}

void AMenuPlayerController::SetMouseMode(bool bShowCursor)
{
    bShowMouseCursor = bShowCursor;
}
