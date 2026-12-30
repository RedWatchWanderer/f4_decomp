// hclObjectSpaceSkinOperator
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclOperator.h"

class hclTransformSetUsageTracker;

class hclObjectSpaceSkinOperator : public hclOperator
{
public:
    virtual void getTransformSetUsage(hclTransformSetUsageTracker&) const;   // slot 8

    char pad20[0x20];
    unsigned int m_outputBufferIndex;   // 0x40
    unsigned int m_transformSetIndex;   // 0x44
    char pad48[0x58];
};
