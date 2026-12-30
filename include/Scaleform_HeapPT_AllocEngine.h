// Scaleform::HeapPT::AllocEngine
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_HeapPT_AllocBitSet2.h"

namespace Scaleform {
class MemoryHeapPT;
class SysAllocPaged;
}

namespace Scaleform {
namespace Heap {
struct HeapSegment;
}
}

namespace Scaleform {
namespace HeapPT {
class Bookkeeper;
}
}

namespace Scaleform {
namespace HeapPT {
class AllocEngine
{
public:
    unsigned __int64 GetUsedSpace() const;

private:
    Scaleform::MemoryHeapPT* pHeap;   // 0x0
    Scaleform::SysAllocPaged* pSysAlloc;   // 0x8
    Scaleform::HeapPT::Bookkeeper* pBookkeeper;   // 0x10
    unsigned __int64 MinAlignShift;   // 0x18
    unsigned __int64 MinAlignMask;   // 0x20
    Scaleform::HeapPT::AllocBitSet2 Allocator;   // 0x28
    char pad658[0x90];
    bool AllowTinyBlocks;   // 0x6E8
    bool AllowDynaSize;   // 0x6E9
    bool Valid;   // 0x6EA
    bool HasRealloc;   // 0x6EB
    char pad6EC[0x4];
    unsigned __int64 SysGranularity;   // 0x6F0
    unsigned __int64 Granularity;   // 0x6F8
    unsigned __int64 Reserve;   // 0x700
    unsigned __int64 Threshold;   // 0x708
    unsigned __int64 SysDirectThreshold;   // 0x710
    unsigned __int64 Footprint;   // 0x718
    unsigned __int64 TinyFreeSpace;   // 0x720
    unsigned __int64 SysDirectSpace;   // 0x728
    Scaleform::Heap::HeapSegment* pCachedBSeg;   // 0x730
    Scaleform::Heap::HeapSegment* pCachedTSeg;   // 0x738
    unsigned __int64 Limit;   // 0x740
    void* pLimHandler;   // 0x748
};
}
}
