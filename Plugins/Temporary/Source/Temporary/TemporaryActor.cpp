#include "Temporary/TemporaryActor.h"
#include "Kismet/KismetSystemLibrary.h"


ATemporaryActor::ATemporaryActor()
{
	PrimaryActorTick.bCanEverTick = true;

}

void ATemporaryActor::BeginPlay()
{
	Super::BeginPlay();

	UKismetSystemLibrary::PrintString(this, TEXT("ATemporaryActor::BeginPlay()"));
}