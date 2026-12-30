// ExtraEnableStateParent
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSExtraData.h"

class ExtraEnableStateParent : public BSExtraData
{
public:
    bool IsInverse();

    unsigned char cFlags;   // 0x18
    char pad19[0x7];
};
