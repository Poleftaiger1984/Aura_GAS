// Copyright Jason

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "AuraBaseWidget.generated.h"

/**
 * 
 */
UCLASS()
class AURA_API UAuraBaseWidget : public UUserWidget
{
	GENERATED_BODY()
	
public:
	UFUNCTION(BlueprintCallable, Category = "UI")
	void SetWidgetController(UObject* InWidgetController); //Widgets are dependent on the controller
	
	UPROPERTY(BlueprintReadOnly, Category = "UI")
	TObjectPtr<UObject> WidgetController; //UObject pointer makes it very generic. The controller can be any UObject

protected:
	UFUNCTION(BlueprintImplementableEvent)
	void WidgetControllerSet(); //function will run on controller set	
	
};
