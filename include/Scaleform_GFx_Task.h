// Scaleform::GFx::Task
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::GFx::Task derives from Scaleform::RefCountBase<Scaleform::GFx::Task,2>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
class Task
{
public:
    enum TaskId : int;
    enum TaskState : int;

    virtual ~Task();   // slot 0
    virtual void Execute() = 0;   // slot 1
    virtual void OnAbandon(bool started);   // slot 2

protected:
    char pad08[0x8];
    Scaleform::GFx::Task::TaskId ThisTaskId;   // 0x10
    volatile Scaleform::GFx::Task::TaskState CurrentState;   // 0x14
};
}
}
