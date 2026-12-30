// BSLODMultiIndexTriShape
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSMultiIndexTriShape.h"

class BSLODMultiIndexTriShape : public BSMultiIndexTriShape
{
public:
    virtual unsigned int GetRenderableTris(unsigned int auiLODMode);   // slot 65

    unsigned int GetNumPrimitivesAtLodMode(unsigned int auiLODMode, unsigned int auiMaterial) const;

private:
    unsigned int uiNumPrimitivesA[3][2];   // 0x1F0
    char pad208[0x8];
};
