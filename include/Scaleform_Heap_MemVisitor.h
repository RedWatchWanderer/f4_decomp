// Scaleform::Heap::MemVisitor
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace Heap {
class MemVisitor
{
public:
    enum Category : int
    {
        Cat_SysAlloc,
        Cat_SysAllocFree,
        Cat_Starter,
        Cat_StarterFree,
        Cat_Bookkeeper,
        Cat_BookkeeperFree,
        Cat_SystemDirect,
        Cat_AllocBitSet,
        Cat_AllocBitSetFree,
        Cat_AllocTiny,
        Cat_AllocTinyFree,
        Cat_DebugInfo,
        Cat_DebugInfoFree,
        Cat_DebugPagePool,
        Cat_DebugPageFree,
        Cat_DebugDataPool,
        Cat_DebugDataBusy,
        Cat_DebugDataFree,
        Cat_Other,
    };
};
}
}
