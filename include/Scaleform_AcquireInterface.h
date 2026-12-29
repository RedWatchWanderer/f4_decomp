// Scaleform::AcquireInterface
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace Scaleform {
class AcquireInterface
{
public:
    virtual ~AcquireInterface();   // slot 0
    virtual bool CanAcquire();   // slot 1
    virtual bool TryAcquire();   // slot 2
    virtual bool TryAcquireCommit();   // slot 3
    virtual bool TryAcquireCancel();   // slot 4
};
}
