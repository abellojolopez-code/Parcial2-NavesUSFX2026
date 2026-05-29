#include "EfectoVisualAnimal.h"

AEfectoVisualAnimal::AEfectoVisualAnimal()
{
    PrimaryActorTick.bCanEverTick = false;
}

void AEfectoVisualAnimal::ReproducirEfecto(FVector Posicion)
{
    UE_LOG(LogTemp, Warning, TEXT("EFECTO ANIMAL: Explosion naranja en (%f, %f, %f)"),
        Posicion.X, Posicion.Y, Posicion.Z);
}
