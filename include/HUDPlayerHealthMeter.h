// HUDPlayerHealthMeter
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSGFxShaderFXTarget.h"
#include "HUDActorValueMeterBase.h"

class HUDPlayerHealthMeter : public HUDActorValueMeterBase
{
private:
    virtual void UpdateDisplayObject();   // slot 4

    void UpdateRadsBar();

    BSGFxShaderFXTarget RadsBar_mc;   // 0x408
    char pad4B8[0x38];
};
