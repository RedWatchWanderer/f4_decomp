// NiSkinPartition
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiObject.h"

class NiStream;

class NiSkinPartition : public NiObject
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

protected:
    unsigned int m_uiPartitions;   // 0x10
    char pad14[0xc];
public:
    void* pPositions;   // 0x20
    unsigned int uiVertexCount;   // 0x28
    char pad2C[0x4];
};
