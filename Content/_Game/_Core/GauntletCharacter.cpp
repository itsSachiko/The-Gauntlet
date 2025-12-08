#include "GauntletCharacter.h"
#include "Kismet/KismetSystemLibrary.h"
#include "Kismet/GameplayStatics.h"
#include "Interactable.h"

AGauntletCharacter::AGauntletCharacter()
{
    CurrentHealth = MaxHealth;
}

void AGauntletCharacter::BeginPlay()
{
    Super::BeginPlay();
}

//void AGauntletCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
//{
//    Super::SetupPlayerInputComponent(PlayerInputComponent);
//    //da fare input mapping, capire come senza bp
//    PlayerInputComponent->BindAction("Interact", IE_Released, this, &AGauntletCharacter::PerformInteraction);
//}

void AGauntletCharacter::PerformInteraction()
{
    AActor* Interactable = FindInteractableTarget();
    if (Interactable && Interactable->GetClass()->ImplementsInterface(UInteractable::StaticClass()))
    {
        IInteractable::Execute_Interact(Interactable, this);
    }
}

AActor* AGauntletCharacter::FindInteractableTarget() const
{
    FHitResult HitResult;
    FVector StartLocation = GetActorLocation();
    FVector EndLocation = StartLocation + GetActorForwardVector() * 2.0f;

    FCollisionQueryParams Params;
    Params.AddIgnoredActor(this);

    //collision raycast
    GetWorld()->LineTraceSingleByChannel(HitResult, StartLocation, EndLocation, ECC_Visibility, Params);

    if (HitResult.GetActor() && HitResult.GetActor()->GetClass()->ImplementsInterface(UInteractable::StaticClass()))
    {
        return HitResult.GetActor();
    }
    return nullptr;
}

void AGauntletCharacter::TakeDamage(float DamageAmount)
{
    CurrentHealth = FMath::Clamp(CurrentHealth - DamageAmount, 0.0f, MaxHealth);

    if (CurrentHealth <= 0.0f)
    {
		void.QuitGame();
    }
}