// BSPassByTargetTriggerModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbModifier.h"

class hkStringPtr;
class hkbCharacter;

class BSPassByTargetTriggerModifier : public hkbModifier
{
public:
    virtual bool isValid(const hkbCharacter*, hkStringPtr& errorString) const;   // slot 13

    char pad58[0x8];
    hkVector4f m_targetPosition;   // 0x60
    float m_radius;   // 0x70
    char pad74[0xc];
    hkVector4f m_movementDirection;   // 0x80
    char pad90[0x10];
    bool m_targetPassed;   // 0xA0
    char padA1[0xf];
};
