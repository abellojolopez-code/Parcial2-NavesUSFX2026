// Fill out your copyright notice in the Description page of Project Settings.


#include "DecoradorDefensa.h"
#include "Enemigo.h"

ADecoradorDefensa::ADecoradorDefensa()
{
    PrimaryActorTick.bCanEverTick = false;
}

void ADecoradorDefensa::AplicarEfecto(AEnemigo* Enemigo)
{
    if (!Enemigo) return;
    Enemigo->AumentarDefensa(BonusDefensa);
    UE_LOG(LogTemp, Warning, TEXT("DecoradorDefensa: Subiendo defensa en %f"), BonusDefensa);
}

void ADecoradorDefensa::QuitarEfecto(AEnemigo* Enemigo)
{
    if (!Enemigo) return;
    Enemigo->AumentarDefensa(-BonusDefensa);
    UE_LOG(LogTemp, Warning, TEXT("DecoradorDefensa: Defensa volvio a su valor normal"));
}