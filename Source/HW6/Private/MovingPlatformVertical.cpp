// Fill out your copyright notice in the Description page of Project Settings.
#include "MovingPlatformVertical.h"

AMovingPlatformVertical::AMovingPlatformVertical()
{
	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);

	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Elevator"));
	StaticMeshComp->SetupAttachment(SceneRoot);

	PrimaryActorTick.bCanEverTick = true;

	Direction = 1;
	MoveSpeed = 150;
	MaxRange = 300;
}

void AMovingPlatformVertical::BeginPlay()
{
	Super::BeginPlay();
	StartLocation = GetActorLocation();
	CurrentLocation = StartLocation;
}

void AMovingPlatformVertical::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	CurrentLocation.Z = CurrentLocation.Z + Direction * MoveSpeed * DeltaTime;

	if (CurrentLocation.Z >= StartLocation.Z + MaxRange)
	{
		CurrentLocation.Z = StartLocation.Z + MaxRange;
		Direction = -1;
	}
	else if (CurrentLocation.Z < StartLocation.Z)
	{
		CurrentLocation.Z = StartLocation.Z;
		Direction = 1;
	}

	SetActorLocation(FVector(StartLocation.X, StartLocation.Y, CurrentLocation.Z));

}