#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "NBTurnWidget.generated.h"

class UTextBlock;

UCLASS()
class NUMBERBASEBALL_API UNBTurnWidget : public UUserWidget
{
	GENERATED_BODY()
	
public:
	virtual void NativeTick(const FGeometry& MyGeometry, float InDeltaTime) override;

	UPROPERTY(meta = (BindWidget))
	UTextBlock* Text_Timer;

	UPROPERTY(meta = (BindWidget))
	UTextBlock* Text_Turn;
};