// Scaleform::Mutex
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Waitable.h"

namespace Scaleform {
class MutexImpl;
}

namespace Scaleform {
class Mutex : public Scaleform::Waitable
{
public:
    void DoLock();
    void Unlock();

private:
    char pad18[0x8];
    Scaleform::MutexImpl* pImpl;   // 0x20
};
}
