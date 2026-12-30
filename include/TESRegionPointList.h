// TESRegionPointList
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiPoint2.h"

class TESRegionPointList
{
public:
    struct ScaleResult;

    unsigned int GetDistanceInsideAtMax() const;
    void SetDistanceInsideAtMax(unsigned int aiDistance);

protected:
    char pad00[0x10];
    TESRegionPointList::ScaleResult* pLastScaleResult;   // 0x10
    bool bOwnsPointMemory;   // 0x18
    char pad19[0x3];
    NiPoint2 Minimums;   // 0x1C
    NiPoint2 Maximums;   // 0x24
    unsigned int iDistanceInsideAtMax;   // 0x2C
    unsigned int iCount;   // 0x30
    char pad34[0x4];
};
