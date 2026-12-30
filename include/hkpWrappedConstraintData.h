// hkpWrappedConstraintData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkpConstraintData.h"

class hkBool;

class hkpWrappedConstraintData : public hkpConstraintData
{
public:
    virtual const hkpConstraintData* getWrappedConstraintData() const;   // slot 24
    virtual hkpConstraintData* accessWrappedConstraintData();   // slot 25
    virtual hkpWrappedConstraintData* deepClone() const = 0;   // slot 26
    virtual void getConstraintInfo(hkpConstraintData::ConstraintInfo&) const;   // slot 5
    virtual hkBool isValid() const;   // slot 6
    virtual void getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const;   // slot 18

private:
    char pad18[0x8];
};
