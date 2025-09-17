// Copyright Epic Games, Inc. All Rights Reserved.

#include "primerParcial_sis457GameMode.h"
#include "primerParcial_sis457Character.h"
#include "UObject/ConstructorHelpers.h"

// ---------------------------------
#include "bloque.h"
#include "Puerta.h"

AprimerParcial_sis457GameMode::AprimerParcial_sis457GameMode()
{

	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPersonCPP/Blueprints/ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}

void AprimerParcial_sis457GameMode::BeginPlay()
{
	Super::BeginPlay();

	// Parametros de spawn de obstaculo
	FActorSpawnParameters SpawnParams;
	SpawnParams.Owner = this; // El owner del obstaculo es este GameMode
	SpawnParams.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;

	for (int i = 0; i < 5; i++)
	{
		bloque = GetWorld()->SpawnActor<Abloque>(posicionBloque, rotacionBloque, SpawnParams);
		// Actualizar la posicion para el siguiente obstaculo
		posicionBloque.Y += 600.0f;
	}
	// Creacion de la puerta 1
	puerta = GetWorld()->SpawnActor<APuerta>(posicionPuerta1, rotacionPuerta, SpawnParams);
	TMDireccionesPuertas.Add(puerta, posicionPuerta1);
	// Creacion de la puerta 2
	puerta = GetWorld()->SpawnActor<APuerta>(possicionPuerta2, rotacionPuerta, SpawnParams);
	TMDireccionesPuertas.Add(puerta, possicionPuerta2);
	// Creacion de la puerta 3
	puerta = GetWorld()->SpawnActor<APuerta>(possicionPuerta3, rotacionPuerta, SpawnParams);
	TMDireccionesPuertas.Add(puerta, possicionPuerta3);
	// Creacion de la puerta 4
	puerta = GetWorld()->SpawnActor<APuerta>(possicionPuerta4, rotacionPuerta4, SpawnParams);
	TMDireccionesPuertas.Add(puerta, possicionPuerta4);

	/*for (int i = 0; i < 100; i++)
	{
		puerta = GetWorld()->SpawnActor<APuerta>(FVector(FMath::RandRange(-1000.0f, 1000.0f), FMath::RandRange(-1000.0f, 1000.0f), 300.0f), rotacionPuerta, SpawnParams);
		TMDireccionesPuertas.Add(puerta, puerta->GetActorLocation());
	}*/
}

void AprimerParcial_sis457GameMode::Tick(float DeltaSeconds)
{
	Super::Tick(DeltaSeconds);
}
