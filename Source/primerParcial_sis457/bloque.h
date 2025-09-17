// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "bloque.generated.h"

class UStaticMeshComponent;

UCLASS()
class PRIMERPARCIAL_SIS457_API Abloque : public AActor
{
	GENERATED_BODY()
public:
	UPROPERTY(VisibleAnywhere)
	UStaticMeshComponent* mallaBloque;

public:	
	Abloque();
protected:
	virtual void BeginPlay() override;
public:	
	virtual void Tick(float DeltaTime) override;

	// parametros para la velocidad del bloque
public:
		// Distancia que se moverá el bloque
		UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Movimiento")
		float DistanciaMovimiento;

		// Velocidad del bloque
		UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Movimiento")
		float VelocidadMovimiento;

protected:
		// Posición original donde comenzó el bloque
		FVector posicionInicial;

		// Posición a la que el bloque intentará moverse
		FVector posicionObjetivo;

		// Bandera para saber si ya hemos llegado
		bool bHaLlegadoAlDestino;

};
