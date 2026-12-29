// Scaleform::GFx::AS3::Value
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace Scaleform {
namespace GFx {
namespace AS3 {
class Object;
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
class Value
{
public:
    void Assign(Object* v);
    bool Convert2Boolean() const;
    bool GetWith() const;
    bool IsArtificialClass() const;
    bool IsCallable() const;
    bool IsClass() const;
    bool IsFunction() const;
    bool IsMethodInd() const;
    bool IsNamespace() const;
    bool IsString() const;
    bool IsThunk() const;
    bool IsVTableInd() const;
    void SetBool(bool v);
    void ToBooleanValue();

    unsigned long Flags;   // 0x0, private in the original
    char pad04[0x1c];
};
}
}
}
