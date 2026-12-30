// hclLocalRangeConstraintSet
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclConstraintSet.h"
#include "hkPlanarPrelude.h"

class hclClothInstance;
class hclSimClothInstance;

class hclLocalRangeConstraintSet : public hclConstraintSet
{
public:
    virtual unsigned int spuElfsSupported() const;   // slot 6
    virtual void apply(hclSimClothInstance*, const hclClothInstance*, int, float, bool) const;   // slot 9

    char pad20[0x10];
    unsigned int m_referenceMeshBufferIdx;   // 0x30
    float m_stiffness;   // 0x34
    char pad38[0x4];
    hkBool m_applyNormalComponent;   // 0x3C
    char pad3D[0x3];
};
