// ErrorCommandDispatcher
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkSecondaryCommandDispatcher.h"

class hkCommand;
class hkOstream;

class ErrorCommandDispatcher : public hkSecondaryCommandDispatcher
{
public:
    virtual void exec(const hkCommand& command);   // slot 4
    virtual void print(const hkCommand& command, hkOstream& stream) const;   // slot 5
};
