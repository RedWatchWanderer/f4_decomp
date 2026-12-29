// Scaleform::SysAllocPaged
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "Scaleform_SysAllocBase.h"

namespace Scaleform {
namespace Heap {
class MemVisitor;
class SegVisitor;
}
}

namespace Scaleform {
class SysAllocPaged : public Scaleform::SysAllocBase
{
public:
    // void GetInfo(Scaleform::SysAllocPaged::Info *) const = 0
    virtual void slot3() const = 0;   // slot 3
    virtual void* Alloc(unsigned __int64, unsigned __int64) = 0;   // slot 4
    virtual bool Free(void*, unsigned __int64, unsigned __int64) = 0;   // slot 5
    virtual bool ReallocInPlace(void* oldPtr, unsigned __int64 oldSize, unsigned __int64 newSize, unsigned __int64 align);   // slot 6
    virtual void* AllocSysDirect(unsigned __int64, unsigned __int64, unsigned __int64*, unsigned __int64*);   // slot 7
    virtual bool FreeSysDirect(void*, unsigned __int64, unsigned __int64);   // slot 8
    virtual unsigned __int64 GetBase() const;   // slot 9
    virtual unsigned __int64 GetSize() const;   // slot 10
    virtual unsigned __int64 GetFootprint() const;   // slot 11
    virtual unsigned __int64 GetUsedSpace() const;   // slot 12
    virtual void VisitMem(Heap::MemVisitor*) const;   // slot 13
    virtual void VisitSegments(Heap::SegVisitor*, unsigned __int64, unsigned __int64) const;   // slot 14
};
}
