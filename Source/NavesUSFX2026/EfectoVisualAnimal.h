#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "IEfectoVisual.h"
#include "EfectoVisualAnimal.generated.h"

UCLASS()
class NAVESUSFX2026_API AEfectoVisualAnimal : public AActor, public IIEfectoVisual
{
    GENERATED_BODY()

public:
    AEfectoVisualAnimal();
    virtual void ReproducirEfecto(FVector Posicion) override;
};