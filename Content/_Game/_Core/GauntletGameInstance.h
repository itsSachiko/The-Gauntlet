#pragma once

#include "CoreMinimal.h"
#include "Engine/GameInstance.h"
#include "GauntletGameInstance.generated.h"

UCLASS()
class THE_GAUNTLET_API UGauntletGameInstance : public UGameInstance
{
    GENERATED_BODY()

public:

    UFUNCTION(BlueprintCallable)
    void LoadLevel(const FString& LevelName);

    UFUNCTION(BlueprintCallable)
    void QuitGame();
};
