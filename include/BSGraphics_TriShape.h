// BSGraphics::TriShape
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace BSGraphics {
class IndexBuffer;
class VertexBuffer;
}

namespace BSGraphics {
class TriShape
{
public:
    unsigned __int64 uiVertexDesc;   // 0x0
    BSGraphics::VertexBuffer* pVB;   // 0x8
    BSGraphics::IndexBuffer* pIB;   // 0x10
    unsigned int uiRefCount;   // 0x18
    char pad1C[0x4];
};
}
