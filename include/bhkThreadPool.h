// bhkThreadPool
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "BSNonReentrantSpinLock.h"
#include "hkThreadPool.h"

class BSEventFlag;
template <typename T>
class hkArrayBase;
class hkJobQueue;
class hkMemoryAllocator;
struct hkTimerData;
enum hkJobType : int;

namespace BSJobs {
class JobList;
}

class bhkThreadPool : public hkThreadPool
{
public:
    virtual void processJobQueue(hkJobQueue*, hkJobType);   // slot 4
    // void processTaskQueue(hkTaskQueue *, hkTaskQueue::WaitingMode)
    virtual void slot5();   // slot 5
    virtual bool isProcessing() const;   // slot 6
    virtual void waitForCompletion();   // slot 7
    virtual int getNumThreads() const;   // slot 8
    virtual void setNumThreads(int numThreads);   // slot 9
    virtual void appendTimerData(hkArrayBase<hkTimerData>& timerDataOut, hkMemoryAllocator& alloc);   // slot 10
    virtual void clearTimerData();   // slot 11
    virtual void gcThreadMemoryOnNextCompletion();   // slot 12

private:
    char pad10[0x10];
    BSJobs::JobList* pJobList;   // 0x20
    BSEventFlag* pWaitJobListEventFlag;   // 0x28
    BSNonReentrantSpinLock JobListProtect;   // 0x30
    unsigned int uiNumThreads;   // 0x34
};
