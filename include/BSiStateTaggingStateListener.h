// BSiStateTaggingStateListener
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
#pragma once
#include "f4_common.h"
#include "hkbStateListener.h"

class hkClass;

class BSiStateTaggingStateListener : public hkbStateListener
{
public:
    virtual hkbStateListener* clone();   // slot 7

    static const hkClass& staticClass();

private:
    int m_iStateToSetAs;   // 0x10
    int m_iPriority;   // 0x14
};
