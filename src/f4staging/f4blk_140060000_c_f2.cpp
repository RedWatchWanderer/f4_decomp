// src/f4staging/f4blk_140060000_c_f2.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"


// @f4 0x14006cfe0
namespace f4m_14006cfe0 {
// Effect item data: magnitude, area and duration. // src: PDB 1.10.155
struct EffectItemData
{
    float fMagnitude;
    int iArea;
    int iDuration;
};

// Effect setting data. // src: PDB 1.10.155
class EffectSetting
{
public:
    struct EffectSettingData
    {
        unsigned int iFlags;
    };

    char pad00[0x70];
    EffectSettingData data;

    bool ignoresMagnitude() const
    {
        return ((data.iFlags >> 10) & 1) != 0;
    }
    bool ignoresArea() const
    {
        return ((data.iFlags >> 11) & 1) != 0;
    }
    bool ignoresDuration() const
    {
        return ((data.iFlags >> 9) & 1) != 0;
    }
};

// A condition list is a single pointer to its first condition item. // src: PDB 1.10.155
class TESCondition
{
public:
    void* pHead;

    bool Compare(const TESCondition* apCompare) const;
};

// Effect item layout used by Compare. // src: PDB 1.10.155
class EffectItem
{
public:
    EffectItemData data;
    EffectSetting* pEffectSetting;
    float fRawCost;
    TESCondition Conditions;

    bool Compare(const EffectItem* apCompare) const;
};

// src: PDB 1.10.155
// src: PC_PDB_2019 0x14006cfe0
bool EffectItem::Compare(const EffectItem* apCompare) const
{
    EffectSetting* otherSetting = apCompare->pEffectSetting;
    EffectSetting* thisSetting = pEffectSetting;
    if (otherSetting == thisSetting)
    {
        float otherMagnitude = otherSetting->ignoresMagnitude() ? 0.0f : apCompare->data.fMagnitude;
        float thisMagnitude = thisSetting->ignoresMagnitude() ? 0.0f : data.fMagnitude;
        if (otherMagnitude != thisMagnitude)
            goto different;

        int otherArea = otherSetting->ignoresArea() ? 0 : apCompare->data.iArea;
        int thisArea = thisSetting->ignoresArea() ? 0 : data.iArea;
        if (otherArea != thisArea)
            goto different;

        int otherDuration = otherSetting->ignoresDuration() ? 0 : apCompare->data.iDuration;
        int thisDuration = thisSetting->ignoresDuration() ? 0 : data.iDuration;
        if (otherDuration != thisDuration)
            goto different;

        bool result = Conditions.Compare(&apCompare->Conditions);
        if (result)
            goto different;
        return result;
    }
different:
    return true;
}
}   // namespace f4m_14006cfe0
