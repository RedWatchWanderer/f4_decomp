// HUDActiveEffectsDisplay
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedStringCS.h"
#include "BSGFxShaderFXTarget.h"
#include "HUDComponentBase.h"

class HUDActiveEffectsDisplay : public HUDComponentBase
{
private:
    virtual void SetColor();   // slot 6

    char padF8[0x40];
    BSGFxShaderFXTarget ClipHolderInternal_mc;   // 0x138
    char pad1E8[0x18];
    const BSFixedStringCS ClipFlashClass;   // 0x200
    const unsigned int MaxNumClips;   // 0x208
    const float ClipHeight;   // 0x20C
    const float ClipSpacer;   // 0x210
    bool bInPowerArmorMode;   // 0x214
    char pad215[0x3];
};
