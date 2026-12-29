// hkbInternal::hks::Parser
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
#pragma once
#include "f4_common.h"

namespace hkbInternal {
struct lua_State;
}

namespace hkbInternal {
namespace hks {
class CompilerLexer;
class CompilerParseAcceptor;
class CompilerStateInterface;
class InternString;
}
}

namespace hkbInternal {
namespace hks {
class Parser
{
public:
    void signalError(const char* message);
protected:
    void enterLevel();

    char pad00[0x8];
    hkbInternal::lua_State* const m_state;   // 0x8
    hkbInternal::hks::CompilerStateInterface* const m_compilerState;   // 0x10
    hkbInternal::hks::CompilerLexer* const m_lexer;   // 0x18
    hkbInternal::hks::CompilerParseAcceptor* const m_acceptor;   // 0x20
    unsigned int m_numLevels;   // 0x28
    char pad2C[0x4];
    hkbInternal::hks::InternString* m_internedSource;   // 0x30
};
}
}
