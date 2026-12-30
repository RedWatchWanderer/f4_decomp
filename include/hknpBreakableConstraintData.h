// hknpBreakableConstraintData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkpWrappedConstraintData.h"

class hknpBreakableConstraintData : public hkpWrappedConstraintData
{
public:
    virtual int getType() const;   // slot 4
    virtual hkpWrappedConstraintData* deepClone() const;   // slot 26

    float getBreakingThreshold() const;
    void setBreakingThreshold(float value);

protected:
    float m_threshold;   // 0x20
    char pad24[0x4];
};
