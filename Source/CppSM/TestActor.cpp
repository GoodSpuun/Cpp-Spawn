// Fill out your copyright notice in the Description page of Project Settings.


#include "TestActor.h"

#include "GameFramework/Character.h"
#include "Kismet/GameplayStatics.h"

// Sets default values
ATestActor::ATestActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

	Mesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Mesh"));
	RootComponent = Mesh;

}

// Called when the game starts or when spawned
void ATestActor::BeginPlay()
{
	Super::BeginPlay();
	
	SpawnerOwner = GetOwner();
	GetOwnerName();
}

// Called every frame
void ATestActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

FString ATestActor::GetOwnerName()
{
	if (!SpawnerOwner)
	{
		return FString();
	}
	return SpawnerOwner->GetName();
}

