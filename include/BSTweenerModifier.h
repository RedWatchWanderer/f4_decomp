// BSTweenerModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkPlanarPrelude.h"
#include "hkbModifier.h"

class hkStringPtr;
class hkbCharacter;
class hkbContext;

class BSTweenerModifier : public hkbModifier
{
public:
    virtual void update(const hkbContext& context, float timestep);   // slot 8
    virtual bool isValid(const hkbCharacter*, hkStringPtr& errorString) const;   // slot 13

    hkBool m_tweenPosition;   // 0x58
    hkBool m_tweenRotation;   // 0x59
    hkBool m_useTweenDuration;   // 0x5A
    char pad5B[0x1];
    float m_tweenDuration;   // 0x5C
    hkVector4f m_targetPosition;   // 0x60
    hkQuaternionf m_targetRotation;   // 0x70
    float m_duration;   // 0x80
    char pad84[0xc];
    hkQsTransformf m_startTransform;   // 0x90
    float m_time;   // 0xC0
    char padC4[0xc];
};
