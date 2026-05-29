#include "FabricaAlienigena.h"
#include "EnemigoAlienigena.h"
#include "NavesUSFX2026Projectile.h"
#include "EfectoVisualAlienigena.h"
#include "Engine/World.h"

AEnemigo* UFabricaAlienigena::CrearEnemigo(UWorld* Mundo)
{
    UE_LOG(LogTemp, Warning, TEXT("FabricaAlienigena: Creando EnemigoAlienigena"));

    FVector Posicion = FVector(0, 0, 0);
    FRotator Rotacion = FRotator::ZeroRotator;

    AEnemigoAlienigena* Enemigo = Mundo->SpawnActor<AEnemigoAlienigena>(
        AEnemigoAlienigena::StaticClass(),
        Posicion,
        Rotacion
    );

    return Cast<AEnemigo>(Enemigo);  // ← esto arregla el E0120
}

ANavesUSFX2026Projectile* UFabricaAlienigena::CrearProyectil(UWorld* Mundo)
{
    UE_LOG(LogTemp, Warning, TEXT("FabricaAlienigena: Creando Proyectil"));
    return Mundo->SpawnActor<ANavesUSFX2026Projectile>(
        ANavesUSFX2026Projectile::StaticClass(),
        FVector(100, 0, 0),
        FRotator::ZeroRotator
    );
}

AActor* UFabricaAlienigena::CrearEfectoVisual(UWorld* Mundo)
{
    UE_LOG(LogTemp, Warning, TEXT("FabricaAlienigena: Creando EfectoVisual"));
    return Mundo->SpawnActor<AEfectoVisualAlienigena>(
        AEfectoVisualAlienigena::StaticClass(),
        FVector(0, 0, 0),
        FRotator::ZeroRotator
    );
}