// Fill out your copyright notice in the Description page of Project Settings.
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "SpawnPlatform.generated.h"

UCLASS()
class HW6_API ASpawnPlatform : public AActor
{
	GENERATED_BODY()
	
public:	
	ASpawnPlatform();

protected:
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;

	USceneComponent* SceneRoot;
	UPROPERTY(EditDefaultsOnly)
	UStaticMeshComponent* StaticMeshComp;
	
	FVector StartLocation;
	FVector CurrentLocation;

	UPROPERTY(EditAnywhere)
	int32 MoveSpeed;
	UPROPERTY(EditAnywhere)
	float RotatorSpeed;
	UPROPERTY(EditAnywhere)
	int32 MaxRange;

	int32 Direction;

};
