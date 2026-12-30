// Scaleform::WeakPtrProxy
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
class RefCountWeakSupportImpl;
}

namespace Scaleform {
class WeakPtrProxy
{
public:
    bool IsAlive() const;

private:
    int RefCount;   // 0x0
    char pad04[0x4];
    Scaleform::RefCountWeakSupportImpl* pObject;   // 0x8
};
}
