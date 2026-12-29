// hkbInternal::hks::BytecodeWriter
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace hkbInternal {
struct lua_State;
}

namespace hkbInternal {
namespace hks {
struct HashTable;
}
}

namespace hkbInternal {
namespace hks {
class BytecodeWriter
{
public:
    HashTable* getGcTable() const;

protected:
    hkbInternal::lua_State* const m_state;   // 0x0
    char pad08[0x8];
    void* const m_writerData;   // 0x10
    const int m_stripLevel;   // 0x18
    int m_swapEndian;   // 0x1C
    int m_status;   // 0x20
    char pad24[0x4];
    hkbInternal::hks::HashTable* m_prototypesTable;   // 0x28
    int m_seenPrototypes;   // 0x30
    char pad34[0x4];
    hkbInternal::hks::BytecodeWriter* m_gcPrev;   // 0x38
    unsigned __int64 m_offset;   // 0x40
};
}
}
