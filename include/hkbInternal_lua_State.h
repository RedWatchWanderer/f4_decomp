// hkbInternal::lua_State
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkbInternal_HksObject.h"
#include "hkbInternal_hks_ApiStack.h"
#include "hkbInternal_hks_DebugHook.h"

namespace hkbInternal {
enum HksError : int;
}

namespace hkbInternal {
namespace hks {
struct CallSite;
struct HksGlobal;
class InternString;
class UpValue;
}
}

namespace hkbInternal {
struct lua_State
{
    enum Status : int;

    char pad00[0x10];
    hkbInternal::hks::HksGlobal* m_global;   // 0x10
    char pad18[0x30];
    hkbInternal::hks::ApiStack m_apistack;   // 0x48
    hkbInternal::hks::UpValue* pending;   // 0x68
    hkbInternal::HksObject globals;   // 0x70
    hkbInternal::HksObject m_cEnv;   // 0x80
    hkbInternal::hks::CallSite* m_callsites;   // 0x90
    int m_numberOfCCalls;   // 0x98
    char pad9C[0x4];
    void* m_context;   // 0xA0
    hkbInternal::hks::InternString* m_name;   // 0xA8
    hkbInternal::lua_State* m_next;   // 0xB0
    hkbInternal::lua_State* m_nextStateStack;   // 0xB8
    hkbInternal::lua_State::Status m_status;   // 0xC0
    hkbInternal::HksError m_error;   // 0xC4
    hkbInternal::hks::DebugHook m_debugHook;   // 0xC8
};
}
