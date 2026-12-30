// IOTask
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

enum BS_TASK_STATE : int;
enum IO_TASK_PRIORITY : int;

class IOTask
{
public:
    virtual ~IOTask();   // slot 0
    virtual bool GetDescription(char* apDescription, unsigned int aiSize) const;   // slot 1
    virtual void Run();   // slot 2
    virtual void Finish() = 0;   // slot 3
    virtual void Cancel(BS_TASK_STATE, void*);   // slot 4
    virtual bool Process();   // slot 5
    virtual void PostProcess();   // slot 6
    virtual void Requeue(IO_TASK_PRIORITY aeNewPriority);   // slot 7
    virtual void GenerateKey();   // slot 8
private:
    virtual bool TryCompleteTask();   // slot 9

public:
    bool GetTaskFinished() const;

protected:
    unsigned __int64 iKey;   // 0x8
    IOTask* pLeft;   // 0x10
    IOTask* pRight;   // 0x18
    IOTask** ppRoot;   // 0x20
    unsigned __int64 uiParentAndBlack;   // 0x28
    volatile int iRefCount;   // 0x30
    BS_TASK_STATE eState;   // 0x34
    const bool bPausable;   // 0x38
    char pad39[0x7];
};
