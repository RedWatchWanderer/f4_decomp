// Scaleform::GFx::AS3::AvmInteractiveObj
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides and further base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_AS3_AvmDisplayObj.h"

namespace Scaleform {
namespace GFx {
class InteractiveObject;
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
class AvmInteractiveObj : public Scaleform::GFx::AS3::AvmDisplayObj
{
public:
    virtual bool IsStage() const;   // slot 22
    virtual Scaleform::GFx::InteractiveObject* GetTopParent(bool) const;   // slot 23
    virtual Scaleform::GFx::AS3::AvmInteractiveObj* GetAvmTopParent(bool) const;   // slot 24
    virtual Scaleform::GFx::InteractiveObject* FindInsertToPlayList(Scaleform::GFx::InteractiveObject*);   // slot 25

    bool IsDoubleClickEnabled() const;

private:
    char pad38[0x8];
    unsigned char MouseOverCnt;   // 0x40
    unsigned char Flags;   // 0x41
    char pad42[0x6];
};
}
}
}
