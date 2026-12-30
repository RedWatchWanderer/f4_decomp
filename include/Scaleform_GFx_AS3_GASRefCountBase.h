// Scaleform::GFx::AS3::GASRefCountBase
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::GFx::AS3::GASRefCountBase derives from Scaleform::GFx::AS3::RefCountBaseGC<328>, which is not written as a base here; its virtual functions are listed in the class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
namespace AS3 {
class GASRefCountBase
{
private:
    // void ForEachChild_GC(Scaleform::GFx::AS3::RefCountCollector<328> *, void (*)(Scaleform::GFx::AS3::RefCountCollector<328> *, const Scaleform::GFx::AS3::RefCountBaseGC<328> **)) const = 0
    virtual void slot0() const = 0;   // slot 0
public:
    virtual ~GASRefCountBase();   // slot 1
protected:
    virtual void Finalize_GC();   // slot 2

private:
    char pad08[0x20];
};
}
}
}
