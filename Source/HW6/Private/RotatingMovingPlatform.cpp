// Fill out your copyright notice in the Description page of Project Settings.
#include "RotatingMovingPlatform.h"

ARotatingMovingPlatform::ARotatingMovingPlatform()
{
	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);

	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Cube"));
	StaticMeshComp->SetupAttachment(SceneRoot);

	PrimaryActorTick.bCanEverTick = true;

	MoveSpeed = 250;
	DirectionX = 1;
	DirectionZ = 1;
	MaxRange = 500;
	RotSpeed = 360.0f;
	MoveAxis = 0;
}

void ARotatingMovingPlatform::BeginPlay()
{
	Super::BeginPlay();
	StartLocation = GetActorLocation();
	CurrentLocation = StartLocation;
}

void ARotatingMovingPlatform::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	AddActorWorldRotation(FRotator(0.0f, RotSpeed * DeltaTime, 0.0f));

	if (MoveAxis == 0) // 0이면 x축, 1이면 z축 이동
	{
		CurrentLocation.X = CurrentLocation.X + DirectionX * MoveSpeed * DeltaTime;

		if (CurrentLocation.X >= StartLocation.X + MaxRange) // X축 도착지점에 도착하면 Z축 이동 시작
		{
			CurrentLocation.X = StartLocation.X + MaxRange;
			DirectionX = -1;
			MoveAxis = 1;
		}
		else if (CurrentLocation.X < StartLocation.X) // X축 시작지점에 도착하면 Z축 이동 시작
		{
			CurrentLocation.X = StartLocation.X;
			DirectionX = 1;
			MoveAxis = 1;
		}
	}
	else // z축 이동
	{
		CurrentLocation.Z = CurrentLocation.Z + DirectionZ * MoveSpeed * DeltaTime;

		if (CurrentLocation.Z >= StartLocation.Z + MaxRange) // Z축 도착지점에 도착하면 X축 이동 시작
		{
			CurrentLocation.Z = StartLocation.Z + MaxRange;
			DirectionZ = -1;
			MoveAxis = 0;
		}
		else if (CurrentLocation.Z < StartLocation.Z) // Z축 시작지점 도착하면 X축 이동 시작
		{
			CurrentLocation.Z = StartLocation.Z;
			DirectionZ = 1;
			MoveAxis = 0;
		}
	}
	SetActorLocation(FVector(CurrentLocation.X, StartLocation.Y, CurrentLocation.Z));
}