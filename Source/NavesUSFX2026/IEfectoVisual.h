#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "IEfectoVisual.generated.h"

UINTERFACE(MinimalAPI)
class UIEfectoVisual : public UInterface
{
    GENERATED_BODY()
};

class NAVESUSFX2026_API IIEfectoVisual
{
    GENERATED_BODY()

public:
    virtual void ReproducirEfecto(FVector Posicion) = 0;
};