// hclSimpleMeshBoneDeformOperator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclOperator.h"

class hclBufferUsageTracker;
class hclTransformSetUsageTracker;

class hclSimpleMeshBoneDeformOperator : public hclOperator
{
public:
    virtual unsigned int spuElfsSupported() const;   // slot 5
    virtual void getBufferUsage(hclBufferUsageTracker&) const;   // slot 7
    virtual void getTransformSetUsage(hclTransformSetUsageTracker&) const;   // slot 8

    unsigned int m_inputBufferIdx;   // 0x20
    unsigned int m_outputTransformSetIdx;   // 0x24
    char pad28[0x20];
};
