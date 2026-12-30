// GameScript::SavePatcher
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "BSScript_ISavePatcherInterface.h"

namespace BSScript {
class IVirtualMachine;
class StackFrame;
}

namespace GameScript {
class SavePatcher : public BSScript::ISavePatcherInterface
{
public:
    virtual void PatchStackFrame(BSScript::StackFrame&, BSScript::IVirtualMachine&);   // slot 1
};
}
