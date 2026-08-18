// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MovePlatform.generated.h"

UCLASS()
class CH3ASSIGNMENT1_API AMovePlatform : public AActor
{
	GENERATED_BODY()
	
protected:	
	// Sets default values for this actor's properties
	AMovePlatform();
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Prop|Platform")
	UStaticMeshComponent* StaticMeshComp;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Prop|Platform")
	USceneComponent* SceneRoot;

	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Prop|Properties")
	float MoveSpeed;
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Prop|Properties")
	float MaxRange;
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Prop|Properties")
	FVector MoveDirection = FVector(0.0f, 0.0f, 1.0f);
	
	FVector StartLocation = FVector::ZeroVector;

	bool isForward;
};
