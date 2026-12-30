// hkbInternal::hks::IProfiler
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
#pragma once
#include "f4_common.h"

namespace hkbInternal {
struct HksObject;
struct lua_State;
}

namespace hkbInternal {
namespace hks {
class IProfiler
{
public:
    virtual ~IProfiler();   // slot 0
    virtual void destroy(hkbInternal::lua_State*) = 0;   // slot 1
    virtual void profile(hkbInternal::lua_State*, const hkbInternal::HksObject*, hkbInternal::HksObject*, unsigned int) = 0;   // slot 2
    // void dump(hkbInternal::lua_State *, void (*)(hkbInternal::lua_State *, const char *, ...)) = 0
    virtual void slot3() = 0;   // slot 3
    virtual unsigned __int64 opcodeFrequency() const = 0;   // slot 4

protected:
    const char* m_opcodeName;   // 0x8
};
}
}
