// Scaleform::GFx::System
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
#pragma once
#include "f4_common.h"
#include "Scaleform_MemoryHeap.h"

namespace Scaleform {
class SysAllocBase;
}

namespace Scaleform {
namespace GFx {
class System
{
public:
    static void Destroy();
    static void Init(const Scaleform::MemoryHeap::HeapDesc& rootHeapDesc, Scaleform::SysAllocBase* psysAlloc);
};
}
}
