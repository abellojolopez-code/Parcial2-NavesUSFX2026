#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "IDecoradorEnemigo.generated.h"

class AEnemigo;

UINTERFACE(MinimalAPI)
class UIDecoradorEnemigo : public UInterface
{
    GENERATED_BODY()
};

class NAVESUSFX2026_API IIDecoradorEnemigo
{
    GENERATED_BODY()

public:
    // Aplica el efecto del decorador al enemigo
    virtual void AplicarEfecto(AEnemigo* Enemigo) = 0;

    // Quita el efecto cuando termina el tiempo
    virtual void QuitarEfecto(AEnemigo* Enemigo) = 0;
};