// BSPathingAvoidNode
// Generated from PC_PDB_2019 for the functions of this class.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "NiPoint3.h"

class BSPathingAvoidNode
{
public:
    enum AVOID_NODE_TYPE : int;

    float GetRadius() const;

protected:
    NiPoint3 Point1;   // 0x0
    NiPoint3 Point2;   // 0xC
    float fRadius;   // 0x18
    float fCost;   // 0x1C
    BSPathingAvoidNode::AVOID_NODE_TYPE eType;   // 0x20
};
