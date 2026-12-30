// Scaleform::GFx::AS3::ArrayBase
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
namespace AS3 {
class VM;
class Value;
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
class ArrayBase
{
public:
    virtual ~ArrayBase();   // slot 0
    virtual unsigned long GetArraySize() const = 0;   // slot 1
    virtual void GetValue(unsigned long, Scaleform::GFx::AS3::Value&) const = 0;   // slot 2
    virtual void GetValueUnsafe(unsigned long, Scaleform::GFx::AS3::Value&) const = 0;   // slot 3
protected:
    virtual void PushBackValueUnsafe(const Scaleform::GFx::AS3::Value&) = 0;   // slot 4

public:
    bool GetFixed() const;

private:
    bool Fixed;   // 0x8
    char pad09[0x7];
    Scaleform::GFx::AS3::VM& VMRef;   // 0x10
};
}
}
}
