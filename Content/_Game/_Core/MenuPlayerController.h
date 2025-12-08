#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "MenuPlayerController.generated.h"

UCLASS()
class THE_GAUNTLET_API AMenuPlayerController : public APlayerController
{
    GENERATED_BODY()

public:
    virtual void BeginPlay() override;

    UFUNCTION(BlueprintCallable)
    void EnableMenuInput();

    UFUNCTION(BlueprintCallable)
    void EnableGameInput();

private:
    void SetMouseMode(bool bShowCursor);
};
