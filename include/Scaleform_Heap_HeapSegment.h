// Scaleform::Heap::HeapSegment
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
class MemoryHeapPT;
}

namespace Scaleform {
namespace Heap {
struct HeapSegment
{
    char pad00[0x10];
    unsigned __int64 SelfSize;   // 0x10
    unsigned long SegType;   // 0x18
    unsigned long Alignment;   // 0x1C
    unsigned __int64 UseCount;   // 0x20
    Scaleform::MemoryHeapPT* pHeap;   // 0x28
    unsigned __int64 DataSize;   // 0x30
    unsigned char* pData;   // 0x38
};
}
}
