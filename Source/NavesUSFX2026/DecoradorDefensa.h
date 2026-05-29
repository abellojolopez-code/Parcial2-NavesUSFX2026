// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Decorador.h"
#include "DecoradorDefensa.generated.h"

UCLASS()
class NAVESUSFX2026_API ADecoradorDefensa : public ADecorador
{
    GENERATED_BODY()

public:
    ADecoradorDefensa();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Decorador")
    float BonusDefensa = 15.0f;

    virtual void AplicarEfecto(AEnemigo* Enemigo) override;
    virtual void QuitarEfecto(AEnemigo* Enemigo) override;
};