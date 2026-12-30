// hclCopyVerticesOperator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclOperator.h"
#include "hkPlanarPrelude.h"

class hclBufferUsageTracker;
class hclTransformSetUsageTracker;

class hclCopyVerticesOperator : public hclOperator
{
public:
    virtual unsigned int spuElfsSupported() const;   // slot 5
    virtual void getBufferUsage(hclBufferUsageTracker&) const;   // slot 7
    virtual void getTransformSetUsage(hclTransformSetUsageTracker& tracker) const;   // slot 8

    unsigned int m_inputBufferIdx;   // 0x20
    unsigned int m_outputBufferIdx;   // 0x24
    unsigned int m_numberOfVertices;   // 0x28
    unsigned int m_startVertexIn;   // 0x2C
    unsigned int m_startVertexOut;   // 0x30
    hkBool m_copyNormals;   // 0x34
    char pad35[0x3];
};
