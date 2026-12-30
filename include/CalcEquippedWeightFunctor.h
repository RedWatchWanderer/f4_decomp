// CalcEquippedWeightFunctor
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class Actor;

class CalcEquippedWeightFunctor
{
public:
    float QTotal() const;

private:
    Actor* pOwner;   // 0x0
    float fTotal;   // 0x8
    char pad0C[0x4];
};
