// IMovementPlayIdleResult
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class IMovementPlayIdleResult
{
public:
    virtual ~IMovementPlayIdleResult();   // slot 0
    virtual void OnPlayIdleResult(const unsigned int, bool) = 0;   // slot 1
private:
    virtual void SelectIdleResultIncRef();   // slot 2
    virtual unsigned int SelectIdleResultDecRef();   // slot 3
};
