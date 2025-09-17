// Fill out your copyright notice in the Description page of Project Settings.
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MovingPlatformHorizontal.generated.h"

UCLASS()
class HW6_API AMovingPlatformHorizontal : public AActor
{
	GENERATED_BODY()
	
public:	
	AMovingPlatformHorizontal();

protected:
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;

	UPROPERTY(VisibleAnywhere)
	USceneComponent* SceneRoot;
	UPROPERTY(EditDefaultsOnly)
	UStaticMeshComponent* StaticMeshComp;

	FVector StartLocation; // 시작 위치
	FVector CurrentLocation; // 현재 위치
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int32 Direction;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int32 MoveSpeed; // 이동 속도
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int32 MaxRange; // 이동 거리
};
