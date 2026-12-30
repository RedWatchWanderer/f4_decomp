// hkpBallAndSocketConstraintData
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkpBallSocketConstraintAtom.h"
#include "hkpConstraintData.h"
#include "hkpSetupStabilizationAtom.h"

class hkBool;

class hkpBallAndSocketConstraintData : public hkpConstraintData
{
public:
    struct Atoms
    {
        char pad00[0x30];
        hkpSetupStabilizationAtom m_setupStabilization;   // 0x30
        hkpBallSocketConstraintAtom m_ballSocket;   // 0x40
    };

    virtual int getType() const;   // slot 4
    virtual void getConstraintInfo(hkpConstraintData::ConstraintInfo&) const;   // slot 5
    virtual hkBool isValid() const;   // slot 6
    virtual void setBodyToNotify(int bodyIdx);   // slot 13
    virtual void getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const;   // slot 18

    char pad18[0x8];
    hkpBallAndSocketConstraintData::Atoms m_atoms;   // 0x20
};
