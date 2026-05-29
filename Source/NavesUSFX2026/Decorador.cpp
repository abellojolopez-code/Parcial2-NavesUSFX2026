// Fill out your copyright notice in the Description page of Project Settings.


#include "Decorador.h"
#include "Enemigo.h"
#include "TimerManager.h"

ADecorador::ADecorador()
{
    PrimaryActorTick.bCanEverTick = true;
}

void ADecorador::BeginPlay()
{
    Super::BeginPlay();
}

void ADecorador::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}

void ADecorador::AplicarEfectoTemporal(AEnemigo* Enemigo)
{
    if (!Enemigo) return;

    EnemigoDecorado = Enemigo;

    // Aplica el efecto (lo define cada subclase)
    AplicarEfecto(Enemigo);

    // Arranca el timer para quitarlo después
    GetWorldTimerManager().SetTimer(
        TimerDecoradorHandle,
        this,
        &ADecorador::OnEfectoExpirado,
        DuracionEfecto,
        false  // no se repite
    );

    UE_LOG(LogTemp, Warning, TEXT("Decorador: Efecto aplicado por %f segundos"), DuracionEfecto);
}

void ADecorador::OnEfectoExpirado()
{
    if (EnemigoDecorado)
    {
        QuitarEfecto(EnemigoDecorado);
        UE_LOG(LogTemp, Warning, TEXT("Decorador: Efecto temporal expirado"));
    }
}

// Implementaciones vacías, las subclases las sobreescriben
void ADecorador::AplicarEfecto(AEnemigo* Enemigo)
{
}

void ADecorador::QuitarEfecto(AEnemigo* Enemigo)
{
}