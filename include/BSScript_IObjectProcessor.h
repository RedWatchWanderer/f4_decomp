// BSScript::IObjectProcessor
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"

class BSFixedString;

namespace BSScript {
struct ILoader;
}

namespace BSScript {
class IObjectProcessor
{
public:
    virtual ~IObjectProcessor();   // slot 0
    virtual BSScript::IObjectProcessor* Clone() const = 0;   // slot 1
    virtual void SetLoader(BSScript::ILoader*) = 0;   // slot 2
    virtual bool Process(const BSFixedString&) = 0;   // slot 3
};
}
