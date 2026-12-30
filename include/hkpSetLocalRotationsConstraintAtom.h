// hkpSetLocalRotationsConstraintAtom
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

struct hkpSetLocalRotationsConstraintAtom
{
    char pad00[0x10];
    hkRotationf m_rotationA;   // 0x10
    hkRotationf m_rotationB;   // 0x40
};
