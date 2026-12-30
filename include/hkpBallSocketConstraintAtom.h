// hkpBallSocketConstraintAtom
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: base classes.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"

struct hkpBallSocketConstraintAtom
{
    int numSolverResults() const;

    char pad00[0x3];
    unsigned char m_bodiesToNotify;   // 0x3
protected:
    hkUFloat8 m_velocityStabilizationFactor;   // 0x4
public:
    hkBool m_enableLinearImpulseLimit;   // 0x5
    char pad06[0x2];
    float m_breachImpulse;   // 0x8
protected:
    float m_inertiaStabilizationFactor;   // 0xC
};
