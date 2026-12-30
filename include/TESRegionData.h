// TESRegionData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

struct REGION_DATA_BASE;
class TESRegion;
enum REGION_DATA_ID : int;

class TESRegionData
{
public:
    virtual ~TESRegionData();   // slot 0
    virtual bool LoadRegionData(REGION_DATA_BASE*);   // slot 1
    virtual void Initialize(TESRegion*);   // slot 2
    virtual REGION_DATA_ID GetID() const = 0;   // slot 3
    virtual TESRegionData* Copy() const = 0;   // slot 4
    virtual TESRegionData* Blend(const TESRegionData*) const = 0;   // slot 5
    virtual void BlendInto(const TESRegionData*, unsigned int) = 0;   // slot 6
    virtual bool Validate() const = 0;   // slot 7

    bool GetOverride() const;
    unsigned char GetPriority() const;
    void SetOverride(bool abNewOverride);

protected:
    bool bOverride;   // 0x8
    bool bIgnore;   // 0x9
    unsigned char cPriority;   // 0xA
    char pad0B[0x5];
};
