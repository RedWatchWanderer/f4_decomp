// hclBoneSpaceSkinPNTBOperator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclBoneSpaceSkinOperator.h"

class hclBufferUsageTracker;

class hclBoneSpaceSkinPNTBOperator : public hclBoneSpaceSkinOperator
{
public:
    virtual unsigned int spuElfsSupported() const;   // slot 5
    virtual void getBufferUsage(hclBufferUsageTracker&) const;   // slot 7

private:
    char pad90[0x20];
};
