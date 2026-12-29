// hkbCondition
// Generated from PC_PDB_2019 for the functions of this class.
#pragma once
#include "f4_common.h"
#include "havok_base.h"

class hkbContext;

class hkbCondition : public hkReferencedObject
{
public:
    virtual bool isTrue(const hkbContext&) const = 0;   // slot 4
    virtual bool requiresLua() const;   // slot 5
};
