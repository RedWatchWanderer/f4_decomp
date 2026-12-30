// ExtraPoison
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSExtraData.h"

class AlchemyItem;

class ExtraPoison : public BSExtraData
{
public:
    AlchemyItem* QPoison();

    unsigned int uiCount;   // 0x18
    char pad1C[0x4];
protected:
    AlchemyItem* pPoison;   // 0x20
};
