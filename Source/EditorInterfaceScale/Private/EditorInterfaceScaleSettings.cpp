#include "EditorInterfaceScaleSettings.h"
#include "Framework/Application/SlateApplication.h"

UEditorInterfaceScaleSettings::UEditorInterfaceScaleSettings()
{
	CategoryName = TEXT("Editor");
	SectionName  = TEXT("Interface Scale");
}

void UEditorInterfaceScaleSettings::ApplyScale() const
{
	if (FSlateApplication::IsInitialized())
	{
		FSlateApplication::Get().SetApplicationScale(EditorScale);
	}
}

#if WITH_EDITOR
void UEditorInterfaceScaleSettings::PostEditChangeProperty(FPropertyChangedEvent& PropertyChangedEvent)
{
	Super::PostEditChangeProperty(PropertyChangedEvent);
	ApplyScale();
}
#endif