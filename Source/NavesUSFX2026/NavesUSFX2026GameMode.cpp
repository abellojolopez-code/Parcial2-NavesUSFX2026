// Copyright Epic Games, Inc. All Rights Reserved.

#include "NavesUSFX2026GameMode.h"
#include "NavesUSFX2026Pawn.h"
#include "GeneradorLaberinto.h"
#include "Engine/World.h"
#include "Bloque.h"
#include "Bonus.h" // Agrega esta línea al inicio del archivo para incluir la definición completa de ABonus
#include "EnemigoAnimal.h"
#include "FabricaAlienigena.h"
#include "FabricaAnimal.h"
#include "IEfectoVisual.h"
#include "Enemigo.h"
#include "DecoradorAtaque.h"
#include "DecoradorDefensa.h"
#include "DecoradorAmigo.h"
#include "Enemigo.h"


ANavesUSFX2026GameMode::ANavesUSFX2026GameMode()
{
	// set default pawn class to our character class
	DefaultPawnClass = ANavesUSFX2026Pawn::StaticClass();
    GeneradorLaberintoInstancia = CreateDefaultSubobject<AGeneradorLaberinto>(TEXT("GeneradorLaberinto"));

    //GeneradorLaberintoClass = AGeneradorLaberinto::StaticClass();
}

void ANavesUSFX2026GameMode::BeginPlay()
{
	Super::BeginPlay();
	
	
    if (!GetWorld())
    {
        UE_LOG(LogTemp, Error, TEXT("GameMode: World no valido."));
        return;
    }

    /*
    if (!GeneradorLaberintoClass)
    {
        UE_LOG(LogTemp, Warning, TEXT("GameMode: LaberintoGeneradorClass no esta asignada."));
        return;
    }*/

    FVector PosicionSpawn = FVector::ZeroVector;
    FRotator RotacionSpawn = FRotator::ZeroRotator;

    /*FActorSpawnParameters SpawnParams;
    SpawnParams.Owner = this;
    SpawnParams.SpawnCollisionHandlingOverride =
        ESpawnActorCollisionHandlingMethod::AlwaysSpawn;*/

    GeneradorLaberintoInstancia = GetWorld()->SpawnActor<AGeneradorLaberinto>(
        AGeneradorLaberinto::StaticClass(),
        PosicionSpawn,
        RotacionSpawn);

    if (GeneradorLaberintoInstancia)
    {
        UE_LOG(LogTemp, Warning, TEXT("GameMode: ALaberintoGenerador creado correctamente."));
    }
    else
    {
        UE_LOG(LogTemp, Error, TEXT("GameMode: No se pudo crear ALaberintoGenerador."));
    }
    //GeneradorLaberintoInstancia->CrearBloquesEnEscena();

    //GeneradorLaberintoInstancia->ClasificarBloquesPorSector();

    for(int i = 0; i < 30; i++)
    {
        ABonus* BonusActual = ABonus::GetInstancia(GetWorld());
        UE_LOG(LogTemp, Warning, TEXT("GameMode: Bloque %d en posicion (%f, %f, %f)"), i, BonusActual->GetActorLocation().X, BonusActual->GetActorLocation().Y, BonusActual->GetActorLocation().Z);
	}

	AEnemigoAnimal* EnemigoActual = GetWorld()->SpawnActor<AEnemigoAnimal>(
        AEnemigoAnimal::StaticClass(),
        FVector::ZeroVector,
        FRotator::ZeroRotator
    );

    // --- FABRICA ABSTRACTA ---
    UFabricaAlienigena* FabricaA = NewObject<UFabricaAlienigena>();
    UsarFabrica(FabricaA);

    UFabricaAnimal* FabricaB = NewObject<UFabricaAnimal>();
    UsarFabrica(FabricaB);

}

// Spawneamos un enemigo de prueba
AEnemigo* EnemigoBase = GetWorld()->SpawnActor<AEnemigo>(
    AEnemigo::StaticClass(),
    FVector(500, 0, 0),
    FRotator::ZeroRotator
);

if (EnemigoBase)
{
    EnemigoBase->MostrarAtributos(); // Muestra atributos antes

    // Decorador de ataque
    ADecoradorAtaque* DecAtaque = GetWorld()->SpawnActor<ADecoradorAtaque>(
        ADecoradorAtaque::StaticClass(),
        FVector::ZeroVector,
        FRotator::ZeroRotator
    );
    if (DecAtaque) DecAtaque->AplicarEfectoTemporal(EnemigoBase);

    // Decorador de defensa
    ADecoradorDefensa* DecDefensa = GetWorld()->SpawnActor<ADecoradorDefensa>(
        ADecoradorDefensa::StaticClass(),
        FVector::ZeroVector,
        FRotator::ZeroRotator
    );
    if (DecDefensa) DecDefensa->AplicarEfectoTemporal(EnemigoBase);

    // Decorador de energia
    ADecoradorAmigo* DecAmigo = GetWorld()->SpawnActor<ADecoradorAmigo>(
        ADecoradorAmigo::StaticClass(),
        FVector::ZeroVector,
        FRotator::ZeroRotator
    );
    if (DecAmigo) DecAmigo->AplicarEfectoTemporal(EnemigoBase);

    EnemigoBase->MostrarAtributos(); // Muestra atributos después
}

void ANavesUSFX2026GameMode::UsarFabrica(IIFabricaEnemigos* Fabrica)
{
    UWorld* Mundo = GetWorld();
    if (!Mundo) return;

    AEnemigo* Enemigo = Fabrica->CrearEnemigo(Mundo);
    ANavesUSFX2026Projectile* Proyectil = Fabrica->CrearProyectil(Mundo);
    AActor* Efecto = Fabrica->CrearEfectoVisual(Mundo);

    if (Efecto && Enemigo)
    {
        IIEfectoVisual* EfectoInterface = Cast<IIEfectoVisual>(Efecto);
        if (EfectoInterface)
        {
            EfectoInterface->ReproducirEfecto(Enemigo->GetActorLocation());
        }
    }

    UE_LOG(LogTemp, Warning, TEXT("=== Fabrica termino de crear su combinacion ==="));
}

void ANavesUSFX2026GameMode::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

