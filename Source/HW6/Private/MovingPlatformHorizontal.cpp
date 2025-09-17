// Fill out your copyright notice in the Description page of Project Settings.
#include "MovingPlatformHorizontal.h"

AMovingPlatformHorizontal::AMovingPlatformHorizontal()
{
	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);

	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Platform"));
	StaticMeshComp->SetupAttachment(SceneRoot);

	MoveSpeed = 300;
	MaxRange = 450;
	Direction = 1;

	PrimaryActorTick.bCanEverTick = true;
}

void AMovingPlatformHorizontal::BeginPlay()
{
	Super::BeginPlay();

	StartLocation = GetActorLocation();
	CurrentLocation = StartLocation;
}

void AMovingPlatformHorizontal::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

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