#include "Enemigo.h"
#include "Engine/StaticMesh.h"
#include "UObject/ConstructorHelpers.h"

AEnemigo::AEnemigo()
{
    PrimaryActorTick.bCanEverTick = true;

    static ConstructorHelpers::FObjectFinder<UStaticMesh> MallaEnemigoNave(
        TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_QuadPyramid.Shape_QuadPyramid'"));

    mallaEnemigo = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaEnemigo"));
    RootComponent = mallaEnemigo;
    mallaEnemigo->SetCollisionProfileName(UCollisionProfile::PhysicsActor_ProfileName);
    mallaEnemigo->SetStaticMesh(MallaEnemigoNave.Object);
}

void AEnemigo::BeginPlay()
{
    Super::BeginPlay();
}

void AEnemigo::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);
}

void AEnemigo::AumentarAtaque(float Cantidad)
{
    nivelAtaque += Cantidad;
    UE_LOG(LogTemp, Warning, TEXT("Enemigo: Ataque subio a %f"), nivelAtaque);
}

void AEnemigo::AumentarDefensa(float Cantidad)
{
    nivelDefensa += Cantidad;
    UE_LOG(LogTemp, Warning, TEXT("Enemigo: Defensa subio a %f"), nivelDefensa);
}

void AEnemigo::AumentarEnergia(float Cantidad)
{
    nivelEnergia += Cantidad;
    UE_LOG(LogTemp, Warning, TEXT("Enemigo: Energia subio a %f"), nivelEnergia);
}

void AEnemigo::MostrarAtributos()
{
    UE_LOG(LogTemp, Warning, TEXT("=== ATRIBUTOS ENEMIGO ==="));
    UE_LOG(LogTemp, Warning, TEXT("Energia: %f"), nivelEnergia);
    UE_LOG(LogTemp, Warning, TEXT("Ataque: %f"), nivelAtaque);
    UE_LOG(LogTemp, Warning, TEXT("Defensa: %f"), nivelDefensa);
}