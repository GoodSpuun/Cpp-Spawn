// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TestActor.generated.h"

/**
* An actor just for spawning test
*/
UCLASS()
class CPPSM_API ATestActor : public AActor
{
	GENERATED_BODY()
	
public:	// Public Function
	// Sets default values for this actor's properties
	ATestActor();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	// Called every frame
	virtual void Tick(float DeltaTime) override;


protected: // Variable
	/** Actor Mesh */
	UPROPERTY(VisibleAnywhere, Category = "Components")
	UStaticMeshComponent* Mesh;

	/** The spawner owner object reference */
	UPROPERTY(VisibleAnywhere, Category = "Spawns")
	AActor* SpawnerOwner;

protected: // Function
	

public: // Getter & Setter
	/** Getter for owner name */
	FString GetOwnerName();
	

};
