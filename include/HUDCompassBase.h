// HUDCompassBase
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSGFxShaderFXTarget.h"
#include "HUDComponentBase.h"

class HUDCompassBase : public HUDComponentBase
{
protected:
    virtual void UpdateDisplayObject();   // slot 4

private:
    void ProcessCompassMarkerFunctor();

protected:
    BSGFxShaderFXTarget CompassBar_mc;   // 0xF8
    BSGFxShaderFXTarget CompassBGHolder_mc;   // 0x1A8
private:
    BSGFxShaderFXTarget QuestMask_mc;   // 0x258
    BSGFxShaderFXTarget QuestMarkerHolder_mc;   // 0x308
    char pad3B8[0x18];
    BSGFxShaderFXTarget OtherMask_mc;   // 0x3D0
    BSGFxShaderFXTarget OtherMarkerHolder_mc;   // 0x480
    char pad530[0x30];
    float fCompassRadius;   // 0x560
    float fCompassDirection;   // 0x564
};
