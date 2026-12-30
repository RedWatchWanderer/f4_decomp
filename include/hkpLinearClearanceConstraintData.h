// hkpLinearClearanceConstraintData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: Atoms: data members.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkpConstraintData.h"

class hkBool;

class hkpLinearClearanceConstraintData : public hkpConstraintData
{
public:
    struct Atoms
    {
        int getSizeOfAllAtoms() const;
    };

    virtual int getType() const;   // slot 4
    virtual void getConstraintInfo(hkpConstraintData::ConstraintInfo&) const;   // slot 5
    virtual hkBool isValid() const;   // slot 6
    virtual void getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const;   // slot 18

private:
    char pad18[0x128];
};
