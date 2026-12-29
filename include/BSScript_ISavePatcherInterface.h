// BSScript::ISavePatcherInterface
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace BSScript {
class IVirtualMachine;
class StackFrame;
}

namespace BSScript {
class ISavePatcherInterface
{
public:
    virtual ~ISavePatcherInterface();   // slot 0
    virtual void PatchStackFrame(BSScript::StackFrame&, BSScript::IVirtualMachine&) = 0;   // slot 1
};
}
