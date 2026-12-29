// CombatCoverEdge
// Generated from PC_PDB_2019 for the functions of this class.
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
    unsigned int uiCoverKey;   // 0x4C
    unsigned short usCoverEdgeIndexArray[2];   // 0x50
    char pad54[0x4];
};
