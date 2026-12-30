// Scaleform::GFx::DrawTextManager
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: further base classes.
// Scaleform::GFx::DrawTextManager derives from Scaleform::RefCountBaseNTS<Scaleform::GFx::DrawTextManager,2>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
class MemoryHeap;
}

namespace Scaleform {
namespace GFx {
class DrawTextManagerImpl;
}
}

namespace Scaleform {
namespace GFx {
class DrawTextManager
{
public:
    virtual ~DrawTextManager();   // slot 0

protected:
    bool IsBeginDisplayInvokedFlagSet() const;

    char pad08[0x10];
    Scaleform::GFx::DrawTextManagerImpl* pImpl;   // 0x18
    Scaleform::MemoryHeap* pHeap;   // 0x20
};
}
}
