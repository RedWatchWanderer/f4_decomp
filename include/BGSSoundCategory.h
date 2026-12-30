// BGSSoundCategory
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESForm.h"

class BGSSoundCategory : public TESForm
{
public:
    void LoadVolumeFromSettings(float aSettingValue);
    bool QMuteWhenSubmerged() const;
    void SetMinFrequencyMult(float afMultiplier);

protected:
    char pad20[0x18];
    BGSSoundCategory* pParentCategory;   // 0x38
    BGSSoundCategory* pSliderCategory;   // 0x40
    float fVolumeMult;   // 0x48
    float fSnapshotMult;   // 0x4C
    float fCurrCompressionMult;   // 0x50
    float fFullyCompressedMult;   // 0x54
    float fFrequencyMult;   // 0x58
    float fMinFrequencyMult;   // 0x5C
    unsigned int uiAppFlags;   // 0x60
    unsigned short usAttenuation[6];   // 0x64
    unsigned short usStateFlags;   // 0x70
    unsigned short usStaticMult;   // 0x72
    unsigned short usDefaultMenuValue;   // 0x74
    char pad76[0x2];
};
