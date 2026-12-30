// HUDMeterBase
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSGFxShaderFXTarget.h"
#include "HUDComponentBase.h"

class HUDMeterBase : public HUDComponentBase
{
protected:
    void SetMeterFlashing(bool abFlashing);

    BSGFxShaderFXTarget DisplayText;   // 0xF8
    BSGFxShaderFXTarget BarMC;   // 0x1A8
    BSGFxShaderFXTarget BracketMC;   // 0x258
    char pad308[0x18];
};
