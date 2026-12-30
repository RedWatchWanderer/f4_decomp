// hkbMoveCharacterModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbModifier.h"

class hkbContext;

class hkbMoveCharacterModifier : public hkbModifier
{
public:
    virtual void activate(const hkbContext& context);   // slot 7
    virtual void update(const hkbContext& context, float timestep);   // slot 8

    char pad58[0x8];
    hkVector4f m_offsetPerSecondMS;   // 0x60
protected:
    float m_timeSinceLastModify;   // 0x70
    char pad74[0xc];
};
