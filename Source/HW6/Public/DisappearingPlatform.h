// Fill out your copyright notice in the Description page of Project Settings.
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "DisappearingPlatform.generated.h"

UCLASS()
class HW6_API ADisappearingPlatform : public AActor
{
	GENERATED_BODY()
	
public:	
	ADisappearingPlatform();

protected:
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;
	void ToggleVisibility();
	void Appear();

	USceneComponent* SceneRoot;
	UPROPERTY(EditDefaultsOnly)
	UStaticMeshComponent* StaticMeshComp;
	UPROPERTY(EditAnywhere)
	float cycle;
	bool bHidden;
	FTimerHandle Timer;

};
