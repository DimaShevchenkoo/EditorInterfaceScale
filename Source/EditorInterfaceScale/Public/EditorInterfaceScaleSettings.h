#pragma once

#include "CoreMinimal.h"
#include "Engine/DeveloperSettings.h"
#include "EditorInterfaceScaleSettings.generated.h"

UCLASS(config = EditorPerProjectUserSettings, meta = (DisplayName = "Interface Scale"))
class EDITORINTERFACESCALE_API UEditorInterfaceScaleSettings : public UDeveloperSettings
{
	GENERATED_BODY()

public:
	UEditorInterfaceScaleSettings();

	/** Scales the entire editor UI. Equivalent to Widget Reflector → Application Scale. */
	UPROPERTY(config, EditAnywhere, Category = "Interface Scale",
		meta = (DisplayName = "Editor Scale", ClampMin = "0.5", ClampMax = "4.0", UIMin = "0.5", UIMax = "4.0"))
	float EditorScale = 1.0f;

	virtual FName GetCategoryName() const override { return FName("Editor"); }
	virtual FName GetSectionName() const override  { return FName("Interface Scale"); }

#if WITH_EDITOR
	virtual void PostEditChangeProperty(FPropertyChangedEvent& PropertyChangedEvent) override;
#endif

	void ApplyScale() const;
};