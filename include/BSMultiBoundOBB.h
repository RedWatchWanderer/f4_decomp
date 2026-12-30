// BSMultiBoundOBB
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "BSMultiBoundAABB.h"
#include "NiMatrix3.h"

class NiStream;

class BSMultiBoundOBB : public BSMultiBoundAABB
{
public:
    virtual void LinkObject(NiStream& arStream);   // slot 28
    virtual bool RegisterStreamables(NiStream& arStream);   // slot 29

protected:
    NiMatrix3 Axis;   // 0x40
};
