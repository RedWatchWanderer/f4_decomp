// hkbStateMachine
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members.
#pragma once
#include "f4_common.h"

class hkClass;

class hkbStateMachine
{
public:
    int getStateIndex(int stateId) const;
    int getUnusedStateId() const;
    static const hkClass& staticClass();
};
