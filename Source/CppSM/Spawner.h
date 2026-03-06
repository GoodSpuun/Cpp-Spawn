// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Spawner.generated.h"

class ATestActor;

/**
* Spawner class is for spawning only.
*/
UCLASS()
class CPPSM_API ASpawner : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ASpawner();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	// Called every frame
	virtual void Tick(float DeltaTime) override;

protected:
	/** Actor template to spawn */
	UPROPERTY(EditAnywhere, Category="Spawns")
	TSubclassOf<ATestActor> SpawnTemplate;

	/** Spawned Actors */
	UPROPERTY(EditAnywhere, Category="Spawns")
	TArray<AActor*> Spawns;

protected:
	/** Spawn the actor based on the template */
	void Spawn();

	/** Spawn the actor based on the template, for X times */
	void Spawn(uint8 Count);

	/** Log test, parameter default value */
	void LogTest(uint8 Number = 0);

};
