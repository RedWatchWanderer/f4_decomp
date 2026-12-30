// hkbGravityModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbModifier.h"

class hkbContext;

class hkbGravityModifier : public hkbModifier
{
public:
    virtual void update(const hkbContext& context, float timestep);   // slot 8

    char pad58[0x8];
    hkVector4f m_initialVelocityInMS;   // 0x60
    float m_gravityConstant;   // 0x70
    char pad74[0xc];
private:
    hkVector4f m_currentVelocityInMS;   // 0x80
    float m_secondsElapsed;   // 0x90
    char pad94[0xc];
};
