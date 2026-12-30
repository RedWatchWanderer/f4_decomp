// NiBSPNode
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "NiNode.h"

class NiStream;

class NiBSPNode : public NiNode
{
public:
    virtual void LinkObject(NiStream& stream);   // slot 28
    virtual bool RegisterStreamables(NiStream& stream);   // slot 29

private:
    char pad140[0x20];
};
