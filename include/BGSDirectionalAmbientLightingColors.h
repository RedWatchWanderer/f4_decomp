// BGSDirectionalAmbientLightingColors
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class TESFile;

class BGSDirectionalAmbientLightingColors
{
public:
    void Load(TESFile* apFile);
    float QFresnel() const;

protected:
    unsigned int uiColorValuesA[7];   // 0x0
    float fFresnelPower;   // 0x1C
};
