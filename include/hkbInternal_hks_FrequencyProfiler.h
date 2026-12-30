// hkbInternal::hks::FrequencyProfiler
// Generated from PC_PDB_2019 for the functions of this class.
// slotN(): keeps the place of a virtual function whose declaration cannot be written yet (see the comment above it). Never call it.
#pragma once
#include "f4_common.h"
#include "hkbInternal_hks_IProfiler.h"

namespace hkbInternal {
struct HksObject;
struct lua_State;
}

namespace hkbInternal {
namespace hks {
class FrequencyProfiler : public hkbInternal::hks::IProfiler
{
public:
    virtual void destroy(hkbInternal::lua_State*);   // slot 1
    virtual void profile(hkbInternal::lua_State*, const hkbInternal::HksObject*, hkbInternal::HksObject*, unsigned int);   // slot 2
    // void dump(hkbInternal::lua_State *, void (*)(hkbInternal::lua_State *, const char *, ...))
    virtual void slot3();   // slot 3
    virtual unsigned __int64 opcodeFrequency() const;   // slot 4

private:
    unsigned __int64 m_freq;   // 0x10
};
}
}
