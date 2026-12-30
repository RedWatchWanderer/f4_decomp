// hkMemorySystem
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class hkDebugMemorySystem;
class hkMemoryAllocator;
class hkMemoryRouter;
class hkMemorySnapshot;
class hkOstream;
struct hkResult;

class hkMemorySystem
{
public:
    struct MemoryStatistics;

    virtual ~hkMemorySystem();   // slot 0
    // hkMemoryRouter * mainInit(const hkMemorySystem::FrameInfo &, hkFlags<enum hkMemorySystem::FlagBits,int>) = 0
    virtual void slot1() = 0;   // slot 1
    // hkResult mainQuit(hkFlags<enum hkMemorySystem::FlagBits,int>) = 0
    virtual void slot2() = 0;   // slot 2
    // void threadInit(hkMemoryRouter &, const char *, hkFlags<enum hkMemorySystem::FlagBits,int>) = 0
    virtual void slot3() = 0;   // slot 3
    // void threadQuit(hkMemoryRouter &, hkFlags<enum hkMemorySystem::FlagBits,int>) = 0
    virtual void slot4() = 0;   // slot 4
    virtual hkResult setHeapSoftLimit(int);   // slot 5
    virtual int getHeapSoftLimit() const;   // slot 6
    virtual bool solverCanAllocSingleBlock(int numBytes);   // slot 7
    virtual bool heapCanAllocTotal(int);   // slot 8
    virtual void printStatistics(hkOstream&) const = 0;   // slot 9
    virtual void getMemoryStatistics(hkMemorySystem::MemoryStatistics&) = 0;   // slot 10
    virtual hkMemoryAllocator* getUncachedLockedHeapAllocator() = 0;   // slot 11
    virtual void garbageCollectThread(hkMemoryRouter&);   // slot 12
    virtual void garbageCollectShared();   // slot 13
    virtual void garbageCollect();   // slot 14
    virtual void advanceFrame();   // slot 15
    virtual hkDebugMemorySystem* getDebugInterface();   // slot 16
    virtual hkResult getMemorySnapshot(hkMemorySnapshot&) const;   // slot 17
    virtual hkResult getAllocationCallStack(const void*, unsigned __int64*, int&, unsigned __int64&);   // slot 18
    virtual void setHeapScrubValues(unsigned int, unsigned int);   // slot 19
    virtual unsigned int isOk() const;   // slot 20

    static hkMemorySystem& getInstance();
    static hkMemorySystem* getInstancePtr();
    static void replaceInstance(hkMemorySystem* m);
};
