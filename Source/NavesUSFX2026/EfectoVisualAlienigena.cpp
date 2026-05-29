#include "EfectoVisualAlienigena.h"

AEfectoVisualAlienigena::AEfectoVisualAlienigena()
{
    PrimaryActorTick.bCanEverTick = false;
}

void AEfectoVisualAlienigena::ReproducirEfecto(FVector Posicion)
{
    UE_LOG(LogTemp, Warning, TEXT("EFECTO ALIENIGENA: Destello verde en (%f, %f, %f)"),
        Posicion.X, Posicion.Y, Posicion.Z);
}