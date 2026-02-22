#include "EditorInterfaceScaleModule.h"
#include "EditorInterfaceScaleSettings.h"
#include "ISettingsModule.h"

#define LOCTEXT_NAMESPACE "FEditorInterfaceScaleModule"

void FEditorInterfaceScaleModule::StartupModule()
{
	if (ISettingsModule* SettingsModule = FModuleManager::GetModulePtr<ISettingsModule>("Settings"))
	{
		SettingsModule->RegisterSettings(
			"Project", "Editor", "Interface Scale",
			LOCTEXT("SettingsName", "Interface Scale"),
			LOCTEXT("SettingsDescription", "Scale the entire editor UI. Persisted across sessions."),
			GetMutableDefault<UEditorInterfaceScaleSettings>()
		);
	}

	GetDefault<UEditorInterfaceScaleSettings>()->ApplyScale();
}

void FEditorInterfaceScaleModule::ShutdownModule()
{
	if (ISettingsModule* SettingsModule = FModuleManager::GetModulePtr<ISettingsModule>("Settings"))
	{
		SettingsModule->UnregisterSettings("Project", "Editor", "Interface Scale");
	}
}

#undef LOCTEXT_NAMESPACE

IMPLEMENT_MODULE(FEditorInterfaceScaleModule, EditorInterfaceScale)