// BSInterpValueModifier
// Generated from PC_PDB_2019 for the functions of this class.
// Not described here yet: some of its overrides.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"
#include "hkbModifier.h"

class hkStringPtr;
class hkbCharacter;

class BSInterpValueModifier : public hkbModifier
{
public:
    virtual bool isValid(const hkbCharacter*, hkStringPtr& errorString) const;   // slot 13

    float m_source;   // 0x58
    float m_target;   // 0x5C
    float m_result;   // 0x60
    float m_gain;   // 0x64
    float m_timeStep;   // 0x68
    char pad6C[0x4];
};
