// Scaleform::GFx::RemoveObject2Tag
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_ExecuteTag.h"

namespace Scaleform {
namespace GFx {
class LoadProcess;
}
}

namespace Scaleform {
namespace GFx {
class RemoveObject2Tag : public Scaleform::GFx::ExecuteTag
{
public:
    virtual void Read(Scaleform::GFx::LoadProcess*);   // slot 8
protected:
    // void CheckEventHandlers(void **, Scaleform::ArrayLH<Scaleform::GFx::SwfEvent *,260,Scaleform::ArrayDefaultPolicy> *)
    virtual void slot9();   // slot 9
public:
    virtual bool IsRemoveTag() const;   // slot 3
    virtual void Trace(const char* str);   // slot 7

    unsigned short Depth;   // 0x8
    char pad0A[0x6];
};
}
}
