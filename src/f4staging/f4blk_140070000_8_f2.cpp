// src/f4staging/f4blk_140070000_8_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x140078ef0
namespace f4m_140078ef0 {

struct EffectSetting
{
    uint8_t unk00[0x73];
    uint8_t flags;
};

struct EffectItem
{
    uint8_t unk00[0x10];
    EffectSetting* pEffectSetting; // 0x10
    float fRawCost;                    // 0x18
};

struct EffectItemArray
{
    EffectItem** pBuffer; // +0x00
    uint32_t iAllocSize;  // +0x08
    uint32_t pad0c;       // +0x0c
    uint32_t iSize;       // +0x10
};

class MagicItem
{
public:
    uint8_t unk00[0x98];
    EffectItemArray listOfEffects; // 0x98

    // src: PC_PDB_2019 0x140078ef0
    float GetRawCost();
};

float MagicItem::GetRawCost()
{
    float fcost = 0.0f;
    for (uint32_t i = 0; i < this->listOfEffects.iSize; ++i) {
        EffectItem* entry = this->listOfEffects.pBuffer[i];
        if ((entry->pEffectSetting->flags & 1) == 0)
            fcost += entry->fRawCost;
    }
    if (fcost < 0.0f)
        return 0.0f;
    float whole = (float)(int32_t)fcost;
    float frac = fcost - whole;
    if (frac >= 0.0f)
        return whole;
    return whole - 1.0f;
}
}   // namespace f4m_140078ef0
