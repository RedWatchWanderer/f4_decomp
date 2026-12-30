// Scaleform::GFx::SharedObjectVisitor
// Generated from PC_PDB_2019 for the functions of this class.
// Scaleform::GFx::SharedObjectVisitor derives from Scaleform::RefCountBaseNTS<Scaleform::GFx::SharedObjectVisitor,2>, which is not written as a base here; its virtual functions are listed in the class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_Value.h"

namespace Scaleform {
class String;
}

namespace Scaleform {
namespace GFx {
class SharedObjectVisitor
{
public:
    virtual ~SharedObjectVisitor();   // slot 0
    virtual void Begin() = 0;   // slot 1
    virtual void PushObject(const Scaleform::String&) = 0;   // slot 2
    virtual void PushArray(const Scaleform::String&) = 0;   // slot 3
    virtual void AddProperty(const Scaleform::String&, const Scaleform::String&, Scaleform::GFx::Value::ValueType) = 0;   // slot 4
    virtual void PopObject() = 0;   // slot 5
    virtual void PopArray() = 0;   // slot 6
    virtual void End() = 0;   // slot 7

private:
    char pad08[0x8];
};
}
}
