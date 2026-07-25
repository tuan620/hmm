// PUBG MOBILE (4.5.0) SDKGen by CHUNMOD
#include "../SDK.hpp"

namespace SDK
{
//---------------------------------------------------------------------------
//Functions
//---------------------------------------------------------------------------

// Function BlockyLua.Blocky3DVarWidget.SetResult
// ()

void UBlocky3DVarWidget::SetResult()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.Blocky3DVarWidget.SetResult");

	UBlocky3DVarWidget_SetResult_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.Blocky3DVarWidget.InitText
// ()
// Parameters:
// float                          X                              (Parm, ZeroConstructor, IsPlainOldData)
// float                          Y                              (Parm, ZeroConstructor, IsPlainOldData)
// float                          Z                              (Parm, ZeroConstructor, IsPlainOldData)

void UBlocky3DVarWidget::InitText(float X, float Y, float Z)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.Blocky3DVarWidget.InitText");

	UBlocky3DVarWidget_InitText_Params params;
	params.X = X;
	params.Y = Y;
	params.Z = Z;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.Blocky3DVarWidget.CleanNumber
// ()
// Parameters:
// struct FString                 Input                          (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBlocky3DVarWidget::CleanNumber(const struct FString& Input)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.Blocky3DVarWidget.CleanNumber");

	UBlocky3DVarWidget_CleanNumber_Params params;
	params.Input = Input;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyBlockDisplayWidget_Custom.UpdateName
// ()
// Parameters:
// struct FString                 Name                           (Parm, ZeroConstructor)

void UBlockyBlockDisplayWidget_Custom::UpdateName(const struct FString& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyBlockDisplayWidget_Custom.UpdateName");

	UBlockyBlockDisplayWidget_Custom_UpdateName_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyBlockDisplayWidget_Custom.Init
// ()
// Parameters:
// TEnumAsByte<ECustomBlockType>  Type                           (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyBlockDisplayWidget_Custom::Init(TEnumAsByte<ECustomBlockType> Type)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyBlockDisplayWidget_Custom.Init");

	UBlockyBlockDisplayWidget_Custom_Init_Params params;
	params.Type = Type;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyBlockDisplayWidget_Preset.InitPreset
// ()
// Parameters:
// class UBlockyGraphWidget*      HostGraphWidget                (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBlockyBlockDisplayWidget_Preset::InitPreset(class UBlockyGraphWidget* HostGraphWidget)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyBlockDisplayWidget_Preset.InitPreset");

	UBlockyBlockDisplayWidget_Preset_InitPreset_Params params;
	params.HostGraphWidget = HostGraphWidget;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyBlockDisplayWidget_Variable.Init
// ()

void UBlockyBlockDisplayWidget_Variable::Init()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyBlockDisplayWidget_Variable.Init");

	UBlockyBlockDisplayWidget_Variable_Init_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyBlockDisplayWidget_Variable.CalculateDrawSize
// ()
// Parameters:
// struct FVector2D               ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector2D UBlockyBlockDisplayWidget_Variable::CalculateDrawSize()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyBlockDisplayWidget_Variable.CalculateDrawSize");

	UBlockyBlockDisplayWidget_Variable_CalculateDrawSize_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyBlockWindowWidget.SetWidgetVariableToShow
// ()
// Parameters:
// class UBlockyMenuItemObject_Variable* item_Variable                  (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UBlockyBlockWindowWidget::SetWidgetVariableToShow(class UBlockyMenuItemObject_Variable* item_Variable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyBlockWindowWidget.SetWidgetVariableToShow");

	UBlockyBlockWindowWidget_SetWidgetVariableToShow_Params params;
	params.item_Variable = item_Variable;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyBlockWindowWidget.SetWidgetCustomToShow
// ()
// Parameters:
// class UBlockyMenuItemObject_Custom* item_Custom                    (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UBlockyBlockWindowWidget::SetWidgetCustomToShow(class UBlockyMenuItemObject_Custom* item_Custom)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyBlockWindowWidget.SetWidgetCustomToShow");

	UBlockyBlockWindowWidget_SetWidgetCustomToShow_Params params;
	params.item_Custom = item_Custom;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyBlockWindowWidget.SetWidgetCommonToShow
// ()
// Parameters:
// class UBlockyMenuItemObject*   MenuItem                       (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UBlockyBlockWindowWidget::SetWidgetCommonToShow(class UBlockyMenuItemObject* MenuItem)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyBlockWindowWidget.SetWidgetCommonToShow");

	UBlockyBlockWindowWidget_SetWidgetCommonToShow_Params params;
	params.MenuItem = MenuItem;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyBlockWindowWidget.SetWidgetBPToShow
// ()
// Parameters:
// class UUserWidget*             Widget                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBlockyBlockWindowWidget::SetWidgetBPToShow(class UUserWidget* Widget)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyBlockWindowWidget.SetWidgetBPToShow");

	UBlockyBlockWindowWidget_SetWidgetBPToShow_Params params;
	params.Widget = Widget;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyBooleanWidget.SetText
// ()
// Parameters:
// struct FString                 Value                          (Parm, ZeroConstructor)

void UBlockyBooleanWidget::SetText(const struct FString& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyBooleanWidget.SetText");

	UBlockyBooleanWidget_SetText_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyBooleanWidget.SetResult
// ()
// Parameters:
// struct FString                 displayValue                   (Parm, ZeroConstructor)
// struct FString                 Value                          (Parm, ZeroConstructor)

void UBlockyBooleanWidget::SetResult(const struct FString& displayValue, const struct FString& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyBooleanWidget.SetResult");

	UBlockyBooleanWidget_SetResult_Params params;
	params.displayValue = displayValue;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyCategoryItemWidget.SetSelected
// ()
// Parameters:
// bool                           IsSelected                     (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyCategoryItemWidget::SetSelected(bool IsSelected)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyCategoryItemWidget.SetSelected");

	UBlockyCategoryItemWidget_SetSelected_Params params;
	params.IsSelected = IsSelected;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyCategoryItemWidget.OnScroll
// ()

void UBlockyCategoryItemWidget::OnScroll()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyCategoryItemWidget.OnScroll");

	UBlockyCategoryItemWidget_OnScroll_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyCategoryItemWidget.OnClick
// ()

void UBlockyCategoryItemWidget::OnClick()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyCategoryItemWidget.OnClick");

	UBlockyCategoryItemWidget_OnClick_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyCategoryItemWidget.InitWithItemObject
// ()
// Parameters:
// class UBlockyCategoryItemObject* Item                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UBlockyCategoryItemWidget::InitWithItemObject(class UBlockyCategoryItemObject* Item)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyCategoryItemWidget.InitWithItemObject");

	UBlockyCategoryItemWidget_InitWithItemObject_Params params;
	params.Item = Item;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyCategoryItemWidget.InitTextToShow
// ()

void UBlockyCategoryItemWidget::InitTextToShow()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyCategoryItemWidget.InitTextToShow");

	UBlockyCategoryItemWidget_InitTextToShow_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyCategoryWidget.GetCurrentCategoryNameWithVariable
// ()
// Parameters:
// struct FText                   ReturnValue                    (Parm, OutParm, ReturnParm)

struct FText UBlockyCategoryWidget::GetCurrentCategoryNameWithVariable()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyCategoryWidget.GetCurrentCategoryNameWithVariable");

	UBlockyCategoryWidget_GetCurrentCategoryNameWithVariable_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyCategoryWidget.GetCategoryContainer
// ()
// Parameters:
// class UPanelWidget*            ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UPanelWidget* UBlockyCategoryWidget::GetCategoryContainer()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyCategoryWidget.GetCategoryContainer");

	UBlockyCategoryWidget_GetCategoryContainer_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyColorPickerWidget.SetResult
// ()
// Parameters:
// struct FLinearColor            Value                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UBlockyColorPickerWidget::SetResult(const struct FLinearColor& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyColorPickerWidget.SetResult");

	UBlockyColorPickerWidget_SetResult_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyColorPickerWidget.SetColor
// ()
// Parameters:
// struct FLinearColor            Value                          (ConstParm, Parm, OutParm, ReferenceParm, IsPlainOldData)

void UBlockyColorPickerWidget::SetColor(const struct FLinearColor& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyColorPickerWidget.SetColor");

	UBlockyColorPickerWidget_SetColor_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyColorPickerWidget.LoadColors
// ()

void UBlockyColorPickerWidget::LoadColors()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyColorPickerWidget.LoadColors");

	UBlockyColorPickerWidget_LoadColors_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyEditor.UpdateTriggerGroups
// ()

void UBlockyEditor::UpdateTriggerGroups()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.UpdateTriggerGroups");

	UBlockyEditor_UpdateTriggerGroups_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyEditor.UpdateSearchPanel
// ()

void UBlockyEditor::UpdateSearchPanel()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.UpdateSearchPanel");

	UBlockyEditor_UpdateSearchPanel_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyEditor.UpdateSearchButtonVisible
// ()
// Parameters:
// bool                           IsShowSearchButton             (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyEditor::UpdateSearchButtonVisible(bool IsShowSearchButton)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.UpdateSearchButtonVisible");

	UBlockyEditor_UpdateSearchButtonVisible_Params params;
	params.IsShowSearchButton = IsShowSearchButton;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyEditor.TryBackToVariableOrCustomPanel
// ()
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockyEditor::TryBackToVariableOrCustomPanel()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.TryBackToVariableOrCustomPanel");

	UBlockyEditor_TryBackToVariableOrCustomPanel_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyEditor.ShowPresetAnimation
// ()
// Parameters:
// class UPresetDesc*             PresetDesc                     (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyEditor::ShowPresetAnimation(class UPresetDesc* PresetDesc)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.ShowPresetAnimation");

	UBlockyEditor_ShowPresetAnimation_Params params;
	params.PresetDesc = PresetDesc;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyEditor.SetWidgetBPToShow
// ()
// Parameters:
// class UUserWidget*             Widget                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// bool                           HideCategory                   (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyEditor::SetWidgetBPToShow(class UUserWidget* Widget, bool HideCategory)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.SetWidgetBPToShow");

	UBlockyEditor_SetWidgetBPToShow_Params params;
	params.Widget = Widget;
	params.HideCategory = HideCategory;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyEditor.SetMenuWidget
// ()
// Parameters:
// class UBlockyMenuWidget*       Widget                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBlockyEditor::SetMenuWidget(class UBlockyMenuWidget* Widget)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.SetMenuWidget");

	UBlockyEditor_SetMenuWidget_Params params;
	params.Widget = Widget;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyEditor.SetCategoryWidget
// ()
// Parameters:
// class UBlockyCategoryWidget*   Widget                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBlockyEditor::SetCategoryWidget(class UBlockyCategoryWidget* Widget)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.SetCategoryWidget");

	UBlockyEditor_SetCategoryWidget_Params params;
	params.Widget = Widget;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyEditor.SetBlockLogWidget
// ()
// Parameters:
// class UBlockyLogWidget*        Widget                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBlockyEditor::SetBlockLogWidget(class UBlockyLogWidget* Widget)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.SetBlockLogWidget");

	UBlockyEditor_SetBlockLogWidget_Params params;
	params.Widget = Widget;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyEditor.SetBlockListWidget
// ()
// Parameters:
// class UBlockyBlockWindowWidget* Widget                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBlockyEditor::SetBlockListWidget(class UBlockyBlockWindowWidget* Widget)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.SetBlockListWidget");

	UBlockyEditor_SetBlockListWidget_Params params;
	params.Widget = Widget;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyEditor.ResetAsyncWidgetHandleMap
// ()

void UBlockyEditor::ResetAsyncWidgetHandleMap()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.ResetAsyncWidgetHandleMap");

	UBlockyEditor_ResetAsyncWidgetHandleMap_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyEditor.OnUpdateUndoRedoState
// ()
// Parameters:
// bool                           HasUndoCommands                (Parm, ZeroConstructor, IsPlainOldData)
// bool                           HasRedoCommands                (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyEditor::OnUpdateUndoRedoState(bool HasUndoCommands, bool HasRedoCommands)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.OnUpdateUndoRedoState");

	UBlockyEditor_OnUpdateUndoRedoState_Params params;
	params.HasUndoCommands = HasUndoCommands;
	params.HasRedoCommands = HasRedoCommands;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyEditor.OnShowTips
// ()
// Parameters:
// struct FText                   Tips                           (ConstParm, Parm, OutParm, ReferenceParm)

void UBlockyEditor::OnShowTips(const struct FText& Tips)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.OnShowTips");

	UBlockyEditor_OnShowTips_Params params;
	params.Tips = Tips;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyEditor.OnShowPresetPanelHandler
// ()
// Parameters:
// bool                           IsShow                         (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyEditor::OnShowPresetPanelHandler(bool IsShow)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.OnShowPresetPanelHandler");

	UBlockyEditor_OnShowPresetPanelHandler_Params params;
	params.IsShow = IsShow;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyEditor.LoadWidgetAsync
// ()
// Parameters:
// struct FString                 WidgetName                     (Parm, ZeroConstructor)
// struct FString                 WidgetPath                     (Parm, ZeroConstructor)
// struct FScriptDelegate         Delegate                       (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBlockyEditor::LoadWidgetAsync(const struct FString& WidgetName, const struct FString& WidgetPath, const struct FScriptDelegate& Delegate)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.LoadWidgetAsync");

	UBlockyEditor_LoadWidgetAsync_Params params;
	params.WidgetName = WidgetName;
	params.WidgetPath = WidgetPath;
	params.Delegate = Delegate;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyEditor.LoadMaterialInterface
// ()
// Parameters:
// struct FString                 AnimationPath                  (Parm, ZeroConstructor)
// class UMaterialInterface*      ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UMaterialInterface* UBlockyEditor::LoadMaterialInterface(const struct FString& AnimationPath)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.LoadMaterialInterface");

	UBlockyEditor_LoadMaterialInterface_Params params;
	params.AnimationPath = AnimationPath;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyEditor.IsShowExplain
// ()
// Parameters:
// bool                           bFlag                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyEditor::IsShowExplain(bool bFlag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.IsShowExplain");

	UBlockyEditor_IsShowExplain_Params params;
	params.bFlag = bFlag;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyEditor.IsCloseComment
// ()
// Parameters:
// bool                           bFlag                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyEditor::IsCloseComment(bool bFlag)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.IsCloseComment");

	UBlockyEditor_IsCloseComment_Params params;
	params.bFlag = bFlag;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyEditor.GetSaveCooldownDuration
// ()
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UBlockyEditor::GetSaveCooldownDuration()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.GetSaveCooldownDuration");

	UBlockyEditor_GetSaveCooldownDuration_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyEditor.GetLocaleString
// ()
// Parameters:
// struct FString                 KeyString                      (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBlockyEditor::GetLocaleString(const struct FString& KeyString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.GetLocaleString");

	UBlockyEditor_GetLocaleString_Params params;
	params.KeyString = KeyString;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyEditor.GetCurrentMenuItem
// ()
// Parameters:
// class UBlockyMenuItemObject*   ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockyMenuItemObject* UBlockyEditor::GetCurrentMenuItem()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.GetCurrentMenuItem");

	UBlockyEditor_GetCurrentMenuItem_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyEditor.CollectListItem
// ()
// Parameters:
// bool                           bCollect                       (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyEditor::CollectListItem(bool bCollect)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.CollectListItem");

	UBlockyEditor_CollectListItem_Params params;
	params.bCollect = bCollect;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyEditor.BP_OnShowTools
// ()
// Parameters:
// TArray<EBlockyBPToolButtonType> ButtonTypes                    (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBlockyEditor::BP_OnShowTools(TArray<EBlockyBPToolButtonType> ButtonTypes)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.BP_OnShowTools");

	UBlockyEditor_BP_OnShowTools_Params params;
	params.ButtonTypes = ButtonTypes;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyEditor.BP_OnBlockyEditorShortcut
// ()
// Parameters:
// EBlockyEditorShortcutKey       ShortcutKey                    (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyEditor::BP_OnBlockyEditorShortcut(EBlockyEditorShortcutKey ShortcutKey)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.BP_OnBlockyEditorShortcut");

	UBlockyEditor_BP_OnBlockyEditorShortcut_Params params;
	params.ShortcutKey = ShortcutKey;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyEditor.AddChildBluckyWidget
// ()
// Parameters:
// class UUserWidget*             Widget                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBlockyEditor::AddChildBluckyWidget(class UUserWidget* Widget)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEditor.AddChildBluckyWidget");

	UBlockyEditor_AddChildBluckyWidget_Params params;
	params.Widget = Widget;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyEnumWidget.SetShowDisplayItems
// ()
// Parameters:
// TMap<struct FName, struct FText> Names                          (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBlockyEnumWidget::SetShowDisplayItems(TMap<struct FName, struct FText> Names)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEnumWidget.SetShowDisplayItems");

	UBlockyEnumWidget_SetShowDisplayItems_Params params;
	params.Names = Names;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyEnumWidget.SetResultWithName
// ()
// Parameters:
// struct FName                   Name                           (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyEnumWidget::SetResultWithName(const struct FName& Name)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyEnumWidget.SetResultWithName");

	UBlockyEnumWidget_SetResultWithName_Params params;
	params.Name = Name;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyFloatWidget.SetText
// ()
// Parameters:
// struct FString                 Value                          (Parm, ZeroConstructor)

void UBlockyFloatWidget::SetText(const struct FString& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyFloatWidget.SetText");

	UBlockyFloatWidget_SetText_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyFloatWidget.SetResult
// ()
// Parameters:
// struct FString                 Value                          (Parm, ZeroConstructor)

void UBlockyFloatWidget::SetResult(const struct FString& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyFloatWidget.SetResult");

	UBlockyFloatWidget_SetResult_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyFloatWidget.CleanNumber
// ()
// Parameters:
// struct FString                 Input                          (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBlockyFloatWidget::CleanNumber(const struct FString& Input)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyFloatWidget.CleanNumber");

	UBlockyFloatWidget_CleanNumber_Params params;
	params.Input = Input;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyGraphWidget.ViewPosToCanvasPos
// ()
// Parameters:
// struct FVector2D               Postion                        (Parm, IsPlainOldData)
// struct FVector2D               ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector2D UBlockyGraphWidget::ViewPosToCanvasPos(const struct FVector2D& Postion)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.ViewPosToCanvasPos");

	UBlockyGraphWidget_ViewPosToCanvasPos_Params params;
	params.Postion = Postion;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyGraphWidget.UpdateVariableItemNames
// ()
// Parameters:
// TArray<struct FText>           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FText> UBlockyGraphWidget::UpdateVariableItemNames()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.UpdateVariableItemNames");

	UBlockyGraphWidget_UpdateVariableItemNames_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyGraphWidget.UpdateTriggerGroups
// ()

void UBlockyGraphWidget::UpdateTriggerGroups()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.UpdateTriggerGroups");

	UBlockyGraphWidget_UpdateTriggerGroups_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.UpdateCustomItemNames
// ()
// Parameters:
// TArray<struct FText>           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FText> UBlockyGraphWidget::UpdateCustomItemNames()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.UpdateCustomItemNames");

	UBlockyGraphWidget_UpdateCustomItemNames_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyGraphWidget.UpdateBlockByTag
// ()

void UBlockyGraphWidget::UpdateBlockByTag()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.UpdateBlockByTag");

	UBlockyGraphWidget_UpdateBlockByTag_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.Undo
// ()

void UBlockyGraphWidget::Undo()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.Undo");

	UBlockyGraphWidget_Undo_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.TryBackToVariableOrCustomPanel
// ()
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockyGraphWidget::TryBackToVariableOrCustomPanel()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.TryBackToVariableOrCustomPanel");

	UBlockyGraphWidget_TryBackToVariableOrCustomPanel_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyGraphWidget.ShowTips
// ()
// Parameters:
// struct FText                   Tips                           (ConstParm, Parm, OutParm, ReferenceParm)

void UBlockyGraphWidget::ShowTips(const struct FText& Tips)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.ShowTips");

	UBlockyGraphWidget_ShowTips_Params params;
	params.Tips = Tips;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.ShowPresetParamPop
// ()

void UBlockyGraphWidget::ShowPresetParamPop()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.ShowPresetParamPop");

	UBlockyGraphWidget_ShowPresetParamPop_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.SetViewScale
// ()
// Parameters:
// float                          InScale                        (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyGraphWidget::SetViewScale(float InScale)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.SetViewScale");

	UBlockyGraphWidget_SetViewScale_Params params;
	params.InScale = InScale;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.SetViewPosition
// ()
// Parameters:
// struct FVector2D               ViewPosition                   (Parm, IsPlainOldData)

void UBlockyGraphWidget::SetViewPosition(const struct FVector2D& ViewPosition)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.SetViewPosition");

	UBlockyGraphWidget_SetViewPosition_Params params;
	params.ViewPosition = ViewPosition;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.SetTagsSetting
// ()
// Parameters:
// TArray<int>                    newDefaultTags                 (Parm, OutParm, ZeroConstructor)
// struct FGraphSettingMap        newGraphSettingsMap            (Parm, OutParm)

void UBlockyGraphWidget::SetTagsSetting(TArray<int>* newDefaultTags, struct FGraphSettingMap* newGraphSettingsMap)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.SetTagsSetting");

	UBlockyGraphWidget_SetTagsSetting_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (newDefaultTags != nullptr)
		*newDefaultTags = params.newDefaultTags;
	if (newGraphSettingsMap != nullptr)
		*newGraphSettingsMap = params.newGraphSettingsMap;
}


// Function BlockyLua.BlockyGraphWidget.SetShowSaveTemplateVar
// ()
// Parameters:
// bool                           IsShow                         (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyGraphWidget::SetShowSaveTemplateVar(bool IsShow)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.SetShowSaveTemplateVar");

	UBlockyGraphWidget_SetShowSaveTemplateVar_Params params;
	params.IsShow = IsShow;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.SetMenuWidget
// ()
// Parameters:
// class UBlockyMenuWidget*       Widget                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBlockyGraphWidget::SetMenuWidget(class UBlockyMenuWidget* Widget)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.SetMenuWidget");

	UBlockyGraphWidget_SetMenuWidget_Params params;
	params.Widget = Widget;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.SetGraphCanMove
// ()
// Parameters:
// bool                           isCanMove                      (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyGraphWidget::SetGraphCanMove(bool isCanMove)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.SetGraphCanMove");

	UBlockyGraphWidget_SetGraphCanMove_Params params;
	params.isCanMove = isCanMove;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.SetCurrentSubGraph
// ()
// Parameters:
// struct FString                 InName                         (Parm, ZeroConstructor)

void UBlockyGraphWidget::SetCurrentSubGraph(const struct FString& InName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.SetCurrentSubGraph");

	UBlockyGraphWidget_SetCurrentSubGraph_Params params;
	params.InName = InName;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.SetCategoryWidget
// ()
// Parameters:
// class UBlockyCategoryWidget*   Widget                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBlockyGraphWidget::SetCategoryWidget(class UBlockyCategoryWidget* Widget)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.SetCategoryWidget");

	UBlockyGraphWidget_SetCategoryWidget_Params params;
	params.Widget = Widget;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.SetCaptureScreenShot
// ()
// Parameters:
// struct FVector2D               screenRect                     (Parm, IsPlainOldData)
// class UTexture2D*              ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UTexture2D* UBlockyGraphWidget::SetCaptureScreenShot(const struct FVector2D& screenRect)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.SetCaptureScreenShot");

	UBlockyGraphWidget_SetCaptureScreenShot_Params params;
	params.screenRect = screenRect;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyGraphWidget.SetBlockLogWidget
// ()
// Parameters:
// class UBlockyLogWidget*        Widget                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBlockyGraphWidget::SetBlockLogWidget(class UBlockyLogWidget* Widget)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.SetBlockLogWidget");

	UBlockyGraphWidget_SetBlockLogWidget_Params params;
	params.Widget = Widget;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.SetBlockListWidget
// ()
// Parameters:
// class UBlockyBlockWindowWidget* Widget                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBlockyGraphWidget::SetBlockListWidget(class UBlockyBlockWindowWidget* Widget)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.SetBlockListWidget");

	UBlockyGraphWidget_SetBlockListWidget_Params params;
	params.Widget = Widget;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.SaveGraphToJsonText
// ()
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBlockyGraphWidget::SaveGraphToJsonText()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.SaveGraphToJsonText");

	UBlockyGraphWidget_SaveGraphToJsonText_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyGraphWidget.SaveGraphToBin
// ()
// Parameters:
// TArray<unsigned char>          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<unsigned char> UBlockyGraphWidget::SaveGraphToBin()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.SaveGraphToBin");

	UBlockyGraphWidget_SaveGraphToBin_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyGraphWidget.SaveGlobalVarToJsonText
// ()
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBlockyGraphWidget::SaveGlobalVarToJsonText()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.SaveGlobalVarToJsonText");

	UBlockyGraphWidget_SaveGlobalVarToJsonText_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyGraphWidget.SaveGlobalVarToBin
// ()
// Parameters:
// TArray<unsigned char>          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<unsigned char> UBlockyGraphWidget::SaveGlobalVarToBin()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.SaveGlobalVarToBin");

	UBlockyGraphWidget_SaveGlobalVarToBin_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyGraphWidget.SaveCustom
// ()

void UBlockyGraphWidget::SaveCustom()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.SaveCustom");

	UBlockyGraphWidget_SaveCustom_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.SaveBlockyGraphToTemplate
// ()
// Parameters:
// class UBlockyGraph*            BlockyGraph                    (Parm, ZeroConstructor, IsPlainOldData)
// TArray<unsigned char>          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<unsigned char> UBlockyGraphWidget::SaveBlockyGraphToTemplate(class UBlockyGraph* BlockyGraph)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.SaveBlockyGraphToTemplate");

	UBlockyGraphWidget_SaveBlockyGraphToTemplate_Params params;
	params.BlockyGraph = BlockyGraph;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyGraphWidget.Save
// ()

void UBlockyGraphWidget::Save()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.Save");

	UBlockyGraphWidget_Save_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.ReturnToPreviewGraph
// ()

void UBlockyGraphWidget::ReturnToPreviewGraph()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.ReturnToPreviewGraph");

	UBlockyGraphWidget_ReturnToPreviewGraph_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.ReturnToMainGraph
// ()

void UBlockyGraphWidget::ReturnToMainGraph()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.ReturnToMainGraph");

	UBlockyGraphWidget_ReturnToMainGraph_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.ResetMenuItems
// ()

void UBlockyGraphWidget::ResetMenuItems()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.ResetMenuItems");

	UBlockyGraphWidget_ResetMenuItems_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.ResetJsonChangedFlag
// ()

void UBlockyGraphWidget::ResetJsonChangedFlag()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.ResetJsonChangedFlag");

	UBlockyGraphWidget_ResetJsonChangedFlag_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.ResetGraph
// ()

void UBlockyGraphWidget::ResetGraph()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.ResetGraph");

	UBlockyGraphWidget_ResetGraph_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.RemoveSubGraph
// ()
// Parameters:
// struct FString                 InName                         (Parm, ZeroConstructor)

void UBlockyGraphWidget::RemoveSubGraph(const struct FString& InName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.RemoveSubGraph");

	UBlockyGraphWidget_RemoveSubGraph_Params params;
	params.InName = InName;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.RefreshFont
// ()

void UBlockyGraphWidget::RefreshFont()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.RefreshFont");

	UBlockyGraphWidget_RefreshFont_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.ReEditVariable
// ()
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyGraphWidget::ReEditVariable(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.ReEditVariable");

	UBlockyGraphWidget_ReEditVariable_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.Redo
// ()

void UBlockyGraphWidget::Redo()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.Redo");

	UBlockyGraphWidget_Redo_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.QuoteCustom
// ()

void UBlockyGraphWidget::QuoteCustom()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.QuoteCustom");

	UBlockyGraphWidget_QuoteCustom_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.Quote
// ()

void UBlockyGraphWidget::Quote()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.Quote");

	UBlockyGraphWidget_Quote_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.Paste
// ()

void UBlockyGraphWidget::Paste()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.Paste");

	UBlockyGraphWidget_Paste_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.OnCloseItemList
// ()

void UBlockyGraphWidget::OnCloseItemList()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.OnCloseItemList");

	UBlockyGraphWidget_OnCloseItemList_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.OnAsyncLoadGraphBinCompleted
// ()

void UBlockyGraphWidget::OnAsyncLoadGraphBinCompleted()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.OnAsyncLoadGraphBinCompleted");

	UBlockyGraphWidget_OnAsyncLoadGraphBinCompleted_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.LoadTemplateToBlockyGraph
// ()
// Parameters:
// TArray<unsigned char>          TemplateAst                    (Parm, OutParm, ZeroConstructor)
// bool                           IsCreateNewGraph               (Parm, ZeroConstructor, IsPlainOldData)
// bool                           IsLoadPresetsInGraph           (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyGraphWidget::LoadTemplateToBlockyGraph(bool IsCreateNewGraph, bool IsLoadPresetsInGraph, TArray<unsigned char>* TemplateAst)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.LoadTemplateToBlockyGraph");

	UBlockyGraphWidget_LoadTemplateToBlockyGraph_Params params;
	params.IsCreateNewGraph = IsCreateNewGraph;
	params.IsLoadPresetsInGraph = IsLoadPresetsInGraph;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (TemplateAst != nullptr)
		*TemplateAst = params.TemplateAst;
}


// Function BlockyLua.BlockyGraphWidget.LoadGraphFromJsonText
// ()
// Parameters:
// struct FString                 JsonStr                        (ConstParm, Parm, ZeroConstructor)

void UBlockyGraphWidget::LoadGraphFromJsonText(const struct FString& JsonStr)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.LoadGraphFromJsonText");

	UBlockyGraphWidget_LoadGraphFromJsonText_Params params;
	params.JsonStr = JsonStr;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.LoadGraphFromBin
// ()
// Parameters:
// TArray<unsigned char>          JsonStr                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBlockyGraphWidget::LoadGraphFromBin(TArray<unsigned char> JsonStr)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.LoadGraphFromBin");

	UBlockyGraphWidget_LoadGraphFromBin_Params params;
	params.JsonStr = JsonStr;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.LoadGlobalVarFromJsonText
// ()
// Parameters:
// struct FString                 JsonStr                        (ConstParm, Parm, ZeroConstructor)

void UBlockyGraphWidget::LoadGlobalVarFromJsonText(const struct FString& JsonStr)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.LoadGlobalVarFromJsonText");

	UBlockyGraphWidget_LoadGlobalVarFromJsonText_Params params;
	params.JsonStr = JsonStr;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.LoadGlobalVarFromBin
// ()
// Parameters:
// TArray<unsigned char>          JsonStr                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBlockyGraphWidget::LoadGlobalVarFromBin(TArray<unsigned char> JsonStr)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.LoadGlobalVarFromBin");

	UBlockyGraphWidget_LoadGlobalVarFromBin_Params params;
	params.JsonStr = JsonStr;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.Load
// ()

void UBlockyGraphWidget::Load()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.Load");

	UBlockyGraphWidget_Load_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.IsViewOverlap
// ()
// Parameters:
// struct FVector2D               Position                       (Parm, IsPlainOldData)
// struct FVector2D               Size                           (Parm, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockyGraphWidget::IsViewOverlap(const struct FVector2D& Position, const struct FVector2D& Size)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.IsViewOverlap");

	UBlockyGraphWidget_IsViewOverlap_Params params;
	params.Position = Position;
	params.Size = Size;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyGraphWidget.IsFirstGraph
// ()
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockyGraphWidget::IsFirstGraph()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.IsFirstGraph");

	UBlockyGraphWidget_IsFirstGraph_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyGraphWidget.GM_GenerateAllBlocks
// ()
// Parameters:
// int                            CombinedBlocksNum              (Parm, ZeroConstructor, IsPlainOldData)
// int                            GraphBlocksNum                 (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bNeedResetGraph                (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyGraphWidget::GM_GenerateAllBlocks(int CombinedBlocksNum, int GraphBlocksNum, bool bNeedResetGraph)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.GM_GenerateAllBlocks");

	UBlockyGraphWidget_GM_GenerateAllBlocks_Params params;
	params.CombinedBlocksNum = CombinedBlocksNum;
	params.GraphBlocksNum = GraphBlocksNum;
	params.bNeedResetGraph = bNeedResetGraph;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.GM_AddBlocks
// ()
// Parameters:
// TArray<struct FString>         typeNames                      (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// int                            X                              (Parm, ZeroConstructor, IsPlainOldData)
// int                            Y                              (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyGraphWidget::GM_AddBlocks(TArray<struct FString> typeNames, int X, int Y)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.GM_AddBlocks");

	UBlockyGraphWidget_GM_AddBlocks_Params params;
	params.typeNames = typeNames;
	params.X = X;
	params.Y = Y;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.GetViewSize
// ()
// Parameters:
// struct FVector2D               ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector2D UBlockyGraphWidget::GetViewSize()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.GetViewSize");

	UBlockyGraphWidget_GetViewSize_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyGraphWidget.GetViewScale
// ()
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UBlockyGraphWidget::GetViewScale()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.GetViewScale");

	UBlockyGraphWidget_GetViewScale_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyGraphWidget.GetViewPosition
// ()
// Parameters:
// struct FVector2D               ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector2D UBlockyGraphWidget::GetViewPosition()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.GetViewPosition");

	UBlockyGraphWidget_GetViewPosition_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyGraphWidget.GetJsonChangedFlag
// ()
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockyGraphWidget::GetJsonChangedFlag()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.GetJsonChangedFlag");

	UBlockyGraphWidget_GetJsonChangedFlag_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyGraphWidget.GetGraphSettingByName
// ()
// Parameters:
// struct FString                 GraphName                      (Parm, ZeroConstructor)
// bool                           CanCopy                        (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           CanReName                      (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           CanDel                         (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// bool                           CanSave                        (Parm, OutParm, ZeroConstructor, IsPlainOldData)
// TArray<int>                    Tags                           (Parm, OutParm, ZeroConstructor)

void UBlockyGraphWidget::GetGraphSettingByName(const struct FString& GraphName, bool* CanCopy, bool* CanReName, bool* CanDel, bool* CanSave, TArray<int>* Tags)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.GetGraphSettingByName");

	UBlockyGraphWidget_GetGraphSettingByName_Params params;
	params.GraphName = GraphName;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	if (CanCopy != nullptr)
		*CanCopy = params.CanCopy;
	if (CanReName != nullptr)
		*CanReName = params.CanReName;
	if (CanDel != nullptr)
		*CanDel = params.CanDel;
	if (CanSave != nullptr)
		*CanSave = params.CanSave;
	if (Tags != nullptr)
		*Tags = params.Tags;
}


// Function BlockyLua.BlockyGraphWidget.GetDeleteBlockUIRect
// ()
// Parameters:
// float                          InRectWidth                    (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyGraphWidget::GetDeleteBlockUIRect(float InRectWidth)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.GetDeleteBlockUIRect");

	UBlockyGraphWidget_GetDeleteBlockUIRect_Params params;
	params.InRectWidth = InRectWidth;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.GetCurrentGraph
// ()
// Parameters:
// class UBlockyGraph*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockyGraph* UBlockyGraphWidget::GetCurrentGraph()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.GetCurrentGraph");

	UBlockyGraphWidget_GetCurrentGraph_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyGraphWidget.FocusTo
// ()
// Parameters:
// class UBlockBase*              TargetBlock                    (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyGraphWidget::FocusTo(class UBlockBase* TargetBlock)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.FocusTo");

	UBlockyGraphWidget_FocusTo_Params params;
	params.TargetBlock = TargetBlock;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.FinishVariableEdit
// ()
// Parameters:
// bool                           bSaveVar                       (Parm, ZeroConstructor, IsPlainOldData)
// bool                           bReEdit                        (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyGraphWidget::FinishVariableEdit(bool bSaveVar, bool bReEdit)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.FinishVariableEdit");

	UBlockyGraphWidget_FinishVariableEdit_Params params;
	params.bSaveVar = bSaveVar;
	params.bReEdit = bReEdit;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.FinishCustomEdit
// ()
// Parameters:
// bool                           bSave                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyGraphWidget::FinishCustomEdit(bool bSave)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.FinishCustomEdit");

	UBlockyGraphWidget_FinishCustomEdit_Params params;
	params.bSave = bSave;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.FinishBlockSetting
// ()
// Parameters:
// bool                           bSave                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyGraphWidget::FinishBlockSetting(bool bSave)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.FinishBlockSetting");

	UBlockyGraphWidget_FinishBlockSetting_Params params;
	params.bSave = bSave;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.Eject
// ()

void UBlockyGraphWidget::Eject()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.Eject");

	UBlockyGraphWidget_Eject_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.EditCustumBlockGraph
// ()

void UBlockyGraphWidget::EditCustumBlockGraph()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.EditCustumBlockGraph");

	UBlockyGraphWidget_EditCustumBlockGraph_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.EditCustom
// ()

void UBlockyGraphWidget::EditCustom()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.EditCustom");

	UBlockyGraphWidget_EditCustom_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.Disable
// ()

void UBlockyGraphWidget::Disable()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.Disable");

	UBlockyGraphWidget_Disable_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.DeleteVariableListItem
// ()
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyGraphWidget::DeleteVariableListItem(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.DeleteVariableListItem");

	UBlockyGraphWidget_DeleteVariableListItem_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.DeleteSelected
// ()

void UBlockyGraphWidget::DeleteSelected()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.DeleteSelected");

	UBlockyGraphWidget_DeleteSelected_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.DeleteCustom
// ()

void UBlockyGraphWidget::DeleteCustom()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.DeleteCustom");

	UBlockyGraphWidget_DeleteCustom_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.DefineCustom
// ()

void UBlockyGraphWidget::DefineCustom()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.DefineCustom");

	UBlockyGraphWidget_DefineCustom_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.Define
// ()

void UBlockyGraphWidget::Define()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.Define");

	UBlockyGraphWidget_Define_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.Copy
// ()

void UBlockyGraphWidget::Copy()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.Copy");

	UBlockyGraphWidget_Copy_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.Comment
// ()

void UBlockyGraphWidget::Comment()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.Comment");

	UBlockyGraphWidget_Comment_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.CollectListItem
// ()
// Parameters:
// bool                           bCollect                       (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyGraphWidget::CollectListItem(bool bCollect)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.CollectListItem");

	UBlockyGraphWidget_CollectListItem_Params params;
	params.bCollect = bCollect;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.Clone
// ()

void UBlockyGraphWidget::Clone()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.Clone");

	UBlockyGraphWidget_Clone_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.ClearUndoRedoDatas
// ()

void UBlockyGraphWidget::ClearUndoRedoDatas()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.ClearUndoRedoDatas");

	UBlockyGraphWidget_ClearUndoRedoDatas_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.ClearTextSizeCache
// ()

void UBlockyGraphWidget::ClearTextSizeCache()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.ClearTextSizeCache");

	UBlockyGraphWidget_ClearTextSizeCache_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.ClearLog
// ()

void UBlockyGraphWidget::ClearLog()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.ClearLog");

	UBlockyGraphWidget_ClearLog_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.CanvasPosToViewPos
// ()
// Parameters:
// struct FVector2D               Postion                        (Parm, IsPlainOldData)
// struct FVector2D               ReturnValue                    (Parm, OutParm, ReturnParm, IsPlainOldData)

struct FVector2D UBlockyGraphWidget::CanvasPosToViewPos(const struct FVector2D& Postion)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.CanvasPosToViewPos");

	UBlockyGraphWidget_CanvasPosToViewPos_Params params;
	params.Postion = Postion;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyGraphWidget.BlockyLog_Show
// ()
// Parameters:
// EBlockyLogMsgMode              Mode                           (Parm, ZeroConstructor, IsPlainOldData)
// class UBlockBase*              BlockSource                    (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 SlotID                         (Parm, ZeroConstructor)
// struct FString                 Info                           (Parm, ZeroConstructor)

void UBlockyGraphWidget::BlockyLog_Show(EBlockyLogMsgMode Mode, class UBlockBase* BlockSource, const struct FString& SlotID, const struct FString& Info)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.BlockyLog_Show");

	UBlockyGraphWidget_BlockyLog_Show_Params params;
	params.Mode = Mode;
	params.BlockSource = BlockSource;
	params.SlotID = SlotID;
	params.Info = Info;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.AsyncLoadGraphFromBin
// ()
// Parameters:
// TArray<unsigned char>          GraphBinContent                (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<unsigned char>          GlobalVarBinContent            (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBlockyGraphWidget::AsyncLoadGraphFromBin(TArray<unsigned char> GraphBinContent, TArray<unsigned char> GlobalVarBinContent)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.AsyncLoadGraphFromBin");

	UBlockyGraphWidget_AsyncLoadGraphFromBin_Params params;
	params.GraphBinContent = GraphBinContent;
	params.GlobalVarBinContent = GlobalVarBinContent;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.AddSubGraph
// ()
// Parameters:
// struct FString                 InName                         (Parm, ZeroConstructor)
// struct FString                 InType                         (Parm, ZeroConstructor)

void UBlockyGraphWidget::AddSubGraph(const struct FString& InName, const struct FString& InType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.AddSubGraph");

	UBlockyGraphWidget_AddSubGraph_Params params;
	params.InName = InName;
	params.InType = InType;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGraphWidget.AddGraph
// ()
// Parameters:
// struct FString                 InName                         (Parm, ZeroConstructor)
// struct FString                 InType                         (Parm, ZeroConstructor)
// class UBlockyGraph*            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UBlockyGraph* UBlockyGraphWidget::AddGraph(const struct FString& InName, const struct FString& InType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.AddGraph");

	UBlockyGraphWidget_AddGraph_Params params;
	params.InName = InName;
	params.InType = InType;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyGraphWidget.AddGlobalComment
// ()

void UBlockyGraphWidget::AddGlobalComment()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGraphWidget.AddGlobalComment");

	UBlockyGraphWidget_AddGlobalComment_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyGroupWidget.GetGroupContainer
// ()
// Parameters:
// class UPanelWidget*            ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UPanelWidget* UBlockyGroupWidget::GetGroupContainer()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGroupWidget.GetGroupContainer");

	UBlockyGroupWidget_GetGroupContainer_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyGroupWidget.AddGroupItem
// ()

void UBlockyGroupWidget::AddGroupItem()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyGroupWidget.AddGroupItem");

	UBlockyGroupWidget_AddGroupItem_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyIntegerWidget.SetText
// ()
// Parameters:
// struct FString                 Value                          (Parm, ZeroConstructor)

void UBlockyIntegerWidget::SetText(const struct FString& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyIntegerWidget.SetText");

	UBlockyIntegerWidget_SetText_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyIntegerWidget.SetResult
// ()
// Parameters:
// struct FString                 Value                          (Parm, ZeroConstructor)

void UBlockyIntegerWidget::SetResult(const struct FString& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyIntegerWidget.SetResult");

	UBlockyIntegerWidget_SetResult_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyIntegerWidget.SetNegativeEnable
// ()
// Parameters:
// bool                           Enable                         (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyIntegerWidget::SetNegativeEnable(bool Enable)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyIntegerWidget.SetNegativeEnable");

	UBlockyIntegerWidget_SetNegativeEnable_Params params;
	params.Enable = Enable;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLogItemWidget.SetShowWarn
// ()
// Parameters:
// struct FString                 Warn                           (Parm, ZeroConstructor)

void UBlockyLogItemWidget::SetShowWarn(const struct FString& Warn)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLogItemWidget.SetShowWarn");

	UBlockyLogItemWidget_SetShowWarn_Params params;
	params.Warn = Warn;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLogItemWidget.SetShowInfo
// ()
// Parameters:
// struct FString                 Info                           (Parm, ZeroConstructor)

void UBlockyLogItemWidget::SetShowInfo(const struct FString& Info)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLogItemWidget.SetShowInfo");

	UBlockyLogItemWidget_SetShowInfo_Params params;
	params.Info = Info;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLogItemWidget.SetShowError
// ()
// Parameters:
// struct FString                 Error                          (Parm, ZeroConstructor)

void UBlockyLogItemWidget::SetShowError(const struct FString& Error)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLogItemWidget.SetShowError");

	UBlockyLogItemWidget_SetShowError_Params params;
	params.Error = Error;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLogItemWidget.SetActiveWidgetIndex
// ()
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLogItemWidget::SetActiveWidgetIndex(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLogItemWidget.SetActiveWidgetIndex");

	UBlockyLogItemWidget_SetActiveWidgetIndex_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLogItemWidget.OnClickBtnToBlock
// ()

void UBlockyLogItemWidget::OnClickBtnToBlock()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLogItemWidget.OnClickBtnToBlock");

	UBlockyLogItemWidget_OnClickBtnToBlock_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLogItemWidget.GetTextBlockWarn
// ()
// Parameters:
// class UTextBlock*              ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UTextBlock* UBlockyLogItemWidget::GetTextBlockWarn()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLogItemWidget.GetTextBlockWarn");

	UBlockyLogItemWidget_GetTextBlockWarn_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLogItemWidget.GetTextBlockInfo
// ()
// Parameters:
// class UTextBlock*              ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UTextBlock* UBlockyLogItemWidget::GetTextBlockInfo()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLogItemWidget.GetTextBlockInfo");

	UBlockyLogItemWidget_GetTextBlockInfo_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLogItemWidget.GetTextBlockError
// ()
// Parameters:
// class UTextBlock*              ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UTextBlock* UBlockyLogItemWidget::GetTextBlockError()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLogItemWidget.GetTextBlockError");

	UBlockyLogItemWidget_GetTextBlockError_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLogItemWidget.GetActiveWidgetIndex
// ()
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBlockyLogItemWidget::GetActiveWidgetIndex()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLogItemWidget.GetActiveWidgetIndex");

	UBlockyLogItemWidget_GetActiveWidgetIndex_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLogWidget.ShowLog
// ()

void UBlockyLogWidget::ShowLog()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLogWidget.ShowLog");

	UBlockyLogWidget_ShowLog_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLogWidget.SetBtnWarnText
// ()
// Parameters:
// struct FString                 Warn                           (Parm, ZeroConstructor)

void UBlockyLogWidget::SetBtnWarnText(const struct FString& Warn)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLogWidget.SetBtnWarnText");

	UBlockyLogWidget_SetBtnWarnText_Params params;
	params.Warn = Warn;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLogWidget.SetBtnInfoText
// ()
// Parameters:
// struct FString                 Info                           (Parm, ZeroConstructor)

void UBlockyLogWidget::SetBtnInfoText(const struct FString& Info)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLogWidget.SetBtnInfoText");

	UBlockyLogWidget_SetBtnInfoText_Params params;
	params.Info = Info;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLogWidget.SetBtnErrorText
// ()
// Parameters:
// struct FString                 Error                          (Parm, ZeroConstructor)

void UBlockyLogWidget::SetBtnErrorText(const struct FString& Error)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLogWidget.SetBtnErrorText");

	UBlockyLogWidget_SetBtnErrorText_Params params;
	params.Error = Error;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLogWidget.OnClickWarnShow
// ()

void UBlockyLogWidget::OnClickWarnShow()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLogWidget.OnClickWarnShow");

	UBlockyLogWidget_OnClickWarnShow_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLogWidget.OnClickInfoShow
// ()

void UBlockyLogWidget::OnClickInfoShow()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLogWidget.OnClickInfoShow");

	UBlockyLogWidget_OnClickInfoShow_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLogWidget.OnClickErrorShow
// ()

void UBlockyLogWidget::OnClickErrorShow()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLogWidget.OnClickErrorShow");

	UBlockyLogWidget_OnClickErrorShow_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLogWidget.OnClickAllShow
// ()

void UBlockyLogWidget::OnClickAllShow()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLogWidget.OnClickAllShow");

	UBlockyLogWidget_OnClickAllShow_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLogWidget.GetLogContainer
// ()
// Parameters:
// class UPanelWidget*            ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UPanelWidget* UBlockyLogWidget::GetLogContainer()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLogWidget.GetLogContainer");

	UBlockyLogWidget_GetLogContainer_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLogWidget.GetItemTextWidth
// ()
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UBlockyLogWidget::GetItemTextWidth()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLogWidget.GetItemTextWidth");

	UBlockyLogWidget_GetItemTextWidth_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLogWidget.GetBtnWarnText
// ()
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBlockyLogWidget::GetBtnWarnText()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLogWidget.GetBtnWarnText");

	UBlockyLogWidget_GetBtnWarnText_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLogWidget.GetBtnInfoText
// ()
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBlockyLogWidget::GetBtnInfoText()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLogWidget.GetBtnInfoText");

	UBlockyLogWidget_GetBtnInfoText_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLogWidget.GetBtnErrorText
// ()
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBlockyLogWidget::GetBtnErrorText()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLogWidget.GetBtnErrorText");

	UBlockyLogWidget_GetBtnErrorText_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLuaLoopScrollBase.UserScrolled
// ()
// Parameters:
// float                          Offset                         (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLuaLoopScrollBase::UserScrolled(float Offset)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase.UserScrolled");

	UBlockyLuaLoopScrollBase_UserScrolled_Params params;
	params.Offset = Offset;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLuaLoopScrollBase.SetItemType
// ()
// Parameters:
// class UClass*                  N__ItemType                    (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLuaLoopScrollBase::SetItemType(class UClass* N__ItemType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase.SetItemType");

	UBlockyLuaLoopScrollBase_SetItemType_Params params;
	params.N__ItemType = N__ItemType;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLuaLoopScrollBase.SetItemCount
// ()
// Parameters:
// int                            Count                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockyLuaLoopScrollBase::SetItemCount(int Count)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase.SetItemCount");

	UBlockyLuaLoopScrollBase_SetItemCount_Params params;
	params.Count = Count;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLuaLoopScrollBase.RemoveItem
// ()
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLuaLoopScrollBase::RemoveItem(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase.RemoveItem");

	UBlockyLuaLoopScrollBase_RemoveItem_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLuaLoopScrollBase.RefreshItem
// ()
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockyLuaLoopScrollBase::RefreshItem(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase.RefreshItem");

	UBlockyLuaLoopScrollBase_RefreshItem_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLuaLoopScrollBase.RefreshAllItems
// ()

void UBlockyLuaLoopScrollBase::RefreshAllItems()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase.RefreshAllItems");

	UBlockyLuaLoopScrollBase_RefreshAllItems_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLuaLoopScrollBase.Push
// ()

void UBlockyLuaLoopScrollBase::Push()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase.Push");

	UBlockyLuaLoopScrollBase_Push_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLuaLoopScrollBase.Pop
// ()

void UBlockyLuaLoopScrollBase::Pop()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase.Pop");

	UBlockyLuaLoopScrollBase_Pop_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// DelegateFunction BlockyLua.BlockyLuaLoopScrollBase.OnRefreshItem__DelegateSignature
// ()
// Parameters:
// class UWidget*                 Item                           (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLuaLoopScrollBase::OnRefreshItem__DelegateSignature(class UWidget* Item, int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction BlockyLua.BlockyLuaLoopScrollBase.OnRefreshItem__DelegateSignature");

	UBlockyLuaLoopScrollBase_OnRefreshItem__DelegateSignature_Params params;
	params.Item = Item;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// DelegateFunction BlockyLua.BlockyLuaLoopScrollBase.OnItemCreated__DelegateSignature
// ()
// Parameters:
// class UWidget*                 Item                           (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLuaLoopScrollBase::OnItemCreated__DelegateSignature(class UWidget* Item, int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction BlockyLua.BlockyLuaLoopScrollBase.OnItemCreated__DelegateSignature");

	UBlockyLuaLoopScrollBase_OnItemCreated__DelegateSignature_Params params;
	params.Item = Item;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// DelegateFunction BlockyLua.BlockyLuaLoopScrollBase.OnChangeData__DelegateSignature
// ()
// Parameters:
// class UWidget*                 Item                           (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Key                            (Parm, ZeroConstructor)

void UBlockyLuaLoopScrollBase::OnChangeData__DelegateSignature(class UWidget* Item, int Index, const struct FString& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction BlockyLua.BlockyLuaLoopScrollBase.OnChangeData__DelegateSignature");

	UBlockyLuaLoopScrollBase_OnChangeData__DelegateSignature_Params params;
	params.Item = Item;
	params.Index = Index;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLuaLoopScrollBase.InsertItem
// ()
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLuaLoopScrollBase::InsertItem(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase.InsertItem");

	UBlockyLuaLoopScrollBase_InsertItem_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLuaLoopScrollBase.GetWidgetIndex
// ()
// Parameters:
// class UWidget*                 Item                           (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBlockyLuaLoopScrollBase::GetWidgetIndex(class UWidget* Item)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase.GetWidgetIndex");

	UBlockyLuaLoopScrollBase_GetWidgetIndex_Params params;
	params.Item = Item;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLuaLoopScrollBase.GetItemCount
// ()
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBlockyLuaLoopScrollBase::GetItemCount()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase.GetItemCount");

	UBlockyLuaLoopScrollBase_GetItemCount_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLuaLoopScrollBase.GetIndexOfWidget
// ()
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// class UWidget*                 ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UWidget* UBlockyLuaLoopScrollBase::GetIndexOfWidget(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase.GetIndexOfWidget");

	UBlockyLuaLoopScrollBase_GetIndexOfWidget_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLuaLoopScrollBase.ChangeData
// ()
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Key                            (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockyLuaLoopScrollBase::ChangeData(int Index, const struct FString& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase.ChangeData");

	UBlockyLuaLoopScrollBase_ChangeData_Params params;
	params.Index = Index;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLuaLoopScrollBase.CallTick
// ()
// Parameters:
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLuaLoopScrollBase::CallTick(float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase.CallTick");

	UBlockyLuaLoopScrollBase_CallTick_Params params;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLuaLoopScrollBase.AutoSize
// ()
// Parameters:
// bool                           bAutoSize                      (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLuaLoopScrollBase::AutoSize(bool bAutoSize)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase.AutoSize");

	UBlockyLuaLoopScrollBase_AutoSize_Params params;
	params.bAutoSize = bAutoSize;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.UserScrolled
// ()
// Parameters:
// float                          Offset                         (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLuaLoopScrollBase_MultiItem::UserScrolled(float Offset)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.UserScrolled");

	UBlockyLuaLoopScrollBase_MultiItem_UserScrolled_Params params;
	params.Offset = Offset;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.SetItemType
// ()
// Parameters:
// TArray<class UClass*>          TypeArray                      (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBlockyLuaLoopScrollBase_MultiItem::SetItemType(TArray<class UClass*> TypeArray)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.SetItemType");

	UBlockyLuaLoopScrollBase_MultiItem_SetItemType_Params params;
	params.TypeArray = TypeArray;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.SetItemCount
// ()
// Parameters:
// int                            Count                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockyLuaLoopScrollBase_MultiItem::SetItemCount(int Count)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.SetItemCount");

	UBlockyLuaLoopScrollBase_MultiItem_SetItemCount_Params params;
	params.Count = Count;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.RemoveItem
// ()
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLuaLoopScrollBase_MultiItem::RemoveItem(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.RemoveItem");

	UBlockyLuaLoopScrollBase_MultiItem_RemoveItem_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.RefreshItem
// ()
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockyLuaLoopScrollBase_MultiItem::RefreshItem(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.RefreshItem");

	UBlockyLuaLoopScrollBase_MultiItem_RefreshItem_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.RefreshAllItems
// ()

void UBlockyLuaLoopScrollBase_MultiItem::RefreshAllItems()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.RefreshAllItems");

	UBlockyLuaLoopScrollBase_MultiItem_RefreshAllItems_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.Push
// ()
// Parameters:
// class UClass*                  Type                           (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLuaLoopScrollBase_MultiItem::Push(class UClass* Type)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.Push");

	UBlockyLuaLoopScrollBase_MultiItem_Push_Params params;
	params.Type = Type;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.Pop
// ()

void UBlockyLuaLoopScrollBase_MultiItem::Pop()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.Pop");

	UBlockyLuaLoopScrollBase_MultiItem_Pop_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// DelegateFunction BlockyLua.BlockyLuaLoopScrollBase_MultiItem.OnRefreshItem__DelegateSignature
// ()
// Parameters:
// class UWidget*                 Item                           (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLuaLoopScrollBase_MultiItem::OnRefreshItem__DelegateSignature(class UWidget* Item, int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction BlockyLua.BlockyLuaLoopScrollBase_MultiItem.OnRefreshItem__DelegateSignature");

	UBlockyLuaLoopScrollBase_MultiItem_OnRefreshItem__DelegateSignature_Params params;
	params.Item = Item;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// DelegateFunction BlockyLua.BlockyLuaLoopScrollBase_MultiItem.OnItemCreated__DelegateSignature
// ()
// Parameters:
// class UWidget*                 Item                           (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLuaLoopScrollBase_MultiItem::OnItemCreated__DelegateSignature(class UWidget* Item, int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction BlockyLua.BlockyLuaLoopScrollBase_MultiItem.OnItemCreated__DelegateSignature");

	UBlockyLuaLoopScrollBase_MultiItem_OnItemCreated__DelegateSignature_Params params;
	params.Item = Item;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// DelegateFunction BlockyLua.BlockyLuaLoopScrollBase_MultiItem.OnChangeData__DelegateSignature
// ()
// Parameters:
// class UWidget*                 Item                           (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Key                            (Parm, ZeroConstructor)

void UBlockyLuaLoopScrollBase_MultiItem::OnChangeData__DelegateSignature(class UWidget* Item, int Index, const struct FString& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction BlockyLua.BlockyLuaLoopScrollBase_MultiItem.OnChangeData__DelegateSignature");

	UBlockyLuaLoopScrollBase_MultiItem_OnChangeData__DelegateSignature_Params params;
	params.Item = Item;
	params.Index = Index;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.InsertItem
// ()
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// class UClass*                  Type                           (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLuaLoopScrollBase_MultiItem::InsertItem(int Index, class UClass* Type)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.InsertItem");

	UBlockyLuaLoopScrollBase_MultiItem_InsertItem_Params params;
	params.Index = Index;
	params.Type = Type;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.GetWidgetIndex
// ()
// Parameters:
// class UWidget*                 Item                           (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBlockyLuaLoopScrollBase_MultiItem::GetWidgetIndex(class UWidget* Item)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.GetWidgetIndex");

	UBlockyLuaLoopScrollBase_MultiItem_GetWidgetIndex_Params params;
	params.Item = Item;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.GetItemCount
// ()
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBlockyLuaLoopScrollBase_MultiItem::GetItemCount()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.GetItemCount");

	UBlockyLuaLoopScrollBase_MultiItem_GetItemCount_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.GetIndexOfWidget
// ()
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// class UWidget*                 ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UWidget* UBlockyLuaLoopScrollBase_MultiItem::GetIndexOfWidget(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.GetIndexOfWidget");

	UBlockyLuaLoopScrollBase_MultiItem_GetIndexOfWidget_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.ClearItems
// ()

void UBlockyLuaLoopScrollBase_MultiItem::ClearItems()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.ClearItems");

	UBlockyLuaLoopScrollBase_MultiItem_ClearItems_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.ChangeData
// ()
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Key                            (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockyLuaLoopScrollBase_MultiItem::ChangeData(int Index, const struct FString& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.ChangeData");

	UBlockyLuaLoopScrollBase_MultiItem_ChangeData_Params params;
	params.Index = Index;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.CallTick
// ()
// Parameters:
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLuaLoopScrollBase_MultiItem::CallTick(float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.CallTick");

	UBlockyLuaLoopScrollBase_MultiItem_CallTick_Params params;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.AutoSize
// ()
// Parameters:
// bool                           bAutoSize                      (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLuaLoopScrollBase_MultiItem::AutoSize(bool bAutoSize)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBase_MultiItem.AutoSize");

	UBlockyLuaLoopScrollBase_MultiItem_AutoSize_Params params;
	params.bAutoSize = bAutoSize;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLuaLoopScrollBox.ScrollToItem
// ()
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLuaLoopScrollBox::ScrollToItem(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBox.ScrollToItem");

	UBlockyLuaLoopScrollBox_ScrollToItem_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLuaLoopScrollBox_MultiItem.ScrollToItem
// ()
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLuaLoopScrollBox_MultiItem::ScrollToItem(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBox_MultiItem.ScrollToItem");

	UBlockyLuaLoopScrollBox_MultiItem_ScrollToItem_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLuaLoopScrollBox_MultiItem.BP_UserScrolled
// ()
// Parameters:
// float                          Offset                         (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLuaLoopScrollBox_MultiItem::BP_UserScrolled(float Offset)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBox_MultiItem.BP_UserScrolled");

	UBlockyLuaLoopScrollBox_MultiItem_BP_UserScrolled_Params params;
	params.Offset = Offset;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLuaLoopScrollBox_MultiItem.BP_PreventScrollOutOfSize
// ()
// Parameters:
// bool                           bScroll                        (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockyLuaLoopScrollBox_MultiItem::BP_PreventScrollOutOfSize(bool bScroll)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBox_MultiItem.BP_PreventScrollOutOfSize");

	UBlockyLuaLoopScrollBox_MultiItem_BP_PreventScrollOutOfSize_Params params;
	params.bScroll = bScroll;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLuaLoopScrollBox_MultiItem.BP_GetContentSize
// ()
// Parameters:
// float                          ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

float UBlockyLuaLoopScrollBox_MultiItem::BP_GetContentSize()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollBox_MultiItem.BP_GetContentSize");

	UBlockyLuaLoopScrollBox_MultiItem_BP_GetContentSize_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLuaLoopScrollGrid.ScrollToItem
// ()
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLuaLoopScrollGrid::ScrollToItem(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLuaLoopScrollGrid.ScrollToItem");

	UBlockyLuaLoopScrollGrid_ScrollToItem_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyMenuItemWidget.SetSelected
// ()
// Parameters:
// bool                           IsSelected                     (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyMenuItemWidget::SetSelected(bool IsSelected)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyMenuItemWidget.SetSelected");

	UBlockyMenuItemWidget_SetSelected_Params params;
	params.IsSelected = IsSelected;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyMenuItemWidget.OnClick
// ()

void UBlockyMenuItemWidget::OnClick()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyMenuItemWidget.OnClick");

	UBlockyMenuItemWidget_OnClick_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyMenuItemWidget.InitWithItemObject
// ()
// Parameters:
// class UBlockyMenuItemObject*   Item                           (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UBlockyMenuItemWidget::InitWithItemObject(class UBlockyMenuItemObject* Item)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyMenuItemWidget.InitWithItemObject");

	UBlockyMenuItemWidget_InitWithItemObject_Params params;
	params.Item = Item;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyMenuItemWidget.InitTextToShow
// ()

void UBlockyMenuItemWidget::InitTextToShow()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyMenuItemWidget.InitTextToShow");

	UBlockyMenuItemWidget_InitTextToShow_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyMenuWidget.SelectMenu
// ()
// Parameters:
// class UBlockyMenuItemWidget*   MenuItemWidget                 (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockyMenuWidget::SelectMenu(class UBlockyMenuItemWidget* MenuItemWidget)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyMenuWidget.SelectMenu");

	UBlockyMenuWidget_SelectMenu_Params params;
	params.MenuItemWidget = MenuItemWidget;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyMenuWidget.OnAddMenuItemWidget
// ()
// Parameters:
// class UBlockyMenuItemWidget*   MenuItemWidget                 (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBlockyMenuWidget::OnAddMenuItemWidget(class UBlockyMenuItemWidget* MenuItemWidget)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyMenuWidget.OnAddMenuItemWidget");

	UBlockyMenuWidget_OnAddMenuItemWidget_Params params;
	params.MenuItemWidget = MenuItemWidget;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyMenuWidget.GetMenuContainer
// ()
// Parameters:
// class UPanelWidget*            ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UPanelWidget* UBlockyMenuWidget::GetMenuContainer()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyMenuWidget.GetMenuContainer");

	UBlockyMenuWidget_GetMenuContainer_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyPresetItemWidget.SetPresetDesc_BP
// ()
// Parameters:
// class UPresetDesc*             PresetDesc                     (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyPresetItemWidget::SetPresetDesc_BP(class UPresetDesc* PresetDesc)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyPresetItemWidget.SetPresetDesc_BP");

	UBlockyPresetItemWidget_SetPresetDesc_BP_Params params;
	params.PresetDesc = PresetDesc;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyPresetItemWidget.SetImageShowIcon
// ()
// Parameters:
// class UImage*                  Image                          (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBlockyPresetItemWidget::SetImageShowIcon(class UImage* Image)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyPresetItemWidget.SetImageShowIcon");

	UBlockyPresetItemWidget_SetImageShowIcon_Params params;
	params.Image = Image;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyPresetItemWidget.GetPresetDescCode
// ()
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBlockyPresetItemWidget::GetPresetDescCode()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyPresetItemWidget.GetPresetDescCode");

	UBlockyPresetItemWidget_GetPresetDescCode_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyPresetWidget.SetResult
// ()
// Parameters:
// class UPresetDesc*             Value                          (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UBlockyPresetWidget::SetResult(class UPresetDesc* Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyPresetWidget.SetResult");

	UBlockyPresetWidget_SetResult_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyPresetWidget.SetPresets
// ()
// Parameters:
// TArray<class UPresetDesc*>     Presets                        (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBlockyPresetWidget::SetPresets(TArray<class UPresetDesc*> Presets)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyPresetWidget.SetPresets");

	UBlockyPresetWidget_SetPresets_Params params;
	params.Presets = Presets;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyPresetWidget.ResetMenuItem
// ()

void UBlockyPresetWidget::ResetMenuItem()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyPresetWidget.ResetMenuItem");

	UBlockyPresetWidget_ResetMenuItem_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyPresetWidget.OnFilterBtnClick
// ()
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBlockyPresetWidget::OnFilterBtnClick()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyPresetWidget.OnFilterBtnClick");

	UBlockyPresetWidget_OnFilterBtnClick_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyPresetWidget.LoopScrollBoxFilterStr
// ()
// Parameters:
// struct FString                 filter                         (Parm, ZeroConstructor)

void UBlockyPresetWidget::LoopScrollBoxFilterStr(const struct FString& filter)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyPresetWidget.LoopScrollBoxFilterStr");

	UBlockyPresetWidget_LoopScrollBoxFilterStr_Params params;
	params.filter = filter;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyPresetWidget.LoopScrollBoxFilterByTag
// ()
// Parameters:
// TMap<int, struct FIntArrayWrapper> Tags                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)
// TArray<struct FString>         curTagsStr                     (Parm, ZeroConstructor)

void UBlockyPresetWidget::LoopScrollBoxFilterByTag(TMap<int, struct FIntArrayWrapper> Tags, TArray<struct FString> curTagsStr)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyPresetWidget.LoopScrollBoxFilterByTag");

	UBlockyPresetWidget_LoopScrollBoxFilterByTag_Params params;
	params.Tags = Tags;
	params.curTagsStr = curTagsStr;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyPresetWidget.InitPresets
// ()

void UBlockyPresetWidget::InitPresets()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyPresetWidget.InitPresets");

	UBlockyPresetWidget_InitPresets_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyPresetWidget.GetPresetDesc
// ()
// Parameters:
// class UPresetDesc*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPresetDesc* UBlockyPresetWidget::GetPresetDesc()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyPresetWidget.GetPresetDesc");

	UBlockyPresetWidget_GetPresetDesc_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyPresetWidget.GetLoopScrollBox
// ()
// Parameters:
// class UScrollBox*              ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UScrollBox* UBlockyPresetWidget::GetLoopScrollBox()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyPresetWidget.GetLoopScrollBox");

	UBlockyPresetWidget_GetLoopScrollBox_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyPresetWidget.GetIsIconWidget
// ()
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockyPresetWidget::GetIsIconWidget()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyPresetWidget.GetIsIconWidget");

	UBlockyPresetWidget_GetIsIconWidget_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyPresetWidget.ClearSearchText
// ()

void UBlockyPresetWidget::ClearSearchText()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyPresetWidget.ClearSearchText");

	UBlockyPresetWidget_ClearSearchText_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyRichTextBlock.SetText
// ()
// Parameters:
// struct FText                   InText                         (ConstParm, Parm, OutParm, ReferenceParm)

void UBlockyRichTextBlock::SetText(const struct FText& InText)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyRichTextBlock.SetText");

	UBlockyRichTextBlock_SetText_Params params;
	params.InText = InText;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyRichTextBlock.GetText
// ()
// Parameters:
// struct FText                   ReturnValue                    (Parm, OutParm, ReturnParm)

struct FText UBlockyRichTextBlock::GetText()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyRichTextBlock.GetText");

	UBlockyRichTextBlock_GetText_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockySearchResultPanel.UpdateGraphContentSize
// ()

void UBlockySearchResultPanel::UpdateGraphContentSize()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchResultPanel.UpdateGraphContentSize");

	UBlockySearchResultPanel_UpdateGraphContentSize_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchResultPanel.ToggleGraphResults
// ()
// Parameters:
// class UBlockyGraph*            InGraph                        (Parm, ZeroConstructor, IsPlainOldData)

void UBlockySearchResultPanel::ToggleGraphResults(class UBlockyGraph* InGraph)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchResultPanel.ToggleGraphResults");

	UBlockySearchResultPanel_ToggleGraphResults_Params params;
	params.InGraph = InGraph;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchResultPanel.ScrollToCategory
// ()
// Parameters:
// int                            CategoryIndex                  (Parm, ZeroConstructor, IsPlainOldData)
// bool                           GraphCategory                  (Parm, ZeroConstructor, IsPlainOldData)

void UBlockySearchResultPanel::ScrollToCategory(int CategoryIndex, bool GraphCategory)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchResultPanel.ScrollToCategory");

	UBlockySearchResultPanel_ScrollToCategory_Params params;
	params.CategoryIndex = CategoryIndex;
	params.GraphCategory = GraphCategory;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchResultPanel.RefreshGraphBlocksWidgets
// ()

void UBlockySearchResultPanel::RefreshGraphBlocksWidgets()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchResultPanel.RefreshGraphBlocksWidgets");

	UBlockySearchResultPanel_RefreshGraphBlocksWidgets_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchResultPanel.OnGraphBlocksCreated
// ()
// Parameters:
// class UWidget*                 Widget                         (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockySearchResultPanel::OnGraphBlocksCreated(class UWidget* Widget, int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchResultPanel.OnGraphBlocksCreated");

	UBlockySearchResultPanel_OnGraphBlocksCreated_Params params;
	params.Widget = Widget;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchResultPanel.FocusToBlock
// ()
// Parameters:
// class UBlockyGraph*            InGraph                        (Parm, ZeroConstructor, IsPlainOldData)
// class UBlockBase*              InBlock                        (Parm, ZeroConstructor, IsPlainOldData)

void UBlockySearchResultPanel::FocusToBlock(class UBlockyGraph* InGraph, class UBlockBase* InBlock)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchResultPanel.FocusToBlock");

	UBlockySearchResultPanel_FocusToBlock_Params params;
	params.InGraph = InGraph;
	params.InBlock = InBlock;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchResultPanel.FilterOutSearchResultToShow
// ()
// Parameters:
// ESearchResultVisibleType       VisibleType                    (Parm, ZeroConstructor, IsPlainOldData)

void UBlockySearchResultPanel::FilterOutSearchResultToShow(ESearchResultVisibleType VisibleType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchResultPanel.FilterOutSearchResultToShow");

	UBlockySearchResultPanel_FilterOutSearchResultToShow_Params params;
	params.VisibleType = VisibleType;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchResultPanel.BP_ScrollYOffset
// ()
// Parameters:
// int                            DeltaY                         (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockySearchResultPanel::BP_ScrollYOffset(int DeltaY)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchResultPanel.BP_ScrollYOffset");

	UBlockySearchResultPanel_BP_ScrollYOffset_Params params;
	params.DeltaY = DeltaY;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockySearchResults_GraphItemWidget.OnClickedBlock
// ()

void UBlockySearchResults_GraphItemWidget::OnClickedBlock()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchResults_GraphItemWidget.OnClickedBlock");

	UBlockySearchResults_GraphItemWidget_OnClickedBlock_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchResults_GraphItemWidget.OnBlockWidgetSelected
// ()
// Parameters:
// bool                           bSelected                      (Parm, ZeroConstructor, IsPlainOldData)

void UBlockySearchResults_GraphItemWidget::OnBlockWidgetSelected(bool bSelected)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchResults_GraphItemWidget.OnBlockWidgetSelected");

	UBlockySearchResults_GraphItemWidget_OnBlockWidgetSelected_Params params;
	params.bSelected = bSelected;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchResults_GraphItemWidget.MarkSearchingStringWithColor
// ()
// Parameters:
// struct FString                 InputString                    (Parm, ZeroConstructor)
// struct FString                 Target                         (Parm, ZeroConstructor)
// struct FString                 ColorString                    (Parm, ZeroConstructor)
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBlockySearchResults_GraphItemWidget::MarkSearchingStringWithColor(const struct FString& InputString, const struct FString& Target, const struct FString& ColorString)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchResults_GraphItemWidget.MarkSearchingStringWithColor");

	UBlockySearchResults_GraphItemWidget_MarkSearchingStringWithColor_Params params;
	params.InputString = InputString;
	params.Target = Target;
	params.ColorString = ColorString;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockySearchResults_GraphItemWidget.IsSearchUseCase
// ()
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockySearchResults_GraphItemWidget::IsSearchUseCase()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchResults_GraphItemWidget.IsSearchUseCase");

	UBlockySearchResults_GraphItemWidget_IsSearchUseCase_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockySearchResults_GraphItemWidget.GetKeyWordColor
// ()
// Parameters:
// struct FString                 ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

struct FString UBlockySearchResults_GraphItemWidget::GetKeyWordColor()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchResults_GraphItemWidget.GetKeyWordColor");

	UBlockySearchResults_GraphItemWidget_GetKeyWordColor_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockySearchResults_GraphWidget.ToggleGraphResultsCollapse
// ()

void UBlockySearchResults_GraphWidget::ToggleGraphResultsCollapse()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchResults_GraphWidget.ToggleGraphResultsCollapse");

	UBlockySearchResults_GraphWidget_ToggleGraphResultsCollapse_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchResults_GraphWidget.OnSetGraphResultsCollapse
// ()
// Parameters:
// bool                           InCollapse                     (Parm, ZeroConstructor, IsPlainOldData)

void UBlockySearchResults_GraphWidget::OnSetGraphResultsCollapse(bool InCollapse)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchResults_GraphWidget.OnSetGraphResultsCollapse");

	UBlockySearchResults_GraphWidget_OnSetGraphResultsCollapse_Params params;
	params.InCollapse = InCollapse;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchResults_GraphWidget.OnRefreshDisplayNameView
// ()
// Parameters:
// struct FString                 InGraphDisplayName             (Parm, ZeroConstructor)

void UBlockySearchResults_GraphWidget::OnRefreshDisplayNameView(const struct FString& InGraphDisplayName)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchResults_GraphWidget.OnRefreshDisplayNameView");

	UBlockySearchResults_GraphWidget_OnRefreshDisplayNameView_Params params;
	params.InGraphDisplayName = InGraphDisplayName;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchResultsTab.OnSetSelected
// ()
// Parameters:
// bool                           bSelected                      (Parm, ZeroConstructor, IsPlainOldData)

void UBlockySearchResultsTab::OnSetSelected(bool bSelected)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchResultsTab.OnSetSelected");

	UBlockySearchResultsTab_OnSetSelected_Params params;
	params.bSelected = bSelected;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchWidget.StoreLastSelectedMenuItems
// ()
// Parameters:
// bool                           OverrideLastData               (Parm, ZeroConstructor, IsPlainOldData)

void UBlockySearchWidget::StoreLastSelectedMenuItems(bool OverrideLastData)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.StoreLastSelectedMenuItems");

	UBlockySearchWidget_StoreLastSelectedMenuItems_Params params;
	params.OverrideLastData = OverrideLastData;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchWidget.ShouldCommitString
// ()
// Parameters:
// struct FText                   Value                          (ConstParm, Parm, OutParm, ReferenceParm)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockySearchWidget::ShouldCommitString(const struct FText& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.ShouldCommitString");

	UBlockySearchWidget_ShouldCommitString_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockySearchWidget.SetSearchHistories
// ()
// Parameters:
// TArray<struct FString>         searchArr                      (Parm, ZeroConstructor)

void UBlockySearchWidget::SetSearchHistories(TArray<struct FString> searchArr)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.SetSearchHistories");

	UBlockySearchWidget_SetSearchHistories_Params params;
	params.searchArr = searchArr;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchWidget.SetResult
// ()
// Parameters:
// class UPresetDesc*             Value                          (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UBlockySearchWidget::SetResult(class UPresetDesc* Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.SetResult");

	UBlockySearchWidget_SetResult_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchWidget.SetGraphWidget
// ()
// Parameters:
// class UBlockyGraphWidget*      InGraphWidget                  (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBlockySearchWidget::SetGraphWidget(class UBlockyGraphWidget* InGraphWidget)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.SetGraphWidget");

	UBlockySearchWidget_SetGraphWidget_Params params;
	params.InGraphWidget = InGraphWidget;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchWidget.SearchMatchingResults
// ()
// Parameters:
// struct FString                 SearchStr                      (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockySearchWidget::SearchMatchingResults(const struct FString& SearchStr)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.SearchMatchingResults");

	UBlockySearchWidget_SearchMatchingResults_Params params;
	params.SearchStr = SearchStr;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockySearchWidget.ScrollToTabContent
// ()
// Parameters:
// class UBlockySearchResultsTab* NewSelectedTab                 (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)

void UBlockySearchWidget::ScrollToTabContent(class UBlockySearchResultsTab* NewSelectedTab)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.ScrollToTabContent");

	UBlockySearchWidget_ScrollToTabContent_Params params;
	params.NewSelectedTab = NewSelectedTab;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchWidget.SaveSearchHistories
// ()

void UBlockySearchWidget::SaveSearchHistories()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.SaveSearchHistories");

	UBlockySearchWidget_SaveSearchHistories_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchWidget.RevertLastSelectedMenuItem
// ()

void UBlockySearchWidget::RevertLastSelectedMenuItem()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.RevertLastSelectedMenuItem");

	UBlockySearchWidget_RevertLastSelectedMenuItem_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchWidget.RefreshTabContainerView
// ()

void UBlockySearchWidget::RefreshTabContainerView()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.RefreshTabContainerView");

	UBlockySearchWidget_RefreshTabContainerView_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchWidget.RefreshSearchResultsView
// ()

void UBlockySearchWidget::RefreshSearchResultsView()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.RefreshSearchResultsView");

	UBlockySearchWidget_RefreshSearchResultsView_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchWidget.LoadSearchHistories
// ()

void UBlockySearchWidget::LoadSearchHistories()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.LoadSearchHistories");

	UBlockySearchWidget_LoadSearchHistories_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchWidget.IsSearchUseCase
// ()
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockySearchWidget::IsSearchUseCase()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.IsSearchUseCase");

	UBlockySearchWidget_IsSearchUseCase_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockySearchWidget.InitLoopScroll
// ()
// Parameters:
// class UBlockyLoopScrollBox*    ScrollBox                      (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// TArray<class UPresetDesc*>     arrayPresets                   (Parm, ZeroConstructor)

void UBlockySearchWidget::InitLoopScroll(class UBlockyLoopScrollBox* ScrollBox, TArray<class UPresetDesc*> arrayPresets)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.InitLoopScroll");

	UBlockySearchWidget_InitLoopScroll_Params params;
	params.ScrollBox = ScrollBox;
	params.arrayPresets = arrayPresets;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchWidget.HasMenuSelected
// ()
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockySearchWidget::HasMenuSelected()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.HasMenuSelected");

	UBlockySearchWidget_HasMenuSelected_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockySearchWidget.HasAnySearchResults
// ()
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockySearchWidget::HasAnySearchResults()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.HasAnySearchResults");

	UBlockySearchWidget_HasAnySearchResults_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockySearchWidget.HasAnyHistory
// ()
// Parameters:
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockySearchWidget::HasAnyHistory()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.HasAnyHistory");

	UBlockySearchWidget_HasAnyHistory_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockySearchWidget.GetTotalSearchedNums
// ()
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBlockySearchWidget::GetTotalSearchedNums()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.GetTotalSearchedNums");

	UBlockySearchWidget_GetTotalSearchedNums_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockySearchWidget.GetSearchHistories
// ()
// Parameters:
// TArray<struct FString>         ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<struct FString> UBlockySearchWidget::GetSearchHistories()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.GetSearchHistories");

	UBlockySearchWidget_GetSearchHistories_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockySearchWidget.GetPresetsSearchedNums
// ()
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBlockySearchWidget::GetPresetsSearchedNums()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.GetPresetsSearchedNums");

	UBlockySearchWidget_GetPresetsSearchedNums_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockySearchWidget.GetPresetDesc
// ()
// Parameters:
// class UPresetDesc*             ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

class UPresetDesc* UBlockySearchWidget::GetPresetDesc()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.GetPresetDesc");

	UBlockySearchWidget_GetPresetDesc_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockySearchWidget.GetHistoryStoreNum
// ()
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBlockySearchWidget::GetHistoryStoreNum()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.GetHistoryStoreNum");

	UBlockySearchWidget_GetHistoryStoreNum_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockySearchWidget.GetHistoryNums
// ()
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBlockySearchWidget::GetHistoryNums()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.GetHistoryNums");

	UBlockySearchWidget_GetHistoryNums_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockySearchWidget.GetGraphSearchedNums
// ()
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBlockySearchWidget::GetGraphSearchedNums()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.GetGraphSearchedNums");

	UBlockySearchWidget_GetGraphSearchedNums_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockySearchWidget.GetBlockSearchedNums
// ()
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBlockySearchWidget::GetBlockSearchedNums()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.GetBlockSearchedNums");

	UBlockySearchWidget_GetBlockSearchedNums_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockySearchWidget.FilterSearchResultVisible
// ()
// Parameters:
// ESearchResultVisibleType       InSearchResultVisibleType      (Parm, ZeroConstructor, IsPlainOldData)

void UBlockySearchWidget::FilterSearchResultVisible(ESearchResultVisibleType InSearchResultVisibleType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.FilterSearchResultVisible");

	UBlockySearchWidget_FilterSearchResultVisible_Params params;
	params.InSearchResultVisibleType = InSearchResultVisibleType;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchWidget.EmptyListItemSeleceted
// ()

void UBlockySearchWidget::EmptyListItemSeleceted()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.EmptyListItemSeleceted");

	UBlockySearchWidget_EmptyListItemSeleceted_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchWidget.DoSearching
// ()
// Parameters:
// struct FString                 SearchStr                      (Parm, ZeroConstructor)

void UBlockySearchWidget::DoSearching(const struct FString& SearchStr)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.DoSearching");

	UBlockySearchWidget_DoSearching_Params params;
	params.SearchStr = SearchStr;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchWidget.ClearTabSelected
// ()

void UBlockySearchWidget::ClearTabSelected()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.ClearTabSelected");

	UBlockySearchWidget_ClearTabSelected_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchWidget.ClearSearchHistories
// ()

void UBlockySearchWidget::ClearSearchHistories()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.ClearSearchHistories");

	UBlockySearchWidget_ClearSearchHistories_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchWidget.ClearMenuSelectionStore
// ()

void UBlockySearchWidget::ClearMenuSelectionStore()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.ClearMenuSelectionStore");

	UBlockySearchWidget_ClearMenuSelectionStore_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySearchWidget.AddSearchHistory
// ()
// Parameters:
// struct FString                 NewHistory                     (Parm, ZeroConstructor)

void UBlockySearchWidget::AddSearchHistory(const struct FString& NewHistory)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySearchWidget.AddSearchHistory");

	UBlockySearchWidget_AddSearchHistory_Params params;
	params.NewHistory = NewHistory;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySelectFromSceneWidget.SetPreset
// ()
// Parameters:
// class UPresetDesc*             Value                          (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UBlockySelectFromSceneWidget::SetPreset(class UPresetDesc* Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySelectFromSceneWidget.SetPreset");

	UBlockySelectFromSceneWidget_SetPreset_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySelectFromSceneWidget.SetObjectDesc
// ()
// Parameters:
// class UObjectDesc*             Value                          (ConstParm, Parm, ZeroConstructor, IsPlainOldData)

void UBlockySelectFromSceneWidget::SetObjectDesc(class UObjectDesc* Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySelectFromSceneWidget.SetObjectDesc");

	UBlockySelectFromSceneWidget_SetObjectDesc_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySelectFromSceneWidget.SetImageShowIcon
// ()
// Parameters:
// class UImage*                  Image                          (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockySelectFromSceneWidget::SetImageShowIcon(class UImage* Image)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySelectFromSceneWidget.SetImageShowIcon");

	UBlockySelectFromSceneWidget_SetImageShowIcon_Params params;
	params.Image = Image;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockySelectFromSceneWidget.OnReceiveCustomSelectionResult
// ()
// Parameters:
// class UObjectDesc*             Value                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockySelectFromSceneWidget::OnReceiveCustomSelectionResult(class UObjectDesc* Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySelectFromSceneWidget.OnReceiveCustomSelectionResult");

	UBlockySelectFromSceneWidget_OnReceiveCustomSelectionResult_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockySelectFromSceneWidget.CallSelectScenePreset
// ()

void UBlockySelectFromSceneWidget::CallSelectScenePreset()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockySelectFromSceneWidget.CallSelectScenePreset");

	UBlockySelectFromSceneWidget_CallSelectScenePreset_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyStringWidget.StrDelEnt
// ()
// Parameters:
// struct FText                   Value                          (ConstParm, Parm, OutParm, ReferenceParm)
// struct FText                   ReturnValue                    (Parm, OutParm, ReturnParm)

struct FText UBlockyStringWidget::StrDelEnt(const struct FText& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyStringWidget.StrDelEnt");

	UBlockyStringWidget_StrDelEnt_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyStringWidget.StoreSlotDataWithSerialId
// ()
// Parameters:
// int                            SerialId                       (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyStringWidget::StoreSlotDataWithSerialId(int SerialId)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyStringWidget.StoreSlotDataWithSerialId");

	UBlockyStringWidget_StoreSlotDataWithSerialId_Params params;
	params.SerialId = SerialId;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyStringWidget.SetText
// ()
// Parameters:
// struct FString                 Value                          (Parm, ZeroConstructor)

void UBlockyStringWidget::SetText(const struct FString& Value)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyStringWidget.SetText");

	UBlockyStringWidget_SetText_Params params;
	params.Value = Value;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyStringWidget.SetResult
// ()
// Parameters:
// struct FString                 Value                          (Parm, ZeroConstructor)
// int                            SerialId                       (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyStringWidget::SetResult(const struct FString& Value, int SerialId)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyStringWidget.SetResult");

	UBlockyStringWidget_SetResult_Params params;
	params.Value = Value;
	params.SerialId = SerialId;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.CustomizeEditableText.SetNewText
// ()
// Parameters:
// struct FText                   InText                         (Parm)

void UCustomizeEditableText::SetNewText(const struct FText& InText)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.CustomizeEditableText.SetNewText");

	UCustomizeEditableText_SetNewText_Params params;
	params.InText = InText;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.CustomizeEditableText.ReceiveCheckStringResultProcess
// ()
// Parameters:
// bool                           Result                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ValidString                    (Parm, ZeroConstructor)
// struct FCheckStringHandleData  Data                           (ConstParm, Parm, OutParm, ReferenceParm)

void UCustomizeEditableText::ReceiveCheckStringResultProcess(bool Result, const struct FString& ValidString, const struct FCheckStringHandleData& Data)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.CustomizeEditableText.ReceiveCheckStringResultProcess");

	UCustomizeEditableText_ReceiveCheckStringResultProcess_Params params;
	params.Result = Result;
	params.ValidString = ValidString;
	params.Data = Data;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.CustomizeEditableText.OpenKeyBoard
// ()

void UCustomizeEditableText::OpenKeyBoard()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.CustomizeEditableText.OpenKeyBoard");

	UCustomizeEditableText_OpenKeyBoard_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// DelegateFunction BlockyLua.CustomizeEditableText.OnMultiLineEditableTextBoxCommittedWithSerialIdEvent__DelegateSignature
// ()
// Parameters:
// struct FText                   CommittedText                  (ConstParm, Parm, OutParm, ReferenceParm)
// TEnumAsByte<ETextCommit>       CommitMethod                   (Parm, ZeroConstructor, IsPlainOldData)
// int                            SerialId                       (Parm, ZeroConstructor, IsPlainOldData)

void UCustomizeEditableText::OnMultiLineEditableTextBoxCommittedWithSerialIdEvent__DelegateSignature(const struct FText& CommittedText, TEnumAsByte<ETextCommit> CommitMethod, int SerialId)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction BlockyLua.CustomizeEditableText.OnMultiLineEditableTextBoxCommittedWithSerialIdEvent__DelegateSignature");

	UCustomizeEditableText_OnMultiLineEditableTextBoxCommittedWithSerialIdEvent__DelegateSignature_Params params;
	params.CommittedText = CommittedText;
	params.CommitMethod = CommitMethod;
	params.SerialId = SerialId;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.CustomizeEditableText.GetValidText
// ()
// Parameters:
// struct FText                   ReturnValue                    (Parm, OutParm, ReturnParm)

struct FText UCustomizeEditableText::GetValidText()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.CustomizeEditableText.GetValidText");

	UCustomizeEditableText_GetValidText_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.CustomizeEditableTextBox.SetNewText
// ()
// Parameters:
// struct FText                   InText                         (Parm)

void UCustomizeEditableTextBox::SetNewText(const struct FText& InText)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.CustomizeEditableTextBox.SetNewText");

	UCustomizeEditableTextBox_SetNewText_Params params;
	params.InText = InText;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.CustomizeEditableTextBox.ReceiveCheckStringResultProcess
// ()
// Parameters:
// bool                           Result                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ValidString                    (Parm, ZeroConstructor)
// struct FCheckStringHandleData  Data                           (ConstParm, Parm, OutParm, ReferenceParm)

void UCustomizeEditableTextBox::ReceiveCheckStringResultProcess(bool Result, const struct FString& ValidString, const struct FCheckStringHandleData& Data)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.CustomizeEditableTextBox.ReceiveCheckStringResultProcess");

	UCustomizeEditableTextBox_ReceiveCheckStringResultProcess_Params params;
	params.Result = Result;
	params.ValidString = ValidString;
	params.Data = Data;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// DelegateFunction BlockyLua.CustomizeEditableTextBox.OnMultiLineEditableTextBoxCommittedWithSerialIdEvent__DelegateSignature
// ()
// Parameters:
// struct FText                   CommittedText                  (ConstParm, Parm, OutParm, ReferenceParm)
// TEnumAsByte<ETextCommit>       CommitMethod                   (Parm, ZeroConstructor, IsPlainOldData)
// int                            SerialId                       (Parm, ZeroConstructor, IsPlainOldData)

void UCustomizeEditableTextBox::OnMultiLineEditableTextBoxCommittedWithSerialIdEvent__DelegateSignature(const struct FText& CommittedText, TEnumAsByte<ETextCommit> CommitMethod, int SerialId)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction BlockyLua.CustomizeEditableTextBox.OnMultiLineEditableTextBoxCommittedWithSerialIdEvent__DelegateSignature");

	UCustomizeEditableTextBox_OnMultiLineEditableTextBoxCommittedWithSerialIdEvent__DelegateSignature_Params params;
	params.CommittedText = CommittedText;
	params.CommitMethod = CommitMethod;
	params.SerialId = SerialId;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.CustomizeEditableTextBox.GetValidText
// ()
// Parameters:
// struct FText                   ReturnValue                    (Parm, OutParm, ReturnParm)

struct FText UCustomizeEditableTextBox::GetValidText()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.CustomizeEditableTextBox.GetValidText");

	UCustomizeEditableTextBox_GetValidText_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.CustomizeMultiLineEditableTextBox.SetNewText
// ()
// Parameters:
// struct FText                   InText                         (Parm)

void UCustomizeMultiLineEditableTextBox::SetNewText(const struct FText& InText)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.CustomizeMultiLineEditableTextBox.SetNewText");

	UCustomizeMultiLineEditableTextBox_SetNewText_Params params;
	params.InText = InText;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.CustomizeMultiLineEditableTextBox.ReceiveCheckStringResultProcess
// ()
// Parameters:
// bool                           Result                         (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 ValidString                    (Parm, ZeroConstructor)
// struct FCheckStringHandleData  Data                           (ConstParm, Parm, OutParm, ReferenceParm)

void UCustomizeMultiLineEditableTextBox::ReceiveCheckStringResultProcess(bool Result, const struct FString& ValidString, const struct FCheckStringHandleData& Data)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.CustomizeMultiLineEditableTextBox.ReceiveCheckStringResultProcess");

	UCustomizeMultiLineEditableTextBox_ReceiveCheckStringResultProcess_Params params;
	params.Result = Result;
	params.ValidString = ValidString;
	params.Data = Data;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// DelegateFunction BlockyLua.CustomizeMultiLineEditableTextBox.OnMultiLineEditableTextBoxCommittedWithSerialIdEvent__DelegateSignature
// ()
// Parameters:
// struct FText                   CommittedText                  (ConstParm, Parm, OutParm, ReferenceParm)
// TEnumAsByte<ETextCommit>       CommitMethod                   (Parm, ZeroConstructor, IsPlainOldData)
// int                            SerialId                       (Parm, ZeroConstructor, IsPlainOldData)

void UCustomizeMultiLineEditableTextBox::OnMultiLineEditableTextBoxCommittedWithSerialIdEvent__DelegateSignature(const struct FText& CommittedText, TEnumAsByte<ETextCommit> CommitMethod, int SerialId)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction BlockyLua.CustomizeMultiLineEditableTextBox.OnMultiLineEditableTextBoxCommittedWithSerialIdEvent__DelegateSignature");

	UCustomizeMultiLineEditableTextBox_OnMultiLineEditableTextBoxCommittedWithSerialIdEvent__DelegateSignature_Params params;
	params.CommittedText = CommittedText;
	params.CommitMethod = CommitMethod;
	params.SerialId = SerialId;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.CustomizeMultiLineEditableTextBox.GetValidText
// ()
// Parameters:
// struct FText                   ReturnValue                    (Parm, OutParm, ReturnParm)

struct FText UCustomizeMultiLineEditableTextBox::GetValidText()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.CustomizeMultiLineEditableTextBox.GetValidText");

	UCustomizeMultiLineEditableTextBox_GetValidText_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.CustomizeMultiLineEditableTextBox.CheckStringValidProcess
// ()
// Parameters:
// struct FText                   InText                         (ConstParm, Parm, OutParm, ReferenceParm)
// TEnumAsByte<ETextCommit>       CommitMethod                   (Parm, ZeroConstructor, IsPlainOldData)

void UCustomizeMultiLineEditableTextBox::CheckStringValidProcess(const struct FText& InText, TEnumAsByte<ETextCommit> CommitMethod)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.CustomizeMultiLineEditableTextBox.CheckStringValidProcess");

	UCustomizeMultiLineEditableTextBox_CheckStringValidProcess_Params params;
	params.InText = InText;
	params.CommitMethod = CommitMethod;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyAutoScrollBox.Tick
// ()
// Parameters:
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyAutoScrollBox::Tick(float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyAutoScrollBox.Tick");

	UBlockyAutoScrollBox_Tick_Params params;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyAutoScrollBox.SetTextPadding
// ()
// Parameters:
// class UTextBlock*              Text                           (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// class UScrollBoxSlot*          boxSlot                        (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// float                          totalLength                    (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyAutoScrollBox::SetTextPadding(class UTextBlock* Text, class UScrollBoxSlot* boxSlot, float totalLength)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyAutoScrollBox.SetTextPadding");

	UBlockyAutoScrollBox_SetTextPadding_Params params;
	params.Text = Text;
	params.boxSlot = boxSlot;
	params.totalLength = totalLength;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLoopScrollBase.UserScrolled
// ()
// Parameters:
// float                          Offset                         (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLoopScrollBase::UserScrolled(float Offset)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLoopScrollBase.UserScrolled");

	UBlockyLoopScrollBase_UserScrolled_Params params;
	params.Offset = Offset;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLoopScrollBase.Tick
// ()
// Parameters:
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLoopScrollBase::Tick(float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLoopScrollBase.Tick");

	UBlockyLoopScrollBase_Tick_Params params;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLoopScrollBase.SetItemType
// ()
// Parameters:
// class UClass*                  N__ItemType                    (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLoopScrollBase::SetItemType(class UClass* N__ItemType)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLoopScrollBase.SetItemType");

	UBlockyLoopScrollBase_SetItemType_Params params;
	params.N__ItemType = N__ItemType;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLoopScrollBase.SetItemCount
// ()
// Parameters:
// int                            Count                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockyLoopScrollBase::SetItemCount(int Count)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLoopScrollBase.SetItemCount");

	UBlockyLoopScrollBase_SetItemCount_Params params;
	params.Count = Count;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLoopScrollBase.RemoveItem
// ()
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLoopScrollBase::RemoveItem(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLoopScrollBase.RemoveItem");

	UBlockyLoopScrollBase_RemoveItem_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLoopScrollBase.RefreshItem
// ()
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockyLoopScrollBase::RefreshItem(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLoopScrollBase.RefreshItem");

	UBlockyLoopScrollBase_RefreshItem_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLoopScrollBase.RefreshAllItems
// ()

void UBlockyLoopScrollBase::RefreshAllItems()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLoopScrollBase.RefreshAllItems");

	UBlockyLoopScrollBase_RefreshAllItems_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// DelegateFunction BlockyLua.BlockyLoopScrollBase.OnRefreshItem__DelegateSignature
// ()
// Parameters:
// class UWidget*                 Item                           (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLoopScrollBase::OnRefreshItem__DelegateSignature(class UWidget* Item, int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction BlockyLua.BlockyLoopScrollBase.OnRefreshItem__DelegateSignature");

	UBlockyLoopScrollBase_OnRefreshItem__DelegateSignature_Params params;
	params.Item = Item;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// DelegateFunction BlockyLua.BlockyLoopScrollBase.OnItemCreated__DelegateSignature
// ()
// Parameters:
// class UWidget*                 Item                           (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLoopScrollBase::OnItemCreated__DelegateSignature(class UWidget* Item, int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction BlockyLua.BlockyLoopScrollBase.OnItemCreated__DelegateSignature");

	UBlockyLoopScrollBase_OnItemCreated__DelegateSignature_Params params;
	params.Item = Item;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// DelegateFunction BlockyLua.BlockyLoopScrollBase.OnChangeData__DelegateSignature
// ()
// Parameters:
// class UWidget*                 Item                           (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Key                            (Parm, ZeroConstructor)

void UBlockyLoopScrollBase::OnChangeData__DelegateSignature(class UWidget* Item, int Index, const struct FString& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("DelegateFunction BlockyLua.BlockyLoopScrollBase.OnChangeData__DelegateSignature");

	UBlockyLoopScrollBase_OnChangeData__DelegateSignature_Params params;
	params.Item = Item;
	params.Index = Index;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLoopScrollBase.LoopScrollBoxFilterStr
// ()
// Parameters:
// struct FString                 filter                         (Parm, ZeroConstructor)

void UBlockyLoopScrollBase::LoopScrollBoxFilterStr(const struct FString& filter)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLoopScrollBase.LoopScrollBoxFilterStr");

	UBlockyLoopScrollBase_LoopScrollBoxFilterStr_Params params;
	params.filter = filter;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLoopScrollBase.LoopScrollBoxFilterByTag
// ()
// Parameters:
// TMap<int, struct FIntArrayWrapper> Tags                           (ConstParm, Parm, OutParm, ZeroConstructor, ReferenceParm)

void UBlockyLoopScrollBase::LoopScrollBoxFilterByTag(TMap<int, struct FIntArrayWrapper> Tags)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLoopScrollBase.LoopScrollBoxFilterByTag");

	UBlockyLoopScrollBase_LoopScrollBoxFilterByTag_Params params;
	params.Tags = Tags;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLoopScrollBase.InsertItem
// ()
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLoopScrollBase::InsertItem(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLoopScrollBase.InsertItem");

	UBlockyLoopScrollBase_InsertItem_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLoopScrollBase.GetWidgetIndex
// ()
// Parameters:
// class UWidget*                 Item                           (Parm, ZeroConstructor, InstancedReference, IsPlainOldData)
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBlockyLoopScrollBase::GetWidgetIndex(class UWidget* Item)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLoopScrollBase.GetWidgetIndex");

	UBlockyLoopScrollBase_GetWidgetIndex_Params params;
	params.Item = Item;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLoopScrollBase.GetItems
// ()
// Parameters:
// TArray<class UWidget*>         ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm)

TArray<class UWidget*> UBlockyLoopScrollBase::GetItems()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLoopScrollBase.GetItems");

	UBlockyLoopScrollBase_GetItems_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLoopScrollBase.GetItemCount
// ()
// Parameters:
// int                            ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

int UBlockyLoopScrollBase::GetItemCount()
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLoopScrollBase.GetItemCount");

	UBlockyLoopScrollBase_GetItemCount_Params params;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLoopScrollBase.GetIndexOfWidget
// ()
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// class UWidget*                 ReturnValue                    (ExportObject, Parm, OutParm, ZeroConstructor, ReturnParm, InstancedReference, IsPlainOldData)

class UWidget* UBlockyLoopScrollBase::GetIndexOfWidget(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLoopScrollBase.GetIndexOfWidget");

	UBlockyLoopScrollBase_GetIndexOfWidget_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLoopScrollBase.ChangeData
// ()
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)
// struct FString                 Key                            (Parm, ZeroConstructor)
// bool                           ReturnValue                    (Parm, OutParm, ZeroConstructor, ReturnParm, IsPlainOldData)

bool UBlockyLoopScrollBase::ChangeData(int Index, const struct FString& Key)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLoopScrollBase.ChangeData");

	UBlockyLoopScrollBase_ChangeData_Params params;
	params.Index = Index;
	params.Key = Key;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;

	return params.ReturnValue;
}


// Function BlockyLua.BlockyLoopScrollBase.AutoSize
// ()
// Parameters:
// bool                           bAutoSize                      (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLoopScrollBase::AutoSize(bool bAutoSize)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLoopScrollBase.AutoSize");

	UBlockyLoopScrollBase_AutoSize_Params params;
	params.bAutoSize = bAutoSize;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLoopScrollBox.Tick
// ()
// Parameters:
// float                          DeltaTime                      (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLoopScrollBox::Tick(float DeltaTime)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLoopScrollBox.Tick");

	UBlockyLoopScrollBox_Tick_Params params;
	params.DeltaTime = DeltaTime;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLoopScrollBox.ScrollToItem
// ()
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLoopScrollBox::ScrollToItem(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLoopScrollBox.ScrollToItem");

	UBlockyLoopScrollBox_ScrollToItem_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


// Function BlockyLua.BlockyLoopScrollGrid.ScrollToItem
// ()
// Parameters:
// int                            Index                          (Parm, ZeroConstructor, IsPlainOldData)

void UBlockyLoopScrollGrid::ScrollToItem(int Index)
{
	static UFunction *pFunc = 0;
	if (!pFunc)
		pFunc  = UObject::FindObject<UFunction>("Function BlockyLua.BlockyLoopScrollGrid.ScrollToItem");

	UBlockyLoopScrollGrid_ScrollToItem_Params params;
	params.Index = Index;

	auto flags = pFunc->FunctionFlags;

	UObject *currentObj = (UObject *) this;
	currentObj->ProcessEvent(pFunc, &params);

	pFunc->FunctionFlags = flags;
}


}

