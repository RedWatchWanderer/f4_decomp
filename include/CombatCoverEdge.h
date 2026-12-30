// CombatCoverEdge
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class CombatCoverEdge
{
public:
    float QLength() const;

protected:
    char pad00[0x18];
    NiPoint3 VertexArray[2];   // 0x18
    NiPoint3 Normal;   // 0x30
    NiPoint3 EdgeVector;   // 0x3C
    float fLength;   // 0x48
public:
    unsigned int uiCoverKey;   // 0x4C, protected in the original
protected:
    unsigned short usCoverEdgeIndexArray[2];   // 0x50
    char pad54[0x4];
};
