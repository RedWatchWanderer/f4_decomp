// hclTransitionConstraintSet
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hclConstraintSet.h"

class hclClothInstance;
class hclSimClothInstance;

class hclTransitionConstraintSet : public hclConstraintSet
{
public:
    virtual unsigned int spuElfsSupported() const;   // slot 6
    virtual void apply(hclSimClothInstance*, const hclClothInstance*, int, float, bool) const;   // slot 9

    char pad20[0x10];
    float m_toAnimPeriod;   // 0x30
    float m_toAnimPlusDelayPeriod;   // 0x34
    float m_toSimPeriod;   // 0x38
    float m_toSimPlusDelayPeriod;   // 0x3C
    unsigned int m_referenceMeshBufferIdx;   // 0x40
    char pad44[0x4];
};
