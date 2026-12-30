// FindEquippedExtraFunctor
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class ExtraDataList;

class FindEquippedExtraFunctor
{
public:
    const ExtraDataList* QExtra() const;

private:
    char pad00[0x18];
    const ExtraDataList* pExtra;   // 0x18
};
