// Scaleform::HeapPT::AllocBitSet1
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "Scaleform_HeapPT_FreeBin.h"

namespace Scaleform {
namespace Heap {
struct HeapSegment;
}
}

namespace Scaleform {
namespace HeapPT {
class AllocBitSet1
{
public:
    void ReleaseSegment(Scaleform::Heap::HeapSegment* seg);

private:
    unsigned __int64 MinAlignShift;   // 0x0
    unsigned __int64 MinAlignMask;   // 0x8
    Scaleform::HeapPT::FreeBin Bin;   // 0x10
};
}
}
