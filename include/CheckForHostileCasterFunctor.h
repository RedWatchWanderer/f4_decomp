// CheckForHostileCasterFunctor
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class CheckForHostileCasterFunctor
{
public:
    bool QHostileCaster() const;

protected:
    float fDistanceSquared;   // 0x0
    bool bCheckCharge;   // 0x4
    bool bHostileCaster;   // 0x5
    char pad06[0x2];
};
