// BSBoneLODTuple
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSFixedString.h"

class BSBoneLODTuple
{
public:
    const unsigned int QDistance() const;

protected:
    unsigned int uiDistance;   // 0x0
    char pad04[0x4];
    BSFixedString BoneName;   // 0x8
};
