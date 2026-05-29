#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "IEfectoVisual.h"
#include "EfectoVisualAlienigena.generated.h"

UCLASS()
class NAVESUSFX2026_API AEfectoVisualAlienigena : public AActor, public IIEfectoVisual
{
    GENERATED_BODY()

public:
    AEfectoVisualAlienigena();
    virtual void ReproducirEfecto(FVector Posicion) override;
};