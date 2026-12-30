// Scaleform::GFx::AS3::WeakProxy
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
namespace AS3 {
class GASRefCountBase;
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
class WeakProxy
{
public:
    bool IsAlive() const;
    void NotifyObjectDied();

private:
    int RefCount;   // 0x0
    char pad04[0x4];
    Scaleform::GFx::AS3::GASRefCountBase* pObject;   // 0x8
};
}
}
}
