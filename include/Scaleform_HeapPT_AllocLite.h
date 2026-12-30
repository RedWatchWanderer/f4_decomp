// Scaleform::HeapPT::AllocLite
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_Heap_MemVisitor.h"

namespace Scaleform {
namespace HeapPT {
struct DualTNode;
}
}

namespace Scaleform {
namespace HeapPT {
class AllocLite
{
public:
    struct AddrAccessor
    {
        static void SetParent(DualTNode* n, DualTNode* p);
    };

    struct SizeAccessor
    {
        static void SetParent(DualTNode* n, DualTNode* p);
    };

    void VisitMem(Scaleform::Heap::MemVisitor* visitor, Scaleform::Heap::MemVisitor::Category cat) const;

    unsigned __int64 MinShift;   // 0x0, private in the original
private:
    unsigned __int64 MinSize;   // 0x8
    unsigned __int64 MinMask;   // 0x10
    char pad18[0x10];
public:
    unsigned __int64 FreeBlocks;   // 0x28, private in the original
};
}
}
