// hclSkinOperator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclOperator.h"
#include "hkPlanarPrelude.h"

class hclBufferUsageTracker;
class hclTransformSetUsageTracker;

class hclSkinOperator : public hclOperator
{
public:
    virtual unsigned int spuElfsSupported() const;   // slot 5
    virtual void getBufferUsage(hclBufferUsageTracker&) const;   // slot 7
    virtual void getTransformSetUsage(hclTransformSetUsageTracker&) const;   // slot 8

    char pad20[0x40];
    hkBool m_skinPositions;   // 0x60
    hkBool m_skinNormals;   // 0x61
    hkBool m_skinTangents;   // 0x62
    hkBool m_skinBiTangents;   // 0x63
    unsigned int m_inputBufferIndex;   // 0x64
    unsigned int m_outputBufferIndex;   // 0x68
    unsigned int m_transformSetIndex;   // 0x6C
    unsigned short m_startVertex;   // 0x70
    unsigned short m_endVertex;   // 0x72
    hkBool m_partialSkinning;   // 0x74
    hkBool m_dualQuaternionSkinning;   // 0x75
    unsigned char m_boneGroupSize;   // 0x76
    char pad77[0x1];
};
