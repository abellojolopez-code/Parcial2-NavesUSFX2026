// Fill out your copyright notice in the Description page of Project Settings.


#include "DecoradorAtaque.h"
#include "Enemigo.h"

ADecoradorAtaque::ADecoradorAtaque()
{
    PrimaryActorTick.bCanEverTick = false;
}

void ADecoradorAtaque::AplicarEfecto(AEnemigo* Enemigo)
{
    if (!Enemigo) return;
    Enemigo->AumentarAtaque(BonusAtaque);
    UE_LOG(LogTemp, Warning, TEXT("DecoradorAtaque: Subiendo ataque en %f"), BonusAtaque);
}

void ADecoradorAtaque::QuitarEfecto(AEnemigo* Enemigo)
{
    if (!Enemigo) return;
    // Quitamos lo que sumamos
    Enemigo->AumentarAtaque(-BonusAtaque);
    UE_LOG(LogTemp, Warning, TEXT("DecoradorAtaque: Ataque volvio a su valor normal"));
}