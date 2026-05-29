#include "FabricaAnimal.h"
#include "EnemigoAnimal.h"
#include "NavesUSFX2026Projectile.h"
#include "EfectoVisualAnimal.h"
#include "Engine/World.h"
#include "Enemigo.h"

AEnemigo* UFabricaAnimal::CrearEnemigo(UWorld* Mundo)
{
    UE_LOG(LogTemp, Warning, TEXT("FabricaAnimal: Creando EnemigoAnimal"));

    FVector Posicion = FVector(200, 0, 0);
    FRotator Rotacion = FRotator::ZeroRotator;

    AEnemigoAnimal* Enemigo = Mundo->SpawnActor<AEnemigoAnimal>(
        AEnemigoAnimal::StaticClass(),
        Posicion,
        Rotacion
    );

    return Cast<AEnemigo>(Enemigo);  // ? esto arregla el E0120
}

ANavesUSFX2026Projectile* UFabricaAnimal::CrearProyectil(UWorld* Mundo)
{
    UE_LOG(LogTemp, Warning, TEXT("FabricaAnimal: Creando Proyectil"));
    return Mundo->SpawnActor<ANavesUSFX2026Projectile>(
        ANavesUSFX2026Projectile::StaticClass(),
        FVector(300, 0, 0),
        FRotator::ZeroRotator
    );
}

AActor* UFabricaAnimal::CrearEfectoVisual(UWorld* Mundo)
{
    UE_LOG(LogTemp, Warning, TEXT("FabricaAnimal: Creando EfectoVisual"));
    return Mundo->SpawnActor<AEfectoVisualAnimal>(
        AEfectoVisualAnimal::StaticClass(),
        FVector(200, 0, 0),
        FRotator::ZeroRotator
    );
}