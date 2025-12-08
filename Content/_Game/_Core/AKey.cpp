#include "Key.h"
#include "GauntletCharacter.h"
#include "Kismet/KismetSystemLibrary.h"

AKey::AKey()
{
    //mesh chiave
}

void AKey::Interact_Implementation(AActor* Interactor)
{
    AGauntletCharacter* Character = Cast<AGauntletCharacter>(Interactor);
    if (Character)
    {
        //chiave assegnata al character
        Character->bHasKey = true;

        UKismetSystemLibrary::PrintString(GetWorld(), TEXT("obtained key"), true, false, FLinearColor::Green, 2.0f);

        //sperando non esplodi tutto come su unity con un destroy
        Destroy();
    }
}