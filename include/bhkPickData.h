// bhkPickData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class hknpCollisionQueryCollector;

class bhkPickData
{
public:
    enum COLLECTOR_TYPE : int;

    void SetIncrementPickTime(bool aValue);

protected:
    char pad00[0xc8];
    unsigned __int64 CustomCollideLayers;   // 0xC8
    hknpCollisionQueryCollector* pnpCollector;   // 0xD0
    bhkPickData::COLLECTOR_TYPE eCollectorType;   // 0xD8
    bool IncrementPickTime;   // 0xDC
    bool AllowFailedPicks;   // 0xDD
    bool bPickFailed;   // 0xDE
    char padDF[0x1];
};
