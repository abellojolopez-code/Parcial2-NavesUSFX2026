#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "IFabricaEnemigos.generated.h"

class AEnemigo;
class ANavesUSFX2026Projectile;

UINTERFACE(MinimalAPI)
class UIFabricaEnemigos : public UInterface
{
    GENERATED_BODY()
};

class NAVESUSFX2026_API IIFabricaEnemigos
{
    GENERATED_BODY()

public:
    virtual AEnemigo* CrearEnemigo(UWorld* Mundo) = 0;
    virtual ANavesUSFX2026Projectile* CrearProyectil(UWorld* Mundo) = 0;
    virtual AActor* CrearEfectoVisual(UWorld* Mundo) = 0;
};