// NiBillboardNode
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "NiNode.h"

class NiStream;

class NiBillboardNode : public NiNode
{
public:
    virtual void LinkObject(NiStream& kStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& kStream);   // slot 29

private:
    char pad140[0x10];
};
