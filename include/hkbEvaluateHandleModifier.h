// hkbEvaluateHandleModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbModifier.h"

class hkbContext;

class hkbEvaluateHandleModifier : public hkbModifier
{
public:
    virtual void update(const hkbContext& context, float timestep);   // slot 8

    char pad58[0x8];
    hkVector4f m_handlePositionOut;   // 0x60
    hkQuaternionf m_handleRotationOut;   // 0x70
    hkBool m_isValidOut;   // 0x80
    char pad81[0x3];
    float m_extrapolationTimeStep;   // 0x84
    float m_handleChangeSpeed;   // 0x88
    char pad8C[0x34];
private:
    hkVector4f m_oldHandlePosition;   // 0xC0
    hkQuaternionf m_oldHandleRotation;   // 0xD0
    float m_timeSinceLastModify;   // 0xE0
    hkBool m_smoothlyChangingHandles;   // 0xE4
    char padE5[0xb];
};
