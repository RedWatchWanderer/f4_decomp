// BSLines
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSGeometry.h"

class BSLines : public BSGeometry
{
public:
    virtual BSLines* IsLinesGeom();   // slot 19

protected:
    unsigned short usLineCount;   // 0x160
    unsigned short usVertexCount;   // 0x162
    char pad164[0xc];
};
