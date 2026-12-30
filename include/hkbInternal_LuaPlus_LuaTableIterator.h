// hkbInternal::LuaPlus::LuaTableIterator
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkbInternal_LuaPlus_LuaObject.h"

namespace hkbInternal {
namespace LuaPlus {
class LuaTableIterator
{
public:
    void Next();
    void Reset();

private:
    hkbInternal::LuaPlus::LuaObject m_table;   // 0x0
    hkbInternal::LuaPlus::LuaObject m_key;   // 0x28
    hkbInternal::LuaPlus::LuaObject m_value;   // 0x50
    bool m_finished;   // 0x78
    char pad79[0x7];
};
}
}
