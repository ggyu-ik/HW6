// Fill out your copyright notice in the Description page of Project Settings.
#include "SpawnActor.h"
#include "SpawnPlatform.h"

// Sets default values
ASpawnActor::ASpawnActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

	Rotation = { 0,0,0 };
}

// Called when the game starts or when spawned
void ASpawnActor::BeginPlay()
{
	Super::BeginPlay();

	for(int i = 0; i < 25; ++i)
	{
		Location = {FMath::RandRange(-1500.0f,2200.0f),FMath::RandRange(-7500.0f, -4500.0f), 1470.0f};
		GetWorld()->SpawnActor<ASpawnPlatform>(PlatformClass, Location, Rotation);
	}
}

// Called every frame
void ASpawnActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

