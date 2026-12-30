// BSModelDB::QueuedHandles
// Generated from PC_PDB_2019 for the functions of this class.
// BSModelDB::QueuedHandles derives from BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,2>, which is not written as a base here; its virtual functions are listed in the class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

enum BS_TASK_STATE : int;
enum IO_TASK_PRIORITY : int;

namespace BSModelDB {
class QueuedHandles
{
public:
    virtual ~QueuedHandles();   // slot 0
    virtual bool GetDescription(char*, unsigned int) const;   // slot 1
    virtual void Run();   // slot 2
    virtual void Finish();   // slot 3
    virtual void Cancel(BS_TASK_STATE, void*);   // slot 4
    virtual bool Process();   // slot 5
    virtual void PostProcess();   // slot 6
    virtual void Requeue(IO_TASK_PRIORITY);   // slot 7
    virtual void GenerateKey();   // slot 8
private:
    virtual bool TryCompleteTask();   // slot 9
protected:
    virtual void DoOnQueueMe();   // slot 10
    virtual void DoOnChildrenFinished();   // slot 11
    virtual void DoOnTaskFinished();   // slot 12
    virtual void DoOnCanceled();   // slot 13
    virtual void DoOnCollectionFinished();   // slot 14
    virtual void DoRequestHandles();   // slot 15
    virtual void DoRegisterPostFlush();   // slot 16
    virtual void DoClearHandles();   // slot 17
    virtual unsigned int DoOnRequeue(IO_TASK_PRIORITY, IO_TASK_PRIORITY);   // slot 18
    virtual unsigned int DoGetBusyHandleCount();   // slot 19
    virtual void DoForceLoad();   // slot 20
private:
    // void OnErrorImpl(const BSResource::RHandleType<BSResource::Entry<NiPointer<NiNode>,BSResource::EntryDBTraits<BSModelDB::DBTraits,BSResource::EntryDB<BSModelDB::DBTraits> >::CArgs>,BSResource::EntryDB<BSModelDB::DBTraits> > &, const BSFixedString &, BSResource::ErrorCode)
    virtual void slot21();   // slot 21

    char pad08[0xc8];
};
}
