// hkbRotateCharacterModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbModifier.h"

class hkbContext;

class hkbRotateCharacterModifier : public hkbModifier
{
public:
    virtual void activate(const hkbContext& context);   // slot 7

    float m_degreesPerSecond;   // 0x58
    float m_speedMultiplier;   // 0x5C
    hkVector4f m_axisOfRotation;   // 0x60
protected:
    float m_angle;   // 0x70
    char pad74[0xc];
};
