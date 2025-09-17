// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Puerta.generated.h"

class UStaticMeshComponent;
class ACharacter;

UCLASS()
class PRIMERPARCIAL_SIS457_API APuerta : public AActor
{
	GENERATED_BODY()

public:  // Components
	UPROPERTY(VisibleAnywhere)
	UStaticMeshComponent*	mallaPuerta;
	
public:	
	// Sets default values for this actor's properties
	APuerta();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;


	//Estado de la puerta
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Puerta")
	bool bActiva;

	//Timer para alternar el estado de la puerta
	FTimerHandle TimerHandleEstado;

	//Referencia al GameMode para acceder a otras puertas
	class AprimerParcial_sis457GameMode* GameModeRef;

	//Funciones para abrir y cerrar la puerta
	void ActivarPuerta();
	void DesactivarPuerta();
	void CambiarEstado();

	//Teletransportar jugador
	void TeletransportarJugador(ACharacter* Jugador);


	UFUNCTION()
	void OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor,
		UPrimitiveComponent* OtherComp, int32 OtherBodyIndex,
		bool bFromSweep, const FHitResult& SweepResult);

};
