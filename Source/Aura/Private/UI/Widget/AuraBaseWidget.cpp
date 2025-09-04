// Copyright Jason


#include "UI/Widget/AuraBaseWidget.h"

void UAuraBaseWidget::SetWidgetController(UObject* InWidgetController)
{
	WidgetController = InWidgetController;
	WidgetControllerSet();
}
