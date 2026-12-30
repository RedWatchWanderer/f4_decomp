// hkbInternal::LuaPlus::LuaObject
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkbInternal_HksObject.h"

namespace hkbInternal {
namespace LuaPlus {
class LuaState;
}
}

namespace hkbInternal {
namespace LuaPlus {
class LuaObject
{
public:
    void AssignNil(LuaState* state);

    hkbInternal::LuaPlus::LuaState* m_state;   // 0x0
    hkbInternal::HksObject m_object;   // 0x8
    hkbInternal::LuaPlus::LuaObject* m_next;   // 0x18
    hkbInternal::LuaPlus::LuaObject* m_prev;   // 0x20
};
}
}
