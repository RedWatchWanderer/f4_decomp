// QueuedFile
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "IOTask.h"

class QueuedChildren;
enum IO_TASK_PRIORITY : int;
enum MEM_CONTEXT : int;

class QueuedFile : public IOTask
{
private:
    virtual void DoOnQueueMe();   // slot 10
    virtual void DoOnChildrenFinished();   // slot 11
    virtual void DoOnTaskFinished();   // slot 12
public:
    virtual void Run();   // slot 2
    virtual void Finish();   // slot 3
    virtual void Requeue(IO_TASK_PRIORITY aeNewPriority);   // slot 7

    void CheckFinished();
    bool QQueueing() const;
private:
    unsigned int GetChildCountFinished() const;

protected:
    MEM_CONTEXT eContext;   // 0x40
    char pad44[0xc];
    QueuedChildren* pChildren;   // 0x50
private:
    volatile unsigned int uiState;   // 0x58
    char pad5C[0x4];
};
