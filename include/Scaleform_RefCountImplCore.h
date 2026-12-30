// Scaleform::RefCountImplCore
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
class RefCountImplCore
{
public:
    virtual ~RefCountImplCore();   // slot 0

protected:
    volatile int RefCount;   // 0x8
    char pad0C[0x4];
};
}
