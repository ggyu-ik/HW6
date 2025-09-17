// Fill out your copyright notice in the Description page of Project Settings.
#include "DisappearingPlatform.h"

ADisappearingPlatform::ADisappearingPlatform()
{
	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);

	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Platform"));
	StaticMeshComp->SetupAttachment(SceneRoot);

	PrimaryActorTick.bCanEverTick = false;

	bHidden = true;
	cycle = 2.0f;
}

void ADisappearingPlatform::BeginPlay()
{
	Super::BeginPlay();
	
	GetWorld()->GetTimerManager().SetTimer(Timer, this, &ADisappearingPlatform::ToggleVisibility, cycle, true);
}

void ADisappearingPlatform::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void ADisappearingPlatform::ToggleVisibility()
{
	SetActorHiddenInGame(!bHidden);
	SetActorEnableCollision(bHidden);
	bHidden = !bHidden;
}