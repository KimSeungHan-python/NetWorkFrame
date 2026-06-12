// Fill out your copyright notice in the Description page of Project Settings.


#include "MyPC.h"
#include "MyGM.h"
#include "Kismet/KismetSystemLibrary.h"

AMyPC::AMyPC()
{

}

void AMyPC::OnPossess(APawn* aPawn)
{
	UKismetSystemLibrary::PrintString(GetWorld(), TEXT("Begin AMyPC::OnPossess"));

	Super::OnPossess(aPawn);

	UKismetSystemLibrary::PrintString(GetWorld(), TEXT("End AMyPC::OnPossess"));
}

void AMyPC::BeginPlay()
{

	UKismetSystemLibrary::PrintString(GetWorld(), TEXT("Begin AMyPC::BeginPlay"));

	Super::BeginPlay();

	UKismetSystemLibrary::PrintString(GetWorld(), TEXT("End AMyPC::BeginPlay"));
}
