// TESRegionDataSound
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESRegionData.h"

class BGSMusicType;
class TESFile;
enum REGION_DATA_ID : int;

class TESRegionDataSound : public TESRegionData
{
public:
    virtual bool LoadRegionDataSound(TESFile*);   // slot 8
    virtual REGION_DATA_ID GetID() const;   // slot 3
    virtual TESRegionData* Copy() const;   // slot 4
    virtual TESRegionData* Blend(const TESRegionData*) const;   // slot 5
    virtual void BlendInto(const TESRegionData*, unsigned int);   // slot 6
    virtual bool Validate() const;   // slot 7

protected:
    BGSMusicType* pMusicType;   // 0x10
    char pad18[0x18];
};
