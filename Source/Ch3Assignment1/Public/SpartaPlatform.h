// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "SpartaPlatform.generated.h"

UCLASS()
class CH3ASSIGNMENT1_API ASpartaPlatform : public AActor
{
	GENERATED_BODY()
	
public:	
	ASpartaPlatform();
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Prop|Platform")
	UStaticMeshComponent* StaticMeshComp;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Prop|Platform")
	USceneComponent* SceneRoot;

	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category="Prop|Properties")
	float RotationSpeed;
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "Prop|Properties")
	float MoveSpeed;

};
