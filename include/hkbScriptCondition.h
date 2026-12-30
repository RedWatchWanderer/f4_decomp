// hkbScriptCondition
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbCondition.h"

class hkbContext;

class hkbScriptCondition : public hkbCondition
{
public:
    virtual bool isTrue(const hkbContext&) const;   // slot 4
    virtual bool requiresLua() const;   // slot 5

    hkStringPtr m_conditionScript;   // 0x10
};
