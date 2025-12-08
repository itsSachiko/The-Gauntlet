#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "GauntletGameMode.generated.h"

//delegate per la vittoria
DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnGameCompleted);

UCLASS()
class THEGAUNTLET_API AGauntletGameMode : public AGameModeBase
{
    GENERATED_BODY()

public:
    //così posso gestirlo in bp
    UPROPERTY(BlueprintAssignable, Category = "Game Flow")
    FOnGameCompleted OnGameCompleted;

    //mi arriva il segnale dal trigger dell'area di vittoria, spero
    UFUNCTION(BlueprintCallable, Category = "Game Flow")
    void HandleWinCondition();

protected:
    AGauntletGameMode();
};