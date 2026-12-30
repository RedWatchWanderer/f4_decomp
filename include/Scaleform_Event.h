// Scaleform::Event
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_Mutex.h"
#include "Scaleform_WaitCondition.h"
#include "Scaleform_Waitable.h"

namespace Scaleform {
class Event : public Scaleform::Waitable
{
public:
    void ResetEvent();

private:
    char pad18[0x8];
    volatile bool State;   // 0x20
    volatile bool Temporary;   // 0x21
    char pad22[0x6];
    Scaleform::Mutex StateMutex;   // 0x28
    Scaleform::WaitCondition StateWaitCondition;   // 0x50
};
}
