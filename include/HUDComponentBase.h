// HUDComponentBase
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "BSGFxShaderFXTarget.h"
#include "HUDModes.h"

template <class T0, class T1>
class BSTArray;
class BSTArrayHeapAllocator;
class HUDDataBase;
class HUDModeType;

class HUDComponentBase : public BSGFxShaderFXTarget
{
public:
    enum FADE_STATE : int;

    virtual bool ProcessHUDMessage(const HUDDataBase&);   // slot 2
    virtual void Reinitialize();   // slot 3
    virtual void UpdateDisplayObject();   // slot 4
    virtual void UpdateHUDMode(const BSTArray<HUDModeType,BSTArrayHeapAllocator>&);   // slot 5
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
    HUDComponentBase::FADE_STATE eFadeState;   // 0xEC
    bool bFlashElementsRegistered;   // 0xF0
    bool bWidgetDisplayEnabled;   // 0xF1
    bool DisplayWarningColor;   // 0xF2
    char padF3[0x5];
};
