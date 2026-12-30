// StartMenuBase
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "GameMenuBase.h"
#include "Scaleform_GFx_Value.h"

class StartMenuBase : public GameMenuBase
{
protected:
    virtual void DoLoadGame(int) = 0;   // slot 20
    virtual void InitMainList() = 0;   // slot 21
    virtual bool GetIsMenuReady() const;   // slot 22
    virtual void SaveSettings_Derived() = 0;   // slot 23
    virtual void SetMenuColor();   // slot 24
public:
    virtual void PreDisplay();   // slot 5

protected:
    bool HasModPluginOrderChanged();
    void QuitToDesktop();
    void UpdateModManager_RenderLock();

private:
    char padE0[0x120];
    Scaleform::GFx::Value SaveLoadPanelObj;   // 0x200
    bool GameDataReady;   // 0x220
    bool bControlsChanged;   // 0x221
    char pad222[0x6];
};
