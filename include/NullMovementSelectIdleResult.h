// NullMovementSelectIdleResult
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "IMovementPlayIdleResult.h"

class NullMovementSelectIdleResult : public IMovementPlayIdleResult
{
private:
    virtual void OnPlayIdleResult(unsigned int, bool);   // slot 1
};
