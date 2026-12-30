// hclObjectSpaceSkinPNTBOperator
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclObjectSpaceSkinOperator.h"

class hclBufferUsageTracker;

class hclObjectSpaceSkinPNTBOperator : public hclObjectSpaceSkinOperator
{
public:
    virtual unsigned int spuElfsSupported() const;   // slot 5
    virtual void getBufferUsage(hclBufferUsageTracker&) const;   // slot 7

private:
    char padA0[0x20];
};
