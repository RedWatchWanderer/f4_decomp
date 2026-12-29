// Scaleform::GFx::AS3::VM
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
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
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
class VM
{
public:
    virtual ~VM();   // slot 0

    Scaleform::MemoryHeap* GetMemoryHeap() const;
    bool IsException() const;
private:
    bool IsInInitializer() const;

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
