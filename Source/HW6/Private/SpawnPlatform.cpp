// Fill out your copyright notice in the Description page of Project Settings.
#include "SpawnPlatform.h"

ASpawnPlatform::ASpawnPlatform()
{
	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);

	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Platform"));
	StaticMeshComp->SetupAttachment(SceneRoot);

	PrimaryActorTick.bCanEverTick = true;

	Direction = 1;
}

void ASpawnPlatform::BeginPlay()
{
	Super::BeginPlay();
	StartLocation = GetActorLocation();
	CurrentLocation = StartLocation;

	MoveSpeed = FMath::RandRange(100, 500);
	RotatorSpeed = FMath::RandRange(0.0f, 90.0f);
	MaxRange = FMath::RandRange(100, 500);
	SetActorScale3D(FVector(FMath::RandRange(0.7f, 1.5f)));
}

void ASpawnPlatform::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	AddActorWorldRotation(FRotator(0.0f, RotatorSpeed * DeltaTime, 0.0f));

	CurrentLocation.X = CurrentLocation.X + Direction * MoveSpeed * DeltaTime;

	if (CurrentLocation.X >= StartLocation.X + MaxRange)
	{
		CurrentLocation.X = StartLocation.X + MaxRange;
		Direction = -1;
	}
	else if (CurrentLocation.X < StartLocation.X)
	{
		CurrentLocation.X = StartLocation.X;
		Direction = 1;
	}

	SetActorLocation(FVector(CurrentLocation.X, StartLocation.Y, StartLocation.Z));
}

