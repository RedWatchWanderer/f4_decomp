// TESRegionSound
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BGSSoundDescriptorForm;

struct TESRegionSound
{
    unsigned int QWeatherFlags() const;

    BGSSoundDescriptorForm* pSound;   // 0x0
    unsigned int uiFlags;   // 0x8
    float fChance;   // 0xC
};
