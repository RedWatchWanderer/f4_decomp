// hkbInternal::hks::LookaheadReader
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace hkbInternal {
struct lua_State;
}

namespace hkbInternal {
namespace hks {
class LookaheadReader
{
public:
    unsigned __int64 getLastReadSize() const;

protected:
    hkbInternal::lua_State* const m_state;   // 0x0
    char pad08[0x8];
    void* const m_userData;   // 0x10
    int m_read;   // 0x18
    char pad1C[0x4];
    const char* m_lastReadData;   // 0x20
    unsigned __int64 m_lastReadSize;   // 0x28
};
}
}
