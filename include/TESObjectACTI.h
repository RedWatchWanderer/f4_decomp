// TESObjectACTI
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESBoundAnimObject.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BGSSoundDescriptorForm;
class TBO_InstanceData;
class TESWaterForm;

class TESObjectACTI : public TESBoundAnimObject
{
public:
    virtual void SaveGame(BGSSaveFormBuffer* apSaveGameBuffer);   // slot 17
    virtual void LoadGame(BGSLoadFormBuffer* apLoadGameBuffer);   // slot 18
    virtual bool GetPlayable(const TBO_InstanceData*) const;   // slot 29
    virtual bool IsWater() const;   // slot 49

    BGSSoundDescriptorForm* GetLoopingSound();

protected:
    char pad68[0xc0];
    BGSSoundDescriptorForm* pSoundLoop;   // 0x128
    BGSSoundDescriptorForm* pSoundActivate;   // 0x130
    TESWaterForm* pWaterForm;   // 0x138
    unsigned short uiFlags;   // 0x140
    char pad142[0x6];
};
