// hclBlendSomeVerticesOperator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclOperator.h"
#include "hkPlanarPrelude.h"

class hclBufferUsageTracker;
class hclTransformSetUsageTracker;

class hclBlendSomeVerticesOperator : public hclOperator
{
public:
    virtual unsigned int spuElfsSupported() const;   // slot 5
    virtual void getBufferUsage(hclBufferUsageTracker&) const;   // slot 7
    virtual void getTransformSetUsage(hclTransformSetUsageTracker& tracker) const;   // slot 8

    char pad20[0x10];
    unsigned int m_bufferIdx_A;   // 0x30
    unsigned int m_bufferIdx_B;   // 0x34
    unsigned int m_bufferIdx_C;   // 0x38
    hkBool m_blendNormals;   // 0x3C
    hkBool m_blendTangents;   // 0x3D
    hkBool m_blendBitangents;   // 0x3E
    char pad3F[0x1];
};
