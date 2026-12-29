// hkbInternal::hks::CompilerLexer
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
#pragma once
#include "f4_common.h"

namespace hkbInternal {
struct lua_State;
}

namespace hkbInternal {
namespace hks {
class CompilerStateInterface;
}
}

namespace hkbInternal {
namespace hks {
class CompilerLexer
{
public:
    const char* getSourceName() const;
protected:
    static int isNewline(char c);

    hkbInternal::lua_State* const m_state;   // 0x0
    char pad08[0x50];
    unsigned int m_lineNumber;   // 0x58
public:
    unsigned int m_lastLineNumber;   // 0x5C, protected in the original
    char pad60[0x20];
protected:
    const char* const m_sourceName;   // 0x80
    hkbInternal::hks::CompilerStateInterface* const m_compilerState;   // 0x88
    char m_localeDecPoint;   // 0x90
    char pad91[0x7];
};
}
}
