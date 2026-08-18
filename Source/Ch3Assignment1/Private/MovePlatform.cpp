// Fill out your copyright notice in the Description page of Project Settings.


#include "MovePlatform.h"

// Sets default values
AMovePlatform::AMovePlatform()
{
	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);
	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMeshComponent"));
	StaticMeshComp->SetupAttachment(SceneRoot);


	static ConstructorHelpers::FObjectFinder<UStaticMesh> MeshAsset(TEXT("/Game/Fab/PALLET_LOW_POLY/Logistica_PALLET_NODRACO/StaticMeshes/Logistica_PALLET_NODRACO.Logistica_PALLET_NODRACO"));
	if (MeshAsset.Succeeded())
	{
		StaticMeshComp->SetStaticMesh(MeshAsset.Object);
	}

	static ConstructorHelpers::FObjectFinder<UMaterial> MaterialAsset(TEXT("/Game/Fab/PALLET_LOW_POLY/Logistica_PALLET_NODRACO/Materials/M_PalletGrande_001.M_PalletGrande_001"));
	if (MaterialAsset.Succeeded())
	{
		StaticMeshComp->SetMaterial(0, MaterialAsset.Object);
	}

	isForward = true;
	PrimaryActorTick.bCanEverTick = true;
	
}

// Called when the game starts or when spawned
void AMovePlatform::BeginPlay()
{
	Super::BeginPlay();
	StartLocation = GetActorLocation();
}

// Called every frame
void AMovePlatform::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	
	FVector dir = MoveDirection.GetSafeNormal();
	FVector Destination = StartLocation + (dir * MaxRange);
	
	FVector TargetLocation = isForward ? Destination : StartLocation;

	FVector CurLocation = GetActorLocation();

	FVector ToMove = TargetLocation - CurLocation;

	float distance = ToMove.Size();

	if (distance <= 1.0f)
	{
		SetActorLocation(TargetLocation);
		isForward = !isForward;
		return;
	}

	FVector MoveDirNormal = ToMove.GetSafeNormal();

	FVector MovingActualLocation = CurLocation + (MoveDirNormal * MoveSpeed * DeltaTime);

	SetActorLocation(MovingActualLocation);

}

