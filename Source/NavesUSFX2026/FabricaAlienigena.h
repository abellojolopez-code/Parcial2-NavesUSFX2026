#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "IFabricaEnemigos.h"
#include "FabricaAlienigena.generated.h"

UCLASS()
class NAVESUSFX2026_API UFabricaAlienigena : public UObject, public IIFabricaEnemigos
{
    GENERATED_BODY()

public:
    virtual AEnemigo* CrearEnemigo(UWorld* Mundo) override;
    virtual ANavesUSFX2026Projectile* CrearProyectil(UWorld* Mundo) override;
    virtual AActor* CrearEfectoVisual(UWorld* Mundo) override;
};