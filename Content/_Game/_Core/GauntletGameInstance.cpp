#include "GauntletGameInstance.h"
#include "Kismet/GameplayStatics.h"
#include "Kismet/KismetSystemLibrary.h"

void UGauntletGameInstance::LoadLevel(const FString& LevelName)
{
    UGameplayStatics::OpenLevel(GetWorld(), FName(*LevelName));
}

void UGauntletGameInstance::QuitGame()
{
    UKismetSystemLibrary::QuitGame(
        GetWorld(),
        nullptr,
        EQuitPreference::Quit,
        false
    );
}
