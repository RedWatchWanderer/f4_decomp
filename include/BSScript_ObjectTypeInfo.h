// BSScript::ObjectTypeInfo
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

class BSFixedString;

namespace BSScript {
class Variable;
}

namespace BSScript {
class ObjectTypeInfo
{
public:
    unsigned int GetVariableIndex(const BSFixedString& asName) const;
    bool GetVariableInitialValue(const BSFixedString& asName, Variable& arInitialValue, bool abCheckValid) const;
    bool GetVariableInitialValue(unsigned int auiVarIndex, Variable& arInitialValue, bool abCheckValid) const;
};
}
