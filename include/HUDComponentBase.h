// HUDComponentBase
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "BSGFxShaderFXTarget.h"
#include "HUDModes.h"

class HUDDataBase;

class HUDComponentBase : public BSGFxShaderFXTarget
{
public:
    virtual bool ProcessHUDMessage(const HUDDataBase&);   // slot 2
    virtual void Reinitialize();   // slot 3
    virtual void UpdateDisplayObject();   // slot 4
    // void UpdateHUDMode(const BSTArray<HUDModeType,BSTArrayHeapAllocator> &)
    virtual void slot5();   // slot 5
    virtual void SetColor();   // slot 6
protected:
    virtual bool CanBeVisible() const;   // slot 7
    virtual bool IsValidHUDMode() const;   // slot 8

public:
    void DisableWidgetDisplay();
    void EnableWidgetDisplay();

private:
    char padB0[0x18];
    HUDModes ValidHUDModes;   // 0xC8
    float fFadePerSecond;   // 0xE8
    char padEC[0x4];
    bool bFlashElementsRegistered;   // 0xF0
    bool bWidgetDisplayEnabled;   // 0xF1
    bool DisplayWarningColor;   // 0xF2
    char padF3[0x5];
};
