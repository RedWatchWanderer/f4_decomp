// bhkPickData
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class hknpCollisionQueryCollector;

class bhkPickData
{
public:
    void SetIncrementPickTime(bool aValue);

protected:
    char pad00[0xc8];
    unsigned __int64 CustomCollideLayers;   // 0xC8
    hknpCollisionQueryCollector* pnpCollector;   // 0xD0
    char padD8[0x4];
    bool IncrementPickTime;   // 0xDC
    bool AllowFailedPicks;   // 0xDD
    bool bPickFailed;   // 0xDE
    char padDF[0x1];
};
