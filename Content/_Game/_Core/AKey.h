#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Interactable.h"
#include "Key.generated.h"

UCLASS()
class THEGAUNTLET_API AKey : public AActor, public IInteractable
{
    GENERATED_BODY()

public:
    AKey();

	//ora dovrebbe derivare da IInteractable
    void Interact_Implementation(AActor* Interactor);
};