// hkpStiffSpringConstraintData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkpConstraintData.h"

class hkBool;

class hkpStiffSpringConstraintData : public hkpConstraintData
{
public:
    virtual int getType() const;   // slot 4
    virtual void getConstraintInfo(hkpConstraintData::ConstraintInfo&) const;   // slot 5
    virtual hkBool isValid() const;   // slot 6
    virtual void getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const;   // slot 18

private:
    char pad18[0x58];
};
