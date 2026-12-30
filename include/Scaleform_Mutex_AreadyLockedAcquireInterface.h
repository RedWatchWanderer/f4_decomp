// Scaleform::Mutex_AreadyLockedAcquireInterface
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "Scaleform_AcquireInterface.h"

namespace Scaleform {
class Mutex;
}

namespace Scaleform {
class Mutex_AreadyLockedAcquireInterface : public Scaleform::AcquireInterface
{
public:
    virtual void AddRef();   // slot 5
    virtual void Release(unsigned int flags);   // slot 6
    virtual bool CanAcquire();   // slot 1

    Scaleform::Mutex* pMutex;   // 0x8
};
}
