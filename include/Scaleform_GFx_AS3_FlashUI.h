// Scaleform::GFx::AS3::FlashUI
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
namespace AS3 {
class FlashUI
{
public:
    enum OutputMessageType : int;
    enum StateType : int;

    virtual ~FlashUI();   // slot 0
    virtual void Output(Scaleform::GFx::AS3::FlashUI::OutputMessageType, const char*) = 0;   // slot 1
    virtual bool OnOpCode(unsigned __int64) = 0;   // slot 2

protected:
    Scaleform::GFx::AS3::FlashUI::StateType State;   // 0x8
    bool NeedToCheck;   // 0xC
    char pad0D[0x3];
};
}
}
}
