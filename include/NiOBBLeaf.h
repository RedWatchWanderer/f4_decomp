// NiOBBLeaf
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "NiOBBNode.h"

class NiPoint3;

class NiOBBLeaf : public NiOBBNode
{
public:
    virtual bool IsLeaf();   // slot 1

protected:
    const NiPoint3* m_pWorldVertex[3];   // 0xA0
};
