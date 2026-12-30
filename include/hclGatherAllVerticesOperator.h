// hclGatherAllVerticesOperator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclOperator.h"
#include "hkPlanarPrelude.h"

class hclBufferUsageTracker;
class hclTransformSetUsageTracker;

class hclGatherAllVerticesOperator : public hclOperator
{
public:
    virtual unsigned int spuElfsSupported() const;   // slot 5
    virtual void getBufferUsage(hclBufferUsageTracker&) const;   // slot 7
    virtual void getTransformSetUsage(hclTransformSetUsageTracker& tracker) const;   // slot 8

    char pad20[0x10];
    unsigned int m_inputBufferIdx;   // 0x30
    unsigned int m_outputBufferIdx;   // 0x34
    hkBool m_gatherNormals;   // 0x38
    hkBool m_partialGather;   // 0x39
    char pad3A[0x6];
};
