// hkpRotationalConstraintData
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
// The PDB does not record the access of nested types.
#pragma once
#include "f4_common.h"
#include "hkpConstraintData.h"
#include "hkpSetLocalRotationsConstraintAtom.h"

class hkBool;
class hkQuaternionf;

class hkpRotationalConstraintData : public hkpConstraintData
{
public:
    struct Atoms
    {
        int getSizeOfAllAtoms() const;

        hkpSetLocalRotationsConstraintAtom m_rotations;   // 0x0
        char pad70[0x10];
    };

    virtual int getType() const;   // slot 4
    virtual void getConstraintInfo(hkpConstraintData::ConstraintInfo&) const;   // slot 5
    virtual hkBool isValid() const;   // slot 6
    virtual void getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const;   // slot 18

    void setInWorldSpace(const hkQuaternionf& bodyARotation, const hkQuaternionf& bodyBRotation);

    char pad18[0x8];
    hkpRotationalConstraintData::Atoms m_atoms;   // 0x20
};
