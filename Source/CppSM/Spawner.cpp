// Fill out your copyright notice in the Description page of Project Settings.


#include "Spawner.h"

#include "TestActor.h"

// Sets default values
ASpawner::ASpawner()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

}

// Called when the game starts or when spawned
void ASpawner::BeginPlay()
{
	Super::BeginPlay();
	
	Spawn();

	LogTest(5);
	LogTest(12);
}

// Called every frame
void ASpawner::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void ASpawner::Spawn()
{
	if (!SpawnTemplate) // Valid / Invalid
	{
		return;
	}
	if (SpawnTemplate == nullptr) // True / False
	{
		return;
	}

	FActorSpawnParameters SpawnParam;
	SpawnParam.Owner = this;
	SpawnParam.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AdjustIfPossibleButAlwaysSpawn;

	ATestActor* SpawnedActor = GetWorld()->SpawnActor<ATestActor>(SpawnTemplate, GetActorLocation(), GetActorRotation(), SpawnParam);
	if (SpawnedActor)
	{ // Access
		UE_LOG(LogTemp, Warning, TEXT("Owner Name: %s"), *SpawnedActor->GetOwnerName());
	}
}

void ASpawner::Spawn(uint8 Count)
{
	for (uint8 i = 0; i < Spawns.Num(); i++)
	{ // For Loop
		if (!Spawns.IsValidIndex(i))
		{
			continue;
		}
		AActor* Spawn = Spawns[i];
		if (Spawn)
		{
			// Access Spawn
			Spawn->GetActorLocation();
		}
	}

	for (AActor* Spawn : Spawns)
	{ // Ranged-Based Loop
		if (Spawn)
		{
			Spawn->GetActorLocation();
		}
	}
}

void ASpawner::LogTest(uint8 Number)
{
	UE_LOG(LogTemp, Warning, TEXT("Test %d"), Number);
}

