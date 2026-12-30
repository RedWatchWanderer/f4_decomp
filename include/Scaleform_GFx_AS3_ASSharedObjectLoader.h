// Scaleform::GFx::AS3::ASSharedObjectLoader
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_SharedObjectVisitor.h"
#include "Scaleform_GFx_Value.h"

namespace Scaleform {
class String;
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
class VM;
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace Instances {
namespace fl {
class Object;
}
}
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
class ASSharedObjectLoader : public Scaleform::GFx::SharedObjectVisitor
{
public:
    virtual void Begin();   // slot 1
    virtual void PushObject(const Scaleform::String&);   // slot 2
    virtual void PushArray(const Scaleform::String&);   // slot 3
    virtual void AddProperty(const Scaleform::String&, const Scaleform::String&, Scaleform::GFx::Value::ValueType);   // slot 4
    virtual void PopObject();   // slot 5
    virtual void PopArray();   // slot 6
    virtual void End();   // slot 7

private:
    Scaleform::GFx::AS3::VM* pVM;   // 0x10
    Scaleform::GFx::AS3::Instances::fl::Object* pData;   // 0x18
    char pad20[0x18];
    bool bArrayIsTop;   // 0x38
    char pad39[0x7];
};
}
}
}
