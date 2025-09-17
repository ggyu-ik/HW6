// Fill out your copyright notice in the Description page of Project Settings.
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MovingPlatformVertical.generated.h"

UCLASS()
class HW6_API AMovingPlatformVertical : public AActor
{
	GENERATED_BODY()
	
public:	
	AMovingPlatformVertical();

protected:
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;

	UPROPERTY(VisibleAnywhere)
	USceneComponent* SceneRoot;
	UPROPERTY(EditDefaultsOnly)
	UStaticMeshComponent* StaticMeshComp;

	FVector StartLocation;
	FVector CurrentLocation;
	UPROPERTY(EditAnywhere)
	int32 MoveSpeed;
	UPROPERTY(EditAnywhere)
	int32 Direction;
	UPROPERTY(EditAnywhere)
	int32 MaxRange;
};
