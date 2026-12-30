// hknpMalleableConstraintData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkpWrappedConstraintData.h"

class hknpMalleableConstraintData : public hkpWrappedConstraintData
{
public:
    virtual int getType() const;   // slot 4
    virtual hkpWrappedConstraintData* deepClone() const;   // slot 26

    void setStrength(float tau);

    char pad20[0x18];
    hkBool m_wantsRuntime;   // 0x38
    char pad39[0x3];
    float m_strength;   // 0x3C
};
