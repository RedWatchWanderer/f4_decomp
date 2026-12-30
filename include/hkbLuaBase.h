// hkbLuaBase
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class hkbContext;
class hkbEvent;
class hkbGeneratorOutput;
class hkbSpatialQueryInterface;

namespace hkbInternal {
struct lua_State;
}

class hkbLuaBase
{
public:
    class LuaOptions
    {
    public:
        const char* m_script;   // 0x0
        const char* m_rootPath;   // 0x8
        const hkbContext* m_context;   // 0x10
        hkbGeneratorOutput* m_output;   // 0x18
        const hkbEvent* m_event;   // 0x20
        hkbSpatialQueryInterface* m_queryInterface;   // 0x28
        float m_timestep;   // 0x30
        int m_refId;   // 0x34
        unsigned int m_internalData;   // 0x38
        char pad3C[0x4];
        const char* m_callerName;   // 0x40
    };

    static void hklua_setglobal(hkbInternal::lua_State* L, const char* k);
    static bool isLuaDebuggerConnected(void* vL);
    static void openLuaStdLibs(hkbInternal::lua_State* L);
private:
    static float accessTimestep(hkbInternal::lua_State* L, const hkbLuaBase::LuaOptions* options);
    static bool bool_check(hkbInternal::lua_State* L, int i);
    static void bool_push(hkbInternal::lua_State* L, bool b);
    static void checkNumArgs(hkbInternal::lua_State* L, int numArgsExpected, const char* name);
    static const hkbLuaBase::LuaOptions* getOptions(hkbInternal::lua_State* L);
    static unsigned int hkBool32_check(hkbInternal::lua_State* L, int i);
    static void hkBool_push(hkbInternal::lua_State* L, int b);
    static bool hkQsTransform_isType(hkbInternal::lua_State* L, int i);
    static bool hkQuaternion_isType(hkbInternal::lua_State* L, int i);
    static float hkReal_check(hkbInternal::lua_State* L, int i);
    static bool hkReal_isType(hkbInternal::lua_State* L, int i);
    static void hkReal_push(hkbInternal::lua_State* L, float f);
    static bool hkVector4_isType(hkbInternal::lua_State* L, int i);
    static int hklua_hkbGetTimestep(hkbInternal::lua_State* L);
    static bool int_isType(hkbInternal::lua_State* L, int i);
    static void int_push(hkbInternal::lua_State* L, int i);
    static bool isGenerating(const hkbLuaBase::LuaOptions* options);
    static bool isUserData(hkbInternal::lua_State* L, int i, const char* name);
};
