// BSTaskletManager
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

class BSTaskletData;
class BSTaskletGroupData;

class BSTaskletManager
{
public:
    virtual ~BSTaskletManager();   // slot 0
    virtual void SetTaskletThreadPriority(unsigned int, int);   // slot 1
    virtual void ShutdownAllTasks() = 0;   // slot 2
    virtual bool IsTaskletThread(unsigned int) = 0;   // slot 3
private:
    virtual bool CreateTaskGroupData(BSTaskletGroupData*&) = 0;   // slot 4
    virtual bool OpenTaskGroupData(BSTaskletGroupData*) = 0;   // slot 5
    virtual bool AttachTaskData(BSTaskletGroupData*, BSTaskletData*, bool) = 0;   // slot 6
    virtual bool CloseTaskGroupData(BSTaskletGroupData*) = 0;   // slot 7
    virtual void DestroyTaskGroupData(BSTaskletGroupData*) = 0;   // slot 8
    virtual void InstanceAvailable();   // slot 9

protected:
    bool bAvailable;   // 0x8
    bool bSignaled;   // 0x9
    char pad0A[0x16];
};
