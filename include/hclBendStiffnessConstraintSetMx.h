// hclBendStiffnessConstraintSetMx
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclConstraintSet.h"
#include "hkPlanarPrelude.h"

class hclClothInstance;
class hclSimClothInstance;

class hclBendStiffnessConstraintSetMx : public hclConstraintSet
{
public:
    virtual unsigned int spuElfsSupported() const;   // slot 6
    virtual void apply(hclSimClothInstance*, const hclClothInstance*, int, float, bool) const;   // slot 9

    char pad20[0x20];
    hkBool m_useRestPoseConfig;   // 0x40
    char pad41[0x7];
};
