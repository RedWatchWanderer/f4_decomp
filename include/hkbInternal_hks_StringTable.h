// hkbInternal::hks::StringTable
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: data members.
#pragma once
#include "f4_common.h"

namespace hkbInternal {
struct lua_State;
}

namespace hkbInternal {
namespace hks {
class InternString;
}
}

namespace hkbInternal {
namespace hks {
class StringTable
{
public:
    InternString* internHashed(hkbInternal::lua_State* s, const char* data, unsigned __int64 length, unsigned int hash);
private:
    InternString* real_intern_inplace(
        hkbInternal::lua_State* s, InternString* new_str, const char* data, unsigned __int64 length, unsigned int hash);
};
}
}
