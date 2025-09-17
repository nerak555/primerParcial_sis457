// Fill out your copyright notice in the Description page of Project Settings.


#include "bloque.h"
#include "Components/StaticMeshComponent.h" // Asegúrate de que esté
#include "UObject/ConstructorHelpers.h"
#include "Kismet/KismetMathLibrary.h"
#include "Math/UnrealMathUtility.h"

Abloque::Abloque()
{
	PrimaryActorTick.bCanEverTick = true;
	
	mallaBloque = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaBloque"));
	RootComponent = mallaBloque;
	static ConstructorHelpers::FObjectFinder<UStaticMesh> mallaAsset(TEXT("StaticMesh'/Game/StarterContent/Shapes/Shape_Cube.Shape_Cube'"));
	if (mallaAsset.Succeeded())
	{
		mallaBloque->SetStaticMesh(mallaAsset.Object);
	}
	mallaBloque->SetWorldScale3D(FVector(1.0f, 2.0f, 3.0f));

	// Inicializar parámetros de movimiento
	DistanciaMovimiento = 300.0f; // Distancia que se moverá el bloque
	VelocidadMovimiento = 190.0f; // Velocidad del movimiento
	bHaLlegadoAlDestino = false;
}

void Abloque::BeginPlay()
{
	Super::BeginPlay();
	
	posicionInicial = GetActorLocation();
	posicionObjetivo = posicionInicial;

	
	int32 direccionAleatorio = FMath::RandRange(0, 1); // Elegir dirección aleatoria

	int32 direccionChoice = (FMath::RandRange(0, 1) == 0) ? -1 : 1;

	if (direccionAleatorio == 0)
	{
		// Mover en el eje Y
		posicionObjetivo.Y += direccionChoice * DistanciaMovimiento;
	}
	else
	{
		// Mover en el eje X
		posicionObjetivo.Z += direccionChoice * DistanciaMovimiento;
	}

}


void Abloque::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	
	FVector CurrentLocation = GetActorLocation();

	// Comprobar si estamos lo suficientemente cerca del objetivo
	if (CurrentLocation.Equals(posicionObjetivo, 1.0f))
	{
		SetActorLocation(posicionObjetivo);

		// Guardar posición actual como inicio
		posicionInicial = posicionObjetivo;

		// Elegir un nuevo destino aleatorio
		int32 direccionAleatorio = FMath::RandRange(0, 1);
		int32 direccionChoice = (FMath::RandRange(0, 1) == 0) ? -1 : 1;

		if (direccionAleatorio == 0)
		{
			posicionObjetivo.Y += direccionChoice * DistanciaMovimiento;
		}
		else
		{
			posicionObjetivo.Z += direccionChoice * DistanciaMovimiento;
		}
	}
	else
	{
		// Movernos suavemente hacia el objetivo
		FVector NewLocation = UKismetMathLibrary::VInterpTo_Constant(
			CurrentLocation,     // Posición actual
			posicionObjetivo,    // Posición objetivo
			DeltaTime,           // Tiempo del frame
			VelocidadMovimiento  // Velocidad (unidades/segundo)
		);

		SetActorLocation(NewLocation);
	}

}

