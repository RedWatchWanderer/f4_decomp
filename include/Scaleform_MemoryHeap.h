// Scaleform::MemoryHeap
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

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
class MemoryHeap
{
public:
    struct HeapDesc;
    struct HeapTracer;
    struct RootStats;
    struct LimitHandler
    {
        virtual ~LimitHandler();   // slot 0
        virtual bool OnExceedLimit(Scaleform::MemoryHeap*, unsigned __int64) = 0;   // slot 1
        virtual void OnFreeSegment(Scaleform::MemoryHeap*, unsigned __int64) = 0;   // slot 2

        bool IsInsideAlloc() const;

        int AllocCount;   // 0x8
        char pad0C[0x4];
    };

protected:
    virtual ~MemoryHeap();   // slot 0
public:
    virtual void CreateArena(unsigned __int64, Scaleform::SysAllocPaged*) = 0;   // slot 1
    virtual void DestroyArena(unsigned __int64) = 0;   // slot 2
    virtual bool ArenaIsEmpty(unsigned __int64) = 0;   // slot 3
    virtual Scaleform::MemoryHeap* CreateHeap(const char*, const Scaleform::MemoryHeap::HeapDesc&) = 0;   // slot 4
    virtual void SetLimitHandler(Scaleform::MemoryHeap::LimitHandler*) = 0;   // slot 5
    virtual void SetLimit(unsigned __int64) = 0;   // slot 6
    virtual void AddRef() = 0;   // slot 7
    virtual void Release() = 0;   // slot 8
    virtual void* Alloc(unsigned __int64, const Scaleform::AllocInfo*) = 0;   // slot 10
    virtual void* Alloc(unsigned __int64, unsigned __int64, const Scaleform::AllocInfo*) = 0;   // slot 9
    virtual void* Realloc(void*, unsigned __int64) = 0;   // slot 11
    virtual void Free(void*) = 0;   // slot 12
    virtual void* AllocAutoHeap(const void*, unsigned __int64, const Scaleform::AllocInfo*) = 0;   // slot 14
    virtual void* AllocAutoHeap(const void*, unsigned __int64, unsigned __int64, const Scaleform::AllocInfo*) = 0;   // slot 13
    virtual Scaleform::MemoryHeap* GetAllocHeap(const void*) = 0;   // slot 15
    virtual unsigned __int64 GetUsableSize(const void*) = 0;   // slot 16
    virtual void* AllocSysDirect(unsigned __int64) = 0;   // slot 17
    virtual void FreeSysDirect(void*, unsigned __int64) = 0;   // slot 18
    virtual bool GetStats(Scaleform::StatBag*) = 0;   // slot 19
    virtual unsigned __int64 GetFootprint() const = 0;   // slot 20
    virtual unsigned __int64 GetTotalFootprint() const = 0;   // slot 21
    virtual unsigned __int64 GetUsedSpace() const = 0;   // slot 22
    virtual unsigned __int64 GetTotalUsedSpace() const = 0;   // slot 23
    virtual void GetRootStats(Scaleform::MemoryHeap::RootStats*) = 0;   // slot 24
    virtual void VisitMem(Scaleform::Heap::MemVisitor*, unsigned int) = 0;   // slot 25
    virtual void VisitRootSegments(Scaleform::Heap::SegVisitor*) = 0;   // slot 26
    virtual void VisitHeapSegments(Scaleform::Heap::SegVisitor*) const = 0;   // slot 27
    virtual void SetTracer(Scaleform::MemoryHeap::HeapTracer*) = 0;   // slot 28
protected:
    virtual void destroyItself() = 0;   // slot 29
    virtual void ultimateCheck() = 0;   // slot 30
    virtual void releaseCachedMem() = 0;   // slot 31
    virtual bool dumpMemoryLeaks() = 0;   // slot 32
    virtual void checkIntegrity() const = 0;   // slot 33
    virtual void getUserDebugStats(Scaleform::MemoryHeap::RootStats*) const = 0;   // slot 34

    char pad08[0x10];
    unsigned __int64 SelfSize;   // 0x18
    volatile unsigned int RefCount;   // 0x20
    char pad24[0x4];
    unsigned __int64 OwnerThreadId;   // 0x28
    void* pAutoRelease;   // 0x30
    char pad38[0x88];
    bool UseLocks;   // 0xC0
    bool TrackDebugInfo;   // 0xC1
    char padC2[0x6];
};
}
