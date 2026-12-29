// Scaleform::GFx::AS3::Tracer
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): a virtual function whose types are not declared here; the comment above gives its declaration.
#pragma once
#include "f4_common.h"
#include "Scaleform_GFx_AS3_FlashUI.h"
#include "Scaleform_StringDataPtr.h"

namespace Scaleform {
class MemoryHeap;
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
class CallFrame;
struct MethodInfo;
class Value;
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
namespace TR {
class Block;
enum MergeSet : int;
}
}
}
}

namespace Scaleform {
namespace GFx {
namespace AS3 {
class Tracer : private Scaleform::GFx::AS3::FlashUI
{
public:
    // void Output(Scaleform::GFx::AS3::FlashUI::OutputMessageType, const char *)
    virtual void slot1();   // slot 1
    virtual bool OnOpCode(unsigned __int64 offset);   // slot 2

private:
    void JoinSNodesNoAssignment(unsigned __int64 rnum, Value& to, const Value& from, TR::MergeSet ms);

    bool Done;   // 0x10
    char pad11[0x7];
    Scaleform::MemoryHeap* Heap;   // 0x18
    const Scaleform::GFx::AS3::CallFrame& CF;   // 0x20
    Scaleform::GFx::AS3::MethodInfo& MI;   // 0x28
    unsigned __int64 CurrOffset;   // 0x30
    const Scaleform::StringDataPtr BCode;   // 0x38
    const unsigned char* pCode;   // 0x48
    const unsigned __int64 CodeEnd;   // 0x50
    unsigned __int64 PrintOffset;   // 0x58
    Scaleform::GFx::AS3::TR::Block* CurrBlock;   // 0x60
    char pad68[0xd0];
};
}
}
}
