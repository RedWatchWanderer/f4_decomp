// src/f4staging/f4blk_140c40000_f_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x140c4f2c0
namespace f4m_140c4f2c0 {
extern float DAT_14372e180;

struct EffectSetting
{
    struct EffectSettingData
    {
        unsigned int iFlags;       // 0x00
        char pad04[0x7c];
        int eCastingType;          // 0x80
    };

    char pad00[0x70];
    EffectSettingData data;        // 0x70
};

struct EffectItem
{
    char pad00[0x10];
    EffectSetting* pEffectSetting;    // 0x10
};

class ActiveEffect
{
public:
    char pad00[0x50];
    EffectItem* pEffect;        // 0x50
    char pad58[0x20];
    float fElapsedSeconds;      // 0x78
    float fDuration;            // 0x7c
    float fMagnitude;           // 0x80
    unsigned int uiFlags;       // 0x84

    static bool IsBitSet(const unsigned int& auiValue, unsigned int auiBit)
    {
        return ((auiValue >> auiBit) & 1) != 0;
    }

    bool IsExpired() const;
};

// src: PC_PDB_2019 0x140c4f2c0
bool ActiveEffect::IsExpired() const
{
    EffectSetting* pEffectSetting = this->pEffect->pEffectSetting;
    if (pEffectSetting->data.eCastingType == 2 && !IsBitSet(this->uiFlags, 13) && this->fDuration == 0.0f)
    {
        return this->fElapsedSeconds >= DAT_14372e180;
    }
    return !IsBitSet(this->uiFlags, 14) && !IsBitSet(this->uiFlags, 8)
        && (IsBitSet(pEffectSetting->data.iFlags, 9) || this->fElapsedSeconds >= this->fDuration);
}
}   // namespace f4m_140c4f2c0
