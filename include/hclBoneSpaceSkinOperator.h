// hclBoneSpaceSkinOperator
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclOperator.h"

class hclTransformSetUsageTracker;

class hclBoneSpaceSkinOperator : public hclOperator
{
public:
    virtual void getTransformSetUsage(hclTransformSetUsageTracker&) const;   // slot 8

    char pad20[0x10];
    unsigned int m_outputBufferIndex;   // 0x30
    unsigned int m_transformSetIndex;   // 0x34
    char pad38[0x58];
};
