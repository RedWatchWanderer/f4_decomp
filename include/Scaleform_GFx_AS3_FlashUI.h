// Scaleform::GFx::AS3::FlashUI
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
namespace AS3 {
class FlashUI
{
public:
    virtual ~FlashUI();   // slot 0
    // void Output(Scaleform::GFx::AS3::FlashUI::OutputMessageType, const char *) = 0
    virtual void slot1() = 0;   // slot 1
    virtual bool OnOpCode(unsigned __int64) = 0;   // slot 2

protected:
    char pad08[0x4];
    bool NeedToCheck;   // 0xC
    char pad0D[0x3];
};
}
}
}
