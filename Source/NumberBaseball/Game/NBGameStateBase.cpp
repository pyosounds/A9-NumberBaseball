#include "Game/NBGameStateBase.h"
#include "Kismet/GameplayStatics.h"
#include "Player/NBPlayerController.h"
#include "Net/UnrealNetwork.h"

ANBGameStateBase::ANBGameStateBase()
	: CurrentTurnPlayerIndex(-1)
	, RemainingTurnTime(0)
	, MaxTurnTime(15)
{
}

void ANBGameStateBase::MulticastRPCBroadcastLoginMessage_Implementation(const FString& InNameString)
{
	if (HasAuthority() == false)
	{
		APlayerController* PC = UGameplayStatics::GetPlayerController(GetWorld(), 0);
		if (IsValid(PC) == true)
		{
			ANBPlayerController* NBPC = Cast<ANBPlayerController>(PC);
			if (IsValid(NBPC) == true)
			{
				FString NotificationString = InNameString + TEXT(" has joined the game.");
				NBPC->PrintChatMessageString(NotificationString);
			}
		}
	}
}

void ANBGameStateBase::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
	Super::GetLifetimeReplicatedProps(OutLifetimeProps);

	DOREPLIFETIME(ANBGameStateBase, CurrentTurnPlayerIndex);
	DOREPLIFETIME(ANBGameStateBase, RemainingTurnTime);
}