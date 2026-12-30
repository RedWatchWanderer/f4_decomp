// TESRegionDataMap
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "TESRegionData.h"

enum REGION_DATA_ID : int;

class TESRegionDataMap : public TESRegionData
{
public:
    virtual REGION_DATA_ID GetID() const;   // slot 3
    virtual TESRegionData* Copy() const;   // slot 4
    virtual TESRegionData* Blend(const TESRegionData*) const;   // slot 5
    virtual void BlendInto(const TESRegionData*, unsigned int);   // slot 6
    virtual bool Validate() const;   // slot 7

private:
    char pad10[0x8];
};
