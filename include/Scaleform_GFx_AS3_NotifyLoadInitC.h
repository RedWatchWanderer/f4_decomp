// Scaleform::GFx::AS3::NotifyLoadInitC
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::GFx::AS3::NotifyLoadInitC derives from Scaleform::RefCountBase<Scaleform::GFx::AS3::NotifyLoadInitC,2>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
namespace AS3 {
class NotifyLoadInitC
{
public:
    virtual ~NotifyLoadInitC();   // slot 0
    virtual void OpenEventCallback() = 0;   // slot 1
    virtual void InitEventCallback() = 0;   // slot 2
    virtual void ErrorEventCallback() = 0;   // slot 3
    virtual void LoadEventCallback() = 0;   // slot 4

private:
    char pad08[0x8];
};
}
}
}
