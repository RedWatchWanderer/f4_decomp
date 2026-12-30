// Scaleform::GFx::AS3::Value
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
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
    enum KindType : int
    {
        kUndefined,
        kBoolean,
        kInt,
        kUInt,
        kNumber,
        kThunk,
        kMethodInd,
        kVTableInd,
        kInstanceTraits,
        kClassTraits,
        kString,
        kNamespace,
        kObject,
        kClass,
        kFunction,
        kThunkFunction,
        kThunkClosure,
        kVTableIndClosure,
    };

    void Assign(Object* v);
    bool Convert2Boolean() const;
    bool GetWith() const;
    bool IsArtificialClass() const;
    bool IsCallable() const;
    bool IsClass() const;
    bool IsFunction() const;
    bool IsMethodInd() const;
    bool IsNamespace() const;
    static bool IsNamespace(Value::KindType k);
    static bool IsRefCounted(Value::KindType k);
    bool IsString() const;
    bool IsThunk() const;
    static bool IsThunk(Value::KindType k);
    bool IsVTableInd() const;
    void SetBool(bool v);
    void ToBooleanValue();

    unsigned long Flags;   // 0x0, private in the original
    char pad04[0x1c];
};
}
}
}
