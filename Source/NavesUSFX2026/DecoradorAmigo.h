// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Decorador.h"
#include "DecoradorAmigo.generated.h"

UCLASS()
class NAVESUSFX2026_API ADecoradorAmigo : public ADecorador
{
    GENERATED_BODY()

public:
    ADecoradorAmigo();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Decorador")
    float BonusEnergia = 50.0f;

    virtual void AplicarEfecto(AEnemigo* Enemigo) override;
    virtual void QuitarEfecto(AEnemigo* Enemigo) override;
};