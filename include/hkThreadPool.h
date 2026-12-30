// hkThreadPool
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

template <typename T>
class hkArrayBase;
class hkJobQueue;
class hkMemoryAllocator;
struct hkTimerData;
enum hkJobType : int;

class hkThreadPool : public hkReferencedObject
{
public:
    virtual void processJobQueue(hkJobQueue*, hkJobType) = 0;   // slot 4
    // void processTaskQueue(hkTaskQueue *, hkTaskQueue::WaitingMode) = 0
    virtual void slot5() = 0;   // slot 5
    virtual bool isProcessing() const = 0;   // slot 6
    virtual void waitForCompletion() = 0;   // slot 7
    virtual int getNumThreads() const = 0;   // slot 8
    virtual void setNumThreads(int) = 0;   // slot 9
    virtual void appendTimerData(hkArrayBase<hkTimerData>&, hkMemoryAllocator&) = 0;   // slot 10
    virtual void clearTimerData() = 0;   // slot 11
    virtual void gcThreadMemoryOnNextCompletion() = 0;   // slot 12
};
