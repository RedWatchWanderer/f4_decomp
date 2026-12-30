// BGSAcousticSpace
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESBoundObject.h"

class BGSReverbParameters;
class BGSSoundDescriptorForm;
class TESRegion;

class BGSAcousticSpace : public TESBoundObject
{
public:
    TESRegion* GetRegion() const;
    BGSReverbParameters* GetReverbType() const;
    void SetIsInterior(bool abIsInterior);
    void SetLoopingSound(BGSSoundDescriptorForm* apSound);
    void SetRegion(TESRegion* apRegion);
    void SetReverbType(BGSReverbParameters* apType);

protected:
    BGSSoundDescriptorForm* pLoopingSound;   // 0x68
    TESRegion* pSoundRegion;   // 0x70
    BGSReverbParameters* pReverbType;   // 0x78
    unsigned short WeatherAttenMillibels;   // 0x80
    bool bIsInterior;   // 0x82
    char pad83[0x5];
};
