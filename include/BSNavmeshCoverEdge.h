// BSNavmeshCoverEdge
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
#pragma once
#include "f4_common.h"
#include "BSNavmeshCoverEdgeBase.h"

class BSNavmeshCoverEdge
{
public:
    static unsigned short GetVertexPositionIndex(float afPosition);
protected:
    void SetData(unsigned int auiData, const BSNavmeshCoverEdgeBase::BitMask& arBitMask);

    unsigned short usVertexArray[2];   // 0x0
    unsigned int uiData;   // 0x4
};
