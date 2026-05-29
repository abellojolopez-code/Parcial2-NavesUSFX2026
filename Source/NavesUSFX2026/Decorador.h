// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "IDecoradorEnemigo.h"
#include "Decorador.generated.h"

class AEnemigo;

UCLASS()
class NAVESUSFX2026_API ADecorador : public AActor, public IIDecoradorEnemigo
{
    GENERATED_BODY()

public:
    ADecorador();

    // Cuántos segundos dura el efecto
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Decorador")
    float DuracionEfecto = 5.0f;

    // Referencia al enemigo decorado
    AEnemigo* EnemigoDecorado;

    // Aplica el efecto y arranca el timer para quitarlo
    void AplicarEfectoTemporal(AEnemigo* Enemigo);

    // Métodos de la interface (las subclases los implementan)
    virtual void AplicarEfecto(AEnemigo* Enemigo) override;
    virtual void QuitarEfecto(AEnemigo* Enemigo) override;

protected:
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;

private:
    FTimerHandle TimerDecoradorHandle;

    // Se llama cuando expira el timer
    void OnEfectoExpirado();
};