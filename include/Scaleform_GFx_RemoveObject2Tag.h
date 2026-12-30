// Scaleform::GFx::RemoveObject2Tag
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_ExecuteTag.h"

namespace Scaleform {
struct ArrayDefaultPolicy;
template <class T, int U, class V>
class ArrayLH;
}

namespace Scaleform {
namespace GFx {
class LoadProcess;
class SwfEvent;
}
}

namespace Scaleform {
namespace GFx {
class RemoveObject2Tag : public Scaleform::GFx::ExecuteTag
{
public:
    virtual void Read(Scaleform::GFx::LoadProcess*);   // slot 8
protected:
    virtual void CheckEventHandlers(void** pse, Scaleform::ArrayLH<SwfEvent*,260,Scaleform::ArrayDefaultPolicy>* pevts);   // slot 9
public:
    virtual bool IsRemoveTag() const;   // slot 3
    virtual void Trace(const char* str);   // slot 7

    unsigned short Depth;   // 0x8
    char pad0A[0x6];
};
}
}
