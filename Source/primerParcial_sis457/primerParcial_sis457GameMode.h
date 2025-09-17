// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "primerParcial_sis457GameMode.generated.h"

// Forward declarations
class Abloque;
class APuerta; 

UCLASS(minimalapi)
class AprimerParcial_sis457GameMode : public AGameModeBase
{
	GENERATED_BODY()

public:
	AprimerParcial_sis457GameMode();

public:
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaSeconds) override;

public:
	// Objeto bloque para spawn al mundo en el game mode
	Abloque* bloque;	 
	FVector posicionBloque = FVector(-560.0f, -600.0f, 130.0f);
	FRotator rotacionBloque = FRotator(0.0f, 0.0f, 0.0f);
	


	// Objeto puerta para spawn al mundo en el game mode
	APuerta* puerta;
	// Posiciones de las puertas
	FVector posicionPuerta1 = FVector(-960.0f, 1080.0f, 300.0f);
	FRotator rotacionPuerta = FRotator(0.0f, 90.0f, 0.0f);

	FVector possicionPuerta2 = FVector(-990.0f, -1200.0f, 300.0f);
	FVector possicionPuerta3 = FVector(0.0f, -680.0f, 510.0f);

	FVector possicionPuerta4 = FVector(50.0f, 80.0f, 300.0f);
	FRotator rotacionPuerta4 = FRotator(0.0f, 0.0f, 0.0f);

	// Contenedor TMap para las direcciones de las puertas
	TMap<APuerta*, FVector> TMDireccionesPuertas;


};



