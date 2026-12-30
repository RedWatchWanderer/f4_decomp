// IOManager
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class IOManagerThread;
class IOSystemTask;
class IOTask;
enum IO_TASK_PRIORITY : int;

class IOManager
{
public:
    virtual ~IOManager();   // slot 0

    void CancelTask(IOTask*, void*);
    unsigned int GetThreadID() const;
    bool RequeueTask(IOTask* apTask, IO_TASK_PRIORITY aeNewPriority);
    void SetThreadAffinityEnabled(bool aEnabled);

private:
    char pad08[0x13b8];
    IOManagerThread* pThread;   // 0x13C0
    volatile int* pBucketCounts;   // 0x13C8
    IOTask* pSchedRoot;   // 0x13D0
    IOTask* pSchedLowest;   // 0x13D8
    IOSystemTask* pSystemTasks;   // 0x13E0
    char pad13E8[0x38];
    unsigned int iIOManagerThreadID;   // 0x1420
    IO_TASK_PRIORITY eLoadingQueuedPriority;   // 0x1424
    const unsigned int uiNumTaskBuckets;   // 0x1428
    volatile unsigned int uiBucketCountTotal;   // 0x142C
    volatile unsigned int uiQueuedCount;   // 0x1430
    char pad1434[0x4];
    bool bTasksPaused;   // 0x1438
    char pad1439[0x47];
};
