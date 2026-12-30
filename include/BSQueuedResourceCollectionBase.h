// BSQueuedResourceCollectionBase
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "QueuedFile.h"

enum IO_TASK_PRIORITY : int;

class BSQueuedResourceCollectionBase : public QueuedFile
{
protected:
    virtual void DoOnCanceled();   // slot 13
    virtual void DoOnCollectionFinished();   // slot 14
    virtual void DoRequestHandles();   // slot 15
    virtual void DoRegisterPostFlush() = 0;   // slot 16
    virtual void DoClearHandles() = 0;   // slot 17
    virtual unsigned int DoOnRequeue(IO_TASK_PRIORITY, IO_TASK_PRIORITY) = 0;   // slot 18
    virtual unsigned int DoGetBusyHandleCount() = 0;   // slot 19
    virtual void DoForceLoad() = 0;   // slot 20
public:
    virtual void Requeue(IO_TASK_PRIORITY aeNewPriority);   // slot 7

protected:
    char pad60[0x18];
    unsigned int uiBusyCount;   // 0x78
    IO_TASK_PRIORITY ePreviousPriority;   // 0x7C
    bool bWarnOnError;   // 0x80
    char pad81[0x7];
};
