// bhkThreadPool
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "BSNonReentrantSpinLock.h"
#include "hkThreadPool.h"

class BSEventFlag;
class hkJobQueue;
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
    // void appendTimerData(hkArrayBase<hkTimerData> &, hkMemoryAllocator &)
    virtual void slot10();   // slot 10
    virtual void clearTimerData();   // slot 11
    virtual void gcThreadMemoryOnNextCompletion();   // slot 12

private:
    char pad10[0x10];
    BSJobs::JobList* pJobList;   // 0x20
    BSEventFlag* pWaitJobListEventFlag;   // 0x28
    BSNonReentrantSpinLock JobListProtect;   // 0x30
    unsigned int uiNumThreads;   // 0x34
};
