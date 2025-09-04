#include "TestActor.h"
#include "Kismet/KismetSystemLibrary.h"

ATestActor::ATestActor()
{
	PrimaryActorTick.bCanEverTick = true;
}

void ATestActor::BeginPlay()
{
	Super::BeginPlay();

	UKismetSystemLibrary::PrintString(this, TEXT("ATestActor::BeginPlay"));
}