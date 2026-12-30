// hkSecondaryCommandDispatcher
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

class hkCommand;
class hkOstream;

class hkSecondaryCommandDispatcher : public hkReferencedObject
{
public:
    virtual void exec(const hkCommand&) = 0;   // slot 4
    virtual void print(const hkCommand&, hkOstream&) const;   // slot 5
};
