// hkpSetupStabilizationAtom
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

struct hkpSetupStabilizationAtom
{
    char pad00[0x2];
    hkBool m_enabled;   // 0x2
    unsigned char m_padding[1];   // 0x3
    float m_maxLinImpulse;   // 0x4
    float m_maxAngImpulse;   // 0x8
    float m_maxAngle;   // 0xC
};
