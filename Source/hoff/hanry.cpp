// Fill out your copyright notice in the Description page of Project Settings.


#include "hanry.h"

// Sets default values
Ahanry::Ahanry()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void Ahanry::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void Ahanry::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void Ahanry::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

