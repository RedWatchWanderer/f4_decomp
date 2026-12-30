// Scaleform::HeapPT::Granulator
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_HeapPT_AllocLite.h"
#include "Scaleform_Heap_MemVisitor.h"

namespace Scaleform {
class SysAllocPaged;
}

namespace Scaleform {
namespace HeapPT {
class Granulator
{
public:
    void VisitMem(
        Scaleform::Heap::MemVisitor* visitor, Scaleform::Heap::MemVisitor::Category catSegm,
        Scaleform::Heap::MemVisitor::Category catFree) const;

private:
    Scaleform::SysAllocPaged* pSysAlloc;   // 0x0
    unsigned __int64 Granularity;   // 0x8
    unsigned __int64 HdrPageSize;   // 0x10
    unsigned __int64 HdrCapacity;   // 0x18
    unsigned __int64 MinAlign;   // 0x20
    unsigned __int64 MaxAlign;   // 0x28
    bool HasRealloc;   // 0x30
    char pad31[0x5f];
public:
    unsigned __int64 Footprint;   // 0x90, private in the original
    Scaleform::HeapPT::AllocLite Allocator;   // 0x98, private in the original
};
}
}
