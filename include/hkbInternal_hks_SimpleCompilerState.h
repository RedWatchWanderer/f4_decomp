// hkbInternal::hks::SimpleCompilerState
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkbInternal_hks_CompilerStateInterface.h"

namespace hkbInternal {
struct lua_State;
}

namespace hkbInternal {
namespace hks {
class CompilerLexer;
class CompilerToken;
class InternString;
}
}

namespace hkbInternal {
namespace hks {
class SimpleCompilerState : public hkbInternal::hks::CompilerStateInterface
{
public:
    virtual void pushTokenText(const hkbInternal::hks::CompilerToken&);   // slot 9
    virtual void signalError(const char*);   // slot 1
    virtual void signalError(const char*, const hkbInternal::hks::CompilerToken&);   // slot 2
    virtual unsigned int getCurrentLine();   // slot 3
    virtual hkbInternal::hks::InternString* getSourceName();   // slot 4
    virtual unsigned int getLastLine();   // slot 5
    virtual void setLexer(hkbInternal::hks::CompilerLexer*);   // slot 6
    virtual const hkbInternal::hks::CompilerToken& getCurrentToken();   // slot 7
    virtual hkbInternal::hks::CompilerLexer* getLexer() const;   // slot 8

protected:
    hkbInternal::lua_State* m_state;   // 0x8
    hkbInternal::hks::CompilerLexer* m_lexer;   // 0x10
    hkbInternal::hks::InternString* m_internedSourceName;   // 0x18
};
}
}
