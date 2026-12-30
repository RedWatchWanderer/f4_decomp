// hclOutputConvertOperator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclOperator.h"

class hclBufferUsageTracker;
class hclTransformSetUsageTracker;

class hclOutputConvertOperator : public hclOperator
{
public:
    virtual unsigned int spuElfsSupported() const;   // slot 5
    virtual void getBufferUsage(hclBufferUsageTracker& tracker) const;   // slot 7
    virtual void getTransformSetUsage(hclTransformSetUsageTracker& tracker) const;   // slot 8

    unsigned int m_userBufferIndex;   // 0x20
    unsigned int m_shadowBufferIndex;   // 0x24
    char pad28[0x30];
};
