#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "GauntletCharacter.generated.h"

class IInteractable;

UCLASS()
class THEGAUNTLET_API AGauntletCharacter : public ACharacter
{
    GENERATED_BODY()

public:
    AGauntletCharacter();

    //info e attributes, magari riesco a cambiare tutto in bp
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Attributes")
    float MaxHealth = 100.0f;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Attributes")
    float CurrentHealth;

    //key
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Inventory")
    bool bHasKey = false;

    //actions
    virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;
    //input calling
    UFUNCTION(BlueprintCallable, Category = "Interaction")
    void PerformInteraction();

    UFUNCTION(BlueprintCallable, Category = "Attributes")
    void TakeDamage(float DamageAmount);

protected:
    virtual void BeginPlay() override;

private:
    //da mettere un raycast
    AActor* FindInteractableTarget() const;
};