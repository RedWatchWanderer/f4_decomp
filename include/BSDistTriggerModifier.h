// BSDistTriggerModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbModifier.h"

class hkStringPtr;
class hkbCharacter;

class BSDistTriggerModifier : public hkbModifier
{
public:
    virtual bool isValid(const hkbCharacter*, hkStringPtr& errorString) const;   // slot 13

    char pad58[0x8];
    hkVector4f m_targetPosition;   // 0x60
    float m_distance;   // 0x70
    float m_distanceTrigger;   // 0x74
    char pad78[0x18];
};
