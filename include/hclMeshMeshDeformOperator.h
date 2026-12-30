// hclMeshMeshDeformOperator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclOperator.h"
#include "hkPlanarPrelude.h"

class hclBufferUsageTracker;
class hclTransformSetUsageTracker;

class hclMeshMeshDeformOperator : public hclOperator
{
public:
    virtual unsigned int spuElfsSupported() const;   // slot 5
    virtual void getBufferUsage(hclBufferUsageTracker&) const;   // slot 7
    virtual void getTransformSetUsage(hclTransformSetUsageTracker& tracker) const;   // slot 8

    char pad20[0x30];
    unsigned int m_inputBufferIdx;   // 0x50
    unsigned int m_outputBufferIdx;   // 0x54
    unsigned short m_startVertex;   // 0x58
    unsigned short m_endVertex;   // 0x5A
    char pad5C[0x4];
    hkBool m_deformNormals;   // 0x60
    hkBool m_partialDeform;   // 0x61
    char pad62[0x6];
};
