// Scaleform::GFx::AS3::VM
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_AS3_Value.h"

namespace Scaleform {
class MemoryHeap;
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
class FlashUI;
class StringManager;
struct TypeInfo;
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
class VM
{
public:
    class Error;

    virtual ~VM();   // slot 0

    Scaleform::MemoryHeap* GetMemoryHeap() const;
    bool IsException() const;
    void ThrowArgumentError(const VM::Error& e);
    void ThrowError(const VM::Error& e);
    void ThrowEvalError(const VM::Error& e);
    void ThrowMemoryError(const VM::Error& e);
    void ThrowRangeError(const VM::Error& e);
    void ThrowReferenceError(const VM::Error& e);
    void ThrowSecurityError(const VM::Error& e);
    void ThrowSyntaxError(const VM::Error& e);
    void ThrowTypeError(const VM::Error& e);
    void ThrowURIError(const VM::Error& e);
    void ThrowUninitializedError(const VM::Error& e);
    void ThrowVerifyError(const VM::Error& e);
private:
    bool IsInInitializer() const;
    void ThrowErrorInternal(const VM::Error& e, const TypeInfo& ti);

    bool Initialized;   // 0x8
    bool InDestructor;   // 0x9
    bool LoadingAbcFile;   // 0xA
    char pad0B[0x5];
    Scaleform::GFx::AS3::StringManager& StringManagerRef;   // 0x10
    char pad18[0x8];
    Scaleform::GFx::AS3::FlashUI& UI;   // 0x20
    int InInitializer;   // 0x28
    char pad2C[0x4];
    Scaleform::MemoryHeap* const MHeap;   // 0x30
    char pad38[0x70];
    bool HandleException;   // 0xA8
    char padA9[0x7];
    Scaleform::GFx::AS3::Value ExceptionObj;   // 0xB0
    char padD0[0x1c8];
    Scaleform::GFx::AS3::Value GlobalObjectValue;   // 0x298
    char pad2B8[0x18];
};
}
}
}
