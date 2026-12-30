// hclBonePlanesConstraintSet
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclConstraintSet.h"

class hclClothInstance;
class hclSimClothInstance;

class hclBonePlanesConstraintSet : public hclConstraintSet
{
public:
    virtual unsigned int spuElfsSupported() const;   // slot 6
    virtual void apply(hclSimClothInstance*, const hclClothInstance*, int, float, bool) const;   // slot 9

    char pad20[0x10];
    unsigned int m_transformSetIndex;   // 0x30
    char pad34[0x4];
};
