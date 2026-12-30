// hkTask
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkStringBuf;

class hkTask : public hkReferencedObject
{
public:
    virtual void process() = 0;   // slot 4
    virtual void* getSpuElf();   // slot 5
    virtual void getName(hkStringBuf&, hkStringBuf*) const;   // slot 6
};
