#include "UI/NBTurnWidget.h"
#include "Game/NBGameStateBase.h"
#include "Kismet/GameplayStatics.h"
#include "Components/TextBlock.h"

void UNBTurnWidget::NativeTick(const FGeometry& MyGeometry, float InDeltaTime)
{
	Super::NativeTick(MyGeometry, InDeltaTime);

	ANBGameStateBase* NBGS = Cast<ANBGameStateBase>(UGameplayStatics::GetGameState(GetWorld()));
	if (NBGS)
	{
		if (Text_Timer)
		{
			Text_Timer->SetText(FText::AsNumber(NBGS->RemainingTurnTime));
			Text_Timer->SetColorAndOpacity(FLinearColor::Red);
		}
		
		if (Text_Turn)
		{
			FString TurnString = FString::Printf(TEXT("Player %d's Turn"), NBGS->CurrentTurnPlayerIndex + 1);
			Text_Turn->SetText(FText::FromString(TurnString));
		}
	}
}