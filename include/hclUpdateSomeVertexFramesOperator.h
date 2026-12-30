// hclUpdateSomeVertexFramesOperator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclOperator.h"
#include "hkPlanarPrelude.h"

class hclBufferUsageTracker;
class hclTransformSetUsageTracker;

class hclUpdateSomeVertexFramesOperator : public hclOperator
{
public:
    virtual unsigned int spuElfsSupported() const;   // slot 5
    virtual void getBufferUsage(hclBufferUsageTracker&) const;   // slot 7
    virtual void getTransformSetUsage(hclTransformSetUsageTracker& tracker) const;   // slot 8

    char pad20[0x90];
    unsigned int m_bufferIdx;   // 0xB0
    unsigned int m_numUniqueNormalIDs;   // 0xB4
    hkBool m_updateNormals;   // 0xB8
    hkBool m_updateTangents;   // 0xB9
    hkBool m_updateBiTangents;   // 0xBA
    char padBB[0x5];
};
