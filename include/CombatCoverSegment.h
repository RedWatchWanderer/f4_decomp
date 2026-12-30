// CombatCoverSegment
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class CombatCoverLocation;

class CombatCoverSegment
{
public:
    float QEnd() const;
    bool QFree() const;

protected:
    CombatCoverLocation* pCoverLocation;   // 0x0
    float fStart;   // 0x8
    float fEnd;   // 0xC
};
