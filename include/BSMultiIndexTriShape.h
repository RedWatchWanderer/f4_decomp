// BSMultiIndexTriShape
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSTriShape.h"
#include "NiColorA.h"

namespace BSGraphics {
class IndexBuffer;
}

class BSMultiIndexTriShape : public BSTriShape
{
protected:
    BSGraphics::IndexBuffer* pAltIndexBuffer;   // 0x170
    unsigned int uiAltPrimCount;   // 0x178
    char pad17C[0x4c];
    bool bUseAdditionalTriList;   // 0x1C8
    char pad1C9[0x3];
    NiColorA fMaterialParams;   // 0x1CC
    float fMaterialScale;   // 0x1DC
    float fNormalDampener;   // 0x1E0
    char pad1E4[0xc];
};
