// Fill out your copyright notice in the Description page of Project Settings.


#include "DecoradorAmigo.h"
#include "Enemigo.h"

ADecoradorAmigo::ADecoradorAmigo()
{
    PrimaryActorTick.bCanEverTick = false;
}

void ADecoradorAmigo::AplicarEfecto(AEnemigo* Enemigo)
{
    if (!Enemigo) return;
    Enemigo->AumentarEnergia(BonusEnergia);
    UE_LOG(LogTemp, Warning, TEXT("DecoradorAmigo: Subiendo energia en %f"), BonusEnergia);
}

void ADecoradorAmigo::QuitarEfecto(AEnemigo* Enemigo)
{
    if (!Enemigo) return;
    Enemigo->AumentarEnergia(-BonusEnergia);
    UE_LOG(LogTemp, Warning, TEXT("DecoradorAmigo: Energia volvio a su valor normal"));
}
