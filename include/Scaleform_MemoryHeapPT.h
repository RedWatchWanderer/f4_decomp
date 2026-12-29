// Scaleform::MemoryHeapPT
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "Scaleform_MemoryHeap.h"

namespace Scaleform {
struct AllocInfo;
class StatBag;
class SysAllocPaged;
}

namespace Scaleform {
namespace Heap {
class MemVisitor;
class SegVisitor;
}
}

namespace Scaleform {
namespace HeapPT {
class AllocEngine;
}
}

namespace Scaleform {
class MemoryHeapPT : public Scaleform::MemoryHeap
{
public:
    virtual void CreateArena(unsigned __int64, Scaleform::SysAllocPaged*);   // slot 1
    virtual void DestroyArena(unsigned __int64);   // slot 2
    virtual bool ArenaIsEmpty(unsigned __int64);   // slot 3
    // Scaleform::MemoryHeap * CreateHeap(const char *, const Scaleform::MemoryHeap::HeapDesc &)
    virtual void slot4();   // slot 4
    // void SetLimitHandler(Scaleform::MemoryHeap::LimitHandler *)
    virtual void slot5();   // slot 5
    virtual void SetLimit(unsigned __int64);   // slot 6
    virtual void AddRef();   // slot 7
    virtual void Release();   // slot 8
    virtual void* Alloc(unsigned __int64, unsigned __int64, const Scaleform::AllocInfo*);   // slot 9
    virtual void* Alloc(unsigned __int64, const Scaleform::AllocInfo*);   // slot 10
    virtual void* Realloc(void*, unsigned __int64);   // slot 11
    virtual void Free(void*);   // slot 12
    virtual void* AllocAutoHeap(const void*, unsigned __int64, unsigned __int64, const Scaleform::AllocInfo*);   // slot 13
    virtual void* AllocAutoHeap(const void*, unsigned __int64, const Scaleform::AllocInfo*);   // slot 14
    virtual Scaleform::MemoryHeap* GetAllocHeap(const void*);   // slot 15
    virtual unsigned __int64 GetUsableSize(const void*);   // slot 16
    virtual void* AllocSysDirect(unsigned __int64);   // slot 17
    virtual void FreeSysDirect(void*, unsigned __int64);   // slot 18
    virtual bool GetStats(Scaleform::StatBag*);   // slot 19
    virtual unsigned __int64 GetFootprint() const;   // slot 20
    virtual unsigned __int64 GetTotalFootprint() const;   // slot 21
    virtual unsigned __int64 GetUsedSpace() const;   // slot 22
    virtual unsigned __int64 GetTotalUsedSpace() const;   // slot 23
    // void GetRootStats(Scaleform::MemoryHeap::RootStats *)
    virtual void slot24();   // slot 24
    virtual void VisitMem(Scaleform::Heap::MemVisitor*, unsigned int);   // slot 25
    virtual void VisitRootSegments(Scaleform::Heap::SegVisitor*);   // slot 26
    virtual void VisitHeapSegments(Scaleform::Heap::SegVisitor*) const;   // slot 27
    // void SetTracer(Scaleform::MemoryHeap::HeapTracer *)
    virtual void slot28();   // slot 28
private:
    virtual void destroyItself();   // slot 29
    virtual void ultimateCheck();   // slot 30
    virtual void releaseCachedMem();   // slot 31
    virtual bool dumpMemoryLeaks();   // slot 32
    virtual void checkIntegrity() const;   // slot 33
    // void getUserDebugStats(Scaleform::MemoryHeap::RootStats *) const
    virtual void slot34() const;   // slot 34

    Scaleform::HeapPT::AllocEngine* pEngine;   // 0xC8
    char padD0[0x8];
};
}
