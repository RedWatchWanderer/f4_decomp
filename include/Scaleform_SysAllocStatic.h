// Scaleform::SysAllocStatic
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "Scaleform_SysAllocPaged.h"

namespace Scaleform {
namespace Heap {
class MemVisitor;
}
}

namespace Scaleform {
namespace HeapPT {
class AllocLite;
}
}

namespace Scaleform {
class SysAllocStatic : public Scaleform::SysAllocPaged
{
public:
    virtual void GetInfo(Scaleform::SysAllocPaged::Info*) const;   // slot 3
    virtual void* Alloc(unsigned __int64, unsigned __int64);   // slot 4
    virtual bool Free(void*, unsigned __int64, unsigned __int64);   // slot 5
    virtual unsigned __int64 GetUsedSpace() const;   // slot 12
    virtual void VisitMem(Heap::MemVisitor* visitor) const;   // slot 13

private:
    unsigned __int64 MinSize;   // 0x8
    unsigned __int64 NumSegments;   // 0x10
    Scaleform::HeapPT::AllocLite* pAllocator;   // 0x18
    unsigned __int64 PrivateData[8];   // 0x20
    unsigned __int64 Segments[4][8];   // 0x60
    unsigned __int64 TotalSpace;   // 0x160
};
}
