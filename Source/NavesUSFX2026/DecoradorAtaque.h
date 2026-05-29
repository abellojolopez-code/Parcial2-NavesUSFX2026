// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Decorador.h"
#include "DecoradorAtaque.generated.h"

UCLASS()
class NAVESUSFX2026_API ADecoradorAtaque : public ADecorador
{
    GENERATED_BODY()

public:
    ADecoradorAtaque();

    // Cuánto sube el ataque
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Decorador")
    float BonusAtaque = 20.0f;

    virtual void AplicarEfecto(AEnemigo* Enemigo) override;
    virtual void QuitarEfecto(AEnemigo* Enemigo) override;
};