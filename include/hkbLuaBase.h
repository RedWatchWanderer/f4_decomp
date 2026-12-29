// hkbLuaBase
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace hkbInternal {
struct lua_State;
}

class hkbLuaBase
{
public:
    static void hklua_setglobal(hkbInternal::lua_State* L, const char* k);
    static bool isLuaDebuggerConnected(void* vL);
    static void openLuaStdLibs(hkbInternal::lua_State* L);
private:
    static bool bool_check(hkbInternal::lua_State* L, int i);
    static void bool_push(hkbInternal::lua_State* L, bool b);
    static unsigned int hkBool32_check(hkbInternal::lua_State* L, int i);
    static void hkBool_push(hkbInternal::lua_State* L, int b);
    static bool hkQsTransform_isType(hkbInternal::lua_State* L, int i);
    static bool hkQuaternion_isType(hkbInternal::lua_State* L, int i);
    static float hkReal_check(hkbInternal::lua_State* L, int i);
    static bool hkReal_isType(hkbInternal::lua_State* L, int i);
    static void hkReal_push(hkbInternal::lua_State* L, float f);
    static bool hkVector4_isType(hkbInternal::lua_State* L, int i);
    static bool int_isType(hkbInternal::lua_State* L, int i);
    static void int_push(hkbInternal::lua_State* L, int i);
    static bool isUserData(hkbInternal::lua_State* L, int i, const char* name);
};
