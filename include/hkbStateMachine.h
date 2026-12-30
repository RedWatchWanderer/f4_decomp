// hkbStateMachine
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: virtual functions, base classes and data members; StateInfo: virtual functions, base classes and data members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"

class hkClass;

class hkbStateMachine
{
public:
    class StateInfo
    {
    public:
        static const hkClass& staticClass();
    };

    int getStateIndex(int stateId) const;
    int getUnusedStateId() const;
    static const hkClass& staticClass();
};
