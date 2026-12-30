// Scaleform::System
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "Scaleform_MemoryHeap.h"

namespace Scaleform {
class SysAllocBase;
}

namespace Scaleform {
class System
{
public:
    static void Destroy();
    static void Init(const MemoryHeap::HeapDesc& rootHeapDesc, SysAllocBase* psysAlloc);
};
}
