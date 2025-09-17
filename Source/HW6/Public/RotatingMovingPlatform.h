// Fill out your copyright notice in the Description page of Project Settings.
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "RotatingMovingPlatform.generated.h"

UCLASS()
class HW6_API ARotatingMovingPlatform : public AActor
{
	GENERATED_BODY()
	
public:	
	ARotatingMovingPlatform();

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
	int32 MaxRange;
	UPROPERTY(EditAnywhere)
	int32 DirectionX;
	UPROPERTY(EditAnywhere)
	int32 DirectionZ;
	int32 MoveAxis;

	UPROPERTY(EditAnywhere)
	float RotSpeed;
};
