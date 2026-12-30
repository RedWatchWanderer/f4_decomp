// Scaleform::HeapPT::SysAllocGranulator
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
class Granulator;
}
}

namespace Scaleform {
namespace HeapPT {
class SysAllocGranulator : public Scaleform::SysAllocPaged
{
public:
    virtual void GetInfo(Scaleform::SysAllocPaged::Info*) const;   // slot 3
    virtual void* Alloc(unsigned __int64, unsigned __int64);   // slot 4
    virtual bool Free(void*, unsigned __int64, unsigned __int64);   // slot 5
    virtual unsigned __int64 GetFootprint() const;   // slot 11
    virtual void VisitMem(Scaleform::Heap::MemVisitor* visitor) const;   // slot 13

private:
    Scaleform::HeapPT::Granulator* pGranulator;   // 0x8
    unsigned __int64 SysDirectThreshold;   // 0x10
    unsigned __int64 MaxHeapGranularity;   // 0x18
    unsigned __int64 MinAlign;   // 0x20
    unsigned __int64 MaxAlign;   // 0x28
    unsigned __int64 SysDirectFootprint;   // 0x30
    unsigned __int64 PrivateData[32];   // 0x38
};
}
}
