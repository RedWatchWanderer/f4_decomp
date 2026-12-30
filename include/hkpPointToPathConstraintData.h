// hkpPointToPathConstraintData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkpConstraintData.h"

class hkBool;
class hkpParametricCurve;

class hkpPointToPathConstraintData : public hkpConstraintData
{
public:
    virtual int getType() const;   // slot 4
    virtual void getConstraintInfo(hkpConstraintData::ConstraintInfo&) const;   // slot 5
    virtual hkBool isValid() const;   // slot 6
    virtual void getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const;   // slot 18

protected:
    char pad18[0x28];
    hkpParametricCurve* m_path;   // 0x40
public:
    float m_maxFrictionForce;   // 0x48
    char pad4C[0x4];
    hkTransformf m_transform_OS_KS[2];   // 0x50
};
