#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Enemigo.generated.h"

class UStaticMeshComponent;

UCLASS()
class NAVESUSFX2026_API AEnemigo : public AActor
{
    GENERATED_BODY()

public:
    AEnemigo();

    UStaticMeshComponent* mallaEnemigo;

    // Atributos accesibles para los decoradores
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Atributos")
    float nivelEnergia = 100;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Atributos")
    float nivelAtaque = 10;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Atributos")
    float nivelDefensa = 5;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Atributos")
    float velocidadMovimiento = 200.0f;

    // Métodos para que los decoradores modifiquen atributos
    void AumentarAtaque(float Cantidad);
    void AumentarDefensa(float Cantidad);
    void AumentarEnergia(float Cantidad);

    void MostrarAtributos();

protected:
    virtual void BeginPlay() override;

public:
    virtual void Tick(float DeltaTime) override;
};