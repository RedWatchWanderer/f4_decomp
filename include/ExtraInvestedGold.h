// ExtraInvestedGold
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSExtraData.h"

class ExtraInvestedGold : public BSExtraData
{
public:
    unsigned int QAmount() const;

private:
    unsigned int Amount;   // 0x18
    char pad1C[0x4];
};
