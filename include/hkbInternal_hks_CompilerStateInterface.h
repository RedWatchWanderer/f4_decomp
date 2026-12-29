// hkbInternal::hks::CompilerStateInterface
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

namespace hkbInternal {
namespace hks {
class CompilerLexer;
class CompilerToken;
class InternString;
}
}

namespace hkbInternal {
namespace hks {
class CompilerStateInterface
{
public:
    virtual ~CompilerStateInterface();   // slot 0
    virtual void signalError(const char*, const hkbInternal::hks::CompilerToken&) = 0;   // slot 2
    virtual void signalError(const char*) = 0;   // slot 1
    virtual unsigned int getCurrentLine() = 0;   // slot 3
    virtual hkbInternal::hks::InternString* getSourceName() = 0;   // slot 4
    virtual unsigned int getLastLine() = 0;   // slot 5
    virtual void setLexer(hkbInternal::hks::CompilerLexer*) = 0;   // slot 6
    virtual const hkbInternal::hks::CompilerToken& getCurrentToken() = 0;   // slot 7
    virtual hkbInternal::hks::CompilerLexer* getLexer() const = 0;   // slot 8
};
}
}
