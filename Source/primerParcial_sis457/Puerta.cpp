// Fill out your copyright notice in the Description page of Project Settings.


#include "Puerta.h"
#include "primerParcial_sis457GameMode.h"
#include "Kismet/GameplayStatics.h"
#include "GameFramework/Character.h"
#include "TimerManager.h"


// Sets default values
APuerta::APuerta()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	mallaPuerta = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MallaPuerta"));
	RootComponent = mallaPuerta;
	static ConstructorHelpers::FObjectFinder<UStaticMesh> meshPuerta(TEXT("StaticMesh'/Game/StarterContent/Props/SM_WindowFrame.SM_WindowFrame'"));
	if (meshPuerta.Succeeded())
	{
		mallaPuerta->SetStaticMesh(meshPuerta.Object);
		mallaPuerta->SetWorldScale3D(FVector(1.25f, 2.0f, 2.25f));

	}
	// Habilitar colisiones
	mallaPuerta->SetCollisionEnabled(ECollisionEnabled::QueryAndPhysics);
	mallaPuerta->SetCollisionResponseToAllChannels(ECollisionResponse::ECR_Overlap);

	bActiva = true;
}

// Called when the game starts or when spawned
void APuerta::BeginPlay()
{
	Super::BeginPlay();
	
	// Guardar referencia al GameMode
	GameModeRef = Cast<AprimerParcial_sis457GameMode>(UGameplayStatics::GetGameMode(GetWorld()));

	// Comenzar el ciclo de encendido/apagado
	CambiarEstado();

	// Bind al overlap
	mallaPuerta->OnComponentBeginOverlap.AddDynamic(this, &APuerta::OnOverlapBegin);
}

// Called every frame
void APuerta::Tick(float DeltaTime)
{

	Super::Tick(DeltaTime);

}

void APuerta::ActivarPuerta()
{
	bActiva = true;
	// Por ejemplo, hacer la malla visible
	mallaPuerta->SetVisibility(true);

	// Escoger un tiempo aleatorio para el próximo cambio de estado
	int32 Tiempo = FMath::RandRange(1, 10);
	GetWorldTimerManager().SetTimer(TimerHandleEstado, this, &APuerta::CambiarEstado, Tiempo, false);
	GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Green, TEXT("Puerta Activa"));
}


void APuerta::DesactivarPuerta()
{
	bActiva = false;
	mallaPuerta->SetVisibility(false);

	// Escoger un tiempo aleatorio para el próximo cambio de estado
	int32 Tiempo = FMath::RandRange(1, 10);
	GetWorldTimerManager().SetTimer(TimerHandleEstado, this, &APuerta::CambiarEstado, Tiempo, false);
	GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Red, TEXT("Puerta Inactiva"));
}

void APuerta::CambiarEstado()
{
	if (bActiva)
		DesactivarPuerta();
	else
		ActivarPuerta();;
}

void APuerta::TeletransportarJugador(ACharacter* Jugador)
{
	if (!bActiva || !GameModeRef) return;

	// escoger una puerta aleatoria diferente a esta
	TArray<APuerta*> PuertasDisponibles;
	for (auto& Elem : GameModeRef->TMDireccionesPuertas)
	{
		APuerta* OtraPuerta = Elem.Key;
		if (OtraPuerta && OtraPuerta != this)
		{
			PuertasDisponibles.Add(OtraPuerta);
		}

	}

	if (PuertasDisponibles.Num() > 0)
	{
		int32 Indice = FMath::RandRange(0, PuertasDisponibles.Num() - 1);
		APuerta* PuertaDestino = PuertasDisponibles[Indice];
		if (PuertaDestino)
		{
			Jugador->SetActorLocation(PuertaDestino->GetActorLocation() + FVector(200, 0, 100)); // un poco encima
		}
	}
}


void APuerta::OnOverlapBegin(UPrimitiveComponent * OverlappedComp, AActor * OtherActor,
		UPrimitiveComponent * OtherComp, int32 OtherBodyIndex,
		bool bFromSweep, const FHitResult & SweepResult)
	{
		ACharacter* Jugador = Cast<ACharacter>(OtherActor);
		if (Jugador)
		{
			TeletransportarJugador(Jugador);
		}
	}


